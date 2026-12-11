# License
# Copyright

import sys


from PySide6.QtCore import QSize
from PySide6.QtWidgets import QApplication, QMainWindow, QPushButton


# Subclass QMainWindow to customize main window
class MainWindow(QMainWindow):
    def __init__(self):
        super().__init__()
        
        # Set variables for the application, Title, Size, foo..
        self.setWindowTitle("wisePipeline")       
        self.resize(QSize(800, 600))
	
    def buttonTest(self):

        # Set the control widgets for the Application
        button = QPushButton("Press Me!")
        button.clicked.connect(self.buttonTest)
        self.setCentralWidget(button)


def run():
    app = QApplication(sys.argv)
    window = MainWindow()
    window.show()
    return app.exec()

run()
