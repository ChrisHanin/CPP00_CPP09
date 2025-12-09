/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Replace.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chanin <chanin@student.42malaga.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 14:02:31 by chanin            #+#    #+#             */
/*   Updated: 2025/11/01 16:26:33 by chanin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Replace.hpp"

//size_t find (const string& str, size_t pos = 0) const;
//string substr (size_t pos = 0, size_t len = npos) const;
//string& erase (size_t pos = 0, size_t len = npos);
//string& insert (size_t pos, const string& str);

void replace(char **argv)
{
    std::ifstream file(argv[1]);

    if (!file.is_open()) {
        std::cerr << "Not able to open file." << std::endl;
        return ;
    }

	std::string filename(argv[1]);
    filename.append(".replace");

    // Crear y abrir el archivo para escritura
    //y append en este caso, creo que esta mal
    //std::ios::out para borrar y escribir
    std::ofstream new_file(filename.c_str(), std::ios::app);

    if (!new_file.is_open()) {
        std::cerr << "Could not create file.\n";
        return ;
    }

    std::string line;
    while (std::getline(file, line))
	{
        size_t pos = line.find(argv[2]);
        std::string trash = argv[2];
        std::string newbie = argv[3];
        //while (static_cast<int> (pos) != -1)
        while (pos != std::string::npos)
        {
            
            line.erase(pos, trash.size());
            line.insert(pos, newbie);
            pos = line.find(trash, pos + newbie.length());
        }
        new_file << line << std::endl;
    }

    new_file.close();

    std::cout << "File <" << filename << "> created successfully.\n";

    file.close();
    return ;
}

//std::cout << line << std::endl;

/*if (static_cast<int> (pos) != -1)
{
    new_file << line << std::endl;
}
else
{
    std::string subline;
    subline.substr(0, size_t len = npos)
}*/