// Shop - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Shop___ctor (Shop_o* __this, const MethodInfo* method);
// RVA 0x188d78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Shop::_ctor(Shop *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141daa0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2b8);
    *(undefined4 *)PTR_DAT_0127e314 = uVar1;
    uVar1 = func_0x00e8e864(0x80000187);
    method = PTR_DAT_0127e2e4;
    *(undefined4 *)PTR_DAT_0127e2e4 = uVar1;
    cRam0141daa0 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e314,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127e2e4);
  __this->itemList = __this_00;
  return;
}
