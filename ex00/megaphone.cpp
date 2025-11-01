#include <iostream>
#include <string>
#include <cctype>

int main(int argc, char **argv)
{
	if (argc == 1)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	else
	{
		std::string str_args;
		for (int j = 1; j < argc; j++)
		{
			str_args += argv[j];
			if (j < argc - 1)
				;
			str_args += " ";
		}
		for (int i = 0; i < str_args.length(); i++)
		{
			char c = toupper(str_args[i]);
			str_args[i] = c;
		}
		std::cout << str_args;
	}
	std::cout << "\n";
}