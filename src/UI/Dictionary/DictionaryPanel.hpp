#pragma once

#include <QJsonArray>
#include <QWidget>

class QScrollArea;
class QVBoxLayout;

class DictionaryPanel : public QWidget {
  Q_OBJECT
public:
  explicit DictionaryPanel(QWidget* parent = nullptr);

  void focus();
  void increaseFont();
  void decreaseFont();

public slots:
  void setResults(const QJsonArray& results);

private:
  void render();
  void persistFontSize();

  QScrollArea* m_scroll;
  QVBoxLayout* m_cardsLayout;
  QJsonArray m_results;
  int m_fontSize = 13;
};
