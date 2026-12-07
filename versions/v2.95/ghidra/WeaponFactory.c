// WeaponFactory - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void WeaponFactory___ctor (WeaponFactory_o* __this, const MethodInfo* method);
// RVA 0xdf744

void WeaponFactory::_ctor(void)

{
  return;
}



// void WeaponFactory___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xdf74c

void WeaponFactory::_cctor(void)

{
  undefined4 uVar1;
  
  if (cRam0141cc78 == '\0') {
    uVar1 = func_0x00e8e7f8(0x4a7);
    *(undefined4 *)PTR_DAT_0127d59c = uVar1;
    uVar1 = func_0x00e8e7f8(0x2b3);
    *(undefined4 *)PTR_DAT_0127d594 = uVar1;
    cRam0141cc78 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127d59c;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,0x30);
  *(undefined4 *)(*(int *)(*(int *)PTR_DAT_0127d594 + 0x50) + 4) = uVar1;
  return;
}



// WeaponFactory_o* WeaponFactory__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xdf7c0

undefined4 WeaponFactory::GetInstance(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam0141cc7c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127d594;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x2b3);
    *(int *)PTR_DAT_0127d594 = iVar2;
    cRam0141cc7c = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127d594;
  }
  if (**(int **)(iVar2 + 0x50) == 0) {
    uVar3 = func_0x00e919f4();
    System.Object::_ctor(uVar3,0);
    puVar1 = PTR_DAT_0127d594;
    iVar2 = *(int *)PTR_DAT_0127d594;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = uVar3;
    iVar2 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127d594;
  }
  return **(undefined4 **)(iVar2 + 0x50);
}



// Weapon_o* WeaponFactory__CreateWeapon (WeaponFactory_o* __this, uint8_t weaponID, const MethodInfo* method);
// RVA 0xdf880

