// UILocalize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILocalize__Localize (UILocalize_o* __this, const MethodInfo* method);
// RVA 0x410978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILocalize::Localize(UILocalize *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  
  *(UILocalize **)((int)__this * 2) = __this;
  func_0x00bbf674(0,method,*(undefined1 *)(in_r2 + 9),0xe79f0000,0xe79f0000);
  (**(code **)(*unaff_r6 + 0x1a4))();
  if (unaff_r5 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(unaff_r5 + 8) = unaff_r4;
  return;
}
