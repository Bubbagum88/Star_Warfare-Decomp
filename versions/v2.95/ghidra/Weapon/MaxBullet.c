// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Weapon__MaxBullet (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf50c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::MaxBullet(Weapon *__this,void *method)

{
  int iVar1;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  iVar1 = __this->maxGunLoad;
  func_0x00e97d5c(&uStack_14,0x1e);
  (*(code *)*puStack_10)(uStack_14,iVar1);
  return;
}
