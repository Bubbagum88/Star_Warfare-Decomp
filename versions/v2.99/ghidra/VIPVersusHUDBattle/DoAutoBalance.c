// VIPVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VIPVersusHUDBattle__DoAutoBalance (VIPVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2cab98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusHUDBattle::DoAutoBalance(VIPVersusHUDBattle *__this,void *method)

{
  byte bVar1;
  UserStateUI *pUVar2;
  int iVar3;
  undefined4 extraout_r1;
  HUDBattle *pHVar4;
  StateWaitVSRebirth *pSVar5;
  Player *pPVar6;
  undefined8 uVar7;
  
  pUVar2 = UserStateUI::GetInstance(__this,method);
  pPVar6 = __this->mPlayer;
  if (pPVar6 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = Player::get_Team(pPVar6,(void *)0x0);
  uVar7 = CONCAT44(extraout_r1,iVar3);
  if (pUVar2 == (UserStateUI *)0x0) {
    uVar7 = func_0x00bbf674();
  }
  pUVar2->mTeam = iVar3;
  pUVar2 = UserStateUI::GetInstance((void *)uVar7,(void *)((ulonglong)uVar7 >> 0x20));
  pPVar6 = __this->mPlayer;
  if (pPVar6 == (Player *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Player::GetSeatID(pPVar6,(void *)0x0);
  if (pUVar2 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar2->mSeatId = (uint)bVar1;
  pHVar4 = __this->mHudBattle;
  if (pHVar4 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pSVar5 = pHVar4->StateWaitVSRebirth;
  if (pSVar5 == (StateWaitVSRebirth *)0x0) {
    func_0x00bbf674();
  }
  pSVar5->mIsAutoBalanced = true;
  return;
}
