// AndroidPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t AndroidPluginScript__GetRandom (Il2CppObject* __this, int32_t randomMax, const MethodInfo* method);
// RVA 0x3e6108

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AndroidPluginScript::GetRandom(void *__this,int randomMax,void *method)

{
  int iVar1;
  void *arg1;
  System_String *message;
  int iStack_14;
  
  if (cRam00e72cda == '\0') {
    func_0x00b9583c(0xe1);
    cRam00e72cda = '\x01';
  }
  iVar1 = UnityEngine.Random::Range((void *)0x0,0,randomMax,(void *)0x0);
  iStack_14 = iVar1;
  arg1 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_14);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  message = System.String::Concat((void *)0x0,_DAT_00e70b54,arg1,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  return iVar1;
}
