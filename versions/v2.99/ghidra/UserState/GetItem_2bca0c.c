// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Item_o* UserState__GetItem (UserState_o* __this, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x2bca0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Item * UserState::GetItem(UserState *__this,byte bagIndex,void *method)

{
  int iVar1;
  Item *pIVar2;
  void *extraout_r2;
  void *__this_00;
  
  if (cRam00e72888 == '\0') {
    func_0x00b9583c(0x3018);
    cRam00e72888 = '\x01';
    method = extraout_r2;
  }
  iVar1 = GetPropertyID(__this,(uint)bagIndex,method);
  if (iVar1 < 0x51) {
    return (Item *)0x0;
  }
  __this_00 = __this->itemList;
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  pIVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (__this_00,iVar1 + -0x51,_DAT_00e68fb8);
  return pIVar2;
}
