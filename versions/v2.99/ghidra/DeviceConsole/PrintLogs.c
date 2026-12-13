// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__PrintLogs (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x355e78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::PrintLogs(DeviceConsole *__this,void *method)

{
  void *pvVar1;
  void *extraout_r0;
  DebugLogs *pDVar2;
  DebugLogs_Log *log;
  void *extraout_r1;
  void *method_00;
  void *extraout_r3;
  void *extraout_r3_00;
  int index;
  
  index = 0;
  pvVar1 = (void *)(uint)bRam00e72af0;
  if (pvVar1 == (void *)0x0) {
    func_0x00b9583c(0xca6);
    pvVar1 = (void *)0xb0cc34;
    method = (void *)0x1;
    bRam00e72af0 = 1;
  }
  while( true ) {
    pDVar2 = DebugLogs::get_Instance(pvVar1,method);
    if (pDVar2 == (DebugLogs *)0x0) {
      func_0x00bbf674();
    }
    pvVar1 = pDVar2->logs;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar1 = (void *)System.Collections.Generic.List<IEventSystemHandler>::get_Count
                               (pvVar1,_DAT_00e68b44);
    if ((int)pvVar1 <= index) break;
    pDVar2 = DebugLogs::get_Instance(pvVar1,method_00);
    if (pDVar2 == (DebugLogs *)0x0) {
      func_0x00bbf674();
    }
    pvVar1 = pDVar2->logs;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    log = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar1,index,_DAT_00e68b40)
    ;
    pvVar1 = extraout_r3;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
      pvVar1 = extraout_r3_00;
    }
    PrintToConsole(__this,log,(System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50),pvVar1);
    index = index + 1;
    pvVar1 = extraout_r0;
    method = extraout_r1;
  }
  return;
}
