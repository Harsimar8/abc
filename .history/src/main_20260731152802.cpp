#include <iostream>
#include "OsmReader.h"

int main()
{
    std::cout << "OSM to GLB Converter Started\n";

    OsmReader reader;

    reader.load("../data/test.osm");

    std::cout << "Finished reading OSM\n";

    return 0;
}