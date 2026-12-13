// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIPanel__get_changedLastFrame (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x4177e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::get_changedLastFrame(UIPanel *__this,void *method)

{
  int iVar1;
  undefined1 *in_r2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r8;
  int unaff_lr;
  
  *in_r2 = (char)__this;
  *(short *)(unaff_r5 * 2) = (short)*(char *)(unaff_r5 + unaff_r4 * 2) << 2;
  iVar1 = unaff_lr + (unaff_r8 >> 7);
  *(int *)(iVar1 >> 0x20) = in_r3;
  *(short *)(in_r3 + unaff_r5) = (short)(iVar1 >> 0x1f);
  return SUB41(in_r3,0);
}
