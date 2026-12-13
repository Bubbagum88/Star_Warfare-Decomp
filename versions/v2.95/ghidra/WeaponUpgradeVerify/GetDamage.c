// WeaponUpgradeVerify - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t WeaponUpgradeVerify__GetDamage (WeaponUpgradeVerify_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x9e500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int WeaponUpgradeVerify::GetDamage(WeaponUpgradeVerify *__this,int level,void *method)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  void *pvStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  pvVar2 = __this->damage;
  if (pvVar2 == (void *)0x0) {
    uVar3 = func_0x00e899f0();
    uStack_14 = 0xa2525;
    iStack_20 = level;
    pvStack_1c = pvVar2;
    iStack_18 = (int)register0x00000054 + -8;
    System.Object::_ctor((void *)uVar3,(void *)0x0);
    func_0x00e97d5c(&uStack_28,4,(void *)uVar3);
    iVar1 = (*(code *)*puStack_24)(uStack_28,(int)((ulonglong)uVar3 >> 0x20));
    return iVar1;
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= (uint)level) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)((int)pvVar2 + level * 4 + 0x10);
}
