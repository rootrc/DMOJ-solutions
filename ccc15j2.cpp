#include <bits/stdc++.h>

using namespace std;

string str;
int countSubstring(const std::string &str, const std::string &sub)
{
	if (sub.length() == 0)
		return 0;
	int count = 0;
	for (size_t offset = str.find(sub); offset != std::string::npos;
		 offset = str.find(sub, offset + sub.length()))
	{
		count++;
	}
	return count;
}
int main()
{
	cin.sync_with_stdio(0);
	cin.tie(0);
	int happy = 0;
	int sad = 0;
	while (cin >> str)
	{
		happy += countSubstring(str, ":-)");
		sad += countSubstring(str, ":-(");
	}
	if (!happy && !sad)
	{
		cout << "none";
	}
	else if (happy > sad)
	{
		cout << "happy";
	}
	else if (happy < sad)
	{
		cout << "sad";
	} else {
		cout << "unsure";
	}
}