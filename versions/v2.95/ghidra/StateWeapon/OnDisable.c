// StateWeapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateWeapon__OnDisable (StateWeapon_o* __this, const MethodInfo* method);
// RVA 0x236448

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::OnDisable(StateWeapon *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  InputController *pIVar2;
  
  if (cRam0141e9b0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e9b0 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      return;
    }
    __this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0);
    if (__this_02 == (LocalPlayer *)0x0) {
      return;
    }
    pIVar2 = Player::get_InputController((Player *)__this_02,(void *)0x0);
    if (pIVar2 != (InputController *)0x0) {
      pIVar2->bBlockCamera = false;
      return;
    }
  }
  func_0x00e899f0();
  return;
}
