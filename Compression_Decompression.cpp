****************************************************ORIGINAL QUESTION*********************************************

// TC ---> O(N)                                                SC ---> O(1)
#include <bits/stdc++.h>   // includes all standard libraries
using namespace std;

int main() {
    
    string s = "aaabbbbbcccc";   // input string

    int count = 1;               // count stores frequency of current character

    // start loop from index 1 because we compare with previous character
    for(int i = 1; i < s.length(); i++)
    {
        // if current character is same as previous character
        if(s[i] == s[i-1])
        {
            count++;             // increase count of that character
        }
        else
        {
            // if character changes, print the count and previous character
            cout << count << s[i-1];

            count = 1;           // reset count for the new character
        }
    }

    // after loop ends, last character group is still not printed
    // so we print its count and the last character
    cout << count << s[s.length()-1];

}

***********************************************REVERSE QUESTION*****************************************************
// TC ---> O(n + m)                                            SC ---> O(m)

#include <bits/stdc++.h>     // includes all standard C++ libraries
using namespace std;

int main()
{
    string s;
    cin >> s;                // take compressed string input from user (example: 3a5b4c)

    string result = "";      // this will store the decompressed string

    // loop through the string, jumping 2 steps each time
    // because pattern is always: number followed by character
    for(int i = 0; i < s.length(); i += 2)
    {
        int count = s[i] - '0';   // convert character digit to integer
                                  // example: '3' - '0' = 3

        char ch = s[i+1];         // next position contains the character
                                  // example: 'a'

        // repeat the character "count" times
        for(int j = 0; j < count; j++)
        {
            result += ch;         // append character to result string
        }
    }

    cout << result;               // print the decompressed string

    return 0;                     // program ends successfully
}
