// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Spider__get_Probability1 (Spider_o* __this, const MethodInfo* method);
// RVA 0x131d98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Spider::get_Probability1(Spider *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int extraout_r0_01;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  
  pvVar2 = __this->probability1;
  if (pvVar2 != (void *)0x0) {
    uVar4 = __this->mindState;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)((int)pvVar2 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x364);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x368);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x36c);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar4 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x370);
  if (iVar3 == 0) {
    iVar1 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x260) = extraout_r0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2ac) = extraout_r0_00;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(int *)(iVar1 + 0x2b0) = extraout_r0_01;
    return extraout_r0_01;
  }
  uVar4 = *(uint *)(iVar1 + 600);
  if (*(uint *)(iVar3 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)(iVar3 + uVar4 * 4 + 0x10);
}
