// WeaponUpgrade - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void WeaponUpgrade___ctor (WeaponUpgrade_o* __this, const MethodInfo* method);
// RVA 0xdda34

void WeaponUpgrade::_ctor(void)

{
  return;
}



// void WeaponUpgrade__LoadConfig (WeaponUpgrade_o* __this, const MethodInfo* method);
// RVA 0xdda3c

int WeaponUpgrade::LoadConfig(int param_1)

{
  short sVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  
  iVar6 = 0x141cc38;
  if (cRam0141cc38 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    cRam0141cc38 = '\x01';
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar6 = *(int *)(iVar4 + 0x24);
  }
  if (iVar4 != 0 && iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 0x13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127c75c;
    iVar6 = *(int *)(iVar6 + 0x58);
    if (iVar6 != 0) {
      sVar1 = *(short *)(iVar6 + 10);
      uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,(int)sVar1);
      *(undefined4 *)(param_1 + 8) = uVar3;
      uVar3 = *(undefined4 *)puVar2;
      sVar1 = *(short *)(iVar6 + 10);
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,(int)sVar1);
      *(undefined4 *)(param_1 + 0xc) = uVar3;
      iVar4 = 4;
      while( true ) {
        uVar8 = iVar4 - 4;
        if ((int)*(short *)(iVar6 + 10) <= (int)uVar8) {
          return (int)*(short *)(iVar6 + 10);
        }
        iVar7 = *(int *)(param_1 + 0xc);
        uVar3 = UnitDataTable::GetData(iVar6,uVar8,0,0);
        if (iVar7 == 0) break;
        if (*(uint *)(iVar7 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar7 + iVar4 * 4) = uVar3;
        iVar7 = *(int *)(param_1 + 8);
        uVar3 = UnitDataTable::GetData(iVar6,uVar8,1,0);
        if (iVar7 == 0) break;
        if (*(uint *)(iVar7 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar7 + iVar4 * 4) = uVar3;
        iVar4 = iVar4 + 1;
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar8 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar6 = *(int *)((int)uVar9 + 8);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar6 + uVar8 * 4 + 0x10);
  }
  uVar9 = func_0x00e899f0();
  uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar6 = *(int *)((int)uVar9 + 0xc);
  if (iVar6 == 0) {
    uVar9 = func_0x00e899f0();
    iVar6 = (int)uVar9;
    *(undefined4 *)(iVar6 + 8) = 0x41200000;
    *(undefined4 *)(iVar6 + 0x10) = 0x3f333333;
    *(undefined4 *)(iVar6 + 0x14) = 0x3f000000;
    iVar4 = System.Object::_ctor(iVar6,0);
    *(uint *)(iVar6 + 0x14) = uVar8;
    *(int *)(iVar6 + 8) = (int)((ulonglong)uVar9 >> 0x20);
    *(undefined4 *)(iVar6 + 0xc) = extraout_r2;
    *(undefined4 *)(iVar6 + 0x10) = extraout_r3;
    return iVar4;
  }
  if (*(uint *)(iVar6 + 0xc) <= uVar5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)(iVar6 + uVar5 * 4 + 0x10);
}



// int32_t WeaponUpgrade__GetDamage (WeaponUpgrade_o* __this, int32_t level, const MethodInfo* method);
// RVA 0xddb5c

undefined4 WeaponUpgrade::GetDamage(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar3 + param_2 * 4 + 0x10);
  }
  uVar4 = func_0x00e899f0();
  uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
  iVar3 = *(int *)((int)uVar4 + 0xc);
  if (iVar3 == 0) {
    uVar4 = func_0x00e899f0();
    iVar3 = (int)uVar4;
    *(undefined4 *)(iVar3 + 8) = 0x41200000;
    *(undefined4 *)(iVar3 + 0x10) = 0x3f333333;
    *(undefined4 *)(iVar3 + 0x14) = 0x3f000000;
    uVar1 = System.Object::_ctor(iVar3,0);
    *(uint *)(iVar3 + 0x14) = param_2;
    *(int *)(iVar3 + 8) = (int)((ulonglong)uVar4 >> 0x20);
    *(undefined4 *)(iVar3 + 0xc) = extraout_r2;
    *(undefined4 *)(iVar3 + 0x10) = extraout_r3;
    return uVar1;
  }
  if (*(uint *)(iVar3 + 0xc) <= uVar2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar3 + uVar2 * 4 + 0x10);
}



// int32_t WeaponUpgrade__GetPrice (WeaponUpgrade_o* __this, int32_t level, const MethodInfo* method);
// RVA 0xddb80

undefined4 WeaponUpgrade::GetPrice(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 0) {
    uVar3 = func_0x00e899f0();
    iVar2 = (int)uVar3;
    *(undefined4 *)(iVar2 + 8) = 0x41200000;
    *(undefined4 *)(iVar2 + 0x10) = 0x3f333333;
    *(undefined4 *)(iVar2 + 0x14) = 0x3f000000;
    uVar1 = System.Object::_ctor(iVar2,0);
    *(undefined4 *)(iVar2 + 0x14) = unaff_r4;
    *(int *)(iVar2 + 8) = (int)((ulonglong)uVar3 >> 0x20);
    *(undefined4 *)(iVar2 + 0xc) = extraout_r2;
    *(undefined4 *)(iVar2 + 0x10) = extraout_r3;
    return uVar1;
  }
  if (*(uint *)(iVar2 + 0xc) <= param_2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar2 + param_2 * 4 + 0x10);
}



