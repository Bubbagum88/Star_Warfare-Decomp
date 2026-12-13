// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UserState__GetWeaponBagIndex (UserState_o* __this, Weapon_o* w, const MethodInfo* method);
// RVA 0x184424

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetWeaponBagIndex(UserState *__this,Weapon *w,void *method)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  int bagIndex;
  
  pvVar1 = __this->bagPosition;
  if (pvVar1 != (void *)0x0) {
    bagIndex = 0;
    do {
      if (*(int *)((int)pvVar1 + 0xc) <= bagIndex) {
        return -1;
      }
      iVar2 = GetPropertyID(__this,bagIndex,method);
      method = extraout_r2;
      if ((iVar2 != -1) && (iVar2 < 0x50)) {
        if (w == (Weapon *)0x0) break;
        iVar3 = Weapon::GetGunID(w,(void *)0x0);
        method = extraout_r2_00;
        if (iVar2 == iVar3) {
          return bagIndex;
        }
      }
      pvVar1 = __this->bagPosition;
      bagIndex = bagIndex + 1;
    } while (pvVar1 != (void *)0x0);
  }
  func_0x00e899f0();
  return -1;
}
