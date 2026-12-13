// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Weapon__SimpleDamage (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d38c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::SimpleDamage(Weapon *__this,void *method)

{
  GameApp *__this_00;
  UserState *pUVar1;
  int iVar2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  WeaponUpgrade *__this_01;
  int level;
  uint in_fpscr;
  float extraout_s0;
  float fVar3;
  
  if (cRam00e72908 == '\0') {
    func_0x00b9583c(0x3169);
    cRam00e72908 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = GameApp::GetUserState(__this_00,(void *)0x0);
  method_00 = extraout_r2;
  fVar3 = extraout_s0;
  if (pUVar1 == (UserState *)0x0) {
    fVar3 = (float)func_0x00bbf674();
    method_00 = extraout_r2_00;
  }
  if (__this->level != 0 && __this->level != 0xf) {
    __this_01 = pUVar1->weaponUpgrade;
    level = 0;
    do {
      if (__this_01 == (WeaponUpgrade *)0x0) {
        func_0x00bbf674();
        method_00 = extraout_r2_01;
      }
      iVar2 = WeaponUpgrade::GetDamage(__this_01,level,method_00);
      level = level + 1;
      fVar3 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = (fVar3 * __this->damageInit) / 100.0;
      method_00 = extraout_r2_02;
    } while (level < (int)(uint)__this->level);
  }
  return fVar3;
}
