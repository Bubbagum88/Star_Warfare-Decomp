// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Generic_List_Weapon__o* UserState__GetBattleWeapons (UserState_o* __this, const MethodInfo* method);
// RVA 0x18447c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetBattleWeapons(UserState *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  void *pvVar2;
  uint uVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  int bagIndex;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d9d0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar1;
    uVar1 = func_0x00e8e864(0x80000181);
    method = PTR_DAT_0127e2d0;
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar1;
    cRam0141d9d0 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127e2d0);
  pvVar2 = __this->bagPosition;
  if (pvVar2 != (void *)0x0) {
    bagIndex = 0;
    method_00 = extraout_r2;
    do {
      if (*(int *)((int)pvVar2 + 0xc) <= bagIndex) {
        return __this_00;
      }
      uVar3 = GetPropertyID(__this,bagIndex,method_00);
      method_00 = extraout_r2_00;
      if (uVar3 < 0x50) {
        if (__this->weaponList == (void *)0x0) break;
        func_0x00e97d5c(&uStack_24,0x1f);
        uVar1 = (*(code *)*puStack_20)(uStack_24,uVar3);
        if (__this_00 == (void *)0x0) break;
        func_0x00e97d5c(&uStack_24,0x16,__this_00);
        (*(code *)*puStack_20)(uStack_24,uVar1);
        method_00 = extraout_r2_01;
      }
      pvVar2 = __this->bagPosition;
      bagIndex = bagIndex + 1;
    } while (pvVar2 != (void *)0x0);
  }
  func_0x00e899f0();
  return __this_00;
}
