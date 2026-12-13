// TrackingGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TrackingGun__GunOff (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdbe20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::GunOff(TrackingGun *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  Weapon::GunOff((Weapon *)__this,method);
  func_0x00e97d5c(&uStack_14,5,__this);
  (*(code *)*puStack_10)(uStack_14);
  return;
}
