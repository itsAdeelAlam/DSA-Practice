#include <iostream>
using namespace std;

int to_binary(int dec_num)  {
    int current_remainder, bin_num = 0, place = 1;

    while (dec_num > 0) {
        current_remainder = dec_num%2;
        bin_num += (current_remainder*place);
        place *= 10;
        
        dec_num /= 2;
    }

    return bin_num;
}

int main()  {
    int dec_num;
    cout<<"Enter a decimal number: "; 
    cin>>dec_num;

    cout<<to_binary(dec_num);

    return 0;
}