// DebugLogs - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_DebugLogs_Log__o* DebugLogs__get_Logs (DebugLogs_o* __this, const MethodInfo* method);
// RVA 0x354a68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * DebugLogs::get_Logs(DebugLogs *__this,void *method)

{
  undefined4 *in_r3;
  int unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_cr4;
  undefined1 auStack_14 [12];
  
  *(void **)((int)__this * 2) = method;
  *in_r3 = 0xe7cf1000;
  in_r3[1] = unaff_r7;
  if (((int)__this >> 0x1f & 1U) == 0) {
    software_interrupt(2);
    *(short *)(unaff_r6 * 4 + 0xac) = (short)(unaff_r6 * 4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0xc,in_cr4,auStack_14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
