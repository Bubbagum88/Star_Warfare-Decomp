// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameApp__LateLoop (GameApp_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1521e4

/* WARNING: Removing unreachable block (ram,0x0016232c) */
/* WARNING: Removing unreachable block (ram,0x00162334) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::LateLoop(GameApp *__this,float deltaTime,void *method)

{
  int iVar1;
  Player *__this_00;
  GameWorld *pGVar2;
  void *method_00;
  float deltaTime_00;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pGVar2 = __this->gameWorld;
  if (pGVar2 == (GameWorld *)0x0) {
    deltaTime = (float)func_0x00bbf674();
  }
  if (cRam00e6303b == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1312);
    cRam00e6303b = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  if (pGVar2->player != (LocalPlayer *)0x0) {
    Player::AdjustAnimationInLateUpdate((Player *)pGVar2->player,deltaTime,method);
  }
  method_00 = pGVar2->remotePlayerList;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_28,method_00);
  while (iVar1 = func_0x0097fc68(&uStack_28,_DAT_00e68928), iVar1 != 0) {
    __this_00 = (Player *)func_0x0097fd2c(&uStack_28,_DAT_00e68924);
    if (__this_00 != (Player *)0x0) {
      Player::AdjustAnimationInLateUpdate(__this_00,deltaTime_00,method);
    }
  }
  func_0x0097fc48(&uStack_28,_DAT_00e6892c);
  return;
}
