#include <vector>
#include <deque>
#include <iostream>

using namespace std;

int main()
{
    // example of an STL vector
    vector<int> vect;
    
    for (int i = 0; i < 5; i++)
    {
        vect.push_back(i + 1); // insert at end of array
    }
    
    cout << "Vector: ";
    
    for (int j = 0; j < vect.size(); j++)
    {
        cout << vect[j] << " ";
    }
	
    cout << endl << "Removing element" << endl;
    
    vect.pop_back(); // remove one element
	
    cout << "Vector: ";
    
    for (int j = 0; j < vect.size(); j++)
    {
        cout << vect[j] << " ";
    }
    
    cout << endl;
	
    // example of an STL deque
    deque<int> deq;
    
    for (int i = 0; i < 5; i++)
    {
        deq.push_front(i + 1); // insert at front of array
    }
    
    cout << endl << "Deque: ";
    
    for (int j = 0; j < deq.size(); j++)
    {
        cout << deq[j] << " ";
    }
    
    cout << endl << "Removing from front and back" << endl;
    
    deq.pop_front(); // remove one element from the front
    deq.pop_back();  // remove one element from the back
    
    cout << "Deque: ";
    
    for (int j = 0; j < deq.size(); j++)
    {
        cout << deq[ j ] << " ";
    }
    
    cout << endl;
} 
