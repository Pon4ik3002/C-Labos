// Zadacha2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#include "C:\Users\user\source\repos\1Kurs13Laba\1Kurs13Laba\Time.h"
#include <iostream>
#include <algorithm>
#include <stack>
#include <vector>
using namespace std;
typedef stack<Time>St;
typedef vector<Time>Vec;
Time stock;
struct Comp_less
{
    bool operator() (Time t1, Time t2)
    {
        if (t1 > t2)return true;
        else return false;
    }
};
void Plus_s(Time& t)
{
    t = t + stock;
}
Vec copy_stack_to_vector(St s)
{
    Vec v;
    while (!s.empty())
    {
        v.push_back(s.top());
        s.pop();
    }
    return v;
}

St copy_vector_to_stack(Vec v)
{
    St s;
    for (int i = 0; i < v.size(); i++) {
        s.push(v[v.size() - i - 1]);
    }
    return s;
}
void dobavka(St& s, Time el)
{
    Vec v;
    stock = el;
    v = copy_stack_to_vector(s);
    for_each(v.begin(), v.end(), Plus_s);
    s = copy_vector_to_stack(v);
}
void Finde_elm_stack(St& s,Time el)
{
    Vec v;
    v = copy_stack_to_vector(s);
    if(find(v.begin(), v.end(),el)!=v.end())
        cout << el << "Esti!" << endl;
    else
        cout << "Not such element!" << endl;
    s = copy_vector_to_stack(v);
}
void Sorti_stack_down(St& s)
{
    Vec v;
    v = copy_stack_to_vector(s);
    sort(v.begin(), v.end(), Comp_less());
    s = copy_vector_to_stack(v);
}
void Sorti_stack_up(St& s)
{
    Vec v;
    v = copy_stack_to_vector(s);
    sort(v.begin(), v.end());
    s = copy_vector_to_stack(v);
}

St make_stack(int n)
{
    St s;
    Time t;
    for (int i = 0; i < n; i++) {
        cin >> t;
        s.push(t);
    }
    return s;
}

Time sredee(St s)
{
    Vec v = copy_stack_to_vector(s);
    int n = 1;
    Time sum = s.top();
    while (!s.empty())
    {
        sum = sum + s.top();
        s.pop();
        n++;
    }
    s = copy_vector_to_stack(v);
    return sum / n;
}
void Add_to_stack(St& s, Time el, int pos)
{
    Vec v;
    Time t;
    int i = 0;
    while (!s.empty())
    {
        t = s.top();
        if (i == pos)v.push_back(el);
        v.push_back(t);
        s.pop();
        i++;
    }
    s = copy_vector_to_stack(v);
}
Time minimum(St s)
{
    Time m = s.top();
    Vec v = copy_stack_to_vector(s);
    while (!s.empty())
    {
        if (s.top() < m) m = s.top();
        s.pop();
    }
    s = copy_vector_to_stack(v);
    return m;
}
Time maximum(St s)
{
    Time m = s.top();
    Vec v = copy_stack_to_vector(s);
    while (!s.empty())
    {
        if (s.top() > m) m = s.top();
        s.pop();
    }
    s = copy_vector_to_stack(v);
    return m;
}
void Change_max(St& s, Time el)
{
    Vec v;
    Time t;
    int i = 0;
    Time pos = maximum(s);
    while (!s.empty())
    {
        t = s.top();
        if (t == pos)v.push_back(el);
        else v.push_back(t);
        s.pop();
        i++;
    }
    s = copy_vector_to_stack(v);
}
void delet_stack(St& s, Time el)
{
    Vec v;
    Time t;
    while (!s.empty())
    {
        t = s.top();
        if (!(t == el))v.push_back(t);
        s.pop();
    }
    s = copy_vector_to_stack(v);
}
void add_vector(Vec& v, Time el)
{
    v.insert(v.begin(), el);
}
Vec make_vector(int n)
{
    Vec v;
    for (int i = 0; i < n; i++)
    {
        Time a;
        a.set_min(rand() % 60);
        a.set_sec(rand() % 60);
        a.proverkSec();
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
void print_stack(St s)
{
    Vec v;
    while (!s.empty())
    {
        v.push_back(s.top());
        cout << s.top() << " ";
        s.pop();
        cout << endl;
    }
    v = copy_stack_to_vector(s);

}
int main()
{
    try {
        St s;
        int n;
        cout << "n ?";
        cin >> n;
        s = make_stack(n);
        print_stack(s);
        cout << endl;
        Time elm;
        cout << " Chem zamenity MAX?" << endl;
        cin >> elm;
        maximum(s);
        Change_max(s, elm);
        print_stack(s);
        cout << endl;
        delet_stack(s, minimum(s));
        print_stack(s);
        cout << endl;
        Sorti_stack_up(s);
        cout << " Po vozrastanyu" << endl;
        print_stack(s);
        cout << endl;
        Sorti_stack_down(s);
        cout << " Po ubivaniyu" << endl;
        print_stack(s);
        cout << endl;
        cout << " Kakoy elm nayti?" << endl;
        cin >> elm;
        Finde_elm_stack(s,elm);
        cout << " Dobavim srednee k elem" << endl;
        cout << " Srednee = " << sredee(s) << endl;
        dobavka(s, sredee(s));
        print_stack(s);
        cout << endl;
    }
    catch (int)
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
