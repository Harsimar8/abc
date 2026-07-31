#include "OsmReader.h"

#include <iostream>
#include <fstream>


bool OsmReader::load(const std::string& filename)
{

    std::ifstream file(filename);


    if(!file.is_open())
    {
        std::cout 
        << "Cannot open file: "
        << filename
        << std::endl;

        return false;
    }


    std::cout 
    << "Reading OSM file: "
    << filename
    << std::endl;


    std::string line;

    int nodes = 0;
    int ways = 0;


    while(std::getline(file,line))
    {

        if(line.find("<node") != std::string::npos)
        {
            nodes++;
        }


        if(line.find("<way") != std::string::npos)
        {
            ways++;
        }

    }


    std::cout
    << "Nodes: "
    << nodes
    << std::endl;


    std::cout
    << "Ways: "
    << ways
    << std::endl;


    return true;
}