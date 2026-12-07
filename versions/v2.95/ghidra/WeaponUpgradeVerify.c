// WeaponUpgradeVerify - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void WeaponUpgradeVerify___ctor (WeaponUpgradeVerify_o* __this, const MethodInfo* method);
// RVA 0x9e418

int WeaponUpgradeVerify::_ctor(int param_1)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  uint uStack_48;
  int iStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  System.Object::_ctor(param_1,0);
  iVar5 = 0x141c850;
  if (cRam0141c850 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141c850 = '\x01';
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x24);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(iVar5 + 0x58);
    if (iVar4 != 0) {
      sVar2 = *(short *)(iVar4 + 10);
      uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,(int)sVar2);
      *(undefined4 *)(param_1 + 8) = uVar3;
      uVar7 = 0;
      while( true ) {
        if ((int)*(short *)(iVar4 + 10) <= (int)uVar7) {
          return (int)*(short *)(iVar4 + 10);
        }
        iVar6 = *(int *)(param_1 + 8);
        uStack_28 = 0;
        uStack_24 = 0;
        iVar5 = UnitDataTable::GetData(iVar4,uVar7,1,0);
        unaff_r5 = 0;
        if (iVar6 == 0) break;
        if (*(uint *)(iVar6 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = uVar7 * 4;
        uVar7 = uVar7 + 1;
        *(int *)(iVar6 + iVar1 + 0x10) = iVar5;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar7 = (uint)((ulonglong)uVar8 >> 0x20);
  uStack_2c = 0xa2501;
  iVar4 = *(int *)((int)uVar8 + 8);
  iStack_38 = iVar5;
  uStack_34 = unaff_r5;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (iVar4 == 0) {
    uVar8 = func_0x00e899f0();
    uStack_3c = 0xa2525;
    uStack_48 = uVar7;
    iStack_44 = iVar4;
    ppiStack_40 = &piStack_30;
    System.Object::_ctor((int)uVar8,0);
    func_0x00e97d5c(&uStack_50,4,(int)uVar8);
    iVar5 = (*(code *)*puStack_4c)(uStack_50,(int)((ulonglong)uVar8 >> 0x20));
    return iVar5;
  }
  if (*(uint *)(iVar4 + 0xc) <= uVar7) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)(iVar4 + uVar7 * 4 + 0x10);
}



// void WeaponUpgradeVerify__LoadConfig (WeaponUpgradeVerify_o* __this, const MethodInfo* method);
// RVA 0x9e430

int WeaponUpgradeVerify::LoadConfig(int param_1)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  uint uStack_48;
  int iStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iVar5 = 0x141c850;
  if (cRam0141c850 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141c850 = '\x01';
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x24);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)(iVar5 + 0x58);
    if (iVar4 != 0) {
      sVar2 = *(short *)(iVar4 + 10);
      uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,(int)sVar2);
      *(undefined4 *)(param_1 + 8) = uVar3;
      uVar7 = 0;
      while( true ) {
        if ((int)*(short *)(iVar4 + 10) <= (int)uVar7) {
          return (int)*(short *)(iVar4 + 10);
        }
        iVar6 = *(int *)(param_1 + 8);
        uStack_28 = 0;
        iStack_24 = 0;
        iVar5 = UnitDataTable::GetData(iVar4,uVar7,1,0);
        unaff_r5 = 0;
        if (iVar6 == 0) break;
        if (*(uint *)(iVar6 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar1 = uVar7 * 4;
        uVar7 = uVar7 + 1;
        *(int *)(iVar6 + iVar1 + 0x10) = iVar5;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar7 = (uint)((ulonglong)uVar8 >> 0x20);
  uStack_2c = 0xa2501;
  iVar4 = *(int *)((int)uVar8 + 8);
  iStack_38 = iVar5;
  uStack_34 = unaff_r5;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (iVar4 == 0) {
    uVar8 = func_0x00e899f0();
    uStack_3c = 0xa2525;
    uStack_48 = uVar7;
    iStack_44 = iVar4;
    ppiStack_40 = &piStack_30;
    System.Object::_ctor((int)uVar8,0);
    func_0x00e97d5c(&uStack_50,4,(int)uVar8);
    iVar5 = (*(code *)*puStack_4c)(uStack_50,(int)((ulonglong)uVar8 >> 0x20));
    return iVar5;
  }
  if (*(uint *)(iVar4 + 0xc) <= uVar7) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)(iVar4 + uVar7 * 4 + 0x10);
}



// int32_t WeaponUpgradeVerify__GetDamage (WeaponUpgradeVerify_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x9e500

undefined4 WeaponUpgradeVerify::GetDamage(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    uVar3 = func_0x00e899f0();
    uStack_14 = 0xa2525;
    uStack_20 = param_2;
    iStack_1c = iVar2;
    iStack_18 = (int)register0x00000054 + -8;
    System.Object::_ctor((int)uVar3,0);
    func_0x00e97d5c(&uStack_28,4,(int)uVar3);
    uVar1 = (*(code *)*puStack_24)(uStack_28,(int)((ulonglong)uVar3 >> 0x20));
    return uVar1;
  }
  if (*(uint *)(iVar2 + 0xc) <= param_2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar2 + param_2 * 4 + 0x10);
}



