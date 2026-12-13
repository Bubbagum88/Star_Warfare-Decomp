// WeaponUpgradeVerify - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t WeaponUpgradeVerify__GetDamage (WeaponUpgradeVerify_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x2d87f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int WeaponUpgradeVerify::GetDamage(WeaponUpgradeVerify *__this,int level,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  pvVar2 = __this->damage;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= (uint)level) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return *(int *)((int)pvVar2 + level * 4 + 0x10);
}
