// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__InitWeapons (UserState_o* __this, System_Byte_array* ownedWeapons, const MethodInfo* method);
// RVA 0x163ff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitWeapons(UserState *__this,void *ownedWeapons,void *method)

{
  undefined1 uVar1;
  undefined4 uVar2;
  WeaponFactory *__this_00;
  Weapon *__this_01;
  undefined *puVar3;
  uint uVar4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  puVar3 = ownedWeapons;
  if (cRam0141d9a0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2b3);
    puVar3 = PTR_DAT_0127d594;
    *(undefined4 *)PTR_DAT_0127d594 = uVar2;
    cRam0141d9a0 = '\x01';
  }
  InitWeaponUpgrade(__this,puVar3);
  if (__this->weaponList != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    puVar3 = PTR_DAT_0127d594;
    if (ownedWeapons != (void *)0x0) {
      uVar4 = 0;
      while( true ) {
        if (*(int *)((int)ownedWeapons + 0xc) <= (int)uVar4) {
          return;
        }
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        __this_00 = WeaponFactory::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 == (WeaponFactory *)0x0) break;
        __this_01 = WeaponFactory::CreateWeapon(__this_00,(byte)uVar4,(void *)0x0);
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (__this_01 == (Weapon *)0x0) break;
        uVar1 = *(undefined1 *)((int)ownedWeapons + uVar4 + 0x10);
        func_0x00e97d5c(&uStack_28,0xb,__this_01);
        (*(code *)*puStack_24)(uStack_28,uVar1);
        if (*(uint *)((int)ownedWeapons + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        Weapon::set_Level(__this_01,*(byte *)((int)ownedWeapons + uVar4 + 0x10),(void *)0x0);
        if (__this->weaponList == (void *)0x0) break;
        func_0x00e97d5c(&uStack_28,0x16);
        (*(code *)*puStack_24)(uStack_28,__this_01);
        uVar4 = uVar4 + 1;
      }
    }
  }
  func_0x00e899f0();
  return;
}
