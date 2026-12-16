#include "ParametersContent.h"

#include "../Base/ContentBase.h"

ParametersContent::ParametersContent(QWidget* parent)
    : CategoryBase("help_menu_settings_label", parent)
{
    QString presentationTitle = "help_menu_presentation_label";
    QString generalParametersTitle = "help_menu_settings_label";

    addSubcategory(
        presentationTitle,
        presentation(presentationTitle)
    );

    addSubcategory(
        generalParametersTitle,
        generalParameters(generalParametersTitle)
    );
}

QWidget* ParametersContent::presentation(const QString& subcategoryName)
{
    auto* widget = new ContentBase(this, categoryName(), subcategoryName);

    widget->addTextFromLangQMAP({
        {"fr", "Les paramètres permettent de personnaliser le fonctionnement de Numalyse Player."},
        {"en", "Parameters allow you to customize how Numalyse Player works."},
        {"es", "Los parámetros permiten personalizar el funcionamiento de Numalyse Player."},
        {"de", "Die Einstellungen ermöglichen die Anpassung der Funktionen von Numalyse Player."},
        {"it", "I parametri consentono di personalizzare il funzionamento di Numalyse Player."},
        {"pt", "Os parâmetros permitem personalizar o funcionamento do Numalyse Player."}
    });

    return widget;
}

QWidget* ParametersContent::generalParameters(const QString& subcategoryName)
{
    auto* widget = new ContentBase(this, categoryName(), subcategoryName);

    widget->addTextFromLangQMAP({
        {"fr", "Cette section regroupe les paramètres généraux de l'application, les raccourcis clavier et les chemins d'accès."},
        {"en", "This section contains the application's general settings, keyboard shortcuts, and file paths."},
        {"es", "Esta sección reúne la configuración general de la aplicación, los accesos directos de teclado y las rutas de acceso."},
        {"de", "Dieser Bereich enthält die allgemeinen Einstellungen der Anwendung, Tastenkürzel und Dateipfade."},
        {"it", "Questa sezione raccoglie le impostazioni generali dell'applicazione, le scorciatoie da tastiera e i percorsi dei file."},
        {"pt", "Esta seção reúne as configurações gerais do aplicativo, os atalhos de teclado e os caminhos de acesso."}
    });

    return widget;
}
