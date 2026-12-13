// WeaponFactory - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Weapon_o* WeaponFactory__CreateWeapon (WeaponFactory_o* __this, uint8_t weaponID, const MethodInfo* method);
// RVA 0x2b968c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Weapon * WeaponFactory::CreateWeapon(WeaponFactory *__this,byte weaponID,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  System_String *message;
  uint iRow;
  SnowGun *__this_00;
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
  __this_00 = (SnowGun *)(uVar3 & 0xff);
  if (cRam00e72914 == '\0') {
    func_0x00b9583c(0x316e);
    cRam00e72914 = '\x01';
  }
  puVar4 = (undefined1 *)((int)&__this_00[-1].lastChargeTime + 3);
  if (puVar4 < (undefined1 *)0x2b) {
    switch(*(undefined4 *)(&UNK_00c3a170 + (int)puVar4 * 4)) {
    case 0:
    case 8:
      goto LAB_002e6bc0;
    default:
      goto LAB_002e6bb4;
    case 3:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e10);
      AssaultRifle::_ctor((AssaultRifle *)__this_00,(void *)0x0);
      break;
    case 4:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65af0);
      ShotGun::_ctor((ShotGun *)__this_00,(void *)0x0);
      break;
    case 5:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65a9c);
      RocketLauncher::_ctor((RocketLauncher *)__this_00,(void *)0x0);
      break;
    case 6:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e654e0);
      GrenadeLauncher::_ctor((GrenadeLauncher *)__this_00,(void *)0x0);
      break;
    case 7:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e1c);
      LaserRifle::_ctor((LaserRifle *)__this_00,(void *)0x0);
      break;
    case 9:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e14);
      PlasmaNeo::_ctor((PlasmaNeo *)__this_00,(void *)0x0);
      break;
    case 10:
      if (iRow == 0x26) {
        __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e6566c);
        SnowGun::_ctor(__this_00,(void *)0x0);
      }
      else {
        __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65330);
        LaserCannon::_ctor((LaserCannon *)__this_00,(void *)0x0);
      }
      break;
    case 0xb:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65624);
      LightBow::_ctor((LightBow *)__this_00,(void *)0x0);
      break;
    case 0xc:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65628);
      LightFist::_ctor((LightFist *)__this_00,(void *)0x0);
      break;
    case 0xd:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e18);
      MachineGun::_ctor((MachineGun *)__this_00,(void *)0x0);
      break;
    case 0xe:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e20);
      Sword::_ctor((Sword *)__this_00,(void *)0x0);
      break;
    case 0xf:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e650a8);
      AutoBow::_ctor((AutoBow *)__this_00,(void *)0x0);
      break;
    case 0x10:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e650b0);
      AutoRocketLauncher::_ctor((AutoRocketLauncher *)__this_00,(void *)0x0);
      break;
    case 0x11:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65024);
      AdvancedShotGun::_ctor((AdvancedShotGun *)__this_00,(void *)0x0);
      break;
    case 0x12:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e24);
      AdvancedSword::_ctor((AdvancedSword *)__this_00,(void *)0x0);
      break;
    case 0x13:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65094);
      Sniper::_ctor((Sniper *)__this_00,(void *)0x0);
      break;
    case 0x14:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e28);
      AdvancedSniper::_ctor((AdvancedSniper *)__this_00,(void *)0x0);
      break;
    case 0x15:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e2c);
      TrackingGun::_ctor((TrackingGun *)__this_00,(void *)0x0);
      break;
    case 0x16:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e30);
      PingPongLauncher::_ctor((PingPongLauncher *)__this_00,(void *)0x0);
      break;
    case 0x17:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e34);
      AdvancedMachineGun::_ctor((AdvancedMachineGun *)__this_00,(void *)0x0);
      break;
    case 0x18:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e38);
      AdvancedAssaultRifle::_ctor((AdvancedAssaultRifle *)__this_00,(void *)0x0);
      break;
    case 0x19:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e6500c);
      AdvancedGrenadeLauncher::_ctor((AdvancedGrenadeLauncher *)__this_00,(void *)0x0);
      break;
    case 0x1a:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e3c);
      Spring::_ctor((Spring *)__this_00,(void *)0x0);
      break;
    case 0x1b:
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65e40);
      ReflectionSniper::_ctor((ReflectionSniper *)__this_00,(void *)0x0);
      break;
    case 0x1c:
      uVar6 = func_0x00bcd2dc(_DAT_00e65e44);
      __this_00 = (SnowGun *)uVar6;
      __this_00->flySpeed = 22.0;
      Weapon::_ctor((Weapon *)__this_00,(void *)((ulonglong)uVar6 >> 0x20));
      __this_00->maxCapacity = 9999;
      __this_00-><IsSelectedForBattle>k__BackingField = false;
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
      __this_00 = (SnowGun *)func_0x00bcd2dc(_DAT_00e65398);
      FlyGrenadeLauncher::_ctor((FlyGrenadeLauncher *)__this_00,(void *)0x0);
    }
    if (__this_00 != (SnowGun *)0x0) {
      __this_00->gunID = iRow;
LAB_002e6bb4:
      return (Weapon *)__this_00;
    }
  }
LAB_002e6bc0:
  func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
