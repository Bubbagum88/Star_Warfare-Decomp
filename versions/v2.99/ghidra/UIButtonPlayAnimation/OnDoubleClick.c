// UIButtonPlayAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonPlayAnimation__OnDoubleClick (UIButtonPlayAnimation_o* __this, const MethodInfo* method);
// RVA 0x1a9e38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonPlayAnimation::OnDoubleClick(UIButtonPlayAnimation *__this,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr9;
  
  coprocessor_load(0,in_cr7,unaff_pc);
  coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr0);
  uRamc7402000 = 0xc7402000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
