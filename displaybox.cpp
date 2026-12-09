
#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
#include <sstream>

#include "displaybox.h"

using namespace std;

// BOX COLORS
const string BOX_COLOR = "\033[1;38;5;88m";
const string RESET_COLOR = "\033[0m";

// AUTOMATIC TEXT WRAPPING
vector<string> wrapText(const string& text, int maxWidth)
{
    vector<string> lines;
    stringstream ss(text);
    string word;
    string currentLine;

    while (ss >> word)
    {
        if (currentLine.empty())
        {
            currentLine = word;
        }
        else if (currentLine.length() + word.length() + 1 <= maxWidth)
        {
            currentLine += " " + word;
        }
        else
        {
            lines.push_back(currentLine);
            currentLine = word;
        }
    }

    if (!currentLine.empty())
    {
        lines.push_back(currentLine);
    }

    return lines;
}

// TEXT LENGTH
int visibleLength(const string& text)
{
    int length = 0;

    for (size_t i = 0; i < text.length(); i++)
    {
        if (text[i] == '\033' && i + 1 < text.length() && text[i + 1] == '[')
        {
            i += 2;

            while (i < text.length() && !(text[i] >= '@' && text[i] <= '~'))
            {
                i++;
            }
        }
        else
        {
            length++;
        }
    }

    return length;
}

// DISPLAY BOX CONTENT WITH FIXED BORDER ALIGNMENT
void printBoxLine(const string& content, int width)
{
    int textLength = visibleLength(content);

    cout << BOX_COLOR << "||" << RESET_COLOR
         << content;

    if (textLength < width)
    {
        cout << string(width - textLength, ' ');
    }

    cout << BOX_COLOR << "||" << RESET_COLOR << endl;
}

// DISPLAY QUESTION BOX
void displayQuestionBox(const string& title, const vector<string>& options)
{
    const int width = 86;
    const int consoleWidth = 120;

    int leftPadding = (consoleWidth - width - 4) / 2 + 47;

    if (leftPadding < 0)
    {
        leftPadding = 0;
    }

    string padding(leftPadding, ' ');

    // SMALL VERTICAL SPACING
    cout << endl;

    // TOP BORDER
    cout << padding
         << BOX_COLOR << "+" << string(width + 2, '=') << "+" << RESET_COLOR
         << endl;

    // CENTERED TITLE
    int titlePadding = (width - visibleLength(title)) / 2;

    string centeredTitle =
        string(titlePadding, ' ') +
        title +
        string(width - titlePadding - visibleLength(title), ' ');

    cout << padding;
    printBoxLine(centeredTitle, width);

    // TITLE BOTTOM BORDER
    cout << padding
         << BOX_COLOR << "+" << string(width + 2, '=') << "+" << RESET_COLOR
         << endl;

    // OPTIONS WITH AUTOMATIC TEXT WRAPPING
    for (const string& option : options)
    {
        vector<string> wrappedLines = wrapText(option, width - 4);

        for (size_t i = 0; i < wrappedLines.size(); i++)
        {
            string line;

            if (i == 0)
            {
                line = "  " + wrappedLines[i];
            }
            else
            {
                line = "    " + wrappedLines[i];
            }

            cout << padding;
            printBoxLine(line, width);
        }
    }

    // BOTTOM BORDER
    cout << padding
         << BOX_COLOR << "+" << string(width + 2, '=') << "+" << RESET_COLOR
         << endl;

    // CENTERED INPUT PROMPT
    string prompt = "                       \033[38;2;54;196;216mEnter your choice: \033[0m";

    int promptPadding = (width + 4 - prompt.length()) / 2;

    cout << padding
         << string(promptPadding, ' ')
         << prompt;

    cout << RESET_COLOR;
}
