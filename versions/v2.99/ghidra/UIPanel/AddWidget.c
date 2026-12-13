// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__AddWidget (UIPanel_o* __this, UIWidget_o* w, const MethodInfo* method);
// RVA 0x419720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::AddWidget(UIPanel *__this,UIWidget *w,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r5;
  uint unaff_r8;
  int unaff_lr;
  
  *(short *)(unaff_r5 * 2) = (short)w;
  iVar1 = unaff_lr + (unaff_r8 >> 7);
  *(int *)(iVar1 >> 0x20) = in_r3;
  *(short *)(in_r3 + unaff_r5) = (short)(iVar1 >> 0x1f);
  return;
}
