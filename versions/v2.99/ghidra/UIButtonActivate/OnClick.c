// UIButtonActivate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonActivate__OnClick (UIButtonActivate_o* __this, const MethodInfo* method);
// RVA 0x1a6934

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001b6a96) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonActivate::OnClick(UIButtonActivate *__this,void *method)

{
  undefined4 unaff_r4;
  int unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_cr14;
  
  *(undefined4 *)(unaff_r6 + 0xffffff) = unaff_r4;
  coprocessor_load(0xb,in_cr14,unaff_r7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
