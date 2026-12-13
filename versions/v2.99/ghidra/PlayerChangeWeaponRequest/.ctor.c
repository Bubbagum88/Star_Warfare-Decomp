// PlayerChangeWeaponRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerChangeWeaponRequest___ctor (PlayerChangeWeaponRequest_o* __this, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x30d814

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerChangeWeaponRequest::_ctor(PlayerChangeWeaponRequest *__this,byte bagIndex,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->bagIndex = bagIndex;
  return;
}
