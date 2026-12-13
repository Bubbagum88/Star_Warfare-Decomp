// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Weapon__SimpleDamage (Weapon_o* __this, int32_t gunLevel, const MethodInfo* method);
// RVA 0xdf398

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::SimpleDamage(Weapon *__this,int gunLevel,void *method)

{
  int iVar1;
  GameApp *__this_00;
  UserState *__this_01;
  WeaponUpgrade *__this_02;
  int iVar2;
  void *extraout_r2;
  void *method_00;
  void *extraout_r2_00;
  float fVar3;
  undefined8 extraout_d0;
  undefined4 extraout_s1;
  undefined8 unaff_d8;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (cRam0141cc64 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141cc64 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 == (GameApp *)0x0) ||
     (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 == (UserState *)0x0)) {
LAB_000e3462:
    fVar3 = (float)func_0x00e899f0();
    return fVar3;
  }
  __this_02 = UserState::GetWeaponUpgrade(__this_01,(void *)0x0);
  uVar4 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->damageInit);
  uVar5 = extraout_d0;
  if ((gunLevel != 0 && gunLevel != 0xf) && (0 < gunLevel)) {
    if (__this_02 == (WeaponUpgrade *)0x0) goto LAB_000e3462;
    iVar1 = 0;
    method_00 = extraout_r2;
    do {
      iVar2 = WeaponUpgrade::GetDamage(__this_02,iVar1,method_00);
      uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      iVar1 = iVar1 + 1;
      uVar5 = FloatVectorMult(uVar5,CONCAT44(extraout_s1,__this->damageInit),2,0x20);
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),(float)uVar5 / 100.0);
      uVar4 = FloatVectorAdd(uVar4,uVar5,2);
      method_00 = extraout_r2_00;
    } while (iVar1 < gunLevel);
  }
  return (float)uVar5;
}
