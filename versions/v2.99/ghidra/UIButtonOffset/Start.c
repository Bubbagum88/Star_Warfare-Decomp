// UIButtonOffset - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonOffset__Start (UIButtonOffset_o* __this, const MethodInfo* method);
// RVA 0x1a9218

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonOffset::Start(UIButtonOffset *__this,void *method)

{
  int unaff_r5;
  undefined4 in_cr0;
  
  *(undefined4 *)((int)method + 0x37) = 0x37;
  coprocessor_load(0,in_cr0,unaff_r5 + 0x74);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
