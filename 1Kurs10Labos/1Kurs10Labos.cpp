// 1Kurs10Labos.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#include "Time.h"
#include  "file_work.h"
#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main()
{
    Time t, t1,t2,td;
    int k, c,poz;
    char file_name[30];
    do
    {
        cout << "\n1. Make file";
        cout << "\n2. Print file";
        cout << "\n3. Dlelete record from file";
        cout << "\n4. Add record to file";
        cout << "\n5. Change record in file";
        cout << "\n6. Dlelete po Zapisi";
        cout << "\n7. Dobavim 1.5 min k zapisam s Znacheniem";
        cout << "\n8. Dobavim K zapisey posle elementa";
        cout << "\n0. Exit\n";
        cin >> c;
        switch (c)
        {
        case 1: cout << "file name?\n"; cin >> file_name;
            k = make_file(file_name);
            if (k < 0)cout << "Cant make file\n";
            break;
        case 2: 
            cout << "file name?"; cin >> file_name;
            k = print_file(file_name);
            if (k == 0)cout << "Empty file\n";
            if (k < 0)cout << "Cant read file\n";
            break;
        case 3:
            cout << "file name?"; cin >> file_name;
            int nom; cout << "nom?"; cin >> nom;
            k = del_file(file_name,nom);
            if (k < 0)cout << "Cant read file";
            break;
        case 4:
            cout << "file name?"; cin >> file_name;
            cout << "nom?"; cin >> nom;
            //Time tt;
            cin >> t1;
            k = add_file(file_name, nom,t1);
            if (k < 0)cout << "Cant read file";
            if (k == 0) k = add_end(file_name, t1);
            break;
        case 5:
            cout << "file name?"; cin >> file_name;
            cout << "nom?"; cin >> nom;
            cout << "New time:";
            //Time tt;
            cin >> t2;
            k = change_file(file_name, nom, t2);
            if (k < 0)cout << "\nCant read file";
            if (k == 0) cout<<"\nNot such record";
            break;
        case 6:
            cout << "file name?"; cin >> file_name;
            cout << "Time = ?"; cin >> td;
            k = delet_zapis(file_name,td);
            if (k < 0)cout << "Cant read file";
            break;
        case 7:
            cout << "file name?"; cin >> file_name;
            cout << "Time =?"; cin >> td;
            k = dobavit_znachenie(file_name, td);
            if (k < 0)cout << "Cant read file";
            break;
        case 8:
            cout << "file name?"; cin >> file_name;
            cout << "pozitia?"; cin >> poz;
            cout << "col?"; cin >> nom;
            poz++;
            //Time tt;
            for (int i = 0; i < nom; i++) {
                cin >> t1;
                k = add_file(file_name, poz, t1);
                if (k < 0)cout << "Cant read file";
                if (k == 0) k = add_end(file_name, t1);
                poz++;
            }
            break;
        }
    } while (c != 0);
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
