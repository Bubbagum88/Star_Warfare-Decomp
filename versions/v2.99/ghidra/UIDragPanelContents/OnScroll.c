// UIDragPanelContents - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragPanelContents__OnScroll (UIDragPanelContents_o* __this, float delta, const MethodInfo* method);
// RVA 0x4b5770

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004c6746) */
/* WARNING: Removing unreachable block (ram,0x004c675a) */
/* WARNING: Removing unreachable block (ram,0x004c675e) */
/* WARNING: Removing unreachable block (ram,0x004c67ae) */
/* WARNING: Removing unreachable block (ram,0x004c6766) */
/* WARNING: Removing unreachable block (ram,0x004c673e) */
/* WARNING: Removing unreachable block (ram,0x004c604c) */
/* WARNING: Removing unreachable block (ram,0x004c5e36) */
/* WARNING: Removing unreachable block (ram,0x004c560e) */
/* WARNING: Removing unreachable block (ram,0x004c5e3a) */
/* WARNING: Removing unreachable block (ram,0x004c6364) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragPanelContents::OnScroll(UIDragPanelContents *__this,float delta,void *method)

{
  int unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r11;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  *(int *)method = (unaff_r6 >> 2) << 2;
  *(undefined4 *)((int)method + 4) = unaff_r7;
  coprocessor_moveto(0,0,4,unaff_r11,in_cr8,in_cr7);
  return;
}
