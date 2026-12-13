// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Weapon__IsMaxLevelDamage (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf03c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::IsMaxLevelDamage(Weapon *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  UserState *__this_01;
  WeaponUpgrade *__this_02;
  WeaponConfig *pWVar2;
  UpgradeConfig *pUVar3;
  int iVar4;
  int iVar5;
  void *method_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar6;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar7;
  undefined8 unaff_d8;
  undefined8 uVar8;
  
  pWVar2 = __this-><WConf>k__BackingField;
  pUVar3 = (UpgradeConfig *)0x0;
  if (pWVar2 != (WeaponConfig *)0x0) {
    pUVar3 = pWVar2->damageConf;
  }
  if (pWVar2 != (WeaponConfig *)0x0 && pUVar3 != (UpgradeConfig *)0x0) {
    uVar6 = FixedToFP(CONCAT44(__this-><DamageLevel>k__BackingField,
                               __this-><DamageLevel>k__BackingField),0,0,0,0x20);
    return pUVar3->maxLevel <= (float)uVar6;
  }
  iVar1 = func_0x00e899f0();
  iVar4 = *(int *)(iVar1 + 0xe8);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x34);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    uVar6 = FixedToFP(CONCAT44(*(undefined4 *)(iVar1 + 0xe0),*(undefined4 *)(iVar1 + 0xe0)),0,0,0,
                      0x20);
    return *(float *)(iVar5 + 0x18) <= (float)uVar6;
  }
  iVar1 = func_0x00e899f0();
  iVar4 = *(int *)(iVar1 + 0xe8);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    uVar6 = FixedToFP(CONCAT44(*(undefined4 *)(iVar1 + 0xe4),*(undefined4 *)(iVar1 + 0xe4)),0,0,0,
                      0x20);
    return *(float *)(iVar5 + 0x18) <= (float)uVar6;
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141cc54 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141cc54 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 != (GameApp *)0x0) &&
      (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0)) &&
     (__this_02 = UserState::GetWeaponUpgrade(__this_01,(void *)0x0),
     __this_02 != (WeaponUpgrade *)0x0)) {
    uVar7 = *(undefined4 *)(iVar5 + 0xb8);
    iVar5 = WeaponUpgrade::GetPrice(__this_02,(uint)*(byte *)(iVar5 + 0xc2),method_00);
    uVar6 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar8 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),0,0,0,0x20);
    uVar6 = FloatVectorMult(uVar8,CONCAT44(extraout_s1,(float)uVar6 / 100.0),2,0x20);
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    return (bool)((char)((int)uVar6 / 100) * 'd');
  }
  iVar1 = func_0x00e899f0();
  iVar4 = *(int *)(iVar1 + 0xe8);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x34);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    iVar1 = *(int *)(iVar1 + 0xe0);
    uVar6 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar5 + 0x10));
    if (0 < iVar1) {
      uVar8 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0x14)),0x3f8000003f800000,
                             2);
      do {
        uVar6 = FloatVectorMult(uVar8,uVar6,2,0x20);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    return (bool)((char)((int)uVar6 / 100) * 'd');
  }
  iVar1 = func_0x00e899f0();
  iVar4 = *(int *)(iVar1 + 0xe8);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    iVar1 = *(int *)(iVar1 + 0xe4);
    uVar6 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar5 + 0x10));
    if (0 < iVar1) {
      uVar8 = FloatVectorAdd(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar5 + 0x14)),
                             0x3f8000003f800000,2);
      do {
        uVar6 = FloatVectorMult(uVar8,uVar6,2,0x20);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    return (bool)((char)((int)uVar6 / 100) * 'd');
  }
  iVar1 = func_0x00e899f0();
  iVar4 = *(int *)(iVar1 + 0xe8);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x34);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    uVar6 = CONCAT44(extraout_s1_02,*(undefined4 *)(iVar1 + 0x98));
    uVar8 = FloatVectorMult(uVar6,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar5 + 0xc)),2,0x20);
    uVar6 = FloatVectorSub(uVar6,uVar8,2,0x20);
    return SUB81(uVar6,0);
  }
  iVar1 = func_0x00e899f0();
  iVar4 = *(int *)(iVar1 + 0xe8);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    uVar6 = CONCAT44(extraout_s1_03,*(undefined4 *)(iVar1 + 0xa0));
    uVar8 = FloatVectorMult(uVar6,CONCAT44(extraout_s3_02,*(undefined4 *)(iVar5 + 0xc)),2,0x20);
    uVar6 = FloatVectorAdd(uVar6,uVar8,2);
    return SUB81(uVar6,0);
  }
  iVar5 = func_0x00e899f0();
  return SUB41(*(undefined4 *)(iVar5 + 0x98),0);
}
