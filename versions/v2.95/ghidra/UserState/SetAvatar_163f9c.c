// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetAvatar (UserState_o* __this, System_Byte_array* armorIDs, const MethodInfo* method);
// RVA 0x163f9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetAvatar(UserState *__this,void *armorIDs,void *method)

{
  byte *pbVar1;
  int iVar2;
  undefined1 uVar3;
  UserState *__this_00;
  undefined4 uVar4;
  WeaponFactory *__this_01;
  Weapon *__this_02;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  void *pvVar8;
  int unaff_r10;
  undefined8 uVar9;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  UserState *pUStack_3c;
  int iStack_38;
  
  if (armorIDs != (void *)0x0) {
    unaff_r10 = (int)armorIDs + 0x10;
    uVar7 = 0;
    while( true ) {
      if ((int)*(uint *)((int)armorIDs + 0xc) <= (int)uVar7) {
        return;
      }
      pvVar8 = __this->avatar;
      if (*(uint *)((int)armorIDs + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pvVar8 == (void *)0x0) break;
      if (*(uint *)((int)pvVar8 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pbVar1 = (byte *)(unaff_r10 + uVar7);
      iVar2 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      *(uint *)((int)pvVar8 + iVar2 + 0x10) = (uint)*pbVar1;
    }
  }
  uVar9 = func_0x00e899f0();
  puVar5 = (undefined *)((ulonglong)uVar9 >> 0x20);
  __this_00 = (UserState *)uVar9;
  puVar6 = puVar5;
  pUStack_3c = __this;
  iStack_38 = unaff_r10;
  if (cRam0141d9a0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2b3);
    puVar6 = PTR_DAT_0127d594;
    *(undefined4 *)PTR_DAT_0127d594 = uVar4;
    cRam0141d9a0 = '\x01';
  }
  InitWeaponUpgrade(__this_00,puVar6);
  if (__this_00->weaponList != (void *)0x0) {
    func_0x00e97d5c(&uStack_44,0x17);
    (*(code *)*puStack_40)(uStack_44);
    puVar6 = PTR_DAT_0127d594;
    if (puVar5 != (undefined *)0x0) {
      uVar7 = 0;
      while( true ) {
        if (*(int *)(puVar5 + 0xc) <= (int)uVar7) {
          return;
        }
        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        __this_01 = WeaponFactory::GetInstance((void *)0x0,(void *)0x0);
        if (__this_01 == (WeaponFactory *)0x0) break;
        __this_02 = WeaponFactory::CreateWeapon(__this_01,(byte)uVar7,(void *)0x0);
        if (*(uint *)(puVar5 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (__this_02 == (Weapon *)0x0) break;
        uVar3 = puVar5[uVar7 + 0x10];
        func_0x00e97d5c(&uStack_44,0xb,__this_02);
        (*(code *)*puStack_40)(uStack_44,uVar3);
        if (*(uint *)(puVar5 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        Weapon::set_Level(__this_02,puVar5[uVar7 + 0x10],(void *)0x0);
        if (__this_00->weaponList == (void *)0x0) break;
        func_0x00e97d5c(&uStack_44,0x16);
        (*(code *)*puStack_40)(uStack_44,__this_02);
        uVar7 = uVar7 + 1;
      }
    }
  }
  func_0x00e899f0();
  return;
}
