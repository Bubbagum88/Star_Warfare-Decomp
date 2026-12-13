// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__UpdateTransforms (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x41a69c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::UpdateTransforms(UIPanel *__this,void *method)

{
  int in_r2;
  uint unaff_r4;
  int unaff_r5;
  int unaff_lr;
  undefined1 auStack_30 [8];
  uint uStack_28;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  
  puStack_20 = auStack_18;
  *(short *)(unaff_r5 + in_r2) = (short)in_r2;
  uStack_28 = (unaff_r4 & 0x3fffffff) >> 0x16;
  uStack_1c = 0x42b03a;
  *(uint *)(unaff_lr + -0x18610000) = uStack_28;
  func_0x005295f8((int)(auStack_30 + unaff_r5 * 0x10) >> 0x20,
                  (int)(auStack_30 + unaff_r5 * 0x10) >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
