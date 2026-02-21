#ifndef PERSONALCARD_H
#define PERSONALCARD_H

#include <QDialog>

namespace Ui {
class personalcard;
}

class personalcard : public QDialog
{
    Q_OBJECT

public:
    explicit personalcard(QWidget *parent = nullptr);
    ~personalcard();

private:
    Ui::personalcard *ui;
};

#endif // PERSONALCARD_H
