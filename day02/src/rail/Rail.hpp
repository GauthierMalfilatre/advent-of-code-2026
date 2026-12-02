#pragma once
#include <cstddef>
#include <stdexcept>

namespace Day02
{

    class Rail
    {
        public:
            enum Color
            {
                Red,
                Orange,
                Yellow,
                Green,
                Blue,
                Violet,

                Count  //!< Track the number of colors in the rail
            };

            static Color ColorFromChar(char c)
            {
                switch (c)
                {
                    case 'r': return Red;
                    case 'o': return Orange;
                    case 'y': return Yellow;
                    case 'g': return Green;
                    case 'b': return Blue;
                    case 'v': return Violet;
                    default: throw std::runtime_error("Dumbass");
                }
            }

            Color  Next(void);
            size_t Goto(Color color, bool doesitcount = true);

            size_t operator()() const {
                return m_counter;
            }

        private:
            size_t m_counter = 0;
    };

}
