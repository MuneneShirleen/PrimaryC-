#include <iostream>
using namespace std;

void inputScores(int scores[], int size) {
    for(int i = 0; i < size; i++) {
        cout << "Enter score " << i+1 << ": ";
        cin >> scores[i];
    }
}

int highestScore(int scores[], int size) {
    int max = scores[0];
    for(int i = 1; i < size; i++) {
        if(scores[i] > max)
            max = scores[i];
    }
    return max;
}

float averageScore(int scores[], int size) {
    int sum = 0;
    for(int i = 0; i < size; i++)
        sum += scores[i];
    return (float)sum / size;
}

int main() {
    int scores[10];
    inputScores(scores, 10);

    cout << "Highest score: " << highestScore(scores, 10) << endl;
    cout << "Average score: " << averageScore(scores, 10) << endl;
    return 0;
}
