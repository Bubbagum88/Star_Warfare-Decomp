// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__UnLockEquip (UserState_o* __this, const MethodInfo* method);
// RVA 0x2ba710

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::UnLockEquip(UserState *__this,void *method)

{
  byte bVar1;
  Rank *pRVar2;
  int iVar3;
  int iVar4;
  Armor *__this_00;
  void *in_r2;
  void *extraout_r2;
  void *pvVar5;
  int iStack_28;
  
  if (cRam00e72875 == '\0') {
    func_0x00b9583c(0x3037);
    cRam00e72875 = '\x01';
    in_r2 = extraout_r2;
  }
  pRVar2 = GetRank(__this,__this->exp,in_r2);
  iStack_28 = 0;
  while( true ) {
    pvVar5 = __this->armorList;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e68aac);
    if (iVar3 <= iStack_28) break;
    pvVar5 = __this->armorList;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar5,iStack_28,_DAT_00e68a98);
    iVar3 = 0;
    while( true ) {
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e68aa4);
      if (iVar4 <= iVar3) break;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar5,iVar3,_DAT_00e68a9c);
      if (__this_00 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Armor::get_Level(__this_00,(void *)0x0);
      if (bVar1 == 0) {
        if (__this_00 == (Armor *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Armor::get_UnlockLevel(__this_00,(void *)0x0);
        if (pRVar2 == (Rank *)0x0) {
          func_0x00bbf674();
        }
        if (bVar1 <= pRVar2->rankID) {
          if (__this_00 == (Armor *)0x0) {
            func_0x00bbf674();
          }
          Armor::set_Level(__this_00,0xf,(void *)0x0);
        }
      }
      iVar3 = iVar3 + 1;
    }
    iStack_28 = iStack_28 + 1;
  }
  iVar3 = 0;
  while( true ) {
    pvVar5 = __this->weaponList;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e689e8);
    if (iVar4 <= iVar3) break;
    pvVar5 = __this->weaponList;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar5,iVar3,_DAT_00e689ec);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(char *)((int)pvVar5 + 0xd5) == '\0') {
      bVar1 = *(byte *)((int)pvVar5 + 0xc0);
      if (pRVar2 == (Rank *)0x0) {
        func_0x00bbf674();
      }
      if (bVar1 <= pRVar2->rankID) {
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        *(undefined1 *)((int)pvVar5 + 0xd5) = 0xf;
      }
    }
    iVar3 = iVar3 + 1;
  }
  return;
}
