// PlayerRebirthRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerRebirthRequest___ctor (PlayerRebirthRequest_o* __this, uint8_t spawnPointIndex, const MethodInfo* method);
// RVA 0x316f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerRebirthRequest::_ctor(PlayerRebirthRequest *__this,byte spawnPointIndex,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->spawnPointIndex = spawnPointIndex;
  return;
}
