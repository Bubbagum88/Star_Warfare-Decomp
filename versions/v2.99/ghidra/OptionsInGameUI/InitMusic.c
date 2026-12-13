// OptionsInGameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OptionsInGameUI__InitMusic (OptionsInGameUI_o* __this, const MethodInfo* method);
// RVA 0x2ed630

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::InitMusic(OptionsInGameUI *__this,void *method)

{
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  
  coprocessor_function(0,0,2,in_cr0,in_cr8,in_cr0);
  coprocessor_store(0,in_cr5,unaff_r4 + 0x30);
  coprocessor_function(0,3,0,in_cr9,in_cr8,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
