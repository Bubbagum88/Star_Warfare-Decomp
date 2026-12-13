// UIButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButton__UpdateColor (UIButton_o* __this, bool shouldBeEnabled, bool immediate, const MethodInfo* method);
// RVA 0x1a6050

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButton::UpdateColor(UIButton *__this,bool shouldBeEnabled,bool immediate,void *method)

{
  uint unaff_r4;
  uint *unaff_r7;
  
  *unaff_r7 = (uint)immediate;
  unaff_r7[1] = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
