// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserState__GetPropsNumFromBag (UserState_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x2bbe4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetPropsNumFromBag(UserState *__this,int propID,void *method)

{
  int iVar1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar2;
  int bagIndex;
  int iVar3;
  
  bagIndex = 0;
  iVar3 = 0;
  while( true ) {
    pvVar2 = __this->bagPosition;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
      method = extraout_r2_00;
    }
    if (*(int *)((int)pvVar2 + 0xc) <= bagIndex) break;
    iVar1 = GetPropertyID(__this,bagIndex,method);
    bagIndex = bagIndex + 1;
    method = extraout_r2;
    if (iVar1 == propID) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}
