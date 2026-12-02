#include "Program.hpp"
#include <fstream>
#include <stdexcept>
#include <string>

Day02::Program::Program(const std::string& path)
{
    std::ifstream stream(path);

    if (stream.bad() || !stream.is_open()) {
        throw std::runtime_error("Cannot open file");
    }

    std::getline(stream, m_program);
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
