// PlayerHitPlayerRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerHitPlayerRequest___ctor (PlayerHitPlayerRequest_o* __this, int16_t damage, int32_t playerID, uint8_t weaponType, const MethodInfo* method);
// RVA 0x3112d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerHitPlayerRequest::_ctor
               (PlayerHitPlayerRequest *__this,short damage,int playerID,byte weaponType,
               void *method)

{
  GameApp *pGVar1;
  GameWorld *pGVar2;
  LocalPlayer *__this_00;
  Weapon *pWVar3;
  
  if (cRam00e72a17 == '\0') {
    func_0x00b9583c(0x1f4e);
    cRam00e72a17 = '\x01';
  }
  Request::_ctor((Request *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar2 = GameApp::GetGameWorld(pGVar1,(void *)0x0);
  if (pGVar2 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameWorld::GetPlayer(pGVar2,(void *)0x0);
  if (__this_00 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = Player::GetWeapon((Player *)__this_00,(void *)0x0);
  if (pWVar3 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pWVar3->klass + 0xe4))(pWVar3,*(undefined4 *)((int)pWVar3->klass + 0xe8));
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar2 = GameApp::GetGameWorld(pGVar1,(void *)0x0);
  if (pGVar2 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  GameWorld::GetPlayer(pGVar2,(void *)0x0);
  __this->damage = damage;
  __this->playerID = playerID;
  __this->criticalDamage = false;
  __this->weaponType = weaponType;
  return;
}
