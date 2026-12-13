// TimeSynchronizeRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TimeSynchronizeRequest___ctor (TimeSynchronizeRequest_o* __this, uint8_t id, int64_t mTime, const MethodInfo* method);
// RVA 0x18a750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeSynchronizeRequest::_ctor
               (TimeSynchronizeRequest *__this,byte id,longlong mTime,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->mId = id;
  __this->mTime = mTime;
  return;
}
