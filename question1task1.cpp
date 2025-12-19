#include <atomic>
#include <iostream>
using namespace std;



int test_and_set(int* target) {//Takes in the target variable by reference 

  int old_value = *target; //Dereference the target value and store in it a variable

  *target = 1; // Increment the reference target variable by 1  , show that it is busy 

  return old_value; //returns the old value

}

int main(){

  int lock(0); // Initially, the lock is free (0)

    cout << "--- Task 1: Test-and-Set Simulation ---\n\n";

    // Scenario 1: Initial state
    cout << "Initial lock value: " << lock << "\n";

    // Scenario 2: First attempt to "grab" the lock
    cout << "Attempting to acquire lock (First time)...\n";
    int result1 = test_and_set(&lock);
    
    cout << "Value returned by test_and_set: " << result1 << " (Should be 0)\n";
    cout << "Current lock value: " << lock << " (Should be 1)\n\n";

    // Scenario 3: Second attempt while lock is already busy
    cout << "Attempting to acquire lock again (While busy)...\n";
    int result2 = test_and_set(&lock);
    
    cout << "Value returned by test_and_set: " << result2 << " (Should be 1)\n";
    cout << "Current lock value: " << lock << " (Still 1)\n";

    cout << "\nConclusion: If the function returns 0, access is granted.\n";
    cout << "If it returns 1, the thread must wait.\n";

    return 0;
}

