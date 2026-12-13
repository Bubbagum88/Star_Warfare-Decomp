// DebugCommands.DebugCommand - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
