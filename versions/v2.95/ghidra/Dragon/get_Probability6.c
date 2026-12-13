// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Dragon__get_Probability6 (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10c350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Dragon::get_Probability6(Dragon *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  
  pvVar2 = __this->probability6;
  if (pvVar2 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    return *(int *)(iVar1 + 0x358);
  }
  uVar3 = __this->mindState;
  if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)((int)pvVar2 + uVar3 * 4 + 0x10);
}