int WeaponFactory::CreateWeapon(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  int iVar5;
  uint uVar6;
  uint extraout_r1;
  int extraout_r2;
  int unaff_r4;
  int unaff_r5;
  int iVar7;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar8;
  undefined4 unaff_r8;
  undefined4 *puVar9;
  undefined4 unaff_lr;
  undefined1 auStack_34 [28];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puVar8 = auStack_34 + 0x2c;
  puVar9 = &uStack_18;
  iVar2 = Res2DManager::GetInstance(0,0);
  iVar7 = unaff_r5;
  if (iVar2 != 0) {
    iVar7 = *(int *)(iVar2 + 0x24);
  }
  if (iVar2 == 0 || iVar7 == 0) {
    unaff_lr = 0xe38d7;
    func_0x00e899f0();
    uVar6 = extraout_r1;
    iVar2 = extraout_r2;
  }
  else {
    if (*(uint *)(iVar7 + 0xc) < 0xe) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar7 + 0x44) == 0) {
      return 0;
    }
    uStack_18 = 0;
    uStack_14 = 0;
    bVar1 = UnitDataTable::GetData(*(int *)(iVar7 + 0x44),param_2,0xb,0);
    uVar6 = (uint)bVar1;
    iVar2 = param_2;
    param_2 = unaff_r4;
    iVar7 = unaff_r5;
    puVar8 = unaff_r7;
    puVar9 = (undefined4 *)register0x00000054;
  }
  *(undefined4 *)((int)puVar9 + -4) = unaff_lr;
  *(undefined1 **)((int)puVar9 + -8) = puVar8;
  *(undefined4 *)((int)puVar9 + -0xc) = unaff_r6;
  *(int *)((int)puVar9 + -0x10) = iVar7;
  *(int *)((int)puVar9 + -0x14) = param_2;
  *(undefined4 *)((int)puVar9 + -0x18) = unaff_r8;
  if (cRam0141cc80 == '\0') {
    uVar3 = func_0x00e8e7f8(0x4a8);
    *(undefined4 *)PTR_DAT_0127d54c = uVar3;
    uVar3 = func_0x00e8e7f8(0x4a3);
    *(undefined4 *)PTR_DAT_0127d57c = uVar3;
    uVar3 = func_0x00e8e7f8(0x4a2);
    *(undefined4 *)PTR_DAT_0127d380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x498);
    *(undefined4 *)PTR_DAT_0127d264 = uVar3;
    uVar3 = func_0x00e8e7f8(0x4a9);
    *(undefined4 *)PTR_DAT_0127d570 = uVar3;
    uVar3 = func_0x00e8e7f8(0xf2);
    *(undefined4 *)PTR_DAT_0127cca4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar3;
    uVar3 = func_0x00e8e7f8(0x49d);
    *(undefined4 *)PTR_DAT_0127d294 = uVar3;
    uVar3 = func_0x00e8e7f8(0x49e);
    *(undefined4 *)PTR_DAT_0127d298 = uVar3;
    uVar3 = func_0x00e8e7f8(0x4aa);
    *(undefined4 *)PTR_DAT_0127d568 = uVar3;
    uVar3 = func_0x00e8e7f8(0x4ab);
    *(undefined4 *)PTR_DAT_0127d558 = uVar3;
    uVar3 = func_0x00e8e7f8(0x48e);
    *(undefined4 *)PTR_DAT_0127d11c = uVar3;
    uVar3 = func_0x00e8e7f8(0x48f);
    *(undefined4 *)PTR_DAT_0127d120 = uVar3;
    uVar3 = func_0x00e8e7f8(0x4ac);
    *(undefined4 *)PTR_DAT_0127d584 = uVar3;
    uVar3 = func_0x00e8e7f8(0x48d);
    *(undefined4 *)PTR_DAT_0127d118 = uVar3;
    uVar3 = func_0x00e8e7f8(0x134);
    *(undefined4 *)PTR_DAT_0127cca0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x4ad);
    *(undefined4 *)PTR_DAT_0127d548 = uVar3;
    uVar3 = func_0x00e8e7f8(0x4ae);
    *(undefined4 *)PTR_DAT_0127d544 = uVar3;
    uVar3 = func_0x00e8e7f8(0x4af);
    *(undefined4 *)PTR_DAT_0127d58c = uVar3;
    uVar3 = func_0x00e8e7f8(0x4b0);
    *(undefined4 *)PTR_DAT_0127d56c = uVar3;
    uVar3 = func_0x00e8e7f8(0x4b1);
    *(undefined4 *)PTR_DAT_0127d540 = uVar3;
    uVar3 = func_0x00e8e7f8(0x4b2);
    *(undefined4 *)PTR_DAT_0127d53c = uVar3;
    uVar3 = func_0x00e8e7f8(0x489);
    *(undefined4 *)PTR_DAT_0127d114 = uVar3;
    uVar3 = func_0x00e8e7f8(0x4b3);
    *(undefined4 *)PTR_DAT_0127d580 = uVar3;
    uVar3 = func_0x00e8e7f8(0x4b4);
    *(undefined4 *)PTR_DAT_0127d578 = uVar3;
    uVar3 = func_0x00e8e7f8(0x4b5);
    *(undefined4 *)PTR_DAT_0127d598 = uVar3;
    uVar3 = func_0x00e8e7f8(0xeb);
    param_2 = 1;
    *(undefined4 *)PTR_DAT_0127ca3c = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar3;
    uVar3 = func_0x00e8f1d0(0x644);
    cRam0141cc80 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5f4 = uVar3;
  }
  iVar7 = uVar6 - 1;
  switch(iVar7) {
  case 0:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d54c);
    iVar7 = AssaultRifle::_ctor(iVar5,0);
    break;
  case 1:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d57c);
    iVar7 = ShotGun::_ctor();
    break;
  case 2:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d380);
    iVar7 = RocketLauncher::_ctor(iVar5,0);
    break;
  case 3:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d264);
    iVar7 = GrenadeLauncher::_ctor(iVar5,0);
    break;
  case 4:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d558);
    iVar7 = LaserRifle::_ctor(iVar5,0);
    break;
  default:
    goto LAB_000e3f66;
  case 6:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d570);
    iVar7 = PlasmaNeo::_ctor(iVar5,0);
    break;
  case 7:
    if (iVar2 == 0x26) {
      iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca4);
      *(undefined4 *)(iVar5 + 0x120) = 0x42c80000;
      goto code_r0x000e3e68;
    }
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb6c);
    iVar7 = LaserCannon::_ctor(iVar5,0);
    break;
  case 8:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d294);
    iVar7 = LightBow::_ctor(iVar5,0);
    break;
  case 9:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d298);
    iVar7 = LightFist::_ctor(iVar5,0);
    break;
  case 10:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d568);
    iVar7 = MachineGun::_ctor(iVar5,0);
    break;
  case 0xb:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d584);
    iVar7 = Sword::_ctor();
    break;
  case 0xc:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d11c);
    iVar7 = AutoBow::_ctor(iVar5,0);
    break;
  case 0xd:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d120);
    iVar7 = AutoRocketLauncher::_ctor(iVar5,0);
    break;
  case 0xe:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d118);
    iVar7 = AdvancedShotGun::_ctor(iVar5,0);
    break;
  case 0xf:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d548);
    iVar7 = AdvancedSword::_ctor(iVar5,0);
    break;
  case 0x10:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca0);
    goto code_r0x000e3e68;
  case 0x11:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d544);
    iVar7 = AdvancedSniper::_ctor(iVar5,0);
    break;
  case 0x12:
    ppuVar4 = &PTR_DAT_0127d58c;
    goto code_r0x000e3e4e;
  case 0x13:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d56c);
    iVar7 = PingPongLauncher::_ctor(iVar5,0);
    break;
  case 0x14:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d540);
    iVar7 = AdvancedMachineGun::_ctor(iVar5,0);
    break;
  case 0x16:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d53c);
    iVar7 = AdvancedAssaultRifle::_ctor(iVar5,0);
    break;
  case 0x17:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d114);
    iVar7 = AdvancedGrenadeLauncher::_ctor(iVar5,0);
    break;
  case 0x27:
    ppuVar4 = &PTR_DAT_0127d580;
