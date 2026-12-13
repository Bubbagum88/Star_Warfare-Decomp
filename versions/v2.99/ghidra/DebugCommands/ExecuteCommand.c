// DebugCommands - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
