#include <iostream>
#include <map>

using namespace std;
typedef multimap<int, double>MMap;
typedef MMap::iterator it;
void delete_mape_po_value(MMap& m, double pos)
{
	auto iter = m.begin();
	while ( iter != m.end() )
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


void add_mape(MMap& m,int key,double pos)
{
	m.insert(make_pair(key, pos));
}
MMap make_mape(int n)
{
	MMap m;
	int key;
	double a;
	for (int i = 0; i < n; i++)
	{
		cout << "Key?";
		cin >> key;
		cout << "CHislo?";
		cin >> a;
		m.insert(make_pair(key, a));
	}
	return m;
}
void print_map(const MMap& m)
{
		for (auto iter = m.begin(); iter != m.end(); ++iter)
		{
			cout << iter->first << " | [" <<iter->second << "] " << endl;
		}
}
double srednee(MMap& v)
{
	double s = 0;
	for (auto iter = v.begin(); iter != v.end(); ++iter)
	{
		s += iter->second;
	}
	return s / v.size();
}
double max(MMap& v)
{
	it i = v.begin();
	int k = 0;
	double m = (*i).second;
	while (i != v.end())
	{
		if(m<(*i).second)
			m = (*i).second;
		i++;
	}
	return m;
}
double min(MMap& v)
{
	it i = v.begin();
	int k = 0;
	double m = (*i).second;
	while (i != v.end())
	{
		if (m > (*i).second)
			m = (*i).second;
		i++;
	}
	return m;
}
void dobavka(MMap& m, double d)
{
	for (auto iter = m.begin(); iter != m.end(); ++iter)
	{
		iter->second += d;
	}
}
void main()
{
	int n;
	cout << "N?"; cin >> n;
	MMap m = make_mape(n);
	print_map(m);
	cout << endl;
	double Max = max(m);
	auto min_it = m.begin(); 
	int first_key = min_it->first - 1;
	add_mape(m, first_key, Max);
	print_map(m);
	cout << endl;
	double Min = min(m);
	delete_mape_po_value(m, Min);
	print_map(m);
	cout << endl;
	double sred = srednee(m);
	dobavka(m,sred);
	print_map(m);
	cout << endl;

}

	