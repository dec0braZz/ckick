#ifndef SOCKET_H
#define SOCKET_H
#include<QtWidgets>
#include <QTcpSocket>
#include <QSharedPointer>
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>

class Socket: public QObject
{
    Q_OBJECT
public:
    explicit Socket(QObject * parent = nullptr);
    void connectToServer();
    void sendJsone(const QJsonObject &json);
private:
     QTcpSocket *socket;
    QByteArray buffer; //хранение данных
    void processBuffer(); // их обработка
signals:
    void connected();
    void disconnected();
    void dataReceived(const QByteArray &data);
    void errorOccurred(const QString &errorString);
    void jsoneReceived(const QJsonObject &json);

private slots:
    void onConnected();
    void onDisconnected();
    void onReadyRead();
};

#endif // SOCKET_H
