#ifndef _OPENSTREAM_H
#define _OPENSTREAM_H
#include "TaskTimer.h"
#include "Common.h"
#include "ThreadPool.h"
class OpenStream : public ThreadTask
{
    public:
        OpenStream(struct bufferevent* bev,void* arg);
        ~OpenStream();
        virtual void run();
        //void StreamServiceStart();
        void StreamGetProc(void* param);
		//void CheckSession(void* param);
		void StreamStop(string platformId, string devId);
    private:
        TaskTimer* m_pStreamTimer;
        TaskTimer* m_pCheckSessionTimer;
};

#endif