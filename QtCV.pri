# {QtCV}/QtCV.pri

# sudo apt-get install libopencv-dev

unix:!macx: LIBS += -L$$PWD/../../../../../../lib/x86_64-linux-gnu/ -lopencv_core -lopencv_imgproc -lopencv_objdetect
INCLUDEPATH += $$PWD/../../../../../../usr/include/opencv4
