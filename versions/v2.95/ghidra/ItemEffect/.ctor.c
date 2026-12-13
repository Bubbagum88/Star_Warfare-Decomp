// ItemEffect - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ItemEffect___ctor (ItemEffect_o* __this, const MethodInfo* method);
// RVA 0x189ac8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemEffect::_ctor(ItemEffect *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141dab4 == '\0') {
    uVar1 = func_0x00e8e7f8(700);
    *(undefined4 *)PTR_DAT_0127e318 = uVar1;
    uVar1 = func_0x00e8e864(0x80000188);
    method = PTR_DAT_0127e2e8;
    *(undefined4 *)PTR_DAT_0127e2e8 = uVar1;
    cRam0141dab4 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e318,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127e2e8);
  __this->effects = __this_00;
  return;
}
