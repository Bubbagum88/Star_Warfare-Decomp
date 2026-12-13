// OptionsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OptionsUI__Init (OptionsUI_o* __this, const MethodInfo* method);
// RVA 0x2ee41c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::Init(OptionsUI *__this,void *method)

{
  undefined4 in_cr4;
  undefined1 auStack_10 [8];
  
  *(undefined2 *)((int)method + 2) = 5;
  *(undefined4 *)((int)method + -0x1e5ffffb) = 0xe1a00005;
  coprocessor_load(0xc,in_cr4,auStack_10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
