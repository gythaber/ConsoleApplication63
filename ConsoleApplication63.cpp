#include <iostream>
#include "Time.h"
#include "Bus.h"
using namespace std;
int main()
{
	Time_ start(6, 0, 0);
	Time_ end(11, 0, 0);
	int route_duration = 30;
	int rest_time = 10;
	Bus bus(start, end, route_duration, rest_time);
	bus.printSchedule();
}