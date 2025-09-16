#pragma once
#include <iostream>
#include <ctime>
using namespace std;

class Date
{
    int year;
    int month;
    int day;

public:
    Date();
    Date(int year, int month, int day);

    bool isLeapYear()const;
    int monthsDays()const;
    void nextDate();
    void prevDate();

    void setYear(int year);
    int getYear()const;
    void setMonth(int month);
    int getMonth()const;
    void setDay(int day);
    int getDay()const;

    void showDate()const;
    bool valid()const; // Перевірка дати на коректність

    //===========================================================================================

    bool operator == (const Date& obj)const&;
    bool operator != (const Date& obj)const&;
    bool operator > (const Date& obj)const&;
    bool operator < (const Date& obj)const&;
    bool operator >= (const Date& obj)const&;
    bool operator <= (const Date& obj)const&;

    //===========================================================================================

    Date& operator += (int days); // додати days днів до дати
    Date& operator -= (int days); // відняти days дні від дати
    Date& operator += (float months); // додати months місяців до дати
    Date& operator -= (float months); // відняти months місяці від дати
    Date& operator += (long years); // додати years років до дати
    Date& operator -= (long years); // відняти years років від дати

    //===========================================================================================

    Date operator + (int days)const&;
    Date operator - (int days)const&;
    Date operator + (float months)const&;
    Date operator - (float months)const&;
    Date operator + (long years)const&;
    Date operator - (long years)const&;

    //================================================================================================================

    Date& operator -- ();
    Date operator -- (int);
    Date& operator ++ ();
    Date operator ++ (int);

    friend Date operator + (int days, const Date& a);
    friend Date operator - (int days, const Date& a);

    friend Date operator + (float months, const Date& a);
    friend Date operator - (float months, const Date& a);

    friend Date operator + (long years, const Date& a);
    friend Date operator - (long years, const Date& a);


    friend ostream& operator << (ostream& os, const Date& t);
    friend istream& operator >> (istream& is, Date& t);
};