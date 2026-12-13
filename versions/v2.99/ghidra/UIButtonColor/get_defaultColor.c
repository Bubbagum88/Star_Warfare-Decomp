// UIButtonColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Color_o UIButtonColor__get_defaultColor (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x1a68f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color UIButtonColor::get_defaultColor(UIButtonColor *__this,void *method)

{
  void *pvVar1;
  void *pvVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Color in_q0;
  
  if (*(char *)((int)method + 0x44) == '\0') {
    Init(method,method);
  }
  pvVar1 = *(void **)((int)method + 0x38);
  pvVar2 = *(void **)((int)method + 0x3c);
  pUVar3 = *(UnityEngine_GameObject **)((int)method + 0x40);
  __this->klass = *(void **)((int)method + 0x34);
  __this->monitor = pvVar1;
  __this->m_CachedPtr = pvVar2;
  __this->tweenTarget = pUVar3;
  return in_q0;
}
