// DebugCommands - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool DebugCommands__HasCommand (DebugCommands_o* __this, System_String_o* cmdName, const MethodInfo* method);
// RVA 0x353d9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DebugCommands::HasCommand(DebugCommands *__this,System_String *cmdName,void *method)

{
  bool bVar1;
  System_String *a;
  int iVar2;
  int index;
  void *pvVar3;
  System_String *b;
  
  if (cRam00e72ad9 == '\0') {
    func_0x00b9583c(0xbbc);
    cRam00e72ad9 = '\x01';
  }
  if (cmdName == (System_String *)0x0) {
    func_0x00bbf674();
  }
  index = 0;
  a = System.String::ToLower(cmdName,(void *)0x0);
  do {
    pvVar3 = __this->commands;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e68aec);
    if (iVar2 <= index) {
      return false;
    }
    pvVar3 = __this->commands;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar3,index,_DAT_00e68ae8);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    b = *(System_String **)((int)pvVar3 + 8);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,a,b,(void *)0x0);
    index = index + 1;
  } while (!bVar1);
  return true;
}
