#include <iostream>
#include <vector>
using namespace std;
int main()
{

    vector<int> vec = {1, 3, 4, 5};

    // size function
    cout << "Size =" << vec.size() << endl;
    for (int i : vec)
    {
        cout << i << " ";
    }
    cout << endl;

    // push_back function
    vec.push_back(8);

    cout << "Size after push back =" << vec.size() << endl;

    for (int i : vec)
    {
        cout << i << " ";
    }
    cout << endl;

    // pop back function
    vec.pop_back();

    cout << "Size after pop back =" << vec.size() << endl;
    for (int i : vec)
    {
        cout << i << " ";
    }
    cout << endl;


    //front function
    cout << "first value = "<< vec.front()<< endl;


    //back function
    cout << "last value = "<< vec.back()<< endl;


    //at function
    cout << "value = "<< vec.at(2)<< endl;
    
    return 0;
}