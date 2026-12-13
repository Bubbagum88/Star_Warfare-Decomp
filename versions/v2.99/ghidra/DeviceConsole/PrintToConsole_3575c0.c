// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__PrintToConsole (DeviceConsole_o* __this, DebugLogs_Log_o* log, System_String_o* prefix, const MethodInfo* method);
// RVA 0x3575c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::PrintToConsole
               (DeviceConsole *__this,DebugLogs_Log *log,System_String *prefix,void *method)

{
  int iVar1;
  System_String *message;
  void *unaff_r4;
  
  iVar1 = ((int)__this >> 0x20) * 0x101;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  message = System.String::Format((void *)0x0,_DAT_00e710f8,unaff_r4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  return;
}
