// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__OnEnable (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x41a098

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::OnEnable(UIPanel *__this,void *method)

{
  int iVar1;
  int in_r2;
  int extraout_r2;
  int in_r3;
  int extraout_r3;
  int unaff_r5;
  uint uVar2;
  int unaff_r6;
  int iVar3;
  uint in_r12;
  int unaff_lr;
  
  iVar3 = *(int *)(unaff_r5 + in_r3);
  *(int *)(in_r3 * 2) = in_r3;
  *(short *)(unaff_r6 + in_r2) = (short)method;
  iVar1 = func_0x003dab2c(0,method,in_r2,unaff_lr + (in_r12 >> 1));
  iVar3 = iVar3 + 0x42a4f5;
  *(int *)iVar3 = iVar3;
  uVar2 = extraout_r3 + (iVar1 >> 0x20) & extraout_r2 << 0x14;
  iVar3 = (iVar1 >> 0x20) + (uVar2 + 0x42a4f5 >> 3);
  *(char *)(iVar3 >> 0x20) = (char)(iVar3 >> 0x1f);
  *(char *)(uVar2 + 1) = (char)(iVar1 >> 0x1f);
  return;
}
