#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> number_1 = {1, 6, 8, 4, 9};
    vector<int> number_2 = {22, 77, 99, 55, 100};

    cout << "Vector Number_1 = [ ";
    for (int i = 0; i < number_1.size(); i++)
    {
        cout << number_1[i] << " ";
    }
    cout << "]\n";

    cout << "Vector Number_2 = [ ";
    for (int i = 0; i < number_2.size(); i++)
    {
        cout << number_2[i] << " ";
    }
    cout << "]\n";

    swap(number_1, number_2); //Main line

    cout << "\nAFTER SWAP\n";

    cout << "Vector Number_1 = [ ";
    for (int i = 0; i < number_1.size(); i++)
    {
        cout << number_1[i] << " ";
    }
    cout << "]\n";

    cout << "Vector Number_2 = [ ";
    for (int i = 0; i < number_2.size(); i++)
    {
        cout << number_2[i] << " ";
    }
    cout << "]\n";

    return 0;
}