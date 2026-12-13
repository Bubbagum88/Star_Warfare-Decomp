// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__Upgrade (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d07a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::Upgrade(Weapon *__this,void *method)

{
  byte bVar1;
  GameApp *__this_00;
  UserState *pUVar2;
  int iVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  WeaponUpgrade *__this_01;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  
  if (cRam00e72903 == '\0') {
    func_0x00b9583c(0x316b);
    cRam00e72903 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = GameApp::GetUserState(__this_00,(void *)0x0);
  method_00 = extraout_r2;
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r2_00;
  }
  __this_01 = pUVar2->weaponUpgrade;
  bVar1 = __this->level;
  fVar5 = __this->damage;
  if (__this_01 == (WeaponUpgrade *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r2_01;
  }
  iVar3 = WeaponUpgrade::GetDamage(__this_01,(uint)bVar1,method_00);
  fVar4 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  __this->damage = fVar5 + (fVar4 * __this->damageInit) / 100.0;
  __this->level = __this->level + 1;
  __this-><DamageLevel>k__BackingField = __this-><DamageLevel>k__BackingField + 1;
  return;
}
