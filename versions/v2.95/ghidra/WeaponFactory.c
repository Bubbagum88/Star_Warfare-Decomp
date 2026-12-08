// WeaponFactory - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void WeaponFactory___ctor (WeaponFactory_o* __this, const MethodInfo* method);
// RVA 0xdf744

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponFactory::_ctor(WeaponFactory *__this,void *method)

{
  return;
}



// void WeaponFactory___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xdf74c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponFactory::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  
  if (cRam0141cc78 == '\0') {
    uVar1 = func_0x00e8e7f8(0x4a7);
    *(undefined4 *)PTR_DAT_0127d59c = uVar1;
    uVar1 = func_0x00e8e7f8(0x2b3);
    method = PTR_DAT_0127d594;
    *(undefined4 *)PTR_DAT_0127d594 = uVar1;
    cRam0141cc78 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127d59c;
  func_0x00e87108(uVar1,method);
  uVar1 = func_0x00e860a0(uVar1,0x30);
  *(undefined4 *)(*(int *)(*(int *)PTR_DAT_0127d594 + 0x50) + 4) = uVar1;
  return;
}



// WeaponFactory_o* WeaponFactory__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xdf7c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WeaponFactory * WeaponFactory::GetInstance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  void *__this_00;
  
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
    __this_00 = (void *)func_0x00e919f4();
    System.Object::_ctor(__this_00,(void *)0x0);
    puVar1 = PTR_DAT_0127d594;
    iVar2 = *(int *)PTR_DAT_0127d594;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = __this_00;
    iVar2 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127d594;
  }
  return (WeaponFactory *)**(undefined4 **)(iVar2 + 0x50);
}



// Weapon_o* WeaponFactory__CreateWeapon (WeaponFactory_o* __this, uint8_t weaponID, const MethodInfo* method);
// RVA 0xdf880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Weapon * WeaponFactory::CreateWeapon(WeaponFactory *__this,byte weaponID,void *method)

{
  Res2DManager *pRVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  int iVar5;
  System_String *message;
  LaserCannon *__this_00;
  Weapon *__this_01;
  uint extraout_r1;
  uint extraout_r2;
  uint uVar6;
  uint unaff_r4;
  uint iRow;
  void *unaff_r5;
  void *pvVar7;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar8;
  undefined4 unaff_r8;
  undefined1 *puVar9;
  undefined4 unaff_lr;
  undefined8 uVar10;
  undefined1 auStackY_34 [28];
  
  iRow = (uint)weaponID;
  puVar8 = auStackY_34 + 0x2c;
  puVar9 = auStackY_34 + 0x1c;
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar7 = unaff_r5;
  if (pRVar1 != (Res2DManager *)0x0) {
    pvVar7 = pRVar1->vDataTable;
  }
  if (pRVar1 == (Res2DManager *)0x0 || pvVar7 == (void *)0x0) {
    unaff_lr = 0xe38d7;
    func_0x00e899f0();
    uVar2 = extraout_r1;
    uVar6 = extraout_r2;
  }
  else {
    if (*(uint *)((int)pvVar7 + 0xc) < 0xe) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UnitDataTable **)((int)pvVar7 + 0x44) == (UnitDataTable *)0x0) {
      return (Weapon *)0x0;
    }
    uVar2 = UnitDataTable::GetData
                      (*(UnitDataTable **)((int)pvVar7 + 0x44),iRow,0xb,0,false,(void *)0x0);
    uVar2 = uVar2 & 0xff;
    uVar6 = iRow;
    iRow = unaff_r4;
    pvVar7 = unaff_r5;
    puVar8 = unaff_r7;
    puVar9 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar9 + -4) = unaff_lr;
  *(undefined1 **)(puVar9 + -8) = puVar8;
  *(undefined4 *)(puVar9 + -0xc) = unaff_r6;
  *(void **)(puVar9 + -0x10) = pvVar7;
  *(uint *)(puVar9 + -0x14) = iRow;
  *(undefined4 *)(puVar9 + -0x18) = unaff_r8;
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
    iRow = 1;
    *(undefined4 *)PTR_DAT_0127ca3c = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar3;
    uVar3 = func_0x00e8f1d0(0x644);
    cRam0141cc80 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5f4 = uVar3;
  }
  switch(uVar2) {
  case 1:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d54c);
    AssaultRifle::_ctor((AssaultRifle *)__this_00,(void *)0x0);
    break;
  case 2:
    uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d57c);
    __this_00 = (LaserCannon *)uVar10;
    ShotGun::_ctor((ShotGun *)__this_00,(void *)((ulonglong)uVar10 >> 0x20));
    break;
  case 3:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d380);
    RocketLauncher::_ctor((RocketLauncher *)__this_00,(void *)0x0);
    break;
  case 4:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d264);
    GrenadeLauncher::_ctor((GrenadeLauncher *)__this_00,(void *)0x0);
    break;
  case 5:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d558);
    LaserRifle::_ctor((LaserRifle *)__this_00,(void *)0x0);
    break;
  default:
    goto LAB_000e3f66;
  case 7:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d570);
    PlasmaNeo::_ctor((PlasmaNeo *)__this_00,(void *)0x0);
    break;
  case 8:
    if (uVar6 == 0x26) {
      uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca4);
      *(undefined4 *)((int)uVar10 + 0x120) = 0x42c80000;
      goto code_r0x000e3e68;
    }
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb6c);
    LaserCannon::_ctor(__this_00,(void *)0x0);
    break;
  case 9:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d294);
    LightBow::_ctor((LightBow *)__this_00,(void *)0x0);
    break;
  case 10:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d298);
    LightFist::_ctor((LightFist *)__this_00,(void *)0x0);
    break;
  case 0xb:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d568);
    MachineGun::_ctor((MachineGun *)__this_00,(void *)0x0);
    break;
  case 0xc:
    uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d584);
    __this_00 = (LaserCannon *)uVar10;
    Sword::_ctor((Sword *)__this_00,(void *)((ulonglong)uVar10 >> 0x20));
    break;
  case 0xd:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d11c);
    AutoBow::_ctor((AutoBow *)__this_00,(void *)0x0);
    break;
  case 0xe:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d120);
    AutoRocketLauncher::_ctor((AutoRocketLauncher *)__this_00,(void *)0x0);
    break;
  case 0xf:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d118);
    AdvancedShotGun::_ctor((AdvancedShotGun *)__this_00,(void *)0x0);
    break;
  case 0x10:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d548);
    AdvancedSword::_ctor((AdvancedSword *)__this_00,(void *)0x0);
    break;
  case 0x11:
    uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca0);
    goto code_r0x000e3e68;
  case 0x12:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d544);
    AdvancedSniper::_ctor((AdvancedSniper *)__this_00,(void *)0x0);
    break;
  case 0x13:
    ppuVar4 = &PTR_DAT_0127d58c;
    goto code_r0x000e3e4e;
  case 0x14:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d56c);
    PingPongLauncher::_ctor((PingPongLauncher *)__this_00,(void *)0x0);
    break;
  case 0x15:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d540);
    AdvancedMachineGun::_ctor((AdvancedMachineGun *)__this_00,(void *)0x0);
    break;
  case 0x17:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d53c);
    AdvancedAssaultRifle::_ctor((AdvancedAssaultRifle *)__this_00,(void *)0x0);
    break;
  case 0x18:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d114);
    AdvancedGrenadeLauncher::_ctor((AdvancedGrenadeLauncher *)__this_00,(void *)0x0);
    break;
  case 0x28:
    ppuVar4 = &PTR_DAT_0127d580;
code_r0x000e3e4e:
    iVar5 = func_0x00e919f4(*(undefined4 *)*ppuVar4);
    uVar10 = CONCAT44(0x40a00000,iVar5);
    *(undefined4 *)(iVar5 + 0x104) = 0x41300000;
    *(undefined4 *)(iVar5 + 0x108) = 0x40a00000;
code_r0x000e3e68:
    __this_00 = (LaserCannon *)uVar10;
    Weapon::_ctor((Weapon *)__this_00,(void *)((ulonglong)uVar10 >> 0x20));
    break;
  case 0x29:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d578);
    ReflectionSniper::_ctor((ReflectionSniper *)__this_00,(void *)0x0);
    break;
  case 0x2a:
    uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d598);
    __this_00 = (LaserCannon *)uVar10;
    __this_00->flySpeed = 22.0;
    Weapon::_ctor((Weapon *)__this_00,(void *)((ulonglong)uVar10 >> 0x20));
    __this_00->maxCapacity = 9999;
    __this_00-><IsSelectedForBattle>k__BackingField = false;
    puVar9[-0x1c] = (char)uVar6;
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,puVar9 + -0x1c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d5f4,pvVar7,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    break;
  case 0x2b:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d220);
    FlyGrenadeLauncher::_ctor((FlyGrenadeLauncher *)__this_00,(void *)0x0);
  }
  if (__this_00 != (LaserCannon *)0x0) {
    __this_00->gunID = uVar6;
    return (Weapon *)__this_00;
  }
LAB_000e3f66:
  uVar10 = func_0x00e899f0();
  __this_01 = (Weapon *)uVar10;
  *(undefined4 *)(puVar9 + -0x20) = 0xe3f6b;
  *(undefined1 **)(puVar9 + -0x24) = puVar9 + -8;
  *(uint *)(puVar9 + -0x28) = iRow;
  __this_01[1].klass = (void *)0x41b00000;
  Weapon::_ctor(__this_01,(void *)((ulonglong)uVar10 >> 0x20));
  __this_01->maxCapacity = 9999;
  __this_01-><IsSelectedForBattle>k__BackingField = false;
  return (Weapon *)0x0;
}



// Weapon_o* WeaponFactory__CreateWeapon (WeaponFactory_o* __this, int32_t wType, uint8_t wID, const MethodInfo* method);
// RVA 0xdf8d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Weapon * WeaponFactory::CreateWeapon(WeaponFactory *__this,int wType,byte wID,void *method)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  int iVar3;
  void *arg1;
  System_String *message;
  LaserCannon *__this_00;
  Weapon *__this_01;
  undefined8 uVar4;
  byte abStack_1c [4];
  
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
  switch(wType) {
  case 1:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d54c);
    AssaultRifle::_ctor((AssaultRifle *)__this_00,(void *)0x0);
    break;
  case 2:
    uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d57c);
    __this_00 = (LaserCannon *)uVar4;
    ShotGun::_ctor((ShotGun *)__this_00,(void *)((ulonglong)uVar4 >> 0x20));
    break;
  case 3:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d380);
    RocketLauncher::_ctor((RocketLauncher *)__this_00,(void *)0x0);
    break;
  case 4:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d264);
    GrenadeLauncher::_ctor((GrenadeLauncher *)__this_00,(void *)0x0);
    break;
  case 5:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d558);
    LaserRifle::_ctor((LaserRifle *)__this_00,(void *)0x0);
    break;
  default:
    goto LAB_000e3f66;
  case 7:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d570);
    PlasmaNeo::_ctor((PlasmaNeo *)__this_00,(void *)0x0);
    break;
  case 8:
    if (wID == 0x26) {
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca4);
      *(undefined4 *)((int)uVar4 + 0x120) = 0x42c80000;
      goto code_r0x000e3e68;
    }
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb6c);
    LaserCannon::_ctor(__this_00,(void *)0x0);
    break;
  case 9:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d294);
    LightBow::_ctor((LightBow *)__this_00,(void *)0x0);
    break;
  case 10:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d298);
    LightFist::_ctor((LightFist *)__this_00,(void *)0x0);
    break;
  case 0xb:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d568);
    MachineGun::_ctor((MachineGun *)__this_00,(void *)0x0);
    break;
  case 0xc:
    uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d584);
    __this_00 = (LaserCannon *)uVar4;
    Sword::_ctor((Sword *)__this_00,(void *)((ulonglong)uVar4 >> 0x20));
    break;
  case 0xd:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d11c);
    AutoBow::_ctor((AutoBow *)__this_00,(void *)0x0);
    break;
  case 0xe:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d120);
    AutoRocketLauncher::_ctor((AutoRocketLauncher *)__this_00,(void *)0x0);
    break;
  case 0xf:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d118);
    AdvancedShotGun::_ctor((AdvancedShotGun *)__this_00,(void *)0x0);
    break;
  case 0x10:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d548);
    AdvancedSword::_ctor((AdvancedSword *)__this_00,(void *)0x0);
    break;
  case 0x11:
    uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca0);
    goto code_r0x000e3e68;
  case 0x12:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d544);
    AdvancedSniper::_ctor((AdvancedSniper *)__this_00,(void *)0x0);
    break;
  case 0x13:
    ppuVar2 = &PTR_DAT_0127d58c;
    goto code_r0x000e3e4e;
  case 0x14:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d56c);
    PingPongLauncher::_ctor((PingPongLauncher *)__this_00,(void *)0x0);
    break;
  case 0x15:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d540);
    AdvancedMachineGun::_ctor((AdvancedMachineGun *)__this_00,(void *)0x0);
    break;
  case 0x17:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d53c);
    AdvancedAssaultRifle::_ctor((AdvancedAssaultRifle *)__this_00,(void *)0x0);
    break;
  case 0x18:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d114);
    AdvancedGrenadeLauncher::_ctor((AdvancedGrenadeLauncher *)__this_00,(void *)0x0);
    break;
  case 0x28:
    ppuVar2 = &PTR_DAT_0127d580;
code_r0x000e3e4e:
    iVar3 = func_0x00e919f4(*(undefined4 *)*ppuVar2);
    uVar4 = CONCAT44(0x40a00000,iVar3);
    *(undefined4 *)(iVar3 + 0x104) = 0x41300000;
    *(undefined4 *)(iVar3 + 0x108) = 0x40a00000;
code_r0x000e3e68:
    __this_00 = (LaserCannon *)uVar4;
    Weapon::_ctor((Weapon *)__this_00,(void *)((ulonglong)uVar4 >> 0x20));
    break;
  case 0x29:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d578);
    ReflectionSniper::_ctor((ReflectionSniper *)__this_00,(void *)0x0);
    break;
  case 0x2a:
    uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d598);
    __this_00 = (LaserCannon *)uVar4;
    __this_00->flySpeed = 22.0;
    Weapon::_ctor((Weapon *)__this_00,(void *)((ulonglong)uVar4 >> 0x20));
    __this_00->maxCapacity = 9999;
    __this_00-><IsSelectedForBattle>k__BackingField = false;
    abStack_1c[0] = wID;
    arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,abStack_1c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d5f4,arg1,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    break;
  case 0x2b:
    __this_00 = (LaserCannon *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d220);
    FlyGrenadeLauncher::_ctor((FlyGrenadeLauncher *)__this_00,(void *)0x0);
  }
  if (__this_00 != (LaserCannon *)0x0) {
    __this_00->gunID = (uint)wID;
    return (Weapon *)__this_00;
  }
LAB_000e3f66:
  uVar4 = func_0x00e899f0();
  __this_01 = (Weapon *)uVar4;
  __this_01[1].klass = (void *)0x41b00000;
  Weapon::_ctor(__this_01,(void *)((ulonglong)uVar4 >> 0x20));
  __this_01->maxCapacity = 9999;
  __this_01-><IsSelectedForBattle>k__BackingField = false;
  return (Weapon *)0x0;
}



