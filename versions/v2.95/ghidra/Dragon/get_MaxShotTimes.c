// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Dragon__get_MaxShotTimes (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10c238

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Dragon::get_MaxShotTimes(Dragon *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  
  pvVar2 = __this->maxShotTimes;
  if (pvVar2 != (void *)0x0) {
    uVar4 = __this->mindState;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)((int)pvVar2 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x33c);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x340);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x344);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x348);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x34c);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x350);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x354);
  if (iVar3 == 0) {
    iVar1 = func_0x00e899f0();
    return *(int *)(iVar1 + 0x358);
  }
  uVar4 = *(uint *)(iVar1 + 600);
  if (*(uint *)(iVar3 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)(iVar3 + uVar4 * 4 + 0x10);
}
