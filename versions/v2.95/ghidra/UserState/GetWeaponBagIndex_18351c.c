// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UserState__GetWeaponBagIndex (UserState_o* __this, int32_t propsID, const MethodInfo* method);
// RVA 0x18351c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetWeaponBagIndex(UserState *__this,int propsID,void *method)

{
  void *pvVar1;
  int iVar2;
  void *extraout_r2;
  int bagIndex;
  
  pvVar1 = __this->bagPosition;
  if (pvVar1 != (void *)0x0) {
    bagIndex = 0;
    do {
      if (*(int *)((int)pvVar1 + 0xc) <= bagIndex) {
        return -1;
      }
      iVar2 = GetPropertyID(__this,bagIndex,method);
      if (((iVar2 < 0x50) && (iVar2 != -1)) && (iVar2 == propsID)) {
        return bagIndex;
      }
      pvVar1 = __this->bagPosition;
      bagIndex = bagIndex + 1;
      method = extraout_r2;
    } while (pvVar1 != (void *)0x0);
  }
  func_0x00e899f0();
  return -1;
}
