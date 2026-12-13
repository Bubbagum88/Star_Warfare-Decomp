// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIPanel__get_clipping (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x417e38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIPanel::get_clipping(UIPanel *__this,void *method)

{
  undefined1 *puVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r11;
  int in_r12;
  int unaff_lr;
  undefined1 auStack_30 [4];
  int iStack_2c;
  uint uStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int aiStack_18 [3];
  
  aiStack_18[0] = unaff_r11 + (unaff_r4 >> 1);
  piStack_20 = aiStack_18;
  iStack_2c = (int)piStack_20 + (unaff_r8 >> 3);
  puVar1 = (undefined1 *)(unaff_lr + (*(byte *)(unaff_r7 + unaff_r4) >> 1 | 0x80000000) + 0x30);
  *puVar1 = (char)method;
  *puVar1 = (char)puVar1;
  uStack_28 = (unaff_r4 & 0x3fffffff) >> 0x16;
  uStack_1c = 0x42b03a;
  *(uint *)(unaff_lr + in_r12) = uStack_28;
  func_0x005295f8((int)(auStack_30 + unaff_r5 * 0x10) >> 0x20,
                  (int)(auStack_30 + unaff_r5 * 0x10) >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
