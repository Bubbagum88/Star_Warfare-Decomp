// DebugCommands.DebugCommand - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* DebugCommands_DebugCommand__BeginInvoke (DebugCommands_DebugCommand_o* __this, System_String_array* args, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x354840

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * DebugCommands.DebugCommand::BeginInvoke
                 (DebugCommands_DebugCommand *__this,void *args,System_AsyncCallback *callback,
                 void *object,void *method)

{
  char unaff_r6;
  int unaff_r7;
  
  software_interrupt(0x9d);
  *(char *)(unaff_r7 + 2) = unaff_r6 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
