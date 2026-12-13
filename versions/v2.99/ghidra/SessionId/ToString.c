// SessionId - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* SessionId__ToString (SessionId_o* __this, const MethodInfo* method);
// RVA 0x1cfc9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SessionId::ToString(SessionId *__this,void *method)

{
  int extraout_r1;
  undefined4 in_cr0;
  undefined4 in_cr8;
  float in_s6;
  undefined1 *puStack00000010;
  undefined4 uStack00000014;
  undefined1 uStack00000018;
  
  coprocessor_store(0xc,in_cr8,(int)method * 4 + 0x1c0);
  puStack00000010 = &uStack00000018;
  coprocessor_loadlong(0,in_cr0,(int)method + 0x314);
  uStack00000014 = 0x1df602;
  func_0x004ee670(-2.125 / in_s6);
  *(int *)(extraout_r1 * 0x800) = extraout_r1 << 10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
