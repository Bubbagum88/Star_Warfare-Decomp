// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Weapon__IsMaxLevelAccuracy (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf0ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::IsMaxLevelAccuracy(Weapon *__this,void *method)

{
  int iVar1;
  int iVar2;
  GameApp *__this_00;
  UserState *__this_01;
  WeaponUpgrade *__this_02;
  WeaponConfig *pWVar3;
  UpgradeConfig *pUVar4;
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
  
  pWVar3 = __this-><WConf>k__BackingField;
  pUVar4 = (UpgradeConfig *)0x0;
  if (pWVar3 != (WeaponConfig *)0x0) {
    pUVar4 = pWVar3->accuracyConf;
  }
  if (pWVar3 != (WeaponConfig *)0x0 && pUVar4 != (UpgradeConfig *)0x0) {
    uVar6 = FixedToFP(CONCAT44(__this-><AccuracyLevel>k__BackingField,
                               __this-><AccuracyLevel>k__BackingField),0,0,0,0x20);
    return pUVar4->maxLevel <= (float)uVar6;
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141cc54 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141cc54 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 != (GameApp *)0x0) &&
      (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0)) &&
     (__this_02 = UserState::GetWeaponUpgrade(__this_01,(void *)0x0),
     __this_02 != (WeaponUpgrade *)0x0)) {
    uVar7 = *(undefined4 *)(iVar1 + 0xb8);
    iVar1 = WeaponUpgrade::GetPrice(__this_02,(uint)*(byte *)(iVar1 + 0xc2),method_00);
    uVar6 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar8 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),0,0,0,0x20);
    uVar6 = FloatVectorMult(uVar8,CONCAT44(extraout_s1,(float)uVar6 / 100.0),2,0x20);
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    return (bool)((char)((int)uVar6 / 100) * 'd');
  }
  iVar2 = func_0x00e899f0();
  iVar5 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0x34);
  }
  if (iVar5 != 0 && iVar1 != 0) {
    iVar2 = *(int *)(iVar2 + 0xe0);
    uVar6 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar1 + 0x10));
    if (0 < iVar2) {
      uVar8 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar1 + 0x14)),0x3f8000003f800000,
                             2);
      do {
        uVar6 = FloatVectorMult(uVar8,uVar6,2,0x20);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    return (bool)((char)((int)uVar6 / 100) * 'd');
  }
  iVar2 = func_0x00e899f0();
  iVar5 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0x38);
  }
  if (iVar5 != 0 && iVar1 != 0) {
    iVar2 = *(int *)(iVar2 + 0xe4);
    uVar6 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar1 + 0x10));
    if (0 < iVar2) {
      uVar8 = FloatVectorAdd(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar1 + 0x14)),
                             0x3f8000003f800000,2);
      do {
        uVar6 = FloatVectorMult(uVar8,uVar6,2,0x20);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    return (bool)((char)((int)uVar6 / 100) * 'd');
  }
  iVar2 = func_0x00e899f0();
  iVar5 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0x34);
  }
  if (iVar5 != 0 && iVar1 != 0) {
    uVar6 = CONCAT44(extraout_s1_02,*(undefined4 *)(iVar2 + 0x98));
    uVar8 = FloatVectorMult(uVar6,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar6 = FloatVectorSub(uVar6,uVar8,2,0x20);
    return SUB81(uVar6,0);
  }
  iVar2 = func_0x00e899f0();
  iVar5 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0x38);
  }
  if (iVar5 != 0 && iVar1 != 0) {
    uVar6 = CONCAT44(extraout_s1_03,*(undefined4 *)(iVar2 + 0xa0));
    uVar8 = FloatVectorMult(uVar6,CONCAT44(extraout_s3_02,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar6 = FloatVectorAdd(uVar6,uVar8,2);
    return SUB81(uVar6,0);
  }
  iVar1 = func_0x00e899f0();
  return SUB41(*(undefined4 *)(iVar1 + 0x98),0);
}
