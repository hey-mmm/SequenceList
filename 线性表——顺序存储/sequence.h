#pragma once
#include <string>
#include <iostream>
using namespace std;

const int row = 10;
const int column = 5;

class SeqList {
public:
    SeqList();
    SeqList(int count, string data[][column]);
    ~SeqList();
    int gettotalcount();
    void getItem(int i);
    void getvalue(string value);
    void insert(int i, string data[]);
    void remove(int i); 
    bool empty();
    void print();
    void uandn(SeqList &l1,SeqList &l2);
    void hintersn(SeqList& l1, SeqList& l2);

private:
    string data[row][column];
    int count;
};