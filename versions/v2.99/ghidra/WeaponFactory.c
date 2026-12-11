// WeaponFactory - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// WeaponFactory_o* WeaponFactory__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2b9560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WeaponFactory * WeaponFactory::GetInstance(void *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e72913 == '\0') {
    func_0x00b9583c(0x316f);
    cRam00e72913 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65db8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65db8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e65db8 + 0x50) == 0) {
    __this_00 = (void *)func_0x00bcd2dc();
    System.Object::_ctor(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e65db8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65db8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e65db8 + 0x50) = __this_00;
  }
  if (((*(byte *)(_DAT_00e65db8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65db8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (WeaponFactory *)**(undefined4 **)(_DAT_00e65db8 + 0x50);
}



// Weapon_o* WeaponFactory__CreateWeapon (WeaponFactory_o* __this, uint8_t weaponID, const MethodInfo* method);
// RVA 0x2b968c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Weapon * WeaponFactory::CreateWeapon(WeaponFactory *__this,byte weaponID,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  AutoBow *__this_00;
  System_String *message;
  uint iRow;
  SnowGun *__this_01;
  void *pvVar5;
  undefined8 uVar6;
  byte bStackY_19;
  void *in_stack_ffffffec;
  
  iRow = (uint)weaponID;
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = pRVar1->vDataTable;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) < 0xe) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  if (*(UnitDataTable **)((int)pvVar5 + 0x44) == (UnitDataTable *)0x0) {
    return (Weapon *)0x0;
  }
  uVar3 = UnitDataTable::GetData
                    (*(UnitDataTable **)((int)pvVar5 + 0x44),iRow,0xb,0,false,in_stack_ffffffec);
  __this_01 = (SnowGun *)(uVar3 & 0xff);
  if (cRam00e72914 == '\0') {
    func_0x00b9583c(0x316e);
    cRam00e72914 = '\x01';
  }
  puVar4 = (undefined1 *)((int)&__this_01[-1].lastChargeTime + 3);
  if (puVar4 < (undefined1 *)0x2b) {
    switch(*(undefined4 *)(&UNK_00c3a170 + (int)puVar4 * 4)) {
    case 0:
    case 8:
      goto LAB_002e6bc0;
    default:
      goto LAB_002e6bb4;
    case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 4:
      __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65af0);
      ShotGun::_ctor((ShotGun *)__this_01,(void *)0x0);
      break;
    case 5:
      __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65a9c);
      RocketLauncher::_ctor((RocketLauncher *)__this_01,(void *)0x0);
      break;
    case 6:
      __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e654e0);
      GrenadeLauncher::_ctor((GrenadeLauncher *)__this_01,(void *)0x0);
      break;
    case 7:
      __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e1c);
      LaserRifle::_ctor((LaserRifle *)__this_01,(void *)0x0);
      break;
    case 9:
      __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e14);
      PlasmaNeo::_ctor((PlasmaNeo *)__this_01,(void *)0x0);
      break;
    case 10:
      if (iRow == 0x26) {
        __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e6566c);
        SnowGun::_ctor(__this_01,(void *)0x0);
      }
      else {
        __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65330);
        LaserCannon::_ctor((LaserCannon *)__this_01,(void *)0x0);
      }
      break;
    case 0xb:
      __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65624);
      LightBow::_ctor((LightBow *)__this_01,(void *)0x0);
      break;
    case 0xc:
      __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65628);
      LightFist::_ctor((LightFist *)__this_01,(void *)0x0);
      break;
    case 0xd:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xe:
      __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e20);
      Sword::_ctor((Sword *)__this_01,(void *)0x0);
      break;
    case 0xf:
      __this_00 = (AutoBow *)func_0x00bcd2dc(_DAT_00e650a8);
      AutoBow::_ctor(__this_00,(void *)0x0);
      halt_baddata();
    case 0x10:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x11:
      __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65024);
      AdvancedShotGun::_ctor((AdvancedShotGun *)__this_01,(void *)0x0);
      break;
    case 0x12:
      __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e24);
      AdvancedSword::_ctor((AdvancedSword *)__this_01,(void *)0x0);
      break;
    case 0x13:
      halt_baddata();
    case 0x14:
      __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e28);
      AdvancedSniper::_ctor((AdvancedSniper *)__this_01,(void *)0x0);
      break;
    case 0x15:
      __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e2c);
      TrackingGun::_ctor((TrackingGun *)__this_01,(void *)0x0);
      break;
    case 0x16:
      __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e30);
      PingPongLauncher::_ctor((PingPongLauncher *)__this_01,(void *)0x0);
      break;
    case 0x17:
      __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e34);
      AdvancedMachineGun::_ctor((AdvancedMachineGun *)__this_01,(void *)0x0);
      break;
    case 0x18:
      __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e38);
      AdvancedAssaultRifle::_ctor((AdvancedAssaultRifle *)__this_01,(void *)0x0);
      break;
    case 0x19:
      __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e6500c);
      AdvancedGrenadeLauncher::_ctor((AdvancedGrenadeLauncher *)__this_01,(void *)0x0);
      break;
    case 0x1a:
      __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e3c);
      Spring::_ctor((Spring *)__this_01,(void *)0x0);
      break;
    case 0x1b:
      __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e40);
      ReflectionSniper::_ctor((ReflectionSniper *)__this_01,(void *)0x0);
      break;
    case 0x1c:
      uVar6 = func_0x00bcd2dc(_DAT_00e65e44);
      __this_01 = (SnowGun *)uVar6;
      __this_01->flySpeed = 22.0;
      Weapon::_ctor((Weapon *)__this_01,(void *)((ulonglong)uVar6 >> 0x20));
      __this_01->maxCapacity = 9999;
      __this_01-><IsSelectedForBattle>k__BackingField = false;
      bStackY_19 = weaponID;
      pvVar5 = (void *)func_0x00bcd24c(_DAT_00e6379c,&bStackY_19);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      message = System.String::Concat((void *)0x0,_DAT_00e721a0,pvVar5,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
      break;
    case 0x1d:
      __this_01 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65398);
      FlyGrenadeLauncher::_ctor((FlyGrenadeLauncher *)__this_01,(void *)0x0);
    }
    if (__this_01 != (SnowGun *)0x0) {
      __this_01->gunID = iRow;
LAB_002e6bb4:
      return (Weapon *)__this_01;
    }
  }
LAB_002e6bc0:
  func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void WeaponFactory___ctor (WeaponFactory_o* __this, const MethodInfo* method);
// RVA 0x2d6698

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponFactory::_ctor(WeaponFactory *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Weapon_o* WeaponFactory__CreateWeapon (WeaponFactory_o* __this, int32_t wType, uint8_t wID, const MethodInfo* method);
// RVA 0x2d66a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Weapon * WeaponFactory::CreateWeapon(WeaponFactory *__this,int wType,byte wID,void *method)

{
  AutoBow *__this_00;
  void *arg1;
  System_String *message;
  undefined8 uVar1;
  byte bStack_19;
  
  if (cRam00e72914 == '\0') {
    func_0x00b9583c(0x316e);
    cRam00e72914 = '\x01';
  }
  if (wType - 1U < 0x2b) {
    switch(*(undefined4 *)(&UNK_00c3a170 + (wType - 1U) * 4)) {
    case 0:
    case 8:
      goto LAB_002e6bc0;
    default:
      goto LAB_002e6bb4;
    case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 4:
      wType = func_0x00bcd2dc(_DAT_00e65af0);
      ShotGun::_ctor((ShotGun *)wType,(void *)0x0);
      break;
    case 5:
      wType = func_0x00bcd2dc(_DAT_00e65a9c);
      RocketLauncher::_ctor((RocketLauncher *)wType,(void *)0x0);
      break;
    case 6:
      wType = func_0x00bcd2dc(_DAT_00e654e0);
      GrenadeLauncher::_ctor((GrenadeLauncher *)wType,(void *)0x0);
      break;
    case 7:
      wType = func_0x00bcd2dc(_DAT_00e65e1c);
      LaserRifle::_ctor((LaserRifle *)wType,(void *)0x0);
      break;
    case 9:
      wType = func_0x00bcd2dc(_DAT_00e65e14);
      PlasmaNeo::_ctor((PlasmaNeo *)wType,(void *)0x0);
      break;
    case 10:
      if (wID == 0x26) {
        wType = func_0x00bcd2dc(_DAT_00e6566c);
        SnowGun::_ctor((SnowGun *)wType,(void *)0x0);
      }
      else {
        wType = func_0x00bcd2dc(_DAT_00e65330);
        LaserCannon::_ctor((LaserCannon *)wType,(void *)0x0);
      }
      break;
    case 0xb:
      wType = func_0x00bcd2dc(_DAT_00e65624);
      LightBow::_ctor((LightBow *)wType,(void *)0x0);
      break;
    case 0xc:
      wType = func_0x00bcd2dc(_DAT_00e65628);
      LightFist::_ctor((LightFist *)wType,(void *)0x0);
      break;
    case 0xd:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xe:
      wType = func_0x00bcd2dc(_DAT_00e65e20);
      Sword::_ctor((Sword *)wType,(void *)0x0);
      break;
    case 0xf:
      __this_00 = (AutoBow *)func_0x00bcd2dc(_DAT_00e650a8);
      AutoBow::_ctor(__this_00,(void *)0x0);
      halt_baddata();
    case 0x10:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x11:
      wType = func_0x00bcd2dc(_DAT_00e65024);
      AdvancedShotGun::_ctor((AdvancedShotGun *)wType,(void *)0x0);
      break;
    case 0x12:
      wType = func_0x00bcd2dc(_DAT_00e65e24);
      AdvancedSword::_ctor((AdvancedSword *)wType,(void *)0x0);
      break;
    case 0x13:
      halt_baddata();
    case 0x14:
      wType = func_0x00bcd2dc(_DAT_00e65e28);
      AdvancedSniper::_ctor((AdvancedSniper *)wType,(void *)0x0);
      break;
    case 0x15:
      wType = func_0x00bcd2dc(_DAT_00e65e2c);
      TrackingGun::_ctor((TrackingGun *)wType,(void *)0x0);
      break;
    case 0x16:
      wType = func_0x00bcd2dc(_DAT_00e65e30);
      PingPongLauncher::_ctor((PingPongLauncher *)wType,(void *)0x0);
      break;
    case 0x17:
      wType = func_0x00bcd2dc(_DAT_00e65e34);
      AdvancedMachineGun::_ctor((AdvancedMachineGun *)wType,(void *)0x0);
      break;
    case 0x18:
      wType = func_0x00bcd2dc(_DAT_00e65e38);
      AdvancedAssaultRifle::_ctor((AdvancedAssaultRifle *)wType,(void *)0x0);
      break;
    case 0x19:
      wType = func_0x00bcd2dc(_DAT_00e6500c);
      AdvancedGrenadeLauncher::_ctor((AdvancedGrenadeLauncher *)wType,(void *)0x0);
      break;
    case 0x1a:
      wType = func_0x00bcd2dc(_DAT_00e65e3c);
      Spring::_ctor((Spring *)wType,(void *)0x0);
      break;
    case 0x1b:
      wType = func_0x00bcd2dc(_DAT_00e65e40);
      ReflectionSniper::_ctor((ReflectionSniper *)wType,(void *)0x0);
      break;
    case 0x1c:
      uVar1 = func_0x00bcd2dc(_DAT_00e65e44);
      wType = (int)uVar1;
      ((SnowGun *)wType)->flySpeed = 22.0;
      Weapon::_ctor((Weapon *)wType,(void *)((ulonglong)uVar1 >> 0x20));
      ((SnowGun *)wType)->maxCapacity = 9999;
      ((SnowGun *)wType)-><IsSelectedForBattle>k__BackingField = false;
      bStack_19 = wID;
      arg1 = (void *)func_0x00bcd24c(_DAT_00e6379c,&bStack_19);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      message = System.String::Concat((void *)0x0,_DAT_00e721a0,arg1,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
      break;
    case 0x1d:
      wType = func_0x00bcd2dc(_DAT_00e65398);
      FlyGrenadeLauncher::_ctor((FlyGrenadeLauncher *)wType,(void *)0x0);
    }
    if ((SnowGun *)wType != (SnowGun *)0x0) {
      ((SnowGun *)wType)->gunID = (uint)wID;
LAB_002e6bb4:
      return (Weapon *)(SnowGun *)wType;
    }
  }
LAB_002e6bc0:
  func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void WeaponFactory___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2d6c84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponFactory::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



