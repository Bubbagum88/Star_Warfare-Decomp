// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Generic_List_Weapon__o* UserState__GetWeaponListForUnLock (UserState_o* __this, const MethodInfo* method);
// RVA 0x184ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetWeaponListForUnLock(UserState *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  void *__this_00;
  Rank *pRVar3;
  int iVar4;
  Weapon *__this_01;
  void *method_00;
  int iVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d9f0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar2;
    uVar2 = func_0x00e8e864(0x80000181);
    method = PTR_DAT_0127e2d0;
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar2;
    cRam0141d9f0 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127e2d0);
  pRVar3 = GetRank(__this,__this->exp,method_00);
  if (__this->weaponList != (void *)0x0) {
    iVar5 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 <= iVar5) {
        return __this_00;
      }
      if (__this->weaponList == (void *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x1f);
      __this_01 = (Weapon *)(*(code *)*puStack_24)(uStack_28,iVar5);
      if (__this_01 == (Weapon *)0x0) break;
      bVar1 = Weapon::get_Level(__this_01,(void *)0x0);
      if (bVar1 == 0) {
        bVar1 = Weapon::get_UnlockLevel(__this_01,(void *)0x0);
        if (pRVar3 == (Rank *)0x0) break;
        if (bVar1 <= pRVar3->rankID) {
          if (__this_00 == (void *)0x0) break;
          func_0x00e97d5c(&uStack_28,0x16,__this_00);
          (*(code *)*puStack_24)(uStack_28,__this_01);
        }
      }
      iVar5 = iVar5 + 1;
    } while (__this->weaponList != (void *)0x0);
  }
  func_0x00e899f0();
  return __this_00;
}
