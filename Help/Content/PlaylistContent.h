#ifndef PLAYLISTCONTENT_H
#define PLAYLISTCONTENT_H

#include "../Base/CategoryBase.h"

class PlaylistContent : public CategoryBase
{
    Q_OBJECT

public:
    explicit PlaylistContent(QWidget* parent = nullptr);

private:
    QWidget *presentation(const QString &subcategoryName);
    QWidget *openPlaylist(const QString &subcategoryName);
    QWidget *infoElemPlaylist(const QString &subcategoryName);
    QWidget *manageElemPlaylist(const QString &subcategoryName);
    QWidget *controlsPlaylist(const QString &subcategoryName);
    QWidget *managePlaylist(const QString &subcategoryName);
    // QWidget* introduction(const QString& subcategoryName);
};

#endif