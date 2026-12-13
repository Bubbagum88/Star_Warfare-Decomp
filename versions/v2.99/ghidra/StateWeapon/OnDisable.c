// StateWeapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWeapon__OnDisable (StateWeapon_o* __this, const MethodInfo* method);
// RVA 0x123928

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::OnDisable(StateWeapon *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  InputController *pIVar1;
  
  if (cRam00e62f8a == '\0') {
    func_0x00b9583c(0x278e);
    cRam00e62f8a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    return;
  }
  __this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0);
  if (__this_02 == (LocalPlayer *)0x0) {
    return;
  }
  pIVar1 = Player::get_InputController((Player *)__this_02,(void *)0x0);
  if (pIVar1 == (InputController *)0x0) {
    func_0x00bbf674();
  }
  pIVar1->bBlockCamera = false;
  return;
}
