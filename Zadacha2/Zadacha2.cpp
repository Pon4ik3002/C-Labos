#include <iostream>
#include <map>
#include "Time.h"

using namespace std;
typedef multimap<int, Time>MMap;
typedef MMap::iterator it;
void delete_mape_po_value(MMap& m, Time pos)
{
	auto iter = m.begin();
	while (iter != m.end())
	{
		if (pos == iter->second)
		{
			auto next_iter = std::next(iter);
			m.erase(iter);
			iter = next_iter;
		}
		else {
			++iter;
		}
	}
}


void add_mape(MMap& m, int key, Time pos)
{
	m.insert(make_pair(key, pos));
}
MMap make_mape(int n)
{
	MMap m;
	int key;
	Time a;
	for (int i = 0; i < n; i++)
	{
		cout << "Key?";
		cin >> key;
		cout << "Time?"<<endl;
		cin >> a;
		a.proverkSec();
		m.insert(make_pair(key, a));
	}
	return m;
}
void print_map(MMap& m)
{
	for (auto iter = m.begin(); iter != m.end(); ++iter)
	{
		(iter->second).proverkSec();
		cout << iter->first << " | [" << iter->second << "] " << endl;
	}
}
Time srednee(MMap& v)
{
	Time s = Time();
	for (auto iter = v.begin(); iter != v.end(); ++iter)
	{
		s =s+ iter->second;
	}
	return s / v.size();
}
Time max(MMap& v)
{
	it i = v.begin();
	int k = 0;
	Time m = (*i).second;
	while (i != v.end())
	{
		if (m < (*i).second)
			m = (*i).second;
		i++;
	}
	return m;
}
Time min(MMap& v)
{
	it i = v.begin();
	int k = 0;
	Time m = (*i).second;
	while (i != v.end())
	{
		if (m > (*i).second)
			m = (*i).second;
		i++;
	}
	return m;
}
void dobavka(MMap& m, Time d)
{
	for (auto iter = m.begin(); iter != m.end(); ++iter)
	{
		iter->second = iter->second + d;
	}
}
void main()
{
	int n;
	cout << "N?"; cin >> n;
	MMap m = make_mape(n);
	print_map(m);
	cout << endl;
	Time Max = max(m);
	auto min_it = m.begin();
	int first_key = min_it->first - 1;
	add_mape(m, first_key, Max);
	print_map(m);
	cout << endl;
	Time Min = min(m);
	delete_mape_po_value(m, Min);
	print_map(m);
	cout << endl;
	Time sred = srednee(m);
	dobavka(m, sred);
	print_map(m);
	cout << endl;

}