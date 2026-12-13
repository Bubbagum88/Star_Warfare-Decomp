// AvatarBuilder - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AvatarBuilder___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x5ba5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141c3bc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c9ac;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xc3);
    *(undefined4 *)PTR_DAT_0127c9ac = uVar1;
    method = (void *)0x1;
    cRam0141c3bc = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(uVar1,method);
  System.Object::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(*(int *)PTR_DAT_0127c9ac + 0x50) = __this_00;
  return;
}
