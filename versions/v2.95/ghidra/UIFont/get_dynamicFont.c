// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Font_o* UIFont__get_dynamicFont (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Font * UIFont::get_dynamicFont(UIFont *__this,void *method)

{
  bool bVar1;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004f5a0;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004f5a0:
  return __this->mDynamicFont;
}
