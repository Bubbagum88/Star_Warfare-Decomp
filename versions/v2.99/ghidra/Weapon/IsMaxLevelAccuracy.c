// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Weapon__IsMaxLevelAccuracy (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d26e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::IsMaxLevelAccuracy(Weapon *__this,void *method)

{
  int iVar1;
  WeaponConfig *pWVar2;
  UpgradeConfig *pUVar3;
  uint in_fpscr;
  float fVar4;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(method,__this);
  pWVar2 = __this-><WConf>k__BackingField;
  iVar1 = __this-><AccuracyLevel>k__BackingField;
  if (pWVar2 == (WeaponConfig *)0x0) {
    uVar5 = func_0x00bbf674();
  }
  pUVar3 = pWVar2->accuracyConf;
  if (pUVar3 == (UpgradeConfig *)0x0) {
    func_0x00bbf674((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  }
  fVar4 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  return pUVar3->maxLevel <= fVar4;
}
