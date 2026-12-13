// DebugLogs - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DebugLogs__LogCallback (DebugLogs_o* __this, System_String_o* condition, System_String_o* stackTrace, int32_t logType, const MethodInfo* method);
// RVA 0x354cc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugLogs::LogCallback
               (DebugLogs *__this,System_String *condition,System_String *stackTrace,int logType,
               void *method)

{
  int unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_cr4;
  undefined1 auStack_14 [4];
  
  *(undefined4 *)logType = 0xe7cf1000;
  *(undefined4 *)(logType + 4) = unaff_r7;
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
