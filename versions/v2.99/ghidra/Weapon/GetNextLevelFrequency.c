// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Weapon__GetNextLevelFrequency (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d29e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetNextLevelFrequency(Weapon *__this,void *method)

{
  WeaponConfig *pWVar1;
  UpgradeConfig *pUVar2;
  float fVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(method,__this);
  pWVar1 = __this-><WConf>k__BackingField;
  fVar3 = __this->attackFrenquency;
  if (pWVar1 == (WeaponConfig *)0x0) {
    uVar4 = func_0x00bbf674();
  }
  pUVar2 = pWVar1->attackRateConf;
  if (pUVar2 == (UpgradeConfig *)0x0) {
    func_0x00bbf674((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  }
  return fVar3 - fVar3 * pUVar2->upFactor;
}
