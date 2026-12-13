// DebugCommands.DebugCommand - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DebugCommands_DebugCommand__EndInvoke (DebugCommands_DebugCommand_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x35486c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugCommands.DebugCommand::EndInvoke
               (DebugCommands_DebugCommand *__this,void *result,void *method)

{
  undefined1 in_r3;
  
  *(undefined1 *)&__this->klass = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
