#include<iostream>
#include "Payment.h"
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    Payment p(21412.5, 12414241, 1222414141);

    chrono::time_point<chrono::system_clock, chrono::duration<long long>> tp_seconds(chrono::duration<long long>(p.get_seconds()));
    time_t tt = chrono::system_clock::to_time_t(tp_seconds);
    p.display_timestamp();
}