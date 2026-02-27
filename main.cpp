//Title: Algorithm analysis & sorting
//Author: Ayþegül Yýldýz
//ID: 22002591
//Section: 1
//Homework: 1
//this implements main and tests the sorting algorithms


#include <iostream>
#include "sorting.h"
#include <cstdlib>
#include <ctime>
#include <chrono>
#include <algorithm>
#include <iomanip>
#include <math.h>

using namespace std;
    void printTable( const int size, int choice){
        sorting sort;
            cout<<"-------------------------------------------------------------------------------------------------------------------"<<endl;
            cout<<setw(35)<<"Elapsed time"<<setw(35)<<"Comp. count"<<setw(35)<<"Move count"<<endl;
            cout<<"Array size "<<size<<endl;


             int *arrs = new int[size];
             int *arri = new int[size];
             int *arrm = new int[size];
             int *arrq = new int[size];
             int *arrh = new int[size];
            int compCount = 0;
            int moveCount = 0;

            if(choice == 1){
                for(int i = 0; i < size; i++){
                    int element = rand() % size;
                    arrs[i] = element;
                    arri[i] = element;
                    arrm[i] = element;
                    arrq[i] = element;
                    arrh[i] = element;
               }
           }
           else if(choice == 2){
                int sub = log2(size);
                int groupNum = size/sub;
                int last = 0;
                for(int j = 0; j < groupNum; j++){
                    int lower = j*sub;
                    int upper = sub+lower;

                    for(int i = 0; i < sub; i++){

                        int element = rand() % (upper-lower)+upper ;
                        arrs[i+(j*sub)] = element;
                        arri[i+(j*sub)] = element;
                        arrm[i+(j*sub)] = element;
                        arrq[i+(j*sub)] = element;
                        arrh[i+(j*sub)] = element;
                        last = i+ (j*sub);

                    }
                }
                while(last<size){
                        int element = rand() % (size+1-(sub*groupNum))+size+1 ;
                        arrs[last] = element;
                        arri[last] = element;
                        arrm[last] = element;
                        arrq[last] = element;
                        arrh[last] = element;
                        last++;
                }

           }

           else{
                int sub = log2(size);
                int groupNum = size/sub;
                int last = 0;
                for(int j = 0, k = 3; j < groupNum; j++, k--){
                    int lower = k*sub;
                    int upper = sub+lower;
                    for(int i = 0; i < sub; i++){
                        int element = rand() % (upper-lower)+upper ;
                        arrs[i+(j*sub)] = element;
                        arri[i+(j*sub)] = element;
                        arrm[i+(j*sub)] = element;
                        arrq[i+(j*sub)] = element;
                        arrh[i+(j*sub)] = element;
                        last = i+ (j*sub);

                    }
                }

                while(last<size){
                        int element = rand() % (sub+1-(0))+sub+1 ;
                        arrs[last] = element;
                        arri[last] = element;
                        arrm[last] = element;
                        arrq[last] = element;
                        arrh[last] = element;
                        last++;
                }

           }

        std::chrono::time_point< std::chrono::system_clock > startTime;
        std::chrono::duration< double, milli > elapsedTime;

        startTime = std::chrono::system_clock::now();

        cout<<"Insertion sort";
        sort.insertionSort(arri, size, compCount, moveCount);
        elapsedTime = std::chrono::system_clock::now() - startTime;
        cout << setw(12) << elapsedTime.count() << " milliseconds.";
        cout<<setw(25)<<compCount<<setw(36)<<moveCount<<endl;

        compCount = 0;
        moveCount = 0;

        cout<<"Selection sort";
        sort.selectionSort(arrs, size, compCount, moveCount);
        elapsedTime = std::chrono::system_clock::now() - startTime;
        cout << setw(12) << elapsedTime.count() << " milliseconds.";
        cout<<setw(25)<<compCount<<setw(36)<<moveCount<<endl;

        compCount = 0;
        moveCount = 0;

        cout<<"Merge sort";
        sort.mergeSort(arrm, size, compCount, moveCount);
        elapsedTime = std::chrono::system_clock::now() - startTime;
        cout << setw(16) << elapsedTime.count() << " milliseconds.";
        cout<<setw(25)<<compCount<<setw(36)<<moveCount<<endl;

        compCount = 0;
        moveCount = 0;

        cout<<"Quick Sort";
        sort.quickSort(arrq, size, compCount, moveCount);
        elapsedTime = std::chrono::system_clock::now() - startTime;
        cout << setw(16) << elapsedTime.count() << " milliseconds.";
        cout<<setw(25)<<compCount<<setw(36)<<moveCount<<endl;

        compCount = 0;
        moveCount = 0;

        cout<<"Hybrid sort";
        sort.hybridSort(arrh, size, compCount, moveCount);
        elapsedTime = std::chrono::system_clock::now() - startTime;
         cout << setw(15) << elapsedTime.count() << " milliseconds.";
        cout<<setw(25)<<compCount<<setw(36)<<moveCount<<endl;


        delete [] arrs;
        arrs = NULL;
        delete [] arri;
        arri = NULL;

        delete [] arrm;
        arrm = NULL;

        delete [] arrq;
        arrq = NULL;
        delete [] arrh;
        arrh = NULL;


    }


    void printArr(int* arr, const int size){
        for(int i = 0; i < size; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }


    int main(){

        for(int i = 1; i<4; i++){
            cout<<setw(30)<<"Part 2-b-";

            if(i == 1){
                cout<<"1: Performance analysis of random integers array"<<endl;

            }
            else if(i == 2){
                cout<<"1: Performance analysis of partially ascending integers array"<<endl;
            }
            else if(i == 3){
                cout<<"1: Performance analysis of partially descending integers array"<<endl;
            }
            int size = 1000;
            printTable(size,i);

            size = 5000;
            printTable(size,i);

            size = 10000;
            printTable(size,i);

            size = 20000;
            printTable(size,i);

        }




    }





