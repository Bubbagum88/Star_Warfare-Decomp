// DebugCommands - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
