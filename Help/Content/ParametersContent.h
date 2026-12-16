#ifndef PARAMETERSCONTENT_H
#define PARAMETERSCONTENT_H

#include "../Base/CategoryBase.h"

class ParametersContent : public CategoryBase
{
    Q_OBJECT

public:
    explicit ParametersContent(QWidget* parent = nullptr);

private:
    QWidget* presentation(const QString& subcategoryName);
    QWidget* generalParameters(const QString& subcategoryName);
};

#endif
