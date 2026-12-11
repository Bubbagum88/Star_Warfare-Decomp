// DebugCommands - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DebugCommands___ctor (DebugCommands_o* __this, const MethodInfo* method);
// RVA 0x353b54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugCommands::_ctor(DebugCommands *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// DebugCommands_o* DebugCommands__get_Instance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x353c14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DebugCommands * DebugCommands::get_Instance(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_DebugCommands_Command__o* DebugCommands__get_Commands (DebugCommands_o* __this, const MethodInfo* method);
// RVA 0x353d8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * DebugCommands::get_Commands(DebugCommands *__this,void *method)

{
  uRam00000000 = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_string__o* DebugCommands__get_CommandHistory (DebugCommands_o* __this, const MethodInfo* method);
// RVA 0x353d94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * DebugCommands::get_CommandHistory(DebugCommands *__this,void *method)

{
  int unaff_r5;
  
  *(undefined1 *)(unaff_r5 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// bool DebugCommands__ExecuteCommand (DebugCommands_o* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x353ee0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DebugCommands::ExecuteCommand(DebugCommands *__this,void *args,void *method)

{
  bool bVar1;
  DebugLogs *pDVar2;
  UnityEngine_Object *in_r3;
  
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,args,in_r3,(void *)0x0);
  if (bVar1) {
    pDVar2 = UnityEngine.ScriptableObject::CreateInstance<DebugLogs>((void *)0x0,_DAT_00e68afc);
    **(undefined4 **)(_DAT_00e65238 + 0x50) = pDVar2;
  }
  return SUB41(**(undefined4 **)(_DAT_00e65238 + 0x50),0);
}



// void DebugCommands__AddCommand (DebugCommands_o* __this, System_String_o* cmdName, DebugCommands_DebugCommand_o* method, System_String_o* desc, System_String_o* argDesc, const MethodInfo* method);
// RVA 0x3544dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugCommands::AddCommand
               (DebugCommands *__this,System_String *cmdName,DebugCommands_DebugCommand *method,
               System_String *desc,System_String *argDesc,void *method_5)

{
  DebugLogs *pDVar1;
  
  if (__this == (DebugCommands *)0x1) {
    pDVar1 = UnityEngine.ScriptableObject::CreateInstance<DebugLogs>((void *)0x0,_DAT_00e68afc);
    **(undefined4 **)(_DAT_00e65238 + 0x50) = pDVar1;
  }
  return;
}



// void DebugCommands__RemoveCommand (DebugCommands_o* __this, System_String_o* cmdName, const MethodInfo* method);
// RVA 0x3545fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugCommands::RemoveCommand(DebugCommands *__this,System_String *cmdName,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DebugCommands___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x354768
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x0036491a

