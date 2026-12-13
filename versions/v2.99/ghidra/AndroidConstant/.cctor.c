// AndroidConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AndroidConstant___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e3dd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidConstant::_cctor(void *__this,void *method)

{
  int iVar1;
  
  iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar1 != 0) &&
     (iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar1 != 2)) {
    UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  }
  return;
}
