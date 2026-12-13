// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Weapon__GetNextLevelAccuracy (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetNextLevelAccuracy(Weapon *__this,void *method)

{
  WeaponConfig *pWVar1;
  UpgradeConfig *pUVar2;
  float fVar3;
  undefined8 in_d0;
  undefined8 uVar4;
  undefined4 in_s3;
  undefined8 uVar5;
  
  pWVar1 = __this-><WConf>k__BackingField;
  pUVar2 = (UpgradeConfig *)0x0;
  if (pWVar1 != (WeaponConfig *)0x0) {
    pUVar2 = pWVar1->accuracyConf;
  }
  if (pWVar1 != (WeaponConfig *)0x0 && pUVar2 != (UpgradeConfig *)0x0) {
    uVar4 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->accuracy);
    uVar5 = FloatVectorMult(uVar4,CONCAT44(in_s3,pUVar2->upFactor),2,0x20);
    uVar4 = FloatVectorAdd(uVar4,uVar5,2);
    return (float)uVar4;
  }
  fVar3 = (float)func_0x00e899f0();
  return fVar3;
}
