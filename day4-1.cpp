#include <bits/stdc++.h>

using namespace std;

bool checkIfOneInstructionCase(string *line){
    int countLetters;
    set<char> letters;

    for(int i = 0; i < line->size(); i++){
        if(line->at(i) != '?'){
            letters.insert(line->at(i));
        }
    }

    if(letters.size() <= 1){
        return true;
    }

    return false;
}

bool doesLetterMatch(char original, char comparator){
    if(original == '?' || comparator == ' ?' || original == comparator){
        return true;
    }
    
    return false;
}

//error here

int checkHowManyInstructionsNeeded(string *line){
    int instructionsCount = line->size();
    for(int i = 0; i < line->size(); i++){
        for(int j = 0; j < line->size() - i; j++){
            if(doesLetterMatch(line->at(j), line->at(line->size() - i)) == false){
                instructionsCount++;
                break;
            }
            if((j + 1) == (line->size() - i)){
                return instructionsCount;
            }
        }
    }
}

int main(){
 
    string inputLine = "";
    vector<string> fullInput;
    int instructions = 0;

    while(getline(cin, inputLine)){
        instructions = instructions + checkHowManyInstructionsNeeded(&inputLine);
    }

    cout << instructions << endl;

    return 0;
}