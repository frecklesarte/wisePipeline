import sys

from PySide6.QtWidgets import QApplication, QPushButton
from PySide6.QtCore import Slot

@Slot()
def helloFunction():
    print("Print, Anything!")

app = QApplication(sys.argv)
button = QPushButton("Clicked, Button")
button.clicked.connect(helloFunction)
button.show()

app.exec()
