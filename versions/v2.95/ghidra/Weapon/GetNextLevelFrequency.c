// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Weapon__GetNextLevelFrequency (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf254

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetNextLevelFrequency(Weapon *__this,void *method)

{
  int iVar1;
  WeaponConfig *pWVar2;
  UpgradeConfig *pUVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined8 in_d0;
  undefined8 uVar7;
  undefined4 extraout_s1;
  undefined4 in_s3;
  undefined4 extraout_s3;
  undefined8 uVar8;
  
  pWVar2 = __this-><WConf>k__BackingField;
  pUVar3 = (UpgradeConfig *)0x0;
  if (pWVar2 != (WeaponConfig *)0x0) {
    pUVar3 = pWVar2->attackRateConf;
  }
  if (pWVar2 != (WeaponConfig *)0x0 && pUVar3 != (UpgradeConfig *)0x0) {
    uVar7 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->attackFrenquency);
    uVar8 = FloatVectorMult(uVar7,CONCAT44(in_s3,pUVar3->upFactor),2,0x20);
    uVar7 = FloatVectorSub(uVar7,uVar8,2,0x20);
    return (float)uVar7;
  }
  iVar1 = func_0x00e899f0();
  iVar4 = *(int *)(iVar1 + 0xe8);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x38);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    uVar7 = CONCAT44(extraout_s1,*(undefined4 *)(iVar1 + 0xa0));
    uVar8 = FloatVectorMult(uVar7,CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 0xc)),2,0x20);
    uVar7 = FloatVectorAdd(uVar7,uVar8,2);
    return (float)uVar7;
  }
  fVar6 = (float)func_0x00e899f0();
  return fVar6;
}
