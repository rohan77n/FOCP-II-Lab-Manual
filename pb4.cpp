//EMI calculator
#include <iostream>
#include <cmath>
using namespace std;

double calculateEMI(double P, double R = 0.01, int T = 12)
{
    double EMI;

    EMI = (P * R * pow(1+R,T)) / (pow(1+R,T) - 1);

    return EMI;
}

int main()
{
    double P;
    cout<<"Enter Principal amount: ";
    cin>>P;

    double emi = calculateEMI(P);

    cout<<"EMI = "<<emi;

    return 0;
}