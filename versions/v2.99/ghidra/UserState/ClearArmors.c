// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__ClearArmors (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b9dbc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::ClearArmors(UserState *__this,void *method)

{
  int iVar1;
  int index;
  System_Array *array;
  void *pvVar2;
  
  if (cRam00e72889 == '\0') {
    func_0x00b9583c(0x300c);
    cRam00e72889 = '\x01';
  }
  index = 0;
  while( true ) {
    pvVar2 = __this->armorList;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar2,_DAT_00e68aac);
    pvVar2 = __this->armorList;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (iVar1 <= index) break;
    pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar2,index,_DAT_00e68a98);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar2,_DAT_00e699a8);
    index = index + 1;
  }
  array = *(System_Array **)((int)pvVar2 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar2,_DAT_00e699ac);
  }
  System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  *(undefined4 *)((int)pvVar2 + 0xc) = 0;
  *(int *)((int)pvVar2 + 0x10) = *(int *)((int)pvVar2 + 0x10) + 1;
  return;
}
