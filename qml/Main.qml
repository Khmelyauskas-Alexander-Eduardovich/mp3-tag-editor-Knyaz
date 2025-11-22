import QtQuick 2.12
import Lomiri.Components 1.3
import TagLibModule 1.0

MainView {
    width: units.gu(50)
    height: units.gu(80)

    TagManager {
        id: tagman
    }

    Page {
        title: "Tag & Tag"

        Column {
            anchors.margins: units.gu(2)
            anchors.fill: parent
            spacing: units.gu(2)

            TextField {
                id: filePath
                placeholderText: "Путь к mp3"
            }

            Button {
                text: "Загрузить теги"
                onClicked: {
                    let r = tagman.readTags(filePath.text)
                    titleField.text = r.title
                    artistField.text = r.artist
                    albumField.text = r.album
                    genreField.text = r.genre
                    yearField.text = r.year
                }
            }

            TextField { id: titleField;  placeholderText: "Title" }
            TextField { id: artistField; placeholderText: "Artist" }
            TextField { id: albumField;  placeholderText: "Album" }
            TextField { id: genreField;  placeholderText: "Genre" }
            TextField { id: yearField;   placeholderText: "Year" }

            Button {
                text: "Сохранить"
                onClicked: {
                    tagman.writeTags(filePath.text, {
                        "title": titleField.text,
                        "artist": artistField.text,
                        "album": albumField.text,
                        "genre": genreField.text,
                        "year": yearField.text
                    })
                }
            }
        }
    }
}
