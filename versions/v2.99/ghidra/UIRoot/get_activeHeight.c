// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIRoot__get_activeHeight (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x422aac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIRoot::get_activeHeight(UIRoot *__this,void *method)

{
  int iVar1;
  int iVar2;
  
  if (cRam00e72e06 == '\0') {
    func_0x00b9583c(0x2dfb);
    cRam00e72e06 = '\x01';
  }
  iVar1 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = UnityEngine.Mathf::Max((void *)0x0,2,iVar1,(void *)0x0);
  if (__this->scalingStyle == 2 || __this->scalingStyle == 1) {
    iVar2 = __this->manualHeight;
  }
  else {
    iVar2 = __this->minimumHeight;
    if (iVar2 <= iVar1) {
      if (__this->maximumHeight < iVar1) {
        iVar1 = __this->maximumHeight;
      }
      return iVar1;
    }
  }
  return iVar2;
}
