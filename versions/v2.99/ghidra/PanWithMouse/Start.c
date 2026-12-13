// PanWithMouse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PanWithMouse__Start (PanWithMouse_o* __this, const MethodInfo* method);
// RVA 0x2f1898

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PanWithMouse::Start(PanWithMouse *__this,void *method)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined1 uStack0000013c;
  
  coprocessor_function(0,0,0,in_cr1,in_cr0,in_cr0);
  iVar1 = func_0xfff5ab54(0);
  *(undefined1 **)(iVar1 + 0xb0U >> 0x13) = &uStack0000013c;
  software_hlt(0x14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
