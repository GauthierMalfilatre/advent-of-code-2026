#include "Program.hpp"
#include <algorithm>
#include <fstream>
#include <stdexcept>
#include <string>
#include "../rail/Rail.hpp"

Day02::Program::Program(const std::string& path, bool needsorting)
{
    std::ifstream stream(path);

    if (stream.bad() || !stream.is_open()) {
        throw std::runtime_error("Cannot open file");
    }

    std::getline(stream, m_program);

    if (!needsorting) return;
    std::sort(m_program.begin(), m_program.end(), [](char c1, char c2){
        auto c2_ = Rail::ColorFromChar(c2);
        auto c1_ = Rail::ColorFromChar(c1);

        if (c2_ == Rail::Red) c2_ = Rail::Count;
        if (c1_ == Rail::Red) c1_ = Rail::Count;

        return c1_ > c2_; 
    });
}

char Day02::Program::Consume(void)
{
    return m_program[m_pc++];
}

bool Day02::Program::Next(void)
{
    if (m_pc >= m_program.size() - 1) return false;
    ++m_pc;
    return true;
}
