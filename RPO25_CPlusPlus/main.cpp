#include <iostream>
#include <string>
#include <regex> // Подключение инструмента работы с регулярными выражениями
#include <vector>

int main()
{
    setlocale(LC_ALL, "RU");

    std::string login, code, message;
    std::cout << "Введите логин: ";
    std::cin >> login;
    std::cout << "\nВведите код подтверждения: ";
    std::cin >> code;
    std::cout << "\nВведите сообщение: ";
    std::cin >> message;

    // Создание объекта шаблона по которому будет производиться поиск в тексте
    // В данном примере шаблон говори о: 
    // - [0-9] - цифрах от 0 до 9
    // - {4} - 4 знаках
    std::regex pattern(R"(\d{4})");
    if (std::regex_match(text, pattern)) std::cout << "Такой элемент в тексте есть!" << std::endl;
    else std::cout << "Такого элемента нет в тексте :(" << std::endl;
    std::cout << "---------------------------" << std::endl;
    
    // Кейс: заказ в фастфуде (A_303)
    std::string order = "A_303";
    std::string orderFake = "B_-303";
    std::regex orderPattern(R"([A-Z]\w[0-9]{3})");
    if (std::regex_match(order, orderPattern))
    {
        std::cout << "Такой заказ есть! Производим замену номера..." << std::endl;       
        std::cout << "Номер заказа обнулен: " << std::regex_replace(order, orderPattern, "NULL") << std::endl;
    }
    else std::cout << "Такого заказа нет :(" << std::endl;

    if (std::regex_match(orderFake, orderPattern)) std::cout << "Такой заказ есть!" << std::endl;
    else std::cout << "Такого заказа нет :(" << std::endl;

    // Кейс: логин пользователя, учитывающий любые символы в диапазоне и не допускающий специальные символы
    std::vector<std::string> userLogins = { "username", "cool_user", "abc", "123", "user-name", "2002_Sanya" };
    std::regex userLoginPattern(R"([A-Za-z0-9][A-Za-z0-9_-]{5,15})");
    for (int i = 0; i < userLogins.size(); i++)
    {
        if (std::regex_match(userLogins[i], userLoginPattern))
        {
            std::cout << "Логин " << userLogins[i] << " подходит!" << std::endl;
        }
        else std::cout << "Логин " << userLogins[i] << " не подходит, переделывай! :(" << std::endl;
    }
}