// 1kurs11labos.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <vector>
#include <cstdlib>
using namespace std;
typedef vector<double>Vec;
double sredee(Vec v)
{
    double temp = 0;
    for (int i = 0; i < v.size(); i++)
    {
        temp += v[i];
    }
    return temp/v.size();
}
double minimum(Vec v)
{
    double temp = v[0];
    for (int i = 0; i < v.size(); i++)
    {
        if (temp > v[i]) temp = v[i];
    }
    return temp;
}
double maximum(Vec v)
{
    double temp = v[0];
    for (int i = 0; i < v.size(); i++)
    {
        if (temp < v[i]) temp = v[i];
    }
    return temp;
}
void dobavka(Vec& v, double el)
{
    for (int i = 0; i < v.size(); i++) {
        v[i]+=el;
    }
}
void delet_vector(Vec& v, double el)
{
    for (int i = 0; i < v.size(); i++) {
       if(v[i]==el) v.erase(v.begin()+i);
    }
}
void add_vector(Vec& v, double el)
{
    v.insert(v.begin(), el);
}
Vec make_vector(double n)
{
    Vec v;
    for (int i = 0; i < n; i++)
    {
        double a = rand() / 1000.0 -10;
        v.push_back(a);
    }
    return v;
}
void print_vector(Vec v)
{
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
        cout << endl;
    }
 }
void main()
{
    try {
        vector<double> v;
        vector<double>::iterator vi = v.begin();
        int n;
        cout << "N?"; cin >> n;
        v = make_vector(n);
        print_vector(v);
        cout << endl;
        add_vector(v, maximum(v));
        print_vector(v);
        cout << endl;
        delet_vector(v, minimum(v));
        print_vector(v);
        cout << endl;
        dobavka(v, sredee(v));
        print_vector(v);
    }
    catch (double)
    {
        cout << "Error!";
    }
    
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
