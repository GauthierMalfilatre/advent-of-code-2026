#include "Rail.hpp"
#include <cstdlib>
#include <iostream>
#include <math.h>

Day02::Rail::Color Day02::Rail::Next(void)
{
    return static_cast<Day02::Rail::Color>(m_counter % Day02::Rail::Color::Count);
}

size_t Day02::Rail::Goto(Day02::Rail::Color color, bool doesitcount)
{
    int step = color - (m_counter % Day02::Rail::Color::Count);

    if (step <= 0) step = Day02::Rail::Color::Count + step; 

    std::cerr << color << ": " << step << std::endl;

    if (doesitcount) m_counter += step;
    return step;
}
