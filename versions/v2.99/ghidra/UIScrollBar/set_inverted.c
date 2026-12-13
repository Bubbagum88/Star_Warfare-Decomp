// UIScrollBar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScrollBar__set_inverted (UIScrollBar_o* __this, bool value, const MethodInfo* method);
// RVA 0x425654

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Removing unreachable block (ram,0x0043608e) */
/* WARNING: Removing unreachable block (ram,0x00436bca) */
/* WARNING: Removing unreachable block (ram,0x00437062) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_inverted(UIScrollBar *__this,bool value,void *method)

{
  undefined4 *unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  
  coprocessor_function(0,0xb,0,in_cr3,in_cr4,in_cr0);
  *unaff_r5 = method;
  unaff_r5[1] = 0;
  unaff_r5[2] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
