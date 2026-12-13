// PlayerOnKnockedRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerOnKnockedRequest___ctor (PlayerOnKnockedRequest_o* __this, float speed, const MethodInfo* method);
// RVA 0x316b98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerOnKnockedRequest::_ctor(PlayerOnKnockedRequest *__this,float speed,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->speed = (short)(int)((float)method * 100.0);
  return;
}
