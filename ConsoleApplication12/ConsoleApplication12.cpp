// ConsoleApplication12.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include "ConsoleApplication12.h"
using namespace std;


int main()
{
    system("chcp 1251");
    int bet_user = 0, balance, bet_opponent;
    int user_choice;
    srand(time(NULL));
    bet_opponent = rand() % 100 + bet_user+1;
    while (true)
    {
        balance = 250;
        cout << "Добро пожаловать в Покер" << endl;
        cout << "Для начала игры сделайте вашу ставки: " << endl;
        cout << "Ваш баланс: " << balance << endl;
        
        cin >> bet_user;
        balance -= bet_user;

        Game game;
        cout << "Ваш оппонент делает ставку на " << bet_opponent << endl;
        game.Start();
        
        // 3 карты
        cout << "Выберите действия: " << endl;
        cout << "1. Повысить ставку" << endl;
        cout << "2. Уравнять ставку" << endl;
        cout << "3. Чек" << endl;
        cout << "4. Фолд" << endl;
        cout << "====================" << endl;
        cout << "Ваш баланс: " << balance << endl;
        cin >> user_choice;
        switch (user_choice)
        {
        case 1:
        {
            int raise_amount;
            cout << "Введите сумму повышения: ";
            cin >> raise_amount;

            if (raise_amount + bet_user > balance)
            {
                cout << "Недостаточно фишек для повышения." << endl;
                break;
            }

            bet_user += raise_amount;
            balance -= raise_amount;
            cout << "Новая ставка: " << bet_user << endl;
            cout << "Баланс: " << balance << endl;
            game.Three_Card();
        }
        break;
        case 2:
        {
            int new_bet = bet_opponent;
            int additional_bet = new_bet - bet_user;
            if (additional_bet > balance)
            {
                cout << "Недостаточно фишек для уравнивания." << endl;
                break;
            }
            bet_user = new_bet;
            balance -= additional_bet;
            cout << "Вы уравняли ставку. Текущая ставка: " << bet_user << endl;
            cout << "Баланс: " << balance << endl;
            game.Three_Card();
        }
        break;
        case 3:
            cout << "Вы выбрали передали ход противнику (чек). Игра продолжается." << endl;
            game.Three_Card();
            break;
        case 4:
            cout << "Вы сбросили карты (фолд). Игра окончена." << endl;
            return 0;
        default:
            cout << "Некорректный выбор." << endl;
            break;
        }

        if (balance <= 0)
        {
            cout << "У вас закончились фишки! Игра окончена." << endl;
            break;
        }

        srand(time(NULL));
        bet_opponent = rand() % 100 + bet_user + 1;
        cout << "Ваш оппонент делает ставку на " << bet_opponent << endl;

        // 4 карты
        cout << "Выберите действия: " << endl;
        cout << "1. Повысить ставку" << endl;
        cout << "2. Уравнять ставку" << endl;
        cout << "3. Чек" << endl;
        cout << "4. Фолд" << endl;
        cout << "====================" << endl;
        cout << "Ваш баланс: " << balance << endl;
        cin >> user_choice;
        switch (user_choice)
        {
        case 1:
        {
            int raise_amount;
            cout << "Введите сумму повышения: ";
            cin >> raise_amount;

            if (raise_amount + bet_user > balance)
            {
                cout << "Недостаточно фишек для повышения." << endl;
                break;
            }

            bet_user += raise_amount;
            balance -= raise_amount;
            cout << "Новая ставка: " << bet_user << endl;
            cout << "Баланс: " << balance << endl;
            game.Four_Card();
        }
        break;
        case 2:
        {
            int new_bet = bet_opponent;
            int additional_bet = new_bet - bet_user;
            if (additional_bet > balance)
            {
                cout << "Недостаточно фишек для уравнивания." << endl;
                break;
            }
            bet_user = new_bet;
            balance -= additional_bet;
            cout << "Вы уравняли ставку. Текущая ставка: " << bet_user << endl;
            cout << "Баланс: " << balance << endl;
            game.Four_Card();
        }
        break;
        case 3:
            cout << "Вы выбрали передали ход противнику (чек). Игра продолжается." << endl;
            game.Four_Card();
            break;
        case 4:
            cout << "Вы сбросили карты (фолд). Игра окончена." << endl;
            return 0;
        default:
            cout << "Некорректный выбор." << endl;
            break;
        }

        if (balance <= 0)
        {
            cout << "У вас закончились фишки! Игра окончена." << endl;
            break;
        }

        srand(time(NULL));
        bet_opponent = rand() % 100 + bet_user + 1;
        cout << "Ваш оппонент делает ставку на " << bet_opponent << endl;

        // 5 карты
        cout << "Выберите действия: " << endl;
        cout << "1. Повысить ставку" << endl;
        cout << "2. Уравнять ставку" << endl;
        cout << "3. Чек" << endl;
        cout << "4. Фолд" << endl;
        cout << "====================" << endl;
        cout << "Ваш баланс: " << balance << endl;
        cin >> user_choice;
        switch (user_choice)
        {
        case 1:
        {
            int raise_amount;
            cout << "Введите сумму повышения: ";
            cin >> raise_amount;

            if (raise_amount + bet_user > balance)
            {
                cout << "Недостаточно фишек для повышения." << endl;
                break;
            }

            bet_user += raise_amount;
            balance -= raise_amount;
            cout << "Новая ставка: " << bet_user << endl;
            cout << "Баланс: " << balance << endl;
            game.Five_Card();
        }
        break;
        case 2:
        {
            int new_bet = bet_opponent;
            int additional_bet = new_bet - bet_user;
            if (additional_bet > balance)
            {
                cout << "Недостаточно фишек для уравнивания." << endl;
                break;
            }
            bet_user = new_bet;
            balance -= additional_bet;
            cout << "Вы уравняли ставку. Текущая ставка: " << bet_user << endl;
            cout << "Баланс: " << balance << endl;
            game.Five_Card();
        }
        break;
        case 3:
            cout << "Вы выбрали передали ход противнику (чек). Игра продолжается." << endl;
            game.Five_Card();
            break;
        case 4:
            cout << "Вы сбросили карты (фолд). Игра окончена." << endl;
            return 0;
        default:
            cout << "Некорректный выбор." << endl;
            break;
        }

        if (game.compareHands() == true)
        {
            balance += bet_opponent + bet_user;
            cout << "Баланс: " << balance << endl;
        } 
        else
        {
            cout << "Баланс: " << balance << endl;
        }
    }
}


//int Div(int a, int b)
//{
//    //Мануал
//    //Функция пробрасывает исключение с кодом 100 при попытке деления на 0
//    if (b == 0)
//        throw "Попытка деления на 0";
//    int c;
//    c = a / b;
//    return c;
//}

//struct ResDiv
//{
//    bool IsValide;
//    int res;
//};
//ResDiv Div(int a, int b)
//{
//    ResDiv res;
//    if (b == 0)
//    {
//        cerr << "Error" << endl;
//        res.IsValide = false;
//    }
//    else
//    {
//        res.IsValide = true;
//        res.res = a / b;
//    }
//    return res;
//}

    //int a, b, c;
    //cout << "Введите делимое: " << endl;
    //cin >> a; 
    //cout << "Введите делитель: " << endl;
    //cin >> b;

    //try 
    //{
    //    c = Div(a, b);
    //}
    //catch (...)
    //{
    //    cerr << "Ошибка " << endl;
    //    return 0;
    //}
    //cout << " = " << c << endl;
