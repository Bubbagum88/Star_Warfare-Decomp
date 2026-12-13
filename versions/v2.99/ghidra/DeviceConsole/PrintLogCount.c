// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__PrintLogCount (Il2CppObject* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x358504

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::PrintLogCount(void *__this,void *args,void *method)

{
  void *pvVar1;
  DebugLogs *pDVar2;
  System_String *message;
  int iStack_14;
  
  pvVar1 = (void *)(uint)bRam00e72afa;
  if (pvVar1 == (void *)0x0) {
    func_0x00b9583c(0xca5);
    pvVar1 = (void *)0xb0a5b6;
    args = (void *)0x1;
    bRam00e72afa = 1;
  }
  pDVar2 = DebugLogs::get_Instance(pvVar1,args);
  if (pDVar2 == (DebugLogs *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = pDVar2->logs;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  iStack_14 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar1,_DAT_00e68b44);
  pvVar1 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_14);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  message = System.String::Format((void *)0x0,_DAT_00e710f8,pvVar1,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  return;
}
