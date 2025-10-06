#include <iostream>
#include <string>

using namespace std;
// Fungsi validasi umur
bool isValidAge(int age) {
	return (age >= 18 && age <= 60);
}

// Fungsi validasi panjang password
bool isValidPassword(const string& password) {
	size_t length = password.length();
	return (length >= 6 && length <= 12);
}

int main() {
	//std::cout << "1. Validasi Umur 18-60\n";

	//// Daftar test case untuk Boundary Value Testing
	//int testCases[] = { 17, 18, 19, 59, 60, 61 };
	//int n = sizeof(testCases) / sizeof(testCases[0]);
	//cout << "Boundary Value Testing (Validasi Umur 18 - 60)" << endl;
	//cout << "-------------------------------------------------" << endl;
	//for (int i = 0; i < n; i++) {
	//	int age = testCases[i];
	//	cout << "Test Case " << i + 1 << " | Umur = " << age << " --> ";
	//	if (isValidAge(age)) {
	//		cout << "VALID" << endl;
	//	}
	//	else {
	//		cout << "INVALID" << endl;
	//	}
	//}

	std::cout << "=======================\n";
	std::cout << "2. Panjang Password\n";

	// Daftar test case password dengan panjang bervariasi
	string testCases[] = {
		"abcde", // 5 karakter (invalid)
		"abcdef", // 6 karakter (valid, batas minimum)
		"abcdefg", // 7 karakter (valid)
		"abcdefghijk", // 11 karakter (valid)
		"abcdefghijkl", // 12 karakter (valid, batas maksimum)
		"abcdefghijklm" };// 13 karakter (invalid)
	int n = sizeof(testCases) / sizeof(testCases[0]);
	cout << "Boundary Value Testing (Validasi Panjang Password 6 - 12 Karakter)" << endl;
	cout << "----------------------------------------------" << endl;
	for (int i = 0; i < n; i++) {
		string pwd = testCases[i];
		cout << "Test Case " << i + 1
			<< " | Password = \"" << pwd
			<< "\" (panjang = " << pwd.length() << ") --> ";
		if (isValidPassword(pwd)) {
			cout << "VALID" << endl;
		}
		else {
			cout << "INVALID" << endl;
		}
	}

	return 0;
}
