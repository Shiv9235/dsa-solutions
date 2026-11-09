#include <iostream>
#include <string>

using namespace std;

int convertDate(string s)
{
    int days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    int month = stoi(s.substr(0, 2));
    int day = stoi(s.substr(3, 2));

    int total = day;

    for (int i = 0; i < month - 1; i++)
    {
        total += days[i];
    }

    return total;
}

int countDaysTogether(string arriveAlice, string leaveAlice, string arriveBob, string leaveBob)
{
    int startA = convertDate(arriveAlice);
    int endA = convertDate(leaveAlice);
    int startB = convertDate(arriveBob);
    int endB = convertDate(leaveBob);

    int start = max(startA, startB);
    int end = min(endA, endB);

    if (start > end)
    {
        return 0;
    }

    return end - start + 1;
}

int main()
{
    string arriveAli;
    string arriveBob;
    string leaveAli;
    string leaveBob;

    cout << endl;
    cout << "Enter The dates in MM-DD Format.";
    cout << endl;

    cout << "Enter Alice Arriving date : ";
    cin >> arriveAli;
    cout << "Enter Bob Arriving date : ";
    cin >> arriveBob;
    cout << "Enter Alice leaving date : ";
    cin >> leaveAli;
    cout << "Enter Bob Leaving date : ";
    cin >> leaveBob;

    int ans = countDaysTogether(arriveAli, leaveAli, arriveBob, leaveBob);

    cout << endl;
    cout << "They spent " << ans << " days together.";
    cout << endl;

    return 0;
}