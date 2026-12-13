// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_Weapon__o* UserState__GetBattleWeapons (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bb29c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetBattleWeapons(UserState *__this,void *method)

{
  void *__this_00;
  uint index;
  UnityEngine_Renderer *item;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar1;
  void *pvVar2;
  int bagIndex;
  
  if (cRam00e7287b == '\0') {
    func_0x00b9583c(0x3015);
    method = (void *)0x1;
    cRam00e7287b = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65204,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68ab0);
  bagIndex = 0;
  pvVar2 = extraout_r2;
  while( true ) {
    pvVar1 = __this->bagPosition;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
      pvVar2 = extraout_r2_00;
    }
    if (*(int *)((int)pvVar1 + 0xc) <= bagIndex) break;
    index = GetPropertyID(__this,bagIndex,pvVar2);
    pvVar2 = extraout_r2_01;
    if (index < 0x50) {
      pvVar2 = __this->weaponList;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar2,index,_DAT_00e689ec);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(__this_00,item,_DAT_00e68ab4);
      pvVar2 = extraout_r2_02;
    }
    bagIndex = bagIndex + 1;
  }
  return __this_00;
}