code_r0x000e3e4e:
    iVar5 = func_0x00e919f4(*(undefined4 *)*ppuVar4);
    *(undefined4 *)(iVar5 + 0x104) = 0x41300000;
    *(undefined4 *)(iVar5 + 0x108) = 0x40a00000;
code_r0x000e3e68:
    iVar7 = Weapon::_ctor(iVar5);
    break;
  case 0x28:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d578);
    iVar7 = ReflectionSniper::_ctor(iVar5,0);
    break;
  case 0x29:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d598);
    *(undefined4 *)(iVar5 + 0x104) = 0x41b00000;
    Weapon::_ctor(iVar5);
    *(undefined4 *)(iVar5 + 100) = 9999;
    *(undefined1 *)(iVar5 + 0xec) = 0;
    *(char *)((int)puVar9 + -0x1c) = (char)iVar2;
    uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,(undefined1 *)((int)puVar9 + -0x1c));
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d5f4,uVar3,0);
    iVar7 = UnityEngine.Debug::Log(0,uVar3,0);
    break;
  case 0x2a:
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d220);
    iVar7 = FlyGrenadeLauncher::_ctor(iVar5,0);
  }
  if (iVar5 != 0) {
    *(int *)(iVar5 + 0x50) = iVar2;
    return iVar5;
  }
LAB_000e3f66:
  iVar7 = func_0x00e899f0(iVar7);
  *(undefined4 *)((int)puVar9 + -0x20) = 0xe3f6b;
  *(undefined1 **)((int)puVar9 + -0x24) = (undefined1 *)((int)puVar9 + -8);
  *(int *)((int)puVar9 + -0x28) = param_2;
  *(undefined4 *)(iVar7 + 0x104) = 0x41b00000;
  Weapon::_ctor(iVar7);
  *(undefined4 *)(iVar7 + 100) = 9999;
  *(undefined1 *)(iVar7 + 0xec) = 0;
  return 0;
}



