// WeaponFactory - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Weapon_o* WeaponFactory__CreateWeapon (WeaponFactory_o* __this, int32_t wType, uint8_t wID, const MethodInfo* method);
// RVA 0x2d66a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Weapon * WeaponFactory::CreateWeapon(WeaponFactory *__this,int wType,byte wID,void *method)

{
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
      wType = func_0x00bcd2dc(_DAT_00e65e10);
      AssaultRifle::_ctor((AssaultRifle *)wType,(void *)0x0);
      break;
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
      wType = func_0x00bcd2dc(_DAT_00e65e18);
      MachineGun::_ctor((MachineGun *)wType,(void *)0x0);
      break;
    case 0xe:
      wType = func_0x00bcd2dc(_DAT_00e65e20);
      Sword::_ctor((Sword *)wType,(void *)0x0);
      break;
    case 0xf:
      wType = func_0x00bcd2dc(_DAT_00e650a8);
      AutoBow::_ctor((AutoBow *)wType,(void *)0x0);
      break;
    case 0x10:
      wType = func_0x00bcd2dc(_DAT_00e650b0);
      AutoRocketLauncher::_ctor((AutoRocketLauncher *)wType,(void *)0x0);
      break;
    case 0x11:
      wType = func_0x00bcd2dc(_DAT_00e65024);
      AdvancedShotGun::_ctor((AdvancedShotGun *)wType,(void *)0x0);
      break;
    case 0x12:
      wType = func_0x00bcd2dc(_DAT_00e65e24);
      AdvancedSword::_ctor((AdvancedSword *)wType,(void *)0x0);
      break;
    case 0x13:
      wType = func_0x00bcd2dc(_DAT_00e65094);
      Sniper::_ctor((Sniper *)wType,(void *)0x0);
      break;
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
