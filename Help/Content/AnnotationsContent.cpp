#include "AnnotationsContent.h"

#include "../Base/ContentBase.h"

AnnotationsContent::AnnotationsContent(QWidget* parent)
    : CategoryBase("help_menu_open_annot_label", parent)
{
    QString presentationTitle = "help_menu_presentation_label";
    QString manageAnnotationsTitle = "help_menu_open_annot_label";

    addSubcategory(
        presentationTitle,
        presentation(presentationTitle)
    );

    addSubcategory(
        manageAnnotationsTitle,
        manageAnnotations(manageAnnotationsTitle)
    );
}

QWidget* AnnotationsContent::presentation(const QString& subcategoryName)
{
    auto* widget = new ContentBase(this, categoryName(), subcategoryName);

    widget->addTextFromLangQMAP({
        {"fr", "Les annotations permettent d'ajouter des commentaires associés à une période précise du média."},
        {"en", "Annotations allow you to add comments associated with a specific period of the media."},
        {"es", "Las anotaciones permiten añadir comentarios asociados a un periodo específico del medio."},
        {"de", "Anmerkungen ermöglichen das Hinzufügen von Kommentaren zu einem bestimmten Zeitraum des Mediums."},
        {"it", "Le annotazioni consentono di aggiungere commenti associati a un periodo specifico del contenuto multimediale."},
        {"pt", "As anotações permitem adicionar comentários associados a um período específico da mídia."}
    });

    return widget;
}

QWidget* AnnotationsContent::manageAnnotations(const QString& subcategoryName)
{
    auto* widget = new ContentBase(this, categoryName(), subcategoryName);

    widget->addTextFromLangQMAP({
        {"fr", "Les annotations peuvent être ajoutées, modifiées et supprimées depuis le panneau des annotations."},
        {"en", "Annotations can be added, edited, and deleted from the annotations panel."},
        {"es", "Las anotaciones pueden añadirse, modificarse y eliminarse desde el panel de anotaciones."},
        {"de", "Anmerkungen können im Anmerkungsbereich hinzugefügt, bearbeitet und gelöscht werden."},
        {"it", "Le annotazioni possono essere aggiunte, modificate ed eliminate dal pannello delle annotazioni."},
        {"pt", "As anotações podem ser adicionadas, editadas e excluídas no painel de anotações."}
    });

    widget->addButtonDescriptionTable(
        "help_menu_classic_toolbar_buttons_description",
        {
            "open_annot",
            "add_annot"
        }
    );

    return widget;
}
