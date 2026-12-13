// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserState__GetWeaponBagIndex (UserState_o* __this, Weapon_o* w, const MethodInfo* method);
// RVA 0x2bb214

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetWeaponBagIndex(UserState *__this,Weapon *w,void *method)

{
  int iVar1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  int bagIndex;
  void *pvVar2;
  
  bagIndex = 0;
  do {
    pvVar2 = __this->bagPosition;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
      method = extraout_r2;
    }
    if (*(int *)((int)pvVar2 + 0xc) <= bagIndex) {
      return -1;
    }
    iVar1 = GetPropertyID(__this,bagIndex,method);
    method = extraout_r2_00;
    if ((iVar1 != -1) && (iVar1 < 0x50)) {
      if (w == (Weapon *)0x0) {
        func_0x00bbf674();
        method = extraout_r2_01;
      }
      if (iVar1 == w->gunID) {
        return bagIndex;
      }
    }
    bagIndex = bagIndex + 1;
  } while( true );
}
