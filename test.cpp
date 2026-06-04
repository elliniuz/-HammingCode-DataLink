#include <iostream>
#include <vector>
using namespace std;

extern vector<int> encodeHamming(vector<int>);
extern int detectError(vector<int>);

int main() {

    vector<int> data = {1,0,1,0,1,0,1,0,0,0,0,1,1,0,1,0};

    auto encoded = encodeHamming(data);

    cout << "Encoded message: ";
    for(int i = 1; i < encoded.size(); i++)
        cout << encoded[i];
    cout << endl;

    // simulate error
    encoded[5] ^= 1;

    int errorPos = detectError(encoded);

    if(errorPos)
        cout << "Error detected at position: " << errorPos << endl;
    else
        cout << "No error detected." << endl;

    return 0;
}
