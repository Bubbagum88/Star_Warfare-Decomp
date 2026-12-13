// DebugCommands - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// DebugCommands_o* DebugCommands__get_Instance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x353c14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DebugCommands * DebugCommands::get_Instance(void *__this,void *method)

{
  bool bVar1;
  DebugLogs *pDVar2;
  UnityEngine_Object *x;
  
  if (cRam00e72ad8 == '\0') {
    func_0x00b9583c(0xbbb);
    cRam00e72ad8 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65228 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  x = (UnityEngine_Object *)**(undefined4 **)(_DAT_00e65228 + 0x50);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pDVar2 = UnityEngine.ScriptableObject::CreateInstance<DebugLogs>((void *)0x0,_DAT_00e68ae4);
    if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65228 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e65228 + 0x50) = pDVar2;
  }
  if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65228 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (DebugCommands *)**(undefined4 **)(_DAT_00e65228 + 0x50);
}
