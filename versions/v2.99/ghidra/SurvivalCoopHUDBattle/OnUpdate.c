// SurvivalCoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SurvivalCoopHUDBattle__OnUpdate (SurvivalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x17c444

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurvivalCoopHUDBattle::OnUpdate(SurvivalCoopHUDBattle *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  UserStateUI *pUVar3;
  int iVar4;
  Player *__this_00;
  void *pvVar5;
  
  CoopHUDBattle::OnUpdate((CoopHUDBattle *)__this,(void *)0x0);
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = pRVar1->vUI;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) < 0x12) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  if (*(int *)((int)pvVar5 + 0x54) == 0) {
    return;
  }
  pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  __this_00 = __this->mPlayer;
  if (__this_00 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = Player::get_Kills(__this_00,(void *)0x0);
  if (pUVar3 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar3->mSurvivalKills = iVar4;
  return;
}
