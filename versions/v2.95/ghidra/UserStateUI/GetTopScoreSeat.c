// UserStateUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UserStateUI__GetTopScoreSeat (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x23a62c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetTopScoreSeat(UserStateUI *__this,void *method)

{
  TopScore *pTVar1;
  undefined8 uVar2;
  
  if ((__this->mVSBattleInformation == (VSBattleInformation *)0x0) ||
     (pTVar1 = VSBattleInformation::get_TopScore(__this->mVSBattleInformation,(void *)0x0),
     pTVar1 == (TopScore *)0x0)) {
    uVar2 = func_0x00e899f0();
    *(int *)((int)uVar2 + 0x6c) = (int)((ulonglong)uVar2 >> 0x20);
    return (int)uVar2;
  }
  return pTVar1->seatID;
}
