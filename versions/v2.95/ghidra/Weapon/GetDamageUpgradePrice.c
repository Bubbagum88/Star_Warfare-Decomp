// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Weapon__GetDamageUpgradePrice (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf0e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::GetDamageUpgradePrice(Weapon *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  UserState *__this_01;
  WeaponUpgrade *__this_02;
  int iVar2;
  void *method_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  int iVar4;
  undefined8 unaff_d8;
  undefined8 uVar5;
  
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
    iVar4 = __this->price;
    iVar1 = WeaponUpgrade::GetPrice(__this_02,(uint)__this->level,method_00);
    uVar3 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar5 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),iVar4),0,0,0,0x20);
    uVar3 = FloatVectorMult(uVar5,CONCAT44(extraout_s1,(float)uVar3 / 100.0),2,0x20);
    uVar3 = FPToFixed(uVar3,0,0,3,0x20);
    return ((int)uVar3 / 100) * 100;
  }
  iVar4 = func_0x00e899f0();
  iVar2 = *(int *)(iVar4 + 0xe8);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x34);
  }
  if (iVar2 != 0 && iVar1 != 0) {
    iVar4 = *(int *)(iVar4 + 0xe0);
    uVar3 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar1 + 0x10));
    if (0 < iVar4) {
      uVar5 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar1 + 0x14)),0x3f8000003f800000,
                             2);
      do {
        uVar3 = FloatVectorMult(uVar5,uVar3,2,0x20);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    uVar3 = FPToFixed(uVar3,0,0,3,0x20);
    return ((int)uVar3 / 100) * 100;
  }
  iVar4 = func_0x00e899f0();
  iVar2 = *(int *)(iVar4 + 0xe8);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x38);
  }
  if (iVar2 != 0 && iVar1 != 0) {
    iVar4 = *(int *)(iVar4 + 0xe4);
    uVar3 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar1 + 0x10));
    if (0 < iVar4) {
      uVar5 = FloatVectorAdd(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar1 + 0x14)),
                             0x3f8000003f800000,2);
      do {
        uVar3 = FloatVectorMult(uVar5,uVar3,2,0x20);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    uVar3 = FPToFixed(uVar3,0,0,3,0x20);
    return ((int)uVar3 / 100) * 100;
  }
  iVar4 = func_0x00e899f0();
  iVar2 = *(int *)(iVar4 + 0xe8);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x34);
  }
  if (iVar2 != 0 && iVar1 != 0) {
    uVar3 = CONCAT44(extraout_s1_02,*(undefined4 *)(iVar4 + 0x98));
    uVar5 = FloatVectorMult(uVar3,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar3 = FloatVectorSub(uVar3,uVar5,2,0x20);
    return (int)uVar3;
  }
  iVar4 = func_0x00e899f0();
  iVar2 = *(int *)(iVar4 + 0xe8);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x38);
  }
  if (iVar2 != 0 && iVar1 != 0) {
    uVar3 = CONCAT44(extraout_s1_03,*(undefined4 *)(iVar4 + 0xa0));
    uVar5 = FloatVectorMult(uVar3,CONCAT44(extraout_s3_02,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar3 = FloatVectorAdd(uVar3,uVar5,2);
    return (int)uVar3;
  }
  iVar1 = func_0x00e899f0();
  return *(int *)(iVar1 + 0x98);
}
