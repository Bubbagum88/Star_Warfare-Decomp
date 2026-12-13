// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__InitWeapons (UserState_o* __this, System_Byte_array* ownedWeapons, const MethodInfo* method);
// RVA 0x2b8158

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitWeapons(UserState *__this,void *ownedWeapons,void *method)

{
  undefined1 uVar1;
  WeaponFactory *__this_00;
  Weapon *item;
  undefined4 uVar2;
  void *pvVar3;
  void *extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  uint uVar4;
  WeaponUpgrade *__this_01;
  ulonglong uVar5;
  
  pvVar3 = ownedWeapons;
  if (cRam00e7286d == '\0') {
    func_0x00b9583c(0x3026);
    pvVar3 = (void *)0x1;
    cRam00e7286d = '\x01';
  }
  __this_01 = __this->weaponUpgrade;
  if (__this_01 == (WeaponUpgrade *)0x0) {
    func_0x00bbf674();
    pvVar3 = extraout_r1;
  }
  WeaponUpgrade::LoadConfig(__this_01,pvVar3);
  pvVar3 = __this->weaponList;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar3,_DAT_00e69984);
  uVar4 = 0;
  while( true ) {
    if (ownedWeapons == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)ownedWeapons + 0xc) <= (int)uVar4) break;
    uVar5 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65db8 + 0xb2),_DAT_00e65db8);
    if (((*(byte *)(_DAT_00e65db8 + 0xb2) & 1) != 0) &&
       (uVar5 = CONCAT44(*(int *)(_DAT_00e65db8 + 0x60),_DAT_00e65db8),
       *(int *)(_DAT_00e65db8 + 0x60) == 0)) {
      uVar5 = func_0x00ba83b8();
    }
    __this_00 = WeaponFactory::GetInstance((void *)uVar5,(void *)(uVar5 >> 0x20));
    pvVar3 = extraout_r2;
    if (__this_00 == (WeaponFactory *)0x0) {
      func_0x00bbf674();
      pvVar3 = extraout_r2_00;
    }
    item = WeaponFactory::CreateWeapon(__this_00,(byte)uVar4,pvVar3);
    if (ownedWeapons == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)ownedWeapons + 0xc) <= uVar4) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    uVar1 = *(undefined1 *)((int)ownedWeapons + uVar4 + 0x10);
    if (item == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)item->klass + 0x10c))(item,uVar1,*(undefined4 *)((int)item->klass + 0x110));
    if (*(uint *)((int)ownedWeapons + 0xc) <= uVar4) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    item->level = *(byte *)((int)ownedWeapons + uVar4 + 0x10);
    pvVar3 = __this->weaponList;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pvVar3,(UnityEngine_Renderer *)item,_DAT_00e68ab4);
    uVar4 = uVar4 + 1;
  }
  return;
}
