// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool NGUITools__get_fileAccess (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3c3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NGUITools::get_fileAccess(void *__this,void *method)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar1 != 5) &&
     (iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar1 != 3)) {
    bVar2 = true;
  }
  return bVar2;
}
