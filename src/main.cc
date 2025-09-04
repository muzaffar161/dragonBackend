#include <drogon/drogon.h>


int main()
{
    // Загружаем конфигурацию из файла
    drogon::app().loadConfigFile("../config.json");
    // Запускаем сервер
    drogon::app().run();
    
    return 0;
}