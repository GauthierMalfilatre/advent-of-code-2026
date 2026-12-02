#pragma once
#include <string>

namespace Day02
{

    class Program
    {
        public:
            Program(const std::string& path, bool needsorting = false);

            char Consume(void);

            char operator()() const {
                return m_program[m_pc];
            }

            bool Next(void);

        private:
            size_t      m_pc = 0;
            std::string m_program;
    };

}