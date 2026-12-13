// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Weapon_o* UserState__GetWeaponInBag (UserState_o* __this, int32_t bagIndex, const MethodInfo* method);
// RVA 0x2baf88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Weapon * UserState::GetWeaponInBag(UserState *__this,int bagIndex,void *method)

{
  int index;
  Weapon *pWVar1;
  void *extraout_r2;
  void *__this_00;
  
  if (cRam00e72878 == '\0') {
    func_0x00b9583c(0x301c);
    cRam00e72878 = '\x01';
    method = extraout_r2;
  }
  index = GetPropertyID(__this,bagIndex,method);
  pWVar1 = (Weapon *)0x0;
  if (index != -1) {
    if (0x4f < index) {
      return (Weapon *)0x0;
    }
    __this_00 = __this->weaponList;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (__this_00,index,_DAT_00e689ec);
  }
  return pWVar1;
}
