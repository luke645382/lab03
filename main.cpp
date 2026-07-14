#include <iostream>
#include <iomanip>   // for std::fixed and std::setprecision

int main() {
	int ary[10] = { 2,52,99,42,49,67,46,96,45,72 };

	int maxSum = 0;

	for (int i = 0; i < 10; i++) {
		maxSum += ary[i];
	}
	std::cout << "the sum of everything is " << maxSum << std::endl;

	int avgSum = maxSum / 10;

	std::cout << "the avg sum of everthing is " << avgSum << std::endl;

	int passingStudents = 0;

	for (int i = 0; i < 10; i++) {

		if (ary[i] > 70) {
			passingStudents++;
		}

	}

	std::cout << "students who passed " << passingStudents << std::endl;

	int lowestScore = ary[0];

	for (int i = 1; i < 10; i++) {

		if (ary[i] < lowestScore) {
			lowestScore = ary[i];
		}

	}

	std::cout << "the lowest score is " << lowestScore << std::endl;

	int highestScore = ary[0];

	for (int i = 1; i < 10; i++) {

		if (ary[i] > highestScore) {
			highestScore = ary[i];

		}


		std::cout << "the highest score is" << highestScore << std::endl;
		return 0;
	}
}


