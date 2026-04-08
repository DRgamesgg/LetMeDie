#include <iostream>
#include <vector>
#include <windows.h>
#include <mmsystem.h>
#pragma comment(lib, "winmm.lib")
#include "resource.h"
using namespace std;

//int main() {
//	int temp;
//
//	vector<int> nums;
//
//	for (int i = 0; i < 5; i++) {
//		cout << "arr: ";
//		cin >> temp;
//		nums.push_back(temp);
//	}
//	for (int x : nums) {
//		cout << x;
//	}
//
//}
//int main() {
//	int temp;
//	vector<int>nums;
//
//	for (int i = 0; i < 5; i++) {
//		cout << "arr:";
//		cin >> temp;
//		nums.push_back(temp);
//	}
//	for (int x : nums) {
//		cout << x << " ";
//	}
//}



//int main() {
//	int c = 0;
//	int k = 5;
//	int sum = 0;
//	vector<int>nums = { 3, 9, 7 };
//	for (int x : nums) {
//		sum += x;
//	}
//	while (sum % k != 0) {
//		sum--;
//		c++;
//		
//	}
//	cout << c;
//}


int main() {
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTitle(L"ZXC GHOUL MODE");
	SetConsoleTextAttribute(hConsole, 4);
	cout << "1000-7?" << endl;
	Sleep(500);
	int t = 1000;
	int s = 7;
	PlaySound(MAKEINTRESOURCE(IDR_WAVE2), GetModuleHandle(NULL), SND_RESOURCE | SND_ASYNC);
	while (t > 0) {
		t -= s;
		cout << t << endl;
		Sleep(30);
	}
	PlaySound(MAKEINTRESOURCE(IDR_WAVE1), GetModuleHandle(NULL), SND_RESOURCE | SND_SYNC);
	return 0;

}


