#include <iostream>
using namespace std;

void writeOutput(int*);
void computeTriple(int*);

void writeOutput(int* value)
{
    cout << "current value: " << *value << endl;
}

void computeTriple(int* value)
{
    *value *= 3;
}

int main()
{
    int num = 5;
    int* ptr = &num;

    writeOutput(ptr);
    *ptr += 15;
    writeOutput(ptr);

    return 0;
}
