// AnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AnimationScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x5b628

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationScript::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141c3b0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc1);
    *(undefined4 *)PTR_DAT_0127c97c = uVar3;
    uVar3 = func_0x00e8f1d0(0xbb);
    *(undefined4 *)PTR_DAT_0127cdac = uVar3;
    uVar3 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar3;
    uVar3 = func_0x00e8f1d0(0xbd);
    *(undefined4 *)PTR_DAT_0127cdb4 = uVar3;
    cRam0141c3b0 = '\x01';
  }
  puVar2 = PTR_DAT_0127cdac;
  puVar1 = PTR_DAT_0127c97c;
  **(undefined4 **)(*(int *)PTR_DAT_0127c97c + 0x50) = *(undefined4 *)PTR_DAT_0127cdac;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = *(undefined4 *)puVar2;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8) = *(undefined4 *)PTR_DAT_0127cdb0;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc) = *(undefined4 *)puVar2;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10) = *(undefined4 *)PTR_DAT_0127cdb4;
  return;
}
