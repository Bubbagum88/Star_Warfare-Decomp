// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__PrintHelp (Il2CppObject* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x358050

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::PrintHelp(void *__this,void *args,void *method)

{
  void *arg0;
  System_String *message;
  int iStack_c;
  
  iStack_c = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                       ((void *)0xe1a05000,args);
  arg0 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_c);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  message = System.String::Format((void *)0x0,_DAT_00e710f8,arg0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  return;
}
