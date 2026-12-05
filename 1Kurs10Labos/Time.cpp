#include "Time.h"


Time::Time()
{
	min = 0; sec = 0;
}

Time::Time(int M , int S)
{
	min = M; sec = S;
}

Time::Time(const Time&t)
{
	min = t.min; sec = t.sec;
}

Time Time::operator=(const Time&t)
{
	if (&t == this) return *this;
	min = t.min;
	sec = t.sec;
	return *this;
}

bool Time::operator==(const Time&t)
{
	return min == t.min && sec == t.sec;
}

void Time::proverkSec()
{
	if (sec >= 60)
	{
		min += sec / 60;
		sec = sec % 60;
	}
}

Time::~Time()
{
}

ostream& operator<<(ostream& out, const Time& t)
{
	out << "Time -- " << t.min << ":" << t.sec << " --";
	return out;
}

istream& operator>>(istream& in, Time& t)
{
	cout << "Time -- "; in >> t.min; cout << ":"; in >> t.sec; cout << " --";
	return in;
}

fstream& operator<<(fstream& fout, const Time& t)
{
	fout << t.min << " " << t.sec <<"\n";
	return fout;
}

fstream& operator>>(fstream& fin, Time& t)
{
	fin >> t.min;
	fin >> t.sec;
	return fin;
}
