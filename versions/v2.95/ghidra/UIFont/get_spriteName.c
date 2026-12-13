// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* UIFont__get_spriteName (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b2ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIFont::get_spriteName(UIFont *__this,void *method)

{
  bool bVar1;
  BMFont *pBVar2;
  
  do {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004f30c;
    __this = __this->mReplacement;
  } while (__this != (UIFont *)0x0);
  func_0x00e899f0();
LAB_0004f30c:
  pBVar2 = __this->mFont;
  if (pBVar2 == (BMFont *)0x0) {
    pBVar2 = (BMFont *)func_0x00e899f0();
  }
  return pBVar2->mSpriteName;
}
