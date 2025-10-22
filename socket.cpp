#include "socket.h"

Socket::Socket(QObject * parent)
    :QObject(parent)
{
    socket = new QTcpSocket(this);

    connect(socket, &QTcpSocket::connected, this, &Socket::onConnected);
    connect(socket, &QTcpSocket::disconnected,this, &Socket::onDisconnected);
    connect(socket,&QTcpSocket::readyRead,this, &Socket::onReadyRead);

}
void Socket::sendJsone(const QJsonObject &json){
    if (socket->state()== QAbstractSocket::ConnectedState){
        QJsonDocument doc(json);
        QByteArray data =doc.toJson(QJsonDocument::Compact);
        QByteArray message;
        QDataStream stream(&message,QIODevice::WriteOnly);
        stream<<(quint32)data.size();
        message.append(data);
        socket->write(message);
        socket->flush();
    qDebug () <<"json отправлен"<<json;
}else{
    qDebug() <<"Файл не отправленен";}
}
void Socket::connectToServer(){
    socket->connectToHost("localhost",1234);
}
void Socket::onConnected()
{
     qDebug() << "Успешно подключились к серверу!";
     emit connected();
}

void Socket::onDisconnected()
{
    qDebug() << "Отключились от сервера";
    emit disconnected();
}

void Socket::onReadyRead()
{
    buffer.append(socket->readAll());
    processBuffer();
}
void Socket::processBuffer(){
    while(buffer.size()>=sizeof (quint32)){
        QDataStream stream(&buffer,QIODevice::ReadOnly);
        stream.setVersion(QDataStream::Qt_5_12);
        quint32 messageSize;
        stream >>messageSize;
        if (buffer.size() < sizeof (quint32)+ messageSize){
            return;
        }
    QByteArray jsonData= buffer.mid(sizeof (quint32)+messageSize);
    buffer.remove(0,sizeof (quint32)+messageSize);
    QJsonParseError error;
    QJsonDocument doc = QJsonDocument::fromJson(jsonData,&error);
        if (error.error == QJsonParseError::NoError && doc.isObject()){
            QJsonObject json =doc.object();
            qDebug()<<"Получен JSON от сервера"<< json;
            emit jsoneReceived(json);
        }else{
            qDebug() << "Ошибка парсинга JSON:" << error.errorString();
            }
        }
    }

