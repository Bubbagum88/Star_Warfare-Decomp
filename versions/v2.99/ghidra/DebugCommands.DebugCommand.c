// DebugCommands.DebugCommand - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DebugCommands_DebugCommand__Invoke (DebugCommands_DebugCommand_o* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x35413c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugCommands.DebugCommand::Invoke(DebugCommands_DebugCommand *__this,void *args,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DebugCommands_DebugCommand___ctor (DebugCommands_DebugCommand_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
// RVA 0x35482c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugCommands.DebugCommand::_ctor
               (DebugCommands_DebugCommand *__this,void *object,void *method,void *method_3)

{
  bool bVar1;
  DebugLogs *pDVar2;
  
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,object,method,(void *)0x0);
  if (bVar1) {
    pDVar2 = UnityEngine.ScriptableObject::CreateInstance<DebugLogs>((void *)0x0,_DAT_00e68afc);
    **(undefined4 **)(_DAT_00e65238 + 0x50) = pDVar2;
  }
  return;
}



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



