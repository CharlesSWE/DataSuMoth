#include <vector>

struct pos
{
    float x;
    float y;
    float z;
};

class MainsailPointCloudsGenerator
{
private:
    std::vector<pos> MainsailPointClouds;
    
public:

    // constructor
    MainsailPointCloudsGenerator();
    ~MainsailPointCloudsGenerator();
};

