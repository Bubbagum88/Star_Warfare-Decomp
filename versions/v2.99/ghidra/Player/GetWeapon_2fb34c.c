// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Weapon_o* Player__GetWeapon (Player_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x2fb34c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Weapon * Player::GetWeapon(Player *__this,int id,void *method)

{
  int iVar1;
  Weapon *pWVar2;
  int index;
  void *pvVar3;
  
  if (cRam00e729c4 == '\0') {
    func_0x00b9583c(0x1f0b);
    cRam00e729c4 = '\x01';
  }
  index = 0;
  while( true ) {
    pvVar3 = __this->weaponList;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e689e8);
    if (iVar1 <= index) {
      return (Weapon *)0x0;
    }
    pvVar3 = __this->weaponList;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar3,index,_DAT_00e689ec);
    if (pWVar2 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = Weapon::get_GunID(pWVar2,(void *)0x0);
    if (iVar1 == id) break;
    index = index + 1;
  }
  pvVar3 = __this->weaponList;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar3,index,_DAT_00e689ec);
  return pWVar2;
}
