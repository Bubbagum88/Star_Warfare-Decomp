// AndroidAWSPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool AndroidAWSPluginScript__IsPC (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e3a0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AndroidAWSPluginScript::IsPC(void *__this,void *method)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  bVar2 = true;
  if ((iVar1 != 0) &&
     (iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar1 != 2)) {
    iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    bVar2 = iVar1 == 7;
  }
  return bVar2;
}
