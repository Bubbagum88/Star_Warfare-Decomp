// DebugCommands - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool DebugCommands__HasCommand (DebugCommands_o* __this, System_String_o* cmdName, const MethodInfo* method);
// RVA 0x353d9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DebugCommands::HasCommand(DebugCommands *__this,System_String *cmdName,void *method)

{
  undefined1 unaff_r4;
  
  *(undefined1 *)((int)&cmdName->klass + 1) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
