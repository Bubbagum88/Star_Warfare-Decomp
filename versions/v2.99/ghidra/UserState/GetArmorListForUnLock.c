// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_Armor__o* UserState__GetArmorListForUnLock (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bce5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetArmorListForUnLock(UserState *__this,void *method)

{
  byte bVar1;
  void *__this_00;
  Rank *pRVar2;
  int iVar3;
  int iVar4;
  Armor *__this_01;
  void *method_00;
  void *pvVar5;
  int index;
  
  if (cRam00e7288b == '\0') {
    func_0x00b9583c(0x3014);
    method = (void *)0x1;
    cRam00e7288b = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65200,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68a94);
  pRVar2 = GetRank(__this,__this->exp,method_00);
  index = 0;
  while( true ) {
    pvVar5 = __this->armorList;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e68aac);
    if (iVar3 <= index) break;
    pvVar5 = __this->armorList;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar5,index,_DAT_00e68a98);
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
      __this_01 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar5,iVar3,_DAT_00e68a9c);
      if (__this_01 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Armor::get_Level(__this_01,(void *)0x0);
      if (bVar1 == 0) {
        if (__this_01 == (Armor *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Armor::get_UnlockLevel(__this_01,(void *)0x0);
        if (pRVar2 == (Rank *)0x0) {
          func_0x00bbf674();
        }
        if (bVar1 <= pRVar2->rankID) {
          if (__this_00 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.List<Renderer>::Add
                    (__this_00,(UnityEngine_Renderer *)__this_01,_DAT_00e68aa0);
        }
      }
      iVar3 = iVar3 + 1;
    }
    index = index + 1;
  }
  return __this_00;
}
