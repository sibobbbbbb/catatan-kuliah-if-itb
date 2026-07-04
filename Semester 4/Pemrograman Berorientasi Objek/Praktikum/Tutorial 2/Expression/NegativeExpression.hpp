#ifndef NEGATIVE_EXPRESSION_HPP
#define NEGATIVE_EXPRESSION_HPP

#include <iostream>
#include "Expression.hpp"

class NegativeExpression : public UnaryExpression {
public:
    NegativeExpression(Expression* x);
    int solve();
};

#endif