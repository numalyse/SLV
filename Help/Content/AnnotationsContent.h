#ifndef ANNOTATIONSCONTENT_H
#define ANNOTATIONSCONTENT_H

#include "../Base/CategoryBase.h"

class AnnotationsContent : public CategoryBase
{
    Q_OBJECT

public:
    explicit AnnotationsContent(QWidget* parent = nullptr);

private:
    QWidget* presentation(const QString& subcategoryName);
    QWidget* manageAnnotations(const QString& subcategoryName);
};

#endif
