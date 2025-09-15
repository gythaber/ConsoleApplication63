#pragma once
class Time_

{

	// рання реалізація Тема 24


	Time_& operator -- ();

	Time_ operator -- (int);

	Time_& operator ++ ();

	Time_ operator ++ (int);


	friend Time_ operator + (int seconds, const Time_& a);

	friend Time_ operator - (int seconds, const Time_& a);


	friend Time_ operator + (float minutes, const Time_& a);

	friend Time_ operator - (float minutes, const Time_& a);


	friend Time_ operator + (long hours, const Time_& a);

	friend Time_ operator - (long hours, const Time_& a);



	friend ostream& operator << (ostream& os, const Time_& t);

	friend istream& operator >> (istream& is, Time_& t);

};