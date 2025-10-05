#include "http_tcpServer.h"

int main() {
    http::TcpServer server = http::TcpServer("0.0.0.0", 8000);
    server.startListen();
    return 0;
}