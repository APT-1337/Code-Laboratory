#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

void load_data(string filename, vector<string>& vFileContent){
    fstream file(filename);

    if (!file.is_open())
    {
        cerr << "Error while opening the file.\n";
        return;
    }

    string line;

    while (getline(file, line))
    {
        vFileContent.push_back(line);
    }

    file.close();
}

void PrintFileContent(string FileName){
    fstream myfile;
    myfile.open(FileName, ios::in);

    if (myfile.is_open())
    {
        string line;

        while (getline(myfile, line))
        {
            cout << line << endl;
        }

        myfile.close();
    }
}

void SaveVectorToFile(string fileName, vector<string> vFileContent){
    fstream myfile;
    myfile.open(fileName, ios::out);

    if (myfile.is_open())
    {
        for (string line : vFileContent){
            if (line != "")
            {
                myfile << line << endl;
            }
        }

        myfile.close();
    }
}

void deleteRecordFromFile(string fileName, string Record){
    vector<string> vFileContent;

    load_data(fileName, vFileContent);

    for (string& line : vFileContent)
    {
        if (line == Record)
        {
            line = "";
        }
    }

    SaveVectorToFile(fileName, vFileContent);
}

void updateRecordFromFile(string fileName, string Record,string updateto){
    vector<string> vFileContent;

    load_data(fileName, vFileContent);

    for (string& line : vFileContent)
    {
        if (line == Record)
        {
            line = updateto;
        }
    }

    SaveVectorToFile(fileName, vFileContent);
}

int main(){
    cout << "File content before delete:\n";

    PrintFileContent("apt.txt");

    updateRecordFromFile("apt.txt", "1337","updated");

    cout << "\n\nFile content after update:\n";

    PrintFileContent("apt.txt");

    return 0;
}
