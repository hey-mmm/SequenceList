#include "sequence.h"
#include <string>
#include <iostream>
using namespace std;

SeqList::SeqList() {
    data[0][0] = "序号"; data[0][1] = "饭菜名"; data[0][2] = "喜爱人数";
    data[0][3] = "所在食堂"; data[0][4] = "具体窗口";
    count = 1;
}

SeqList::SeqList(int number, string newdata[][column]) {
    for (int i = 0; i < number; i++) {
        for (int j = 0; j < column; j++) {
            data[i][j] = newdata[i][j];
        }
    }
    count = number;
}

SeqList::~SeqList() {
    
}

int SeqList::gettotalcount() {
    return count - 1;
}

void SeqList::getItem(int i) {
    if (i < 1 || i >= count) throw "查找位置有误";
    for (int j = 0; j < column; j++) {
        cout << data[i][j] << "\t";
    }
    cout << endl;
}

void SeqList::getvalue(string value) {
    bool found = false;
    for (int i = 1; i < count; i++) {
        if (data[i][1] == value) {
            found = true;
            for (int j = 0; j < column; j++) {
                cout << data[i][j] << "\t";
            }
            cout << endl;
        }
    }
    if (!found) cout << "未找到value";
}

void SeqList::insert(int i, string newrowdata[]) {
    if (i < 1 || i > count) {
        throw "插入位置有误";
    }

    for (int r = count; r >= i; r--) {
        for (int j = 0; j < column; j++) {
            data[r + 1][j] = data[r][j];
        }
    }

    for (int j = 0; j < column; j++) {
        data[i][j] = newrowdata[j];
    }

    count++;

    for (int k = 1; k < count; k++) {
        data[k][0] = to_string(k);
    }

}

void SeqList::remove(int i) {
    if (i < 1 || i >= count) {
        throw "删除的位置不对";
    }

    for (int j = 0; j < column; j++) {
        cout << data[i][j] << "\t";
    }
    cout << endl;

    for (int r = i; r < count - 1; r++) {
        for (int j = 0; j < column; j++) {
            data[r][j] = data[r + 1][j];
        }
    }

    count--;

    for (int k = 1; k < count; k++) {
        data[k][0] = to_string(k);
    }
    for (int i = 0; i < count; i++) {
        for (int j = 0; j < column; j++) {
            cout << data[i][j] << "\t";
        }
        cout << endl;
    }
}

bool SeqList::empty() {
	if (count <= 1) {
		cout << "表格为空" << endl;
	}
	else {
		cout << "表格不为空" << endl;
	}
    return count <= 1;
}

void SeqList::print() {
    for (int i = 0; i < count; i++) {
        for (int j = 0; j < column; j++) {
            cout << data[i][j] << "\t";
        }
        cout << endl;
    }
}

void  SeqList::uandn(SeqList& l1, SeqList& l2) {
	SeqList l3;
	for (int i = 0; i < l1.count; i++) {
		for (int j = 0; j < column; j++) {
			l3.data[i][j] = l1.data[i][j];
		}
	}
	l3.count = l1.count;
	for (int i = 1; i < l2.count; i++) {
		bool found = false;
		for (int j = 1; j < l1.count; j++) {
			if (l2.data[i][1] == l1.data[j][1]) {
				found = true;
				break;
			}
		}
		if (!found) {
			for (int k = 0; k < column; k++) {
				l3.data[l3.count][k] = l2.data[i][k];
			}
			l3.count++;
		}
	}
	cout << "并集结果为:" << endl;
	l3.print();
}

void SeqList::hintersn(SeqList& l1, SeqList& l2) {
	SeqList l3;
	l3.count = 1;
	for (int i = 1; i < l1.count; i++) {
		for (int j = 1; j < l2.count; j++) {
			if (l1.data[i][1] == l2.data[j][1]) {
				for (int k = 0; k < column; k++) {
					l3.data[l3.count][k] = l1.data[i][k];
				}
				l3.count++;
				break;
			}
		}
	}
	cout << "交集结果为:" << endl;
	l3.print();
}
