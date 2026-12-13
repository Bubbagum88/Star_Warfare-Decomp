// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Weapon__GetFrequencyUpgradePrice (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf1a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::GetFrequencyUpgradePrice(Weapon *__this,void *method)

{
  int iVar1;
  int iVar2;
  WeaponConfig *pWVar3;
  UpgradeConfig *pUVar4;
  int iVar5;
  undefined8 in_d0;
  undefined8 uVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 in_s3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined8 uVar7;
  
  pWVar3 = __this-><WConf>k__BackingField;
  pUVar4 = (UpgradeConfig *)0x0;
  if (pWVar3 != (WeaponConfig *)0x0) {
    pUVar4 = pWVar3->attackRateConf;
  }
  if (pWVar3 != (WeaponConfig *)0x0 && pUVar4 != (UpgradeConfig *)0x0) {
    iVar1 = __this-><FrequencyLevel>k__BackingField;
    uVar6 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),pUVar4->basePrice);
    if (0 < iVar1) {
      uVar7 = FloatVectorAdd(CONCAT44(in_s3,pUVar4->upPriceFactor),0x3f8000003f800000,2);
      do {
        uVar6 = FloatVectorMult(uVar7,uVar6,2,0x20);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    return ((int)uVar6 / 100) * 100;
  }
  iVar2 = func_0x00e899f0();
  iVar5 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0x38);
  }
  if (iVar5 != 0 && iVar1 != 0) {
    iVar2 = *(int *)(iVar2 + 0xe4);
    uVar6 = CONCAT44(extraout_s1,*(undefined4 *)(iVar1 + 0x10));
    if (0 < iVar2) {
      uVar7 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar1 + 0x14)),0x3f8000003f800000,
                             2);
      do {
        uVar6 = FloatVectorMult(uVar7,uVar6,2,0x20);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    return ((int)uVar6 / 100) * 100;
  }
  iVar2 = func_0x00e899f0();
  iVar5 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0x34);
  }
  if (iVar5 != 0 && iVar1 != 0) {
    uVar6 = CONCAT44(extraout_s1_00,*(undefined4 *)(iVar2 + 0x98));
    uVar7 = FloatVectorMult(uVar6,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar6 = FloatVectorSub(uVar6,uVar7,2,0x20);
    return (int)uVar6;
  }
  iVar2 = func_0x00e899f0();
  iVar5 = *(int *)(iVar2 + 0xe8);
  iVar1 = 0;
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0x38);
  }
  if (iVar5 != 0 && iVar1 != 0) {
    uVar6 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar2 + 0xa0));
    uVar7 = FloatVectorMult(uVar6,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar1 + 0xc)),2,0x20);
    uVar6 = FloatVectorAdd(uVar6,uVar7,2);
    return (int)uVar6;
  }
  iVar1 = func_0x00e899f0();
  return *(int *)(iVar1 + 0x98);
}
