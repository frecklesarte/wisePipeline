import sys
import random
from PySide6 import QtCore, QtWidgets, QtGui

void = 0

class MyWidget(QtWidgets.QWidget):
    def __init__(self):
        super().__init__()
        
        self.hello = ["Hello Batman", "Hello Superman", "Hello LexLuthor"]
        
        self.button = QtWidgets.QPushButton("ClickMe")
        self.text = QtWidgets.QLabel("Hello Gotham",
                                     alignment=QtCore.Qt.AlignCenter)
        
        self.layout = QtWidgets.QVBoxLayout(self)
        self.layout.addWidget(self.text)
        
        self.button.clicked.connect(self.magic)

    def version(self):
        self.version = [PySide6, PySide6.QtCore.__version__]
        self.button = QtWidgets.QPushButton("Check QtPy version")
        self.text = QtWidgets.QLabel("Hello, Qt Version", alignment=QtCore.Qt.AlignCenter)
        # Prints PySide6 version
        self.layout = QtWidgets.QVBoxLayout(self)
        self.layout.addWidget(self.text)
        self.layout.addWidget(self.button)
        self.button.clicked.connect(self.magic)

    @QtCore.Slot()
    def magic(self):
        self.text.setText(random.choice(self.hello))


if __name__ == "__main__":
    app = QtWidgets.QApplication([])
    widget = MyWidget()
    widget.resize(800, 600)
    widget.show()
    sys.exit(app.exec())
