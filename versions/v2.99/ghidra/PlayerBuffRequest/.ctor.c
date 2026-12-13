// PlayerBuffRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerBuffRequest___ctor (PlayerBuffRequest_o* __this, uint8_t buffID, const MethodInfo* method);
// RVA 0x30d458

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerBuffRequest::_ctor(PlayerBuffRequest *__this,byte buffID,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->buffID = buffID;
  return;
}
