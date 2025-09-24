#include "sequence.h"
#include <iostream>
using namespace std;

int main() {

    string textdata1[][5] = {
          {"序号","饭菜名","喜爱人数","所在食堂","具体窗口"},
          {"1", "红烧肉", "256", "紫兰苑", "1号窗口"},
          {"2", "麻婆豆腐", "189", "树惠园", "2号窗口"},
          {"3", "小碗菜", "312", "小时空", "3号窗口"}
    };
    string textdata2[][5] = {
     {"序号","饭菜名","喜爱人数","所在食堂","具体窗口"},
     {"1", "红烧肉", "256", "紫兰苑", "1号窗口"},
     {"2", "牛肉拉面", "312", "小时空", "3号窗口"},
     { "3", "宫保鸡丁", "198", "紫兰苑", "2号窗口" }
    };

    SeqList seqlist1(4, textdata1);
    SeqList seqlist2(4, textdata2);
    /*
        cout << "请选择操作" << endl;
        cout << "1打印" << endl;
        cout << "2查找第几行" << endl;
        cout << "3查找菜名" << endl;
        cout << "4插入" << endl;
        cout << "5删除" << endl;
        cout << "6判空" << endl;

        int a = 1;
        while(a<=6) {
            cin >> a;
            switch (a)
            {
            case 1:
            {
                cout << "\n初始表格:" << endl;
                seqlist2.print();
                break;
            }
            case 2:
            {
                cout << "\n查找第i行:" << "输入i==" << endl;
                int i;
                cin >> i;
                seqlist2.getItem(i);
                break;
            }
            case 3:
            {
                cout << "\n查找:" << "输入菜名==" << endl;
                string i;
                cin >> i;
                seqlist2.getvalue(i);

                break;
            }
            case 4: {
                cout << "\n插入数据位置i==:" << endl;
                int i=1;
                cin >> i;
                string newrowdata[] = { "4", "宫保鸡丁", "198", "紫兰苑", "2号窗口" };

                seqlist2.insert(i, newrowdata);
                break;
            }
            case 5: {
                cout << "\n删除第n行后:" << endl;
                int i;
                cin >> i;
                seqlist2.remove(i);
                break;
            }
            case 6: {
                cout << "\n判断表格为空与否:" << endl;
                seqlist2.empty();
                break;
            }
            default:

                break;
            }
        }

      */

  

	seqlist1.uandn(seqlist1, seqlist2);
    seqlist1.hintersn(seqlist1, seqlist2);
	
	
    

	

    
	

    return 0;
}