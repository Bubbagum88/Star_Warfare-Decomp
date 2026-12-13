// VersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusHUDBattle__UpdateRebirthCountdownValue (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2c7a78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::UpdateRebirthCountdownValue(VersusHUDBattle *__this,void *method)

{
  undefined4 uVar1;
  System_String *time;
  StateWaitVSRebirth *__this_00;
  Player *__this_01;
  HUDBattle *pHVar2;
  undefined8 uVar3;
  int iStack_1c;
  
  uVar1 = 0;
  iStack_1c = 0;
  pHVar2 = __this->mHudBattle;
  if (pHVar2 == (HUDBattle *)0x0) {
    uVar3 = func_0x00bbf674();
    method = (void *)((ulonglong)uVar3 >> 0x20);
    uVar1 = (undefined4)uVar3;
  }
  __this_01 = __this->mPlayer;
  __this_00 = pHVar2->StateWaitVSRebirth;
  if (__this_01 == (Player *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  iStack_1c = Player::GetVSRebirthRemainingTime(__this_01,(void *)0x0);
  time = (System_String *)func_0x00891a7c(&iStack_1c,0);
  if (__this_00 == (StateWaitVSRebirth *)0x0) {
    func_0x00bbf674();
  }
  StateWaitVSRebirth::SetCountdownValue(__this_00,time,(void *)0x0);
  return;
}
