// MainScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainScript__LateUpdate (MainScript_o* __this, const MethodInfo* method);
// RVA 0x284504

/* WARNING: Removing unreachable block (ram,0x0016232c) */
/* WARNING: Removing unreachable block (ram,0x00162334) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainScript::LateUpdate(MainScript *__this,void *method)

{
  int iVar1;
  Player *__this_00;
  GameApp *pGVar2;
  void *method_00;
  GameWorld *pGVar3;
  void *method_01;
  float deltaTime;
  float deltaTime_00;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e7277e == '\0') {
    func_0x00b9583c(0x1a0d);
    cRam00e7277e = '\x01';
  }
  if (__this->bInit == false) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  deltaTime_00 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    deltaTime_00 = (float)func_0x00bbf674();
  }
  pGVar3 = pGVar2->gameWorld;
  if (pGVar3 == (GameWorld *)0x0) {
    deltaTime_00 = (float)func_0x00bbf674(pGVar2,method_00,0);
  }
  if (cRam00e6303b == '\0') {
    deltaTime_00 = (float)func_0x00b9583c(0x1312);
    cRam00e6303b = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  if (pGVar3->player != (LocalPlayer *)0x0) {
    Player::AdjustAnimationInLateUpdate((Player *)pGVar3->player,deltaTime_00,method_00);
  }
  method_01 = pGVar3->remotePlayerList;
  if (method_01 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_28,method_01);
  while (iVar1 = func_0x0097fc68(&uStack_28,_DAT_00e68928), iVar1 != 0) {
    __this_00 = (Player *)func_0x0097fd2c(&uStack_28,_DAT_00e68924);
    if (__this_00 != (Player *)0x0) {
      Player::AdjustAnimationInLateUpdate(__this_00,deltaTime,method_00);
    }
  }
  func_0x0097fc48(&uStack_28,_DAT_00e6892c);
  return;
}
