// NGUIDebug - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NGUIDebug___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3b288

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUIDebug::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *__this_00;
  
  if (cRam0141bff4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x54);
    *(undefined4 *)PTR_DAT_0127c784 = uVar2;
    uVar2 = func_0x00e8e7f8(0x72);
    *(undefined4 *)PTR_DAT_0127c7b0 = uVar2;
    uVar2 = func_0x00e8e864(0x8000007c);
    method = PTR_DAT_0127c770;
    *(undefined4 *)PTR_DAT_0127c770 = uVar2;
    cRam0141bff4 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c784,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127c770);
  puVar1 = PTR_DAT_0127c7b0;
  **(undefined4 **)(*(int *)PTR_DAT_0127c7b0 + 0x50) = __this_00;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = 0;
  return;
}
