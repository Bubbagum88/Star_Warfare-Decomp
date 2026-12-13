// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NGUITools___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2e9380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::_cctor(void *__this,void *method)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam00e72982 == '\0') {
    func_0x00b9583c(0x1d27);
    cRam00e72982 = '\x01';
  }
  *(undefined1 *)(*(int *)(_DAT_00e64fd4 + 0x50) + 4) = 0;
  *(undefined4 *)(*(int *)(_DAT_00e64fd4 + 0x50) + 8) = 0x3f800000;
  uStack_14 = 0;
  uStack_18 = 0;
  uStack_1c = 0;
  uStack_20 = 0;
  func_0x0091c4f0(&uStack_20,0,0,0,0,0);
  iVar1 = *(int *)(_DAT_00e64fd4 + 0x50);
  *(undefined4 *)(iVar1 + 0xc) = uStack_20;
  *(undefined4 *)(iVar1 + 0x10) = uStack_1c;
  *(undefined4 *)(iVar1 + 0x14) = uStack_18;
  *(undefined4 *)(iVar1 + 0x18) = uStack_14;
  *(undefined4 *)(*(int *)(_DAT_00e64fd4 + 0x50) + 0x1c) = 0;
  return;
}
