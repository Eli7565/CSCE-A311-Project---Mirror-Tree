// code file for sorting functions
// selection sort, insertion sort, bubble sort, quicksort, shell sort, heap sort
// use SortQuiz for events, and SortBattle for fights
#include <random>
#include <cstdlib>
#include <ctime>
#include <algorithm>
#include "Sorting.h"

void SortBattle::genQues() {          // generates a question for battle actions and returns number of correct answers
  int var1;
  
  for (int i = 0; i < size; i++) {    // generate and store 10 random numbers between 0 and 9 in qArray
    var1 = std::rand() % 10;    
    qArray.push_back(var1);
  }
  
  int count = 0;
  while (count < 3) {     // generate and store three unique indeces for the question
    var1 = std::rand() % size;
    bool dup = false;
    for (int a : indexArray) if (a == var1) { dup = true; break; }
    if (!dup) { indexArray.push_back(var1); count++; }
  }   
    
  int count = 0;
  cout << "Using " << sortName << ", what are the values at the given indeces?\nIndeces: " << indexArray[0] << ", " << indexArray[1] << ", " << indexArray[2] << endl;
  cout << "Values: [";
  for (int b : qArray) {
    if (count == 9)
      cout << b << endl;
    else
      cout << b << ", ";
    count++;
  }
  cout << "]" << endl;

  cout << "Your answer (x,y,z): ";
}

SortBattle::SortBattle(std::string n, int s = 10) : sortName(n), size(s) {}

// selection sort, insertion sort, bubble sort, quicksort, shell sort, heap sort

void selectionSort(vector<int>& array, int size = 10) {        // All sort functions are relatively self-explanitory 
  for (int i = 0; i < size; i++) {
    int minIndex = i;
    for (int j = i + 1; j < size; j++) {
      if (array[j] < array[minIndex])
        minIndex = j;
    }
    if (minIndex != i)
      std::swap(array[i], array[minIndex]);
  }
}

void insertionSort(vector<int>& array, int size = 10) {
  int var1;
  int var2;
  
  for (int i = 1; i < size; i++) {
    var1 = array[i];
    var2 = i - 1;
    while (var2 >= 0 && array[var2] > var1) {
      array[var2 + 1] = array[var2];
      var2--;
    }
    array[var2 + 1] = var1;
  }
}

void bubbleSort(vector<int>& array, int size = 10) {
  bool swapped = false;  
  
  for (int i = 0; i < size - 1; i++) {
    swapped = false;
    for (int j = 0; j < size - i - 1; j++) {
      if (array[j] > array[j + 1]) {
        std::swap(array[j], array[j+1]);
        swapped = true;
      }
    }
    if (!swapped) break;
  }
}

void quickSort(vector<int>& array, int flr = 0, int cl = 9) {
  if (flr < cl) {
    int var = quickSortHelper(array, flr, cl);
    quickSort(array, flr, var - 1);
    quickSort(array, var + 1, cl);
  }
}

int quickSortHelper(vector<int>& array, int flr, int cl) {
  int pivot = array[cl];
  int i = flr - 1;
  for (int j = flr; j < cl; j++) {
    if (array[j] < pivot) {
      i++;
      std::swap(array[i], array[j]);
    }
  }
  std::swap(array[i + 1], array[cl]);
  return i + 1;
}

void shellSort(vector<int>& array, int size = 10) {
  for (int i = size / 2; i > 0; i /= 2) {
    for (int j = i; j < size; j++) {
      int temp = array[j];
      int k;
      for (k = j; k >= i && array[k - i] > temp; k -= i)
        array[k] = array[k - i];
      array[k] = temp;
    }
  }
}

void heapSort(vector<int>& array, int size = 10) {
  for (int i = size / 2 - 1; i >= 0; i--)
    heapSortHelper(array, size, i);

  for (int i = size - 1; i > 0; i--) {
    std::swap(array[0], array[i]);
    heapSortHelper(array, i, 0);
  }
}

void heapSortHelper(vector<int>& array, int size = 10, int i) {
  int largest = i;
  int l = 2 * i + 1;
  int r = 2 * i + 2;

  if (l < size && array[l] > array[largest])
    largest = l;
  if (r < size && array[r] > array[largest])
    largest = r;

  if (largest != i) {
    std::swap(array[i], array[largest]);
    heapSortHelper(array, size, largest);
  }
}

// End of sort methods

SortBattle getSortQues() {      // middle way for sort structs to be randomly chosen for genQues() function
  vector<SortBattle> arr = createSortStructs();
  int index = rand() % 6;
  arr[index].genQues();
  return arr[index];
}


vector<SortBattle> createSortStructs() {      // initializer function for sorting structs
  vector<SortBattle> array;
  array.push_back(SortBattle("Selection"));
  array.push_back(SortBattle("Insertion"));
  array.push_back(SortBattle("Bubble"));
  array.push_back(SortBattle("Quick"));
  array.push_back(SortBattle("Shell"));
  array.push_back(SortBattle("Heap"));

  return array;
}


int checkAnswers(SortBattle& sort, vector<int>& answers) {      // used to check player answers during combat
  vector<int> ansSheet = sort.qArray;
  if (sort.sortName == "Selection")
    selectionSort(ansSheet);
  else if (sort.sortName == "Insertion")
    insertionSort(ansSheet);
  else if (sort.sortName == "Bubble")
    bubbleSort(ansSheet);
  else if (sort.sortName == "Quick")
    quickSort(ansSheet);
  else if (sort.sortName == "Shell")
    shellSort(ansSheet);
  else
    heapSort(ansSheet);

  int count = 0;
  for (int i = 0; i < 3; i++) {
    if (ansSheet[sort.indexArray[i]] == answers[i])
      count++;
  }

  return count;
}






