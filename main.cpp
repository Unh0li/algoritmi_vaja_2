#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

int main(int argc, char* argv[])
{
    if (argc < 2)
    {
        cout<<"Hello World!"<<endl;

        return 1;
    }

    ifstream input(argv[1]);

    if (!input.is_open())
    {
        cout<<"napaka pri odpiranju datoteke"<<endl;
        return 1;
    }

    vector<unsigned char> A;
    int num;

    while(input>>num)
    {
        A.push_back((unsigned char)num);
    }


    input.close();

    cout<<"Prebrano: "<<A.size()<<" stevil"<<endl;

    return 0;

}