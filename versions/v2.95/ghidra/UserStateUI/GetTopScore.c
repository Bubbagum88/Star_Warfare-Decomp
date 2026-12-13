// UserStateUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UserStateUI__GetTopScore (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2366a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetTopScore(UserStateUI *__this,void *method)

{
  TopScore *pTVar1;
  int iVar2;
  
  if ((__this->mVSBattleInformation == (VSBattleInformation *)0x0) ||
     (pTVar1 = VSBattleInformation::get_TopScore(__this->mVSBattleInformation,(void *)0x0),
     pTVar1 == (TopScore *)0x0)) {
    iVar2 = func_0x00e899f0();
    return *(int *)(iVar2 + 100);
  }
  return pTVar1->score;
}
