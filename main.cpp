#include "Date.h"
#include "Product.h"
#include "Shop.h"
#include <iomanip>

int main()
{
//    Date today;
//    Date d1(2025, 1, 1);
//
//    today.showDate();
//    d1.showDate();
//    cout << "-----------------------------------------------\n\n";
//
//    today.nextDate();
//    d1.prevDate();
//    today.showDate();
//    d1.showDate();
//    cout << "-----------------------------------------------\n\n";
//
//    d1.setDay(12);
//    d1.setMonth(57);
//    d1.showDate();
//    cout << "-----------------------------------------------\n\n";
//
//    d1.showDate();
//    today.showDate();
//    cout << " == " << boolalpha << (d1 == today) << endl;
//    cout << " != " << boolalpha << (d1 != today) << endl;
//    cout << " > " << boolalpha << (d1 > today) << endl;
//    cout << " < " << boolalpha << (d1 < today) << endl;
//    cout << " >= " << boolalpha << (d1 >= today) << endl;
//    cout << " <= " << boolalpha << (d1 <= today) << endl;
//    cout << "-----------------------------------------------\n\n";
//
//
//    d1.showDate();
//    d1 += 5;
//    d1.showDate();
//    d1 += 5.f;
//    d1.showDate();
//    d1 += 5l;
//    d1.showDate();
//    cout << "-----------------------------------------------\n\n";
//
//    Date tmp2 = d1 + 20;
//    d1.showDate();
//    tmp2.showDate();

//    Date today;
//    Date d1(2025, 1, 2);
//
//    Date d2 = d1++;
//    d2.showDate();
//    d1.showDate();
//    cout << "==========================================\n\n";
//    Date d3;
//    cin >> d3;
//    cout << "user " << d3 << endl;
//    cout << 5 << " + " << d3 << " = " << 5 + d3 << endl;
//    cout << d3 << " + " << 5 << " = " << d3 + 5 << endl;


//    Product a;
//    cin >> a;
    Product b("Milk", 50.99, Date(2025, 9, 1), 3);
//    cout << "=======================================================================\n\n";
//    cout << a << endl << b << endl;

    Shop Silpo;
    Silpo.addProduct(b);
    Silpo.addProduct(Product("Apple", 27.99, Date() - 30, 60));
    Silpo.showInfo();
}