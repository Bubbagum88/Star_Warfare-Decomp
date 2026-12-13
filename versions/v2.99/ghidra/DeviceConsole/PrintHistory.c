// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__PrintHistory (Il2CppObject* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x358394

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::PrintHistory(void *__this,void *args,void *method)

{
  DebugCommands *pDVar1;
  int iVar2;
  int index;
  void *pvVar3;
  ulonglong uVar4;
  
  index = 0;
  if (cRam00e72af9 == '\0') {
    func_0x00b9583c(0xca4);
    cRam00e72af9 = '\x01';
  }
  while( true ) {
    uVar4 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65228 + 0xb2),_DAT_00e65228);
    if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) &&
       (uVar4 = CONCAT44(*(int *)(_DAT_00e65228 + 0x60),_DAT_00e65228),
       *(int *)(_DAT_00e65228 + 0x60) == 0)) {
      uVar4 = func_0x00ba83b8();
    }
    pDVar1 = DebugCommands::get_Instance((void *)uVar4,(void *)(uVar4 >> 0x20));
    if (pDVar1 == (DebugCommands *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = pDVar1->commandHistory;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e66e0c);
    if (iVar2 <= index) break;
    uVar4 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65228 + 0xb2),_DAT_00e65228);
    if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) &&
       (uVar4 = CONCAT44(*(int *)(_DAT_00e65228 + 0x60),_DAT_00e65228),
       *(int *)(_DAT_00e65228 + 0x60) == 0)) {
      uVar4 = func_0x00ba83b8();
    }
    pDVar1 = DebugCommands::get_Instance((void *)uVar4,(void *)(uVar4 >> 0x20));
    if (pDVar1 == (DebugCommands *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = pDVar1->commandHistory;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar3,index,_DAT_00e67824);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,pvVar3,(void *)0x0);
    index = index + 1;
  }
  return;
}
