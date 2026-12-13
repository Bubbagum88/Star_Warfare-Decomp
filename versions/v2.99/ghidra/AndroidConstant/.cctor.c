// AndroidConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AndroidConstant___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e3dd8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidConstant::_cctor(void *__this,void *method)

{
  void *__this_00;
  int iVar1;
  
  if (cRam00e72cc2 == '\0') {
    func_0x00b9583c(0xa3);
    cRam00e72cc2 = '\x01';
  }
  **(undefined4 **)(_DAT_00e64fe8 + 0x50) = _DAT_00e70ab4;
  *(undefined4 *)(*(int *)(_DAT_00e64fe8 + 0x50) + 4) = _DAT_00e70ab8;
  *(undefined4 *)(*(int *)(_DAT_00e64fe8 + 0x50) + 8) = _DAT_00e70abc;
  *(undefined4 *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0xc) = _DAT_00e70ab4;
  *(undefined4 *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x10) = _DAT_00e70ac0;
  *(undefined4 *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x14) = _DAT_00e70ac4;
  *(undefined4 *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x18) = _DAT_00e70ac8;
  *(undefined4 *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x1c) = _DAT_00e70acc;
  *(undefined4 *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x20) = _DAT_00e70ad0;
  *(undefined4 *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x24) = _DAT_00e70ad4;
  *(undefined4 *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x28) = _DAT_00e70ad8;
  *(undefined4 *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x2c) = 0;
  __this_00 = *(void **)(_DAT_00e64fe8 + 0x50);
  *(undefined4 *)((int)__this_00 + 0x30) = 1;
  iVar1 = AndroidPluginScript::GetVersionType(__this_00,(void *)0x1);
  *(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34) = iVar1;
  return;
}
