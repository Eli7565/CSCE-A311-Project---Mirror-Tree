// code file for sorting functions
// selection sort, insertion sort, bubble sort, quicksort, shell sort, heap sort
// use SortQuiz for events, and SortBattle for fights
#include <string>
#include <vector>
#include <random>
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <algorithm>


struct SortQuiz {
  std::string q1;
  std::string q2;
  std::string q3;
  int answer1;
  int answer2;
  int answer3;
  SortQuiz(std::string qu1, std::string qu2, std::string qu3, int a1, int a2, int a3) : q1(qu1), q2(qu2), q3(qu3), answer1(a1), answer2(a2), answer3(a3) {}
};

struct SortBattle {
  std::string sortName;
  int size;
  vector<int> qArray;
  vector<int> indexArray;
  vector<int> answers;


  int genQues() {          // generates a question for battle actions and returns number of correct answers
    std::srand(std::time(nullptr));
    int var1;
  
    for (int i = 0; i < size; i++) {    // generate and store 10 random numbers between 0 and 9 in qArray
      var1 = std::rand() % 10;    
      qArray.push_back(var1);
    }

    for (int i = 0; i < 3; i++) {    // generate and store three unique indeces for the question
      var1 = std::rand() % size;
      for (int a : indexArray) {
        if (a = var1)
          continue;
      }
      indexArray.push_back(var1);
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

    for (int i = 0; i < 3; i++) {
      cin >> var1;
      answers.push_back(var1);
    }

    // call answer check function
    int answersCorrect = checkAnswers();

    return answersCorrect;
 }


  int checkAnswers() {
    vector<int> ansSheet = qArray;
    if (sortName == "selection")
      selectionSort(ansSheet);
    else if (sortName == "insertion")
      insertionSort(ansSheet);
    else if (sortName == "bubble")
      bubbleSort(ansSheet);
    else if (sortName == "quick")
      quickSort(ansSheet);
    else if (sortName == "shell")
      shellSort(ansSheet);
    else
      heapSort(ansSheet);

    int count = 0;
    for (int i = 0; i < 3; i++) {
      if (indexArray[i] == answers[i])
        count++;
    }

    return count;
  }


  SortBattle(std::string n, int s = 10) : sortName(n), size(s) {}
};

// selection sort, insertion sort, bubble sort, quicksort, shell sort, heap sort

void selectionSort(vector<int> array, int size = 10) {
  for (int i = 0; i < size; i++) {
    int minIndex = i;
    for (int j = i + 1; j < n; j++) {
      if (array[j] < array[minIndex])
        minIndex = j;
    }
    if (minIndex != i)
      std::swap(array[i], array[minIndex];
  }
}

void insertionSort(vector<int> array) {
  int var1;
  int var2;
  
  for (int i = 1; i < n; i++) {
    var1 = array[i];
    var2 = i - 1;
    while (var2 >= 0 && array[var2] > var1) {
      array[var2 + 1] = array[var2];
      var2--;
    }
    array[var2 + 1] = var1;
  }
}

void bubbleSort(vector<int> array, int size = 10) {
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

void quickSort(vector<int> array, int floor = 0, int ciel = 9) {
  if (floor < high) {
    int var = quickSortHelper(array, floor, ciel);
    quickSort(array, floor, var - 1);
    quickSort(array, var + 1, ciel);
  }
}

int quickSortHelper(vector<int> array, int floor, int ceil) {
  int pivot = array[ceil];
  int i = floor - 1;
  for (int j = floor; j < ceil; j++) {
    if (array[j] < pivot) {
      i++;
      std::swap(array[i], array[j]);
    }
  }
  std::swap(array[i + 1], array[ciel]);
  return i + 1;
}

void shellSort(vector<int> array, int size = 10) {
  for (int i = size / 2; i > 0; i /= 2) {
    for (int j = i; i < n; i++) {
      int temp = array[j];
      int k;
      for (k = j; k >= i && array[k - i] > temp; k -= i)
        array[k] = array[j - i];
      array[k] = temp;
    }
  }
}

void heapSort(vector<int> array, int size = 10) {
  for (int i = size / 2 - 1; i >= 0; i--)
    heapSortHelper(array, size, i);

  for (int i = n - 1; i > 0; i--) {
    std::swap(array[0], array[i]);
    heapSortHelper(array, i, 0);
  }
}

void heapSortHelper(vector<int> array, int size = 10, int i) {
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


int getSortQues(vector<SortBattle> arr) {      // middle way for sort structs to be randomly chosen for genQues() function
  srand(time(nullptr));
  int index = rand() % 6;
  int answersCorrect = arr[index]->genQues();
  return answersCorrect;
}


vector<SortBattle> createSortStructs() {      // initializer function for sorting structs
  // selection sort
  vector<SortBattle> array;
  array.push_back(SortBattle("Selection"));
  array.push_back(SortBattle("Insertion"));
  array.push_back(SortBattle("Bubble"));
  array.push_back(SortBattle("Quick"));
  array.push_back(SortBattle("Shell"));
  array.push_back(SortBattle("Heap"));

  return array;
}









