// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetBagPosition (UserState_o* __this, System_Byte_array* weaponIDs, const MethodInfo* method);
// RVA 0x163f48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetBagPosition(UserState *__this,void *weaponIDs,void *method)

{
  byte *pbVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  UserState *__this_00;
  undefined4 uVar5;
  WeaponFactory *__this_01;
  Weapon *__this_02;
  int iVar6;
  undefined *puVar7;
  undefined *puVar8;
  uint uVar9;
  void *pvVar10;
  int iVar11;
  int unaff_r10;
  undefined8 uVar12;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  int iStack_58;
  int iStack_54;
  
  if (weaponIDs != (void *)0x0) {
    unaff_r10 = (int)weaponIDs + 0x10;
    uVar9 = 0;
    while( true ) {
      if ((int)*(uint *)((int)weaponIDs + 0xc) <= (int)uVar9) {
        return;
      }
      pvVar10 = __this->bagPosition;
      if (*(uint *)((int)weaponIDs + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pvVar10 == (void *)0x0) break;
      if (*(uint *)((int)pvVar10 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pbVar1 = (byte *)(unaff_r10 + uVar9);
      iVar4 = uVar9 * 4;
      uVar9 = uVar9 + 1;
      *(uint *)((int)pvVar10 + iVar4 + 0x10) = (uint)*pbVar1;
    }
  }
  uVar12 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar12 >> 0x20);
  iVar4 = (int)uVar12;
  if (iVar6 != 0) {
    unaff_r10 = iVar6 + 0x10;
    uVar9 = 0;
    while( true ) {
      if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar9) {
        return;
      }
      iVar11 = *(int *)(iVar4 + 0x24);
      if (*(uint *)(iVar6 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar11 == 0) break;
      if (*(uint *)(iVar11 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pbVar1 = (byte *)(unaff_r10 + uVar9);
      iVar2 = uVar9 * 4;
      uVar9 = uVar9 + 1;
      *(uint *)(iVar11 + iVar2 + 0x10) = (uint)*pbVar1;
    }
  }
  uVar12 = func_0x00e899f0();
  puVar7 = (undefined *)((ulonglong)uVar12 >> 0x20);
  __this_00 = (UserState *)uVar12;
  puVar8 = puVar7;
  iStack_58 = iVar4;
  iStack_54 = unaff_r10;
  if (cRam0141d9a0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x2b3);
    puVar8 = PTR_DAT_0127d594;
    *(undefined4 *)PTR_DAT_0127d594 = uVar5;
    cRam0141d9a0 = '\x01';
  }
  InitWeaponUpgrade(__this_00,puVar8);
  if (__this_00->weaponList != (void *)0x0) {
    func_0x00e97d5c(&uStack_60,0x17);
    (*(code *)*puStack_5c)(uStack_60);
    puVar8 = PTR_DAT_0127d594;
    if (puVar7 != (undefined *)0x0) {
      uVar9 = 0;
      while( true ) {
        if (*(int *)(puVar7 + 0xc) <= (int)uVar9) {
          return;
        }
        if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        __this_01 = WeaponFactory::GetInstance((void *)0x0,(void *)0x0);
        if (__this_01 == (WeaponFactory *)0x0) break;
        __this_02 = WeaponFactory::CreateWeapon(__this_01,(byte)uVar9,(void *)0x0);
        if (*(uint *)(puVar7 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (__this_02 == (Weapon *)0x0) break;
        uVar3 = puVar7[uVar9 + 0x10];
        func_0x00e97d5c(&uStack_60,0xb,__this_02);
        (*(code *)*puStack_5c)(uStack_60,uVar3);
        if (*(uint *)(puVar7 + 0xc) <= uVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        Weapon::set_Level(__this_02,puVar7[uVar9 + 0x10],(void *)0x0);
        if (__this_00->weaponList == (void *)0x0) break;
        func_0x00e97d5c(&uStack_60,0x16);
        (*(code *)*puStack_5c)(uStack_60,__this_02);
        uVar9 = uVar9 + 1;
      }
    }
  }
  func_0x00e899f0();
  return;
}
