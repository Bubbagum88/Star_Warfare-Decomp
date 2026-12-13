// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_Weapon__o* UserState__GetWeaponListForUnLock (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd078

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetWeaponListForUnLock(UserState *__this,void *method)

{
  byte bVar1;
  void *__this_00;
  Rank *pRVar2;
  int iVar3;
  UnityEngine_Renderer *item;
  void *method_00;
  void *pvVar4;
  int index;
  
  if (cRam00e7288c == '\0') {
    func_0x00b9583c(0x301d);
    method = (void *)0x1;
    cRam00e7288c = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65204,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68ab0);
  pRVar2 = GetRank(__this,__this->exp,method_00);
  index = 0;
  while( true ) {
    pvVar4 = __this->weaponList;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e689e8);
    if (iVar3 <= index) break;
    pvVar4 = __this->weaponList;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar4,index,_DAT_00e689ec);
    if (item == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    if (*(char *)((int)&item[0x11].m_CachedPtr + 1) == '\0') {
      bVar1 = *(byte *)&item[0x10].klass;
      if (pRVar2 == (Rank *)0x0) {
        func_0x00bbf674();
      }
      if (bVar1 <= pRVar2->rankID) {
        if (__this_00 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<Renderer>::Add(__this_00,item,_DAT_00e68ab4);
      }
    }
    index = index + 1;
  }
  return __this_00;
}
