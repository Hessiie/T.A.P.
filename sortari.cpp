#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;

void countingSort(vector<int> &a, int maxVal) {
	if (a.empty()) return;
	int n = (int)a.size();
	vector<int> count(maxVal + 1, 0);
	for (int x : a) {
		if (x < 0 || x > maxVal) {
			cerr << "countingSort: value out of range: " << x << "\n";
			return;
		}
		count[x]++;
	}
	for (int i = 1; i <= maxVal; ++i) count[i] += count[i-1];
	vector<int> out(n);
	for (int i = n - 1; i >= 0; --i) {
		int v = a[i];
		out[--count[v]] = v;
	}
	a.swap(out);
}

void radixSort(vector<int> &a) {
	int maxVal = *max_element(a.begin(), a.end());
	if (maxVal < 0) {
		cerr << "radixSort: only non-negative integers supported\n";
		return;
	}
	int n = (int)a.size();
	vector<int> aux(n);

	int exp = 1; 
	while (maxVal / exp > 0) {
		vector<int> count(10, 0);
		for (int i = 0; i < n; ++i) {
			int digit = (a[i] / exp) % 10;
			count[digit]++;
		}
		for (int i = 1; i < 10; ++i) count[i] += count[i-1];
		for (int i = n - 1; i >= 0; --i) {
			int digit = (a[i] / exp) % 10;
			aux[--count[digit]] = a[i];
		}
		a.swap(aux);
		exp *= 10;
	}
}

void printVec(const vector<int> &a) {
	for (size_t i = 0; i < a.size(); ++i) {
		if (i) cout << ' ';
		cout << a[i];
	}
	cout << '\n';
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	vector<int> a1 = {4, 2, 2, 8, 3, 3, 1};
	cout << "Original for counting sort:\n";
	printVec(a1);
	countingSort(a1, 8);
	cout << "After counting sort:\n";
	printVec(a1);

	vector<int> a2 = {170, 45, 75, 90, 802, 24, 2, 66};
	cout << "\nOriginal for radix sort:\n";
	printVec(a2);
	radixSort(a2);
	cout << "After radix sort:\n";
	printVec(a2);

	return 0;
}
