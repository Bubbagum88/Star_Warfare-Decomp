// WeaponUpgrade - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t WeaponUpgrade__GetDamage (WeaponUpgrade_o* __this, int32_t level, const MethodInfo* method);
// RVA 0xddb5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int WeaponUpgrade::GetDamage(WeaponUpgrade *__this,int level,void *method)

{
  int extraout_r0;
  uint uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  void *pvVar2;
  int iVar3;
  undefined8 uVar4;
  
  pvVar2 = __this->damage;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)level) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)((int)pvVar2 + level * 4 + 0x10);
  }
  uVar4 = func_0x00e899f0();
  uVar1 = (uint)((ulonglong)uVar4 >> 0x20);
  iVar3 = *(int *)((int)uVar4 + 0xc);
  if (iVar3 == 0) {
    uVar4 = func_0x00e899f0();
    pvVar2 = (void *)uVar4;
    *(undefined4 *)((int)pvVar2 + 8) = 0x41200000;
    *(undefined4 *)((int)pvVar2 + 0x10) = 0x3f333333;
    *(undefined4 *)((int)pvVar2 + 0x14) = 0x3f000000;
    System.Object::_ctor(pvVar2,(void *)0x0);
    *(int *)((int)pvVar2 + 0x14) = level;
    *(int *)((int)pvVar2 + 8) = (int)((ulonglong)uVar4 >> 0x20);
    *(undefined4 *)((int)pvVar2 + 0xc) = extraout_r2;
    *(undefined4 *)((int)pvVar2 + 0x10) = extraout_r3;
    return extraout_r0;
  }
  if (*(uint *)(iVar3 + 0xc) <= uVar1) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)(iVar3 + uVar1 * 4 + 0x10);
}
