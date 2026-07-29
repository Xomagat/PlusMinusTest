#ifndef VARS_HEADER
#define VARS_HEADER 1

#include <iostream>
#include <random>
#include <string>
#include <vector>

unsigned int exampleCount;
unsigned int correct;

int from;
int to;

std::vector<std::string> uncorrect;

int check(int n1, int n2);
int randi(int from, int to);

#endif