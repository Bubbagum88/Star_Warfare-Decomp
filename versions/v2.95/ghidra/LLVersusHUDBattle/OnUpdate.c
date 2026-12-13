// LLVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LLVersusHUDBattle__OnUpdate (LLVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22ca74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusHUDBattle::OnUpdate(LLVersusHUDBattle *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  VSBattleInformation *pVVar2;
  UserStateUI *pUVar3;
  LLVersusHUDBattle *__this_02;
  undefined4 extraout_r1;
  void *method_00;
  void *method_01;
  undefined8 uVar4;
  
  VersusHUDBattle::OnUpdate((VersusHUDBattle *)__this,method);
  uVar4 = CONCAT44(extraout_r1,__this->mHudBattle);
  if (__this->mHudBattle == (HUDBattle *)0x0) {
    uVar4 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
  UpdateWinTime(__this_02,method_00);
  UpdatePlayerScore(__this,method_01);
  if (cRam0141e908 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e908 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0), __this_01 != (GameWorld *)0x0)) {
    pVVar2 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
    if (pVVar2 == (VSBattleInformation *)0x0) {
      return;
    }
    pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar3 != (UserStateUI *)0x0) {
      pUVar3->mVSBattleInformation = pVVar2;
      return;
    }
  }
  func_0x00e899f0();
  return;
}