// Weapon_o* WeaponFactory__CreateWeapon (WeaponFactory_o* __this, int32_t wType, uint8_t wID, const MethodInfo* method);
// RVA 0xdf8d8

void WeaponFactory::CreateWeapon(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined1 auStack_1c [4];
  
  if (cRam0141cc80 == '\0') {
    uVar1 = func_0x00e8e7f8(0x4a8);
    *(undefined4 *)PTR_DAT_0127d54c = uVar1;
    uVar1 = func_0x00e8e7f8(0x4a3);
    *(undefined4 *)PTR_DAT_0127d57c = uVar1;
    uVar1 = func_0x00e8e7f8(0x4a2);
    *(undefined4 *)PTR_DAT_0127d380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x498);
    *(undefined4 *)PTR_DAT_0127d264 = uVar1;
    uVar1 = func_0x00e8e7f8(0x4a9);
    *(undefined4 *)PTR_DAT_0127d570 = uVar1;
    uVar1 = func_0x00e8e7f8(0xf2);
    *(undefined4 *)PTR_DAT_0127cca4 = uVar1;
    uVar1 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar1;
    uVar1 = func_0x00e8e7f8(0x49d);
    *(undefined4 *)PTR_DAT_0127d294 = uVar1;
    uVar1 = func_0x00e8e7f8(0x49e);
    *(undefined4 *)PTR_DAT_0127d298 = uVar1;
    uVar1 = func_0x00e8e7f8(0x4aa);
    *(undefined4 *)PTR_DAT_0127d568 = uVar1;
    uVar1 = func_0x00e8e7f8(0x4ab);
    *(undefined4 *)PTR_DAT_0127d558 = uVar1;
    uVar1 = func_0x00e8e7f8(0x48e);
    *(undefined4 *)PTR_DAT_0127d11c = uVar1;
    uVar1 = func_0x00e8e7f8(0x48f);
    *(undefined4 *)PTR_DAT_0127d120 = uVar1;
    uVar1 = func_0x00e8e7f8(0x4ac);
    *(undefined4 *)PTR_DAT_0127d584 = uVar1;
    uVar1 = func_0x00e8e7f8(0x48d);
    *(undefined4 *)PTR_DAT_0127d118 = uVar1;
    uVar1 = func_0x00e8e7f8(0x134);
    *(undefined4 *)PTR_DAT_0127cca0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x4ad);
    *(undefined4 *)PTR_DAT_0127d548 = uVar1;
    uVar1 = func_0x00e8e7f8(0x4ae);
    *(undefined4 *)PTR_DAT_0127d544 = uVar1;
    uVar1 = func_0x00e8e7f8(0x4af);
    *(undefined4 *)PTR_DAT_0127d58c = uVar1;
    uVar1 = func_0x00e8e7f8(0x4b0);
    *(undefined4 *)PTR_DAT_0127d56c = uVar1;
    uVar1 = func_0x00e8e7f8(0x4b1);
    *(undefined4 *)PTR_DAT_0127d540 = uVar1;
    uVar1 = func_0x00e8e7f8(0x4b2);
    *(undefined4 *)PTR_DAT_0127d53c = uVar1;
    uVar1 = func_0x00e8e7f8(0x489);
    *(undefined4 *)PTR_DAT_0127d114 = uVar1;
    uVar1 = func_0x00e8e7f8(0x4b3);
    *(undefined4 *)PTR_DAT_0127d580 = uVar1;
    uVar1 = func_0x00e8e7f8(0x4b4);
    *(undefined4 *)PTR_DAT_0127d578 = uVar1;
    uVar1 = func_0x00e8e7f8(0x4b5);
    *(undefined4 *)PTR_DAT_0127d598 = uVar1;
    uVar1 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar1;
    uVar1 = func_0x00e8f1d0(0x644);
    cRam0141cc80 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5f4 = uVar1;
  }
  param_2 = param_2 + -1;
  switch(param_2) {
  case 0:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d54c);
    param_2 = AssaultRifle::_ctor(iVar3,0);
    break;
  case 1:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d57c);
    param_2 = ShotGun::_ctor();
    break;
  case 2:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d380);
    param_2 = RocketLauncher::_ctor(iVar3,0);
    break;
  case 3:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d264);
    param_2 = GrenadeLauncher::_ctor(iVar3,0);
    break;
  case 4:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d558);
    param_2 = LaserRifle::_ctor(iVar3,0);
    break;
  default:
    goto LAB_000e3f66;
  case 6:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d570);
    param_2 = PlasmaNeo::_ctor(iVar3,0);
    break;
  case 7:
    if (param_3 == 0x26) {
      iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca4);
      *(undefined4 *)(iVar3 + 0x120) = 0x42c80000;
      goto code_r0x000e3e68;
    }
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb6c);
    param_2 = LaserCannon::_ctor(iVar3,0);
    break;
  case 8:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d294);
    param_2 = LightBow::_ctor(iVar3,0);
    break;
  case 9:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d298);
    param_2 = LightFist::_ctor(iVar3,0);
    break;
  case 10:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d568);
    param_2 = MachineGun::_ctor(iVar3,0);
    break;
  case 0xb:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d584);
    param_2 = Sword::_ctor();
    break;
  case 0xc:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d11c);
    param_2 = AutoBow::_ctor(iVar3,0);
    break;
  case 0xd:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d120);
    param_2 = AutoRocketLauncher::_ctor(iVar3,0);
    break;
  case 0xe:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d118);
    param_2 = AdvancedShotGun::_ctor(iVar3,0);
    break;
  case 0xf:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d548);
    param_2 = AdvancedSword::_ctor(iVar3,0);
    break;
  case 0x10:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca0);
    goto code_r0x000e3e68;
  case 0x11:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d544);
    param_2 = AdvancedSniper::_ctor(iVar3,0);
    break;
  case 0x12:
    ppuVar2 = &PTR_DAT_0127d58c;
    goto code_r0x000e3e4e;
  case 0x13:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d56c);
    param_2 = PingPongLauncher::_ctor(iVar3,0);
    break;
  case 0x14:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d540);
    param_2 = AdvancedMachineGun::_ctor(iVar3,0);
    break;
  case 0x16:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d53c);
    param_2 = AdvancedAssaultRifle::_ctor(iVar3,0);
    break;
  case 0x17:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d114);
    param_2 = AdvancedGrenadeLauncher::_ctor(iVar3,0);
    break;
  case 0x27:
    ppuVar2 = &PTR_DAT_0127d580;
