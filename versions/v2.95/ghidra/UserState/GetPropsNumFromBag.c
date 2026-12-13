// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UserState__GetPropsNumFromBag (UserState_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x18477c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetPropsNumFromBag(UserState *__this,int propID,void *method)

{
  void *pvVar1;
  int iVar2;
  void *extraout_r2;
  int bagIndex;
  int unaff_r6;
  
  pvVar1 = __this->bagPosition;
  if (pvVar1 != (void *)0x0) {
    unaff_r6 = 0;
    bagIndex = 0;
    do {
      if (*(int *)((int)pvVar1 + 0xc) <= bagIndex) {
        return unaff_r6;
      }
      iVar2 = GetPropertyID(__this,bagIndex,method);
      if (iVar2 == propID) {
        unaff_r6 = unaff_r6 + 1;
      }
      pvVar1 = __this->bagPosition;
      bagIndex = bagIndex + 1;
      method = extraout_r2;
    } while (pvVar1 != (void *)0x0);
  }
  func_0x00e899f0();
  return unaff_r6;
}
