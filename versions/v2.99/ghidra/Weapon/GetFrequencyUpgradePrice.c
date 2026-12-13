// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Weapon__GetFrequencyUpgradePrice (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d2890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::GetFrequencyUpgradePrice(Weapon *__this,void *method)

{
  int iVar1;
  WeaponConfig *pWVar2;
  UpgradeConfig *pUVar3;
  float fVar4;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(method,__this);
  pWVar2 = __this-><WConf>k__BackingField;
  iVar1 = __this-><FrequencyLevel>k__BackingField;
  if (pWVar2 == (WeaponConfig *)0x0) {
    uVar5 = func_0x00bbf674();
  }
  pUVar3 = pWVar2->attackRateConf;
  if (pUVar3 == (UpgradeConfig *)0x0) {
    uVar5 = func_0x00bbf674((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  }
  pWVar2 = __this-><WConf>k__BackingField;
  fVar4 = pUVar3->basePrice;
  if (pWVar2 == (WeaponConfig *)0x0) {
    uVar5 = func_0x00bbf674((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  }
  pUVar3 = pWVar2->attackRateConf;
  if (pUVar3 == (UpgradeConfig *)0x0) {
    func_0x00bbf674((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  }
  if (0 < iVar1) {
    do {
      fVar4 = (pUVar3->upPriceFactor + 1.0) * fVar4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return ((int)fVar4 / 100) * 100;
}
