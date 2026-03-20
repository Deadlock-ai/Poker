#pragma once
#include "Deck.h"

class Game
{
private:
    Deck* deck;
    Deck::Card myHand[2];          
    Deck::Card OpponentHand[2];        
    Deck::Card publicCard[5];      
public:
    void Start()
    {
        deck = new Deck();
        deck->Shuffle();

        Deck::Card* dealtCards = deck->Deal();
        for (size_t i = 0; i < 2; i++)
        {
            myHand[i] = dealtCards[i];
        }
        delete[] dealtCards;


        dealtCards = deck->Deal();
        for (size_t i = 0; i < 2; i++)
        {
            OpponentHand[i] = dealtCards[i];
        }
        delete[] dealtCards;

        Deck::Card* pubCards = deck->PublicCard();
        for (size_t i = 0; i < 2; i++)
        {
            publicCard[i] = pubCards[i];
        }
        delete[] pubCards;

        std::cout << "My hand:\n";
        for (size_t i = 0; i < 2; i++)
        {
            std::cout << myHand[i].ToString() << "\t";
        }
        std::cout << "\n";
        std::cout << "======================\n";

        //std::cout << "Opponent hand:\n";
        //for (size_t i = 0; i < 2; i++)
        //{
        //    std::cout << OpponentHand[i].ToString() << "\t";
        //}
        //std::cout << "\n";
        //std::cout << "======================\n";

        std::cout << "Public card:\n";
        for (size_t i = 0; i < 2; i++)
        {
            std::cout << publicCard[i].ToString() << "\t";
        }
        std::cout << "\n";
        std::cout << "======================\n";
    }

    void Three_Card()
    {
        Deck::Card* pubCards = deck->PublicCard();
        if (pubCards != nullptr)
        {
            publicCard[2] = pubCards[0];
        }
        delete[] pubCards;

        std::cout << "My hand:\n";
        for (size_t i = 0; i < 2; i++)
        {
            std::cout << myHand[i].ToString() << "\t";
        }
        std::cout << "\n";
        std::cout << "======================\n";

        std::cout << "Public card:\n";

        for (size_t i = 0; i < 3; i++)
        {
            std::cout << publicCard[i].ToString() << "\t";
        }
        std::cout << "\n";
        std::cout << "======================\n";
    }

    void Four_Card()
    {
        Deck::Card* pubCards = deck->PublicCard();
        if (pubCards != nullptr)
        {
            publicCard[3] = pubCards[0];
        }
        delete[] pubCards;

        std::cout << "My hand:\n";
        for (size_t i = 0; i < 2; i++)
        {
            std::cout << myHand[i].ToString() << "\t";
        }
        std::cout << "\n";
        std::cout << "======================\n";

        std::cout << "Public card:\n";

        for (size_t i = 0; i < 4; i++)
        {
            std::cout << publicCard[i].ToString() << "\t";
        }
        std::cout << "\n";
        std::cout << "======================\n";
    }

    void Five_Card()
    {
        Deck::Card* pubCards = deck->PublicCard();
        if (pubCards != nullptr)
        {
            publicCard[4] = pubCards[0];
        }
        delete[] pubCards;

        std::cout << "My hand:\n";
        for (size_t i = 0; i < 2; i++)
        {
            std::cout << myHand[i].ToString() << "\t";
        }
        std::cout << "\n";
        std::cout << "======================\n";


        std::cout << "Opponent hand:\n";
        for (size_t i = 0; i < 2; i++)
        {
            std::cout << OpponentHand[i].ToString() << "\t";
        }
        std::cout << "\n";
        std::cout << "======================\n";

        std::cout << "Public card:\n";

        for (size_t i = 0; i < 5; i++)
        {
            std::cout << publicCard[i].ToString() << "\t";
        }
        std::cout << "\n";
        std::cout << "======================\n";
    }
private:
    int getMaxCardValue(const Deck::Card hand[], const Deck::Card publicCards[], int publicCount) {
        int maxVal = 0;
        for (int i = 0; i < 2; i++) {
            if (hand[i].vc > maxVal) {
                maxVal = hand[i].vc;
            }
        }
        for (int i = 0; i < publicCount; i++) {
            if (publicCards[i].vc > maxVal) {
                maxVal = publicCards[i].vc;
            }
        }
        return maxVal;
    }
public:
    bool compareHands() {
        int myMax = getMaxCardValue(myHand, publicCard, 5);
        int oppMax = getMaxCardValue(OpponentHand, publicCard, 5);

        std::cout << "Ваш лучший шанс: " << myMax << "\n";
        std::cout << "Шанс оппонента: " << oppMax << "\n";

        if (myMax > oppMax) {
            std::cout << "Вы выигрываете!\n";
            return true;
        }
        else if (oppMax > myMax) {
            std::cout << "Проигрыш :(\n";
            return false;
        }
        else {
            std::cout << "Ничья!\n";
        }
    }
};

