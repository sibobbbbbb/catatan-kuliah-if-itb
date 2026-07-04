#ifndef ADD_EXPRESSION_HPP
#define ADD_EXPRESSION_HPP

#include <iostream>
#include "Expression.hpp"

class AddExpression : public BinaryExpression {
public:
    AddExpression(Expression* x, Expression* y);
    int solve();
};

#endif