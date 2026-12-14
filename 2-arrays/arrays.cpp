// computes the total and average of five numbers.

#include <iostream>
using namespace std;
float data[5]; // data to average and total
float total; // the total of the data items
float average; // average of the items
int main()
{
double data[5] = {34.0, 27.0, 46.5, 82.0, 22.0};

 total = data[0] + data[1] + data[2] + data[3] + data[4];
 average = total / 5.0;
 cout << "Total "<< total << " Average " << average << '\n';
 return 0;
} 