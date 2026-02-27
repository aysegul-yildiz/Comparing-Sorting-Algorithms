//Title: Algorithm analysis & sorting
//Author: Aysegul Yildiz
//ID: 22002591
//Section: 1
//Homework: 1
//this class implements sorting algorithms



#include <iostream>
#include <cstdlib>
#include <ctime>
#include <chrono>
#include <algorithm>
#include <iomanip>
#include "sorting.h"

using namespace std;


   void sorting::insertionSort(int *arr, const int size, int &compCount, int &moveCount){
        for(int unsorted = 1; unsorted < size; ++unsorted){
            int nextItem = arr[unsorted];
            int loc = unsorted;

            for( ; (loc > 0) && (arr[loc - 1] > nextItem); --loc){
                    compCount++;
                    arr[loc] = arr[loc - 1];
                    moveCount++;
            }
            arr[loc] = nextItem;
            moveCount++;
        }
    }


    void sorting::selectionSort(int *arr, const int size, int &compCount, int &moveCount){
        for(int last = size - 1; last >= 1; --last){
            int largest = findIndexOfLargest(arr, last+1, compCount);
            swap(arr[largest], arr[last], moveCount);
        }
    }

    int sorting::findIndexOfLargest(const int *arr, int size, int &compCount){
        int indexSoFar = 0;
        for(int curr = 1; curr < size; ++curr){
                compCount++;
                if(arr[curr] > arr[indexSoFar])
                    indexSoFar = curr;

        }
        return indexSoFar;
    }

    void sorting::swap(int &x, int &y, int &moveCount){
        int temp = x;
        x = y;
        y = temp;
        moveCount = moveCount + 3;
    }

    void sorting::mergeSort(int *arr, int size, int &compCount, int &moveCount){
        int first = 0;
        int last = size -1;

        mergeSortImp(arr, size, first, last, compCount, moveCount);
    }

    void sorting::mergeSortImp(int *arr, int size, int first, int last, int &compCount, int &moveCount){
        if(first < last){
            int mid = (first + last) / 2;

            mergeSortImp(arr,size, first, mid, compCount, moveCount);
            mergeSortImp(arr, size, mid + 1, last, compCount, moveCount);
            merge(arr, size, first, mid, last, compCount, moveCount);
        }
    }

    void sorting::merge(int *arr, int size, int first, int mid, int last, int &compCount, int &moveCount){
        int tempArr[size];

        int first1 = first;
        int last1 = mid;
        int first2 = mid + 1;
        int last2 = last;
        int index = first1;

        for( ; (first1 <= last1) && (first2 <= last2); ++index){
            compCount++;
            if(arr[first1] < arr[first2]){
                tempArr[index] = arr[first1];
                moveCount++;
                first1++;
            }
            else{
                tempArr[index] = arr[first2];
                moveCount++;
                first2++;
            }
        }
        for( ; first1 <= last1; ++first1, ++index){
            tempArr[index] = arr[first1];
            moveCount++;
        }

        for( ; first2 <= last2; ++first2, ++index){
            tempArr[index] = arr[first2];
            moveCount++;
        }

        for(index = first; index <= last; ++index){
            arr[index] = tempArr[index];
            moveCount++;
        }
    }


    void sorting::quickSort(int *arr, int size, int &compCount, int &moveCount){
        int first = 0;
        int last = size -1;
        quickSortImp(arr, size, first, last, compCount, moveCount);
    }

    void sorting::quickSortImp(int *arr, int size, int first, int last, int &compCount, int &moveCount){
        int pivotIndex = rand() % size - 0 +1;

        if(first < last){
            partition(arr, first, last, pivotIndex, compCount, moveCount);
            quickSortImp(arr, size, first, pivotIndex - 1, compCount, moveCount);
            quickSortImp(arr, size, pivotIndex +1, last, compCount, moveCount);
        }
    }



    void sorting::partition(int *arr, int first, int last, int &pivotIndex, int &compCount, int &moveCount){
        swap(arr[pivotIndex], arr[first], moveCount);
        int pivot = arr[first];

        int lastS1 = first;
        int firstUnknown = first + 1;

        for( ; firstUnknown <= last; ++firstUnknown){
            compCount++;
            if(arr[firstUnknown] < pivot){
                lastS1++;
                swap(arr[firstUnknown], arr[lastS1], moveCount);
            }
        }
        swap(arr[first], arr[lastS1], moveCount);
        pivotIndex = lastS1;

    }

    void sorting::hybridSort(int *arr, const int size, int &compCount, int &moveCount){
        int first = 0;
        int last = size -1;

        hybridSortImp(arr, size, first, last, compCount, moveCount);

    }

     void sorting::hybridSortImp(int *arr, int size, int first, int last, int &compCount, int &moveCount){
        if(first < last){
            int mid = (first + last) / 2;

            if(mid <= 20){
                bubbleSort(arr,size, compCount, moveCount);
                bubbleSort(arr, size, compCount, moveCount);
            }
            else{
                hybridSortImp(arr,size, first, mid, compCount, moveCount);
                hybridSortImp(arr, size, mid + 1, last, compCount, moveCount);
                merge(arr, size, first, mid, last, compCount, moveCount);
            }

        }
    }

   void sorting::bubbleSort(int *arr, int size, int &compCount, int &moveCount){
       bool sorted = false;

       for(int pass = 1; (pass < size) && (!sorted); pass++){
        sorted = true;
            for(int i = 0; i < size-pass; i++){
                int next = i +1;
                compCount++;
                if(arr[i] > arr[next]){
                    swap(arr[i], arr[next],moveCount);
                    sorted = false;
                }
            }
       }
   }


