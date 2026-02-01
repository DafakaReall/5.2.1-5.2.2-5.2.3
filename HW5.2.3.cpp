// HW5.2.3.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <algorithm>

using namespace std;

//  Initialization 
void initMatrix(int** mat, int n) {
    cout << "Enter elements of int matrix:" << endl;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> mat[i][j];
}

void initMatrix(double** mat, int n) {
    cout << "Enter elements of double matrix:" << endl;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> mat[i][j];
}

void initMatrix(char** mat, int n) {
    cout << "Enter elements of char matrix:" << endl;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> mat[i][j];
}

//  Print 
void printMatrix(int** mat, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << mat[i][j] << " ";
        cout << endl;
    }
}

void printMatrix(double** mat, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << mat[i][j] << " ";
        cout << endl;
    }
}

void printMatrix(char** mat, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << mat[i][j] << " ";
        cout << endl;
    }
}

//  Max & Min on Main Diagonal 
void diagMinMax(int** mat, int n, int& minVal, int& maxVal) {
    minVal = maxVal = mat[0][0];
    for (int i = 0; i < n; i++) {
        if (mat[i][i] < minVal) minVal = mat[i][i];
        if (mat[i][i] > maxVal) maxVal = mat[i][i];
    }
}

void diagMinMax(double** mat, int n, double& minVal, double& maxVal) {
    minVal = maxVal = mat[0][0];
    for (int i = 0; i < n; i++) {
        if (mat[i][i] < minVal) minVal = mat[i][i];
        if (mat[i][i] > maxVal) maxVal = mat[i][i];
    }
}

void diagMinMax(char** mat, int n, char& minVal, char& maxVal) {
    minVal = maxVal = mat[0][0];
    for (int i = 0; i < n; i++) {
        if (mat[i][i] < minVal) minVal = mat[i][i];
        if (mat[i][i] > maxVal) maxVal = mat[i][i];
    }
}

//  Sort Each Row 
void sortRows(int** mat, int n) {
    for (int i = 0; i < n; i++)
        sort(mat[i], mat[i] + n);
}

void sortRows(double** mat, int n) {
    for (int i = 0; i < n; i++)
        sort(mat[i], mat[i] + n);
}

void sortRows(char** mat, int n) {
    for (int i = 0; i < n; i++)
        sort(mat[i], mat[i] + n);
}

//Main
int main() {
    int n;
    cout << "Enter size of matrix: ";
    cin >> n;

    int** matInt = new int* [n];
    for (int i = 0; i < n; i++) matInt[i] = new int[n];

    initMatrix(matInt, n);
    cout << "Original int matrix:" << endl;
    printMatrix(matInt, n);

    int minVal, maxVal;
    diagMinMax(matInt, n, minVal, maxVal);
    cout << "Diagonal min: " << minVal << ", max: " << maxVal << endl;

    sortRows(matInt, n);
    cout << "Sorted rows:" << endl;
    printMatrix(matInt, n);

    for (int i = 0; i < n; i++) delete[] matInt[i];
    delete[] matInt;

    return 0;
}

