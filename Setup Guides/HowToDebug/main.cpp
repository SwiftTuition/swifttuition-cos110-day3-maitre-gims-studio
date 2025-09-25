#include <cstdlib>
#include <iostream>
using namespace std;

void functionWithMemoryLeak() {
    int** myArray = new int*[10];
    for (int i = 0; i < 10; i++) {
        myArray[i] = new int(rand() % 128);
    }
    for (int i = 0; i < 10; i++) {
        cout << "myArray[" << i << "]\t" << *myArray[i] << endl;
    }

    for (int i = 0; i < 10; i++) {
        delete myArray[i];
    }
    delete[] myArray;
}

void functionThatCrashes() {
    int myArray[] = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1, 0};
    for (int i = 0; i < 11; i++) {
        // if (myArray[i] == 0) {
        //     cout << "inf\n";
        // } else {
        cout << 1024 / myArray[i] << endl;
        // }
    }
}

void functionThatNeedsToBeTested(int intInput, bool boolInput) {
    if (boolInput) {
        for (int i = 0; i < intInput; i++) {
            if (i == 10) {
                cout << "10 reached\n";
                return;
            }
        }
        cout << "10 wasn't reached\n";
    } else {
        cout << intInput << endl;
    }
}

struct simpleStruct {
    int intVar;
    float floatVar;
    string stringVar;
};

void functionWithBasicVariables() {
    int intVar1 = 10;
    float floatVar1 = 10.f;
    string stringVar1 = "";
    simpleStruct myStruct;
    myStruct.intVar = 5;
    myStruct.floatVar = 1.f;
    myStruct.stringVar = "Hello There!";

    for (int c = 0; c < intVar1; c++) {
        stringVar1 += ('a' + c);
    }
    cout << stringVar1 << endl;
}

void functionWithAdvancedVariables() {
    int staticArray1[10];
    int* dynamicArray1 = new int[10];

    for (int i = 0; i < 10; i++) {
        staticArray1[i] = i;
        dynamicArray1[i] = i;
        cout << i << endl;
    }

    delete[] dynamicArray1;

    int staticArray2[5][5];
    int** dynamicArray2 = new int*[5];

    for (int r = 0; r < 5; r++) {
        dynamicArray2[r] = new int[5];
    }

    for (int r = 0; r < 5; r++) {
        for (int c = 0; c < 5; c++) {
            staticArray2[r][c] = r * c + r + c;
            dynamicArray2[r][c] = r * c + r + c;
            cout << r * c + r + c << endl;
        }
    }

    for (int r = 0; r < 5; r++) {
        delete[] dynamicArray2[r];
    }
    delete[] dynamicArray2;
}

void printMatrix(int** mat, int numRow, int numCols) {
    for (int i = 0; i < numRow; i++) {
        for (int j = 0; j < numCols; j++) {
            if (j != 0) {
                cout << ",";
            }
            cout << mat[i][j];
        }
        cout << endl;
    }
}

int main() {
    // functionWithMemoryLeak();
    // functionThatCrashes();
    // functionThatNeedsToBeTested(2, false);
    // functionThatNeedsToBeTested(2, true);
    // functionThatNeedsToBeTested(15, true);
    // functionWithBasicVariables();
    functionWithAdvancedVariables();
    return 0;
}