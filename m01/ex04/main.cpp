#include "header.hpp"

int main(int argc, char **argv)
{
    if (argc == 4)
    {
        std::string file_name = argv[1];
        std::string s1 = argv[2];
        std::string s2= argv[3];
        std::string new_file_name;

        new_file_name = file_name + ".replace";
        std::ifstream file(file_name);
        if(file.is_open())
        {
            std::string line;
            std::string content;

            while (std::getline(file, line))
            {
                content.append(line);
                content.append("\n");
            }
            file.close();

            size_t ch  = content.find(s1);
            if (ch > std::string::npos || ch < std::string::npos)
            {
                size_t i = 0;
                size_t tmp;
                std::string edited_txt;

                while (i < content.size())
                {
                    tmp = i;
                    for (size_t j=0; j<(ch-tmp); j++)
                    {
                        edited_txt += content[i];
                        i++;
                    }
                    edited_txt += s2;
                    i += s1.size();
                    ch = content.find(s1, i);

                    if (ch == std::string::npos)
                    {
                        edited_txt += content.substr(i);
                        break;
                    }
                }
                std::ofstream file(new_file_name);
                file << edited_txt;
                file.close();
            }
            else{
                std::ofstream file(new_file_name);
                file << content;
                file.close();
            }
        }
        else{
            std::cerr << "Error while opening the file";
            return (1);
        }

    }
    else{
        std::cerr << "Error enter 3 arguments\n";
        return (1);
    }
    return (0);
}