// code file for sorting functions
// selection sort, insertion sort, bubble sort, quicksort, mergesort, shell sort, heap sort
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
};

struct SortBattle {
  vector<int> qArray;
  vector<int> indexArray;
  vector<int> answers;
  int genQues();        // generates a question for the battle
  int checkAnswers();
  std::string sortName;
};


int SortBattle::genQues() {          // generates a question for battle actions and returns number of correct answers
  std::srand(std::time(nullptr));
  int var1;
  
  for (int i = 0; i < 10; i++) {    // generate and store 10 random numbers between 0 and 9 in qArray
    var1 = std::rand() % 10;    
    qArray.push_back(var1);
  }

  for (int i = 0; i < 3; i++) {    // generate and store three unique indeces for the question
    var1 = std::rand() % 10;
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
  int answersCorrect = 2;

  return answersCorrect;
}


int SortBattle::checkAnswers() {
  //
}



// selection sort, insertion sort, bubble sort, quicksort, mergesort, shell sort, heap sort

void selectionSort(vector<int> array) {
  for (int i = 0; i < 10; i++) {
    int minIndex = i;
    for (int j = i + 1; j < n; j++) {
      if (array[j] < array[minIndex])
        minIndex = j;
    }
    if (minIndex != i)
      std::swap(array[i], array[minIndex];
}




















