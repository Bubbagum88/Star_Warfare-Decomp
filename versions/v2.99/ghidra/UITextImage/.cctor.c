// UITextImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextImage___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x5231e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::_cctor(void *__this,void *method)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e731a0 == '\0') {
    func_0x00b9583c(0x2eef);
    cRam00e731a0 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  func_0x0091c4f0(&uStack_38,0x3f4acacb,0x3f078788,0x3da8a8a9,0x3f800000,0);
  puVar1 = *(undefined4 **)(_DAT_00e65188 + 0x50);
  *puVar1 = uStack_38;
  puVar1[1] = uStack_34;
  puVar1[2] = uStack_30;
  puVar1[3] = uStack_2c;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  func_0x0091c4f0(&uStack_48,0x3f4acacb,0x3f078788,0x3da8a8a9,0x3f800000,0);
  iVar2 = *(int *)(_DAT_00e65188 + 0x50);
  *(undefined4 *)(iVar2 + 0x10) = uStack_48;
  *(undefined4 *)(iVar2 + 0x14) = uStack_44;
  *(undefined4 *)(iVar2 + 0x18) = uStack_40;
  *(undefined4 *)(iVar2 + 0x1c) = uStack_3c;
  return;
}
