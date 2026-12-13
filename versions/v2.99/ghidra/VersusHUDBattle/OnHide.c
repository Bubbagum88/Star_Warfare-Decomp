// VersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusHUDBattle__OnHide (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2c8374

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::OnHide(VersusHUDBattle *__this,void *method)

{
  void *__this_00;
  UserStateUI *pUVar1;
  void *method_00;
  HUDBattle *pHVar2;
  StateWaitVSRebirth *__this_01;
  
  GameSubUI::OnHide((GameSubUI *)__this,(void *)0x0);
  pHVar2 = __this->mHudBattle;
  if (pHVar2 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = pHVar2->StateWaitVSRebirth;
  if (__this_01 == (StateWaitVSRebirth *)0x0) {
    func_0x00bbf674();
  }
  StateWaitVSRebirth::Hide(__this_01,(void *)0x0);
  pUVar1 = UserStateUI::GetInstance(__this_00,method_00);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->mUsedRiviveTimes = 0;
  return;
}
