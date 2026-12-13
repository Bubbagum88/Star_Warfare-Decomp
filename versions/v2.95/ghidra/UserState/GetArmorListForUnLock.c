// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_Generic_List_Armor__o* UserState__GetArmorListForUnLock (UserState_o* __this, const MethodInfo* method);
// RVA 0x184d84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetArmorListForUnLock(UserState *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  void *__this_00;
  Rank *pRVar3;
  int iVar4;
  int iVar5;
  Armor *__this_01;
  void *method_00;
  int iVar6;
  int iVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d9ec == '\0') {
    uVar2 = func_0x00e8e7f8(0x2a7);
    *(undefined4 *)PTR_DAT_0127e2fc = uVar2;
    uVar2 = func_0x00e8e864(0x80000185);
    method = PTR_DAT_0127e2e0;
    *(undefined4 *)PTR_DAT_0127e2e0 = uVar2;
    cRam0141d9ec = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e2fc,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127e2e0);
  pRVar3 = GetRank(__this,__this->exp,method_00);
  if (__this->armorList != (void *)0x0) {
    iVar6 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 <= iVar6) {
        return __this_00;
      }
      if (__this->armorList == (void *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar4 = (*(code *)*puStack_24)(uStack_28,iVar6);
      if (iVar4 == 0) break;
      iVar7 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x14,iVar4);
        iVar5 = (*(code *)*puStack_24)(uStack_28);
        if (iVar5 <= iVar7) break;
        func_0x00e97d5c(&uStack_28,0x1f,iVar4);
        __this_01 = (Armor *)(*(code *)*puStack_24)(uStack_28,iVar7);
        if (__this_01 == (Armor *)0x0) goto LAB_00188ed0;
        bVar1 = Armor::get_Level(__this_01,(void *)0x0);
        if (bVar1 == 0) {
          bVar1 = Armor::get_UnlockLevel(__this_01,(void *)0x0);
          if (pRVar3 == (Rank *)0x0) goto LAB_00188ed0;
          if (bVar1 <= pRVar3->rankID) {
            if (__this_00 == (void *)0x0) goto LAB_00188ed0;
            func_0x00e97d5c(&uStack_28,0x16,__this_00);
            (*(code *)*puStack_24)(uStack_28,__this_01);
          }
        }
        iVar7 = iVar7 + 1;
      }
      iVar6 = iVar6 + 1;
    } while (__this->armorList != (void *)0x0);
  }
LAB_00188ed0:
  func_0x00e899f0();
  return __this_00;
}
