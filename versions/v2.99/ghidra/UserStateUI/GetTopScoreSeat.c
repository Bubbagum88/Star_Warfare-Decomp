// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserStateUI__GetTopScoreSeat (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c193c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetTopScoreSeat(UserStateUI *__this,void *method)

{
  VSBattleInformation *pVVar1;
  TopScore *pTVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(method,__this);
  pVVar1 = __this->mVSBattleInformation;
  if (pVVar1 == (VSBattleInformation *)0x0) {
    uVar3 = func_0x00bbf674();
  }
  pTVar2 = pVVar1-><TopScore>k__BackingField;
  if (pTVar2 == (TopScore *)0x0) {
    func_0x00bbf674((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  }
  return pTVar2->seatID;
}
