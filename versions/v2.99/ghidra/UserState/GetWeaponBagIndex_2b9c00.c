// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserState__GetWeaponBagIndex (UserState_o* __this, int32_t propsID, const MethodInfo* method);
// RVA 0x2b9c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetWeaponBagIndex(UserState *__this,int propsID,void *method)

{
  int iVar1;
  void *extraout_r2;
  void *extraout_r2_00;
  int bagIndex;
  void *pvVar2;
  
  bagIndex = 0;
  while( true ) {
    pvVar2 = __this->bagPosition;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
      method = extraout_r2;
    }
    if (*(int *)((int)pvVar2 + 0xc) <= bagIndex) break;
    iVar1 = GetPropertyID(__this,bagIndex,method);
    if (((iVar1 == propsID) && (iVar1 < 0x50)) && (iVar1 != -1)) {
      return bagIndex;
    }
    bagIndex = bagIndex + 1;
    method = extraout_r2_00;
  }
  return -1;
}
