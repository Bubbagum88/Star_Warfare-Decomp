// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__PrintHistory (Il2CppObject* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x358394

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::PrintHistory(void *__this,void *args,void *method)

{
  undefined1 in_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int in_stack_00000220;
  
  if (unaff_r7 == 0) {
    *(undefined1 *)method = 0;
    (&UNK_00368c64)[unaff_r5 * 4] = in_r3;
    *(char *)(unaff_r6 + in_stack_00000220 * 4) = (char)(in_stack_00000220 * 4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
