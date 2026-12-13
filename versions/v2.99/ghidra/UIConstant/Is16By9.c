// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIConstant__Is16By9 (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x49e5d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIConstant::Is16By9(void *__this,void *method)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  bVar2 = true;
  if ((iVar1 != 0x470) &&
     (iVar1 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0), iVar1 != 0x536)) {
    iVar1 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    bVar2 = iVar1 == 0x780;
  }
  return bVar2;
}