code_r0x000e3e4e:
    iVar3 = func_0x00e919f4(*(undefined4 *)*ppuVar2);
    *(undefined4 *)(iVar3 + 0x104) = 0x41300000;
    *(undefined4 *)(iVar3 + 0x108) = 0x40a00000;
code_r0x000e3e68:
    param_2 = Weapon::_ctor(iVar3);
    break;
  case 0x28:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d578);
    param_2 = ReflectionSniper::_ctor(iVar3,0);
    break;
  case 0x29:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d598);
    *(undefined4 *)(iVar3 + 0x104) = 0x41b00000;
    Weapon::_ctor(iVar3);
    *(undefined4 *)(iVar3 + 100) = 9999;
    *(undefined1 *)(iVar3 + 0xec) = 0;
    auStack_1c[0] = (undefined1)param_3;
    uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,auStack_1c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d5f4,uVar1,0);
    param_2 = UnityEngine.Debug::Log(0,uVar1,0);
    break;
  case 0x2a:
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d220);
    param_2 = FlyGrenadeLauncher::_ctor(iVar3,0);
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x50) = param_3;
    return;
  }
LAB_000e3f66:
  iVar3 = func_0x00e899f0(param_2);
  *(undefined4 *)(iVar3 + 0x104) = 0x41b00000;
  Weapon::_ctor(iVar3);
  *(undefined4 *)(iVar3 + 100) = 9999;
  *(undefined1 *)(iVar3 + 0xec) = 0;
  return;
}



