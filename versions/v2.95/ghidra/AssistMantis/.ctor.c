// AssistMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AssistMantis___ctor (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x103e78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::_ctor(AssistMantis *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  AssistMantisInitState *__this_00;
  int iVar4;
  void *method_00;
  void *extraout_r1;
  
  if (cRam0141cf58 == '\0') {
    uVar3 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x189);
    *(undefined4 *)PTR_DAT_0127d65c = uVar3;
    uVar3 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar3;
    cRam0141cf58 = '\x01';
  }
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xad);
  method_00 = (void *)(uint)bVar1;
  if (((bVar1 & 1) != 0) &&
     (method_00 = *(void **)(*(int *)PTR_DAT_0127d6c8 + 0x60), method_00 == (void *)0x0)) {
    func_0x00e97f1c();
    method_00 = extraout_r1;
  }
  CoopMantis::_ctor((CoopMantis *)__this,method_00);
  __this_00 = (AssistMantisInitState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d65c);
  AssistMantisInitState::_ctor(__this_00,(void *)0x0);
  puVar2 = PTR_DAT_0127d73c;
  iVar4 = *(int *)PTR_DAT_0127d73c;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  **(undefined4 **)(iVar4 + 0x50) = __this_00;
  return;
}
