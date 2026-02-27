#ifndef SORTING_H
#define SORTING_H

#include <iostream>


class sorting{
    public:

    void insertionSort(int *arr, const int size, int &compCount, int &moveCount);
    void selectionSort(int *arr, const int size, int &compCount, int &moveCount);
    int findIndexOfLargest(const int *arr, int size, int &compCount);
    void swap(int &x, int &y, int &moveCount);
    void mergeSort(int *arr, int size, int &compCount, int &moveCount);
    void mergeSortImp(int *arr, int size, int first, int last, int &compCount, int &moveCount);
    void merge(int *arr, int size, int first, int mid, int last, int &compCount, int &moveCount);
    void quickSort(int *arr, int size, int &compCount, int &moveCount);
    void quickSortImp(int *arr, int size, int first, int last, int &compCount, int &moveCount);
    void partition(int *arr, int first, int last, int &pivotIndex, int &compCount, int &moveCount);
    void hybridSort(int *arr, const int size, int &compCount, int &moveCount);
    void hybridSortImp(int *arr, int size, int first, int last, int &compCount, int &moveCount);
    void bubbleSort(int *arr, int size, int &compCount, int &moveCount);
};
#endif
