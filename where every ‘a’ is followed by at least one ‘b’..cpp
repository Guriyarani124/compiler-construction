#include<iostream>
#include<string>
using namespace std;

//Function to check if the string is accepted y NFA 
bool isAcceptedByNFA(const string &str)
{
	int len = str.length();
	for(int i=0; i<len; i++)
	{
		if(str[i] == 'a')
		{
			// if 'a' is at the last position or not followed by'b', reject
			if(i==len-1 || str[i+1]!='b')
			{
				return false;
			}
		}
	}
	return true;
}

int main(){
	string input;
	cout<<"enter a string";
	cin>>input;
	if(isAcceptedByNFA(input))
	{
		cout<<"Accepted";
	}
	else
	{
		cout<<"Rejected";
	}
	return 0;
}
