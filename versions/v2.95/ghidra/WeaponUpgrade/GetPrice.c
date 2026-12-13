// WeaponUpgrade - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t WeaponUpgrade__GetPrice (WeaponUpgrade_o* __this, int32_t level, const MethodInfo* method);
// RVA 0xddb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int WeaponUpgrade::GetPrice(WeaponUpgrade *__this,int level,void *method)

{
  int extraout_r0;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  void *pvVar1;
  undefined8 uVar2;
  
  pvVar1 = __this->price;
  if (pvVar1 == (void *)0x0) {
    uVar2 = func_0x00e899f0();
    pvVar1 = (void *)uVar2;
    *(undefined4 *)((int)pvVar1 + 8) = 0x41200000;
    *(undefined4 *)((int)pvVar1 + 0x10) = 0x3f333333;
    *(undefined4 *)((int)pvVar1 + 0x14) = 0x3f000000;
    System.Object::_ctor(pvVar1,(void *)0x0);
    *(undefined4 *)((int)pvVar1 + 0x14) = unaff_r4;
    *(int *)((int)pvVar1 + 8) = (int)((ulonglong)uVar2 >> 0x20);
    *(undefined4 *)((int)pvVar1 + 0xc) = extraout_r2;
    *(undefined4 *)((int)pvVar1 + 0x10) = extraout_r3;
    return extraout_r0;
  }
  if (*(uint *)((int)pvVar1 + 0xc) <= (uint)level) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)((int)pvVar1 + level * 4 + 0x10);
}
