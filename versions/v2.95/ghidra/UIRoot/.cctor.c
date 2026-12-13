// UIRoot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIRoot___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x5443c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141c310 == '\0') {
    uVar1 = func_0x00e8e7f8(0xba);
    *(undefined4 *)PTR_DAT_0127cbcc = uVar1;
    uVar1 = func_0x00e8e7f8(0x4a);
    *(undefined4 *)PTR_DAT_0127c834 = uVar1;
    uVar1 = func_0x00e8e864(0x800000ff);
    method = PTR_DAT_0127cba0;
    *(undefined4 *)PTR_DAT_0127cba0 = uVar1;
    cRam0141c310 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbcc,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127cba0);
  **(undefined4 **)(*(int *)PTR_DAT_0127c834 + 0x50) = __this_00;
  return;
}
