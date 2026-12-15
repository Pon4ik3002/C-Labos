#include <iostream>
#include <vector>
#include <cstdlib>
#include "C:\Users\user\source\repos\1kurs11labos\Zadacha2\Time.h"
#include "Contiener.h"


using namespace std;
typedef vector<Time>Vec;
Time sredee(Vec v)
{
    Time temp;
    for (int i = 0; i < v.size(); i++)
    {
        temp = temp + v[i];
    }
    return temp / v.size();
}
Time minimum(Vec v)
{
    Time temp = v[0];
    for (int i = 1; i < v.size(); i++)
    {
        if (temp > v[i]) temp = v[i];
    }
    return temp;
}
Time maximum(Vec v)
{
    Time temp = v[0];
    for (int i = 0; i < v.size(); i++)
    {
        if (temp < v[i]) temp = v[i];
    }
    return temp;
}
void dobavka(Vec& v, Time el)
{
    for (int i = 0; i < v.size(); i++) {
        v[i] = v[i] + el;
        v[i].proverkSec();
    }
}
void delet_vector(Vec& v, Time el)
{
    for (int i = 0; i < v.size(); i++) {
        if (v[i] == el) v.erase(v.begin() + i);
    }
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
void main()
{
    try
    {
        Contiener<Time>con(5);
        con.Print();
        cout << endl;
        con.Add(con.Max(), 0);
        con.Print();
        cout << endl;
        con.Del(con.Min());
        con.Print();
        cout << endl;
        Time s = con.Srednee();
        cout << "Srednee=" << s << endl;
        con.Dobavka(s);
        con.Print();
    }
    catch (int)
    {


        cout << "Error!";
    }
}