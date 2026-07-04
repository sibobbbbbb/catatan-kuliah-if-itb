#ifndef SUBSTRACT_EXPRESSION_HPP
#define SUBSTRACT_EXPRESSION_HPP

#include <iostream>
#include "Expression.hpp"

class SubstractExpression : public BinaryExpression {
public:
    SubstractExpression(Expression* x, Expression* y);
    int solve();
};

#endif