#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

/*Functions*/
void getTeams(const string&, vector<string>&);
int findWinner(const string&, const vector<string>&);


int main()
{
    vector<string> teams;
    vector<string> winners;
    string userTeam;

    getTeams("Teams.txt", teams);
    getTeams("WorldSeriesWinners.txt", winners);

    cout << "Teams That Have Won the World Series:\n";
    cout << "------------------------------------\n";
    for (const string& team : teams)
        cout << team << endl;

    cout << "\nEnter a team name (or type \"quit\" to exit): ";
    getline(cin, userTeam);

    while (userTeam != "quit")
    {
        int wins = findWinner(userTeam, winners);
        cout << userTeam << " won the World Series "
            << wins << " times between 1903 and 2012.\n\n";

        cout << "Enter another team name (or type \"quit\" to exit): ";
        getline(cin, userTeam);
    }

    cout << "\nProgram terminated.\n";
    return 0;
}

/*getTeams*/
void getTeams(const string& filename, vector<string>& data)
{
    ifstream file(filename);

    if (!file)
    {
        cout << "Error opening file: " << filename << endl;
        exit(1);
    }

    string name;
    while (getline(file, name))
        data.push_back(name);

    file.close();
}

/*findWinner*/
int findWinner(const string& team, const vector<string>& winners)
{
    int count = 0;

    for (const string& winner : winners)
    {
        if (winner == team)
            count++;
    }

    return count;
}
