#include <iostream>

#include "OsmReader.h"
`

int main()
{

    std::cout 
        << "OSM TO GLB CONVERTER"
        << std::endl;


    OsmReader reader;


    reader.load(
        "../data/test.osm"
    );


    return 0;
}