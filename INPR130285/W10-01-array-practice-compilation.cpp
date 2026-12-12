#include <iostream> //input / output stream
#include <vector> //dynamic array
#include <random>
using namespace std; //skip the "std::" syntax
int randint(int a, int b) { //generate a random integer in range [a, b] with uniform distribution
  static random_device rd;  //using static type so that rd and gen(rd()) onlygenerate once then use forever (untill whole program  end)
  static mt19937 gen(rd());
  uniform_int_distribution<int> distrib(a,b);
  return distrib(gen);
}

//---functions for each request
//1. function that allow user to input an integer array with n element(s)
void Inputarr(vector<int>& a) {
  for (int i = 0; i < a.size(); i++) {
    cin >> a[i];
  }
}

//2. function that create an integer array consist of n random element(s) form 1 to 100
vector<int> Randarr(int n,int x, int y) {
  vector<int> a;
  a.reserve(n); //reserve n slot for the array to impove the performance
  //the array is still empty so we can just use .push_back()
  for (int i = 0; i<n; i++) {
    a.push_back(randint(x,y));
  } return a;
}

//3. 

int main() { //everything in main function will be executed

  return 0; //end main function
}

