// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Weapon__GetNextLevelDamage (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdef8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetNextLevelDamage(Weapon *__this,void *method)

{
  int iVar1;
  GameApp *pGVar2;
  UserState *pUVar3;
  WeaponUpgrade *pWVar4;
  int iVar5;
  int iVar6;
  void *method_00;
  void *method_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float fVar7;
  undefined4 uVar8;
  undefined8 unaff_d8;
  undefined4 uVar9;
  float fVar10;
  undefined8 unaff_d9;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (cRam0141cc50 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141cc50 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  uVar9 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (pGVar2 != (GameApp *)0x0) {
    pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
    pWVar4 = (WeaponUpgrade *)0x0;
    if (pUVar3 != (UserState *)0x0) {
      pWVar4 = pUVar3->weaponUpgrade;
    }
    if (pUVar3 != (UserState *)0x0 && pWVar4 != (WeaponUpgrade *)0x0) {
      fVar7 = __this->damage;
      fVar10 = __this->damageInit;
      iVar1 = WeaponUpgrade::GetDamage(pWVar4,(uint)__this->level,method_00);
      uVar11 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
      uVar11 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar10),uVar11,2,0x20);
      uVar11 = FloatVectorAdd(CONCAT44(uVar9,fVar7),uVar11,2);
      return (float)uVar11;
    }
  }
  iVar5 = func_0x00e899f0();
  iVar6 = *(int *)(iVar5 + 0xe8);
  iVar1 = 0;
  if (iVar6 != 0) {
    iVar1 = *(int *)(iVar6 + 0x30);
  }
  if (iVar6 != 0 && iVar1 != 0) {
    FixedToFP(CONCAT44(*(undefined4 *)(iVar5 + 0xdc),*(undefined4 *)(iVar5 + 0xdc)),0,0,0,0x20);
    return *(float *)(iVar1 + 0x18);
  }
  iVar5 = func_0x00e899f0();
  iVar6 = *(int *)(iVar5 + 0xe8);
  iVar1 = 0;
  if (iVar6 != 0) {
    iVar1 = *(int *)(iVar6 + 0x34);
  }
  if (iVar6 != 0 && iVar1 != 0) {
    FixedToFP(CONCAT44(*(undefined4 *)(iVar5 + 0xe0),*(undefined4 *)(iVar5 + 0xe0)),0,0,0,0x20);
    return *(float *)(iVar1 + 0x18);
  }
  iVar5 = func_0x00e899f0();
  iVar6 = *(int *)(iVar5 + 0xe8);
  iVar1 = 0;
  if (iVar6 != 0) {
    iVar1 = *(int *)(iVar6 + 0x38);
  }
  if (iVar6 != 0 && iVar1 != 0) {
    FixedToFP(CONCAT44(*(undefined4 *)(iVar5 + 0xe4),*(undefined4 *)(iVar5 + 0xe4)),0,0,0,0x20);
    return *(float *)(iVar1 + 0x18);
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141cc54 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141cc54 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar2 != (GameApp *)0x0) &&
      (pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0), pUVar3 != (UserState *)0x0)) &&
     (pWVar4 = UserState::GetWeaponUpgrade(pUVar3,(void *)0x0), pWVar4 != (WeaponUpgrade *)0x0)) {
    uVar8 = *(undefined4 *)(iVar1 + 0xb8);
    iVar1 = WeaponUpgrade::GetPrice(pWVar4,(uint)*(byte *)(iVar1 + 0xc2),method_01);
    uVar11 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar12 = FixedToFP(CONCAT44(uVar9,uVar8),0,0,0,0x20);
    uVar11 = FloatVectorMult(uVar12,CONCAT44(extraout_s1,(float)uVar11 / 100.0),2,0x20);
    uVar11 = FPToFixed(uVar11,0,0,3,0x20);
    return (float)uVar11;
  }
  iVar5 = func_0x00e899f0();
  iVar6 = *(int *)(iVar5 + 0xe8);
  iVar1 = 0;
  if (iVar6 != 0) {
    iVar1 = *(int *)(iVar6 + 0x34);
  }
  if (iVar6 != 0 && iVar1 != 0) {
    iVar5 = *(int *)(iVar5 + 0xe0);
    uVar11 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar1 + 0x10));
    if (0 < iVar5) {
      uVar12 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar1 + 0x14)),0x3f8000003f800000
                              ,2);
      do {
        uVar11 = FloatVectorMult(uVar12,uVar11,2,0x20);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    uVar11 = FPToFixed(uVar11,0,0,3,0x20);
    return (float)uVar11;
  }
  iVar5 = func_0x00e899f0();
  iVar6 = *(int *)(iVar5 + 0xe8);
  iVar1 = 0;
  if (iVar6 != 0) {
    iVar1 = *(int *)(iVar6 + 0x38);
  }
  if (iVar6 != 0 && iVar1 != 0) {
    iVar5 = *(int *)(iVar5 + 0xe4);
    uVar11 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar1 + 0x10));
    if (0 < iVar5) {
      uVar12 = FloatVectorAdd(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar1 + 0x14)),
                              0x3f8000003f800000,2);
      do {
        uVar11 = FloatVectorMult(uVar12,uVar11,2,0x20);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    uVar11 = FPToFixed(uVar11,0,0,3,0x20);
    return (float)uVar11;
  }
  iVar5 = func_0x00e899f0();
  iVar6 = *(int *)(iVar5 + 0xe8);
  iVar1 = 0;
  if (iVar6 != 0) {
    iVar1 = *(int *)(iVar6 + 0x34);
  }
  if (iVar6 != 0 && iVar1 != 0) {
    uVar11 = CONCAT44(extraout_s1_02,*(undefined4 *)(iVar5 + 0x98));
    uVar12 = FloatVectorMult(uVar11,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar11 = FloatVectorSub(uVar11,uVar12,2,0x20);
    return (float)uVar11;
  }
  iVar5 = func_0x00e899f0();
  iVar6 = *(int *)(iVar5 + 0xe8);
  iVar1 = 0;
  if (iVar6 != 0) {
    iVar1 = *(int *)(iVar6 + 0x38);
  }
  if (iVar6 != 0 && iVar1 != 0) {
    uVar11 = CONCAT44(extraout_s1_03,*(undefined4 *)(iVar5 + 0xa0));
    uVar12 = FloatVectorMult(uVar11,CONCAT44(extraout_s3_02,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar11 = FloatVectorAdd(uVar11,uVar12,2);
    return (float)uVar11;
  }
  fVar7 = (float)func_0x00e899f0();
  return fVar7;
}
