// UIRoot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UIRoot__get_activeHeight (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x44bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIRoot::get_activeHeight(UIRoot *__this,void *method)

{
  int iVar1;
  int iVar2;
  
  iVar1 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  iVar1 = UnityEngine.Mathf::Max((void *)0x0,2,iVar1,(void *)0x0);
  if (__this->scalingStyle == 2 || __this->scalingStyle == 1) {
    iVar2 = __this->manualHeight;
  }
  else {
    iVar2 = __this->minimumHeight;
    if (iVar2 <= iVar1) {
      iVar2 = iVar1;
      if (__this->maximumHeight < iVar1) {
        iVar2 = __this->maximumHeight;
      }
    }
  }
  return iVar2;
}
