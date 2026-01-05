#include "gbclient.h"
#include <QtWidgets/QApplication>
#include "inputEdit.h"
#include "json/json.h"
#include "sdl/SDL.h"
extern "C"
{
#include <libavcodec/avcodec.h>
#include <libavformat/avformat.h>
#include <libswscale/swscale.h>
#include <libswresample/swresample.h>
}
#pragma comment(lib,"avformat.lib")
#pragma comment(lib,"avcodec.lib")
#pragma comment(lib,"avutil.lib")
#pragma comment(lib,"swscale.lib")
#pragma comment(lib,"swresample.lib")
#pragma comment(lib,"lib_json.lib")
#pragma comment(lib,"SDL2.lib")

#undef main
int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    //GbClient w;
    //w.show();
	inputEdit edit;
	edit.show();
    return a.exec();
}
