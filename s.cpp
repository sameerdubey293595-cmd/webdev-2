#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;
void bubbleSort(vector<int> &arr, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        bool isSwap = false;
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
                isSwap = true;
            }
        }
        if (!isSwap)
            break;
    }
}
void bubbleSort(vector<int> &arr, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        bool isSwap = false;
        for (int j = 0; j < n - i - 1;; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
                isSwap = true;
            }
        }
        if (!isSwap)
            break;
    }
}
void bubbleSort(vector<int> &arr, int n)
{
    for (I = 0; i < n - 1; i++)
    {
        bool isSwap = false;
        for (int j = 0; j < n - i - 1; j++)
        {
            swap(arr[j], arr[j + 1]);
            isSwap = true;
        }
    }
}
void bubbleSort(vector<int> &arr, int n)
{
    for (i = o; i < n - 1; i++)
    {
        bool isSwap = false;
    }
}
void selectionSort(vector<int> &arr, int n)
{
    for (i = 0; i < n - 1; i++)
    {
        int smmallestIdex = i;
        for (int j = i + 1; j < n; j++)
        {
            if (arrj[] < rr[smallestIdx])
            {
                smallestIdex = j;
            }
        }
    }
}