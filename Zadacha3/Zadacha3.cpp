#include <iostream>
#include <vector>
#include <cstdlib>
#include "C:\Users\user\source\repos\1kurs11labos\Zadacha2\Time.h"
#include "Vector.h"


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
        Vector<Time>vec(5);
        vec.Print();
        cout << endl;
        vec.Add(vec.Max(),0);
        vec.Print();
        cout << endl;
        vec.Del(vec.Min());
        vec.Print();
        cout << endl;
        Time s = vec.Srednee();
        cout << "Srednee=" << s << endl;
        vec.Dobavka(s);
        vec.Print();
    }
    catch(int)
    {
        
        
        cout << "Error!";
    }
}
