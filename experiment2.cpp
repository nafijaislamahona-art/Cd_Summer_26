#include <iostream>

using namespace std;

#include <iostream>
#include <string>

using namespace std;

void tokenize(string input){


    string operators[] = {"+", "-", "*", "/", "=", "<<"};
    string punctuations[] = {";", ",", "(", ")"};
    string keywords[] = {"int", "float", "if", "while", "cout"};
string w = "";

    int i = 0, j = 0;

    while(j <= input.length())
     {
        if(j == input.length() || input[j] == ' ')
        {
            if(w != "")
            {
                int found = 0;


         for(int k = 0; k < 6; k++)
                {
                    if(w == operators[k])
                    {
                        cout << w << " -Operator Token" << endl;
                        found = 1;
                        break;
                    }
                }

                 if(found == 0)
                {
                    for(int k = 0; k < 4; k++)
                    {
                        if(w == punctuations[k])
                        {
                            cout << w << " -Punctuation Token" << endl;
                            found = 1;
                            break;
                        }
                    }
                }

                for(int k=0;k<5;k++){
                    if(w==keywords[k])
                    {
                      cout<<w<<"-Keyword token"<<endl;
                      found=1;
                      break;

                    }
                }

     if(found == 0)
                {
                    bool num = true;

                    for(int k = 0; k < w.length(); k++)
                    {
                        if((w[k] < '0' || w[k] > '9') && w[k] != '.')
                        {
                            num = false;
                            break;
                        }
                    }

                    if(num)
                    {
                        cout << w << " - Numeric Constant" << endl;
                        found = 1;
                    }
                }
                if(found == 0)
                {
                    if(found == 0)
{
    bool id = true;


    if(!((w[0] >= 'A' && w[0] <= 'Z') ||
         (w[0] >= 'a' && w[0] <= 'z') ||
          w[0] == '_'))
    {
        id = false;
    }


    for(int k = 1; k < w.length() && id == true; k++)
    {
        if(!((w[k] >= 'A' && w[k] <= 'Z') ||
             (w[k] >= 'a' && w[k] <= 'z') ||
             (w[k] >= '0' && w[k] <= '9') ||
              w[k] == '_'))
        {
            id = false;
                 break;
        }
    }

    if(id)
    {
        cout << w << " - Identifier" << endl;
        found = 1;
    }
    else
    {
        cout << w << " - Lexical Error" << endl;
        found = 1;
    }
}
                }
            }

            w = "";
            i = j + 1;
        }
 else
        {
            w = w + input[j];
        }

        j++;
    }
}



    int main()
{
    string input = "cout << 20 + 1a * 60.5 ;";

    tokenize(input);

    return 0;
}
