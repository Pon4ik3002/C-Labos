#include <iostream>
#include <vector>
#include <cstdlib>
#include "Time.h"


using namespace std;
typedef vector<Time>Vec;
Time sredee(Vec v)
{
    Time temp ;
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
        v[i] =v[i] + el;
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
        a.set_min(rand() % 60 );
        a.set_sec(rand() % 60 );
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
    try {
        /*vector<Time> v;
        vector<Time>::iterator vi = v.begin();
        int n;
        cout << "N?"; cin >> n;*/
        /*v = make_vector(n);
        print_vector(v);
        cout << endl;
        add_vector(v, maximum(v));
        print_vector(v);
        cout << endl;
        delet_vector(v, minimum(v));
        print_vector(v);
        cout << endl;
        dobavka(v, sredee(v));
        print_vector(v);*/
        vector<Time>vec(5);
        
    }
    catch (int)
    {
        cout << "Error!";
    }
}