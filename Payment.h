#include<chrono>
#include<iostream>

using namespace std;

const int NANOS = 1000000000;

class Payment{
    uint64_t seconds;
    uint64_t nanos;
    long long id;
    double amount;
    long long from_account_id;
    long long to_account_id;

    public:

    Payment(double amount, long long from_account_id, long long to_account_id){
        this->amount = amount;
        this->from_account_id = from_account_id;
        this->to_account_id = to_account_id;
        auto now = chrono::system_clock::now();

        uint64_t nanos = chrono::duration_cast<chrono::nanoseconds>(now.time_since_epoch()).count();
        this->seconds = nanos / NANOS;
        this->nanos = nanos % NANOS;
    }
    

    uint64_t get_seconds(){
        return this->seconds;
    }

    uint64_t get_nanos(){
        return this->nanos;
    }

    void display_timestamp(){
        chrono::time_point<chrono::system_clock, chrono::duration<long long>> tp_seconds(chrono::duration<long long>(1ll * get_seconds()));
        time_t tt = chrono::system_clock::to_time_t(tp_seconds);
        cout << ctime(&tt);
    }

    long long get_id(){
        return this->id;
    }

    double get_amount(){
        return this->amount;
    }

    long long get_from_account_id(){
        return this->from_account_id;
    }

    long long get_to_account_id(){
        return this->to_account_id;
    }

};