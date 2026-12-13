// SendVSTimeRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SendVSTimeRequest___ctor (SendVSTimeRequest_o* __this, int32_t channelID, float time, const MethodInfo* method);
// RVA 0x1aec2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendVSTimeRequest::_ctor(SendVSTimeRequest *__this,int channelID,float time,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->channelID = channelID;
  __this->time = (float)method;
  return;
}
