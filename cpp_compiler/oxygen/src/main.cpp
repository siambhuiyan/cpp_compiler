#include <iostream>
#include <fstream>
#include <sstream>
#include <optional>

using namespace std;

// tokenizer
enum class TokenType
{
    _return,
    int_lit,
    semi

};

sturct Token
{
    TokenType type;
    optional<string> value;
};

vector<Token> tokenize(const string &str)
{
    for (char c : str)
    {
        cout << c << endl;
    }
}

int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        cerr << "Incorrect usage" << endl;
        cerr << "Oxygen <input.oy>" << endl;
        return EXIT_FAILURE;
    }

    string contents;
    {
        stringstream contents_stream;
        fstream input(argv[1], ios::in);
        contents_stream << input.rdbuf();
        contents = contents_stream.str();
    }

    tokenize(contents);

    return EXIT_SUCCESS;
}