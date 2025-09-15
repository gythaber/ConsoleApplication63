#pragma once
#include "Time.h"
#include <vector>
#include <iostream>
using namespace std;
class Bus {
private:
	Time_ startTime;
	Time_ endTime;
	int routeDuration;
	int restTime;
	vector<pair<Time_, Time_>> schedule;
	void generateSchedule() {
		Time_ currentTime = startTime;
		while (currentTime < endTime) {
			Time_ departureFromStart = currentTime;
			Time_ arrivalAtEnd = departureFromStart + routeDuration * 60;
			if (arrivalAtEnd > endTime) break;
			schedule.push_back({ departureFromStart, arrivalAtEnd });
			currentTime = arrivalAtEnd + restTime * 60;
		}
	}