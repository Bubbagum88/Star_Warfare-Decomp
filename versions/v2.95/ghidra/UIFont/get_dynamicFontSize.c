// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UIFont__get_dynamicFontSize (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b5fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFont::get_dynamicFontSize(UIFont *__this,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004f61c;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004f61c:
  return __this->mDynamicFontSize;
}
