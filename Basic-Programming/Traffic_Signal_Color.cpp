/*
LeetCode Problem: 3894
Problem Name: Traffic Signal Color
Difficulty: Easy
Topic: Basic Programming

Problem:
Given an integer timer representing the
remaining time on a traffic signal:

- If timer == 0, return "Green"
- If timer == 30, return "Orange"
- If 30 < timer <= 90, return "Red"
- Otherwise, return "Invalid"
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string trafficSignal(int timer) {
        if(timer == 0)
            return "Green";
        else if(timer == 30)
            return "Orange";
        else if(timer > 30 && timer <= 90)
            return "Red";
        else
            return "Invalid";
    }
};
