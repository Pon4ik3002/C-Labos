#include <iostream>
#include <vector>
#include <cstdlib>
#include <algorithm>
#include "Time.h"


using namespace std;
typedef vector<Time>Vec;

Time s;
Time sredee(Vec v)
{
    Time temp=v[0];
    for (int i = 1; i < v.size(); i++)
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
struct Greatet_s
{
    bool operator() (Time t)
    {
        if (t > s) return true; else return false;
    }
};
struct Equal_s
{
    bool operator() (Time t)
    {
        return t == s;
    }
};
struct Comp_less
{
    bool operator() (Time t1,Time t2)
    {
        if (t1 > t2)return true;
        else return false;
    }
};

    void Plus_s (Time& t)
    {
        t = t + s;
    }

void main()
{
    try {
        vector<Time> v;
        vector<Time>::iterator vi = v.begin();
        int n;
        cout << "N?"; cin >> n;
        v = make_vector(n);
        print_vector(v);
        cout << endl;
        Vec::iterator i;
        Time elm;
        cout << " Chem zamenity MAX?"<< endl;
        cin >> elm;
        i = max_element(v.begin(), v.end());
        s = *i;
        replace_if(v.begin(), v.end(), Equal_s(), elm);
        
        print_vector(v);
        cout << endl;
        i = min_element(v.begin(), v.end());
        s = *i;
        i = remove_if(v.begin(), v.end(), Equal_s());
        v.erase(i, v.end());
        print_vector(v);
        cout << endl;
        sort(v.begin(), v.end());
        cout << " Po vozrastanyu" << endl;
        print_vector(v);
        cout << endl;
        sort(v.begin(), v.end(),Comp_less());
        cout << " Po ubivaniyu" << endl;
        print_vector(v);
        cout << endl;
        cout << " Kakoy elm nayti?" << endl;
        cin >> s;
        i = find_if(v.begin(), v.end(), Equal_s());
        if (i != v.end())
            cout << *i<< "Esti!" << endl;
        else
            cout << "Not such element!" << endl;
        print_vector(v);
        cout << endl;
        s = sredee(v);
        cout << " Dobavim srednee k elem" << endl;
        cout << " Srednee = " << s << endl;
        
        for_each(v.begin(), v.end(), Plus_s);
        print_vector(v);
        cout << endl;

    }
    catch (int)
    {
        cout << "Error!";
    }
}