// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__UpdateDrawcalls (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x417e64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::UpdateDrawcalls(UIPanel *__this,void *method)

{
  int in_r2;
  undefined4 in_r3;
  int unaff_r6;
  int iVar1;
  int unaff_r8;
  int unaff_lr;
  
  iVar1 = unaff_r6 + -0x19;
  do {
    *(int **)(in_r2 + -0x67) = (int *)(in_r2 + -0x83);
  } while (iVar1 * 2 == 0 || iVar1 * 2 < 0 != SCARRY4(unaff_lr,unaff_r8 << 8));
  *(int *)(in_r2 + -0x83) = iVar1 * 8;
  *(undefined4 *)(in_r2 + -0x7f) = in_r3;
  *(int *)(in_r2 + -0x7b) = iVar1;
  return;
}
