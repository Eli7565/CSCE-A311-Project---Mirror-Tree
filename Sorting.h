// header file for Sorting.cpp

#ifndef SORTING_H
#define SORTING_H

#include <string>
#include <vector>
#include <iostream>

struct SortQuiz {
  std::string q1;
  std::string q2;
  std::string q3;
  int answer1;
  int answer2;
  int answer3;
  SortQuiz(std::string qu1, std::string qu2, std::string qu3, int a1, int a2, int a3)
    : q1(qu1), q2(qu2), q3(qu3), answer1(a1), answer2(a2), answer3(a3) {}
};

struct SortBattle {
  std::string sortName;
  int size;
  std::vector<int> qArray;
  std::vector<int> indexArray;
  std::vector<int> answers;

  SortBattle(std::string n, int s = 10) : sortName(n), size(s) {}

  void genQues();
};

// Sort functions (pass by reference so mutations persist)
void selectionSort(std::vector<int>& array, int size);
void insertionSort(std::vector<int>& array, int size);
void bubbleSort(std::vector<int>& array, int size);
void quickSort(std::vector<int>& array, int floor, int ciel);
int quickSortHelper(std::vector<int>& array, int floor, int ceil);
void shellSort(std::vector<int>& array, int size);
void heapSort(std::vector<int>& array, int size);
void heapSortHelper(std::vector<int>& array, int size, int i);

// Battle question helpers
SortBattle getSortQues();
std::vector<SortBattle> createSortStructs();
int checkAnswers(SortBattle& sort, std::vector<int>& answers);

#endif   
