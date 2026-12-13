// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UIFont__get_spriteName (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bbb2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIFont::get_spriteName(UIFont *__this,void *method)

{
  bool bVar1;
  BMFont *pBVar2;
  UIFont *x;
  
  while( true ) {
    if (cRam00e72f8a == '\0') {
      func_0x00b9583c(0x2ca8);
      cRam00e72f8a = '\x01';
    }
    x = __this->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) break;
    __this = __this->mReplacement;
    if (__this == (UIFont *)0x0) {
      func_0x00bbf674();
      __this = (UIFont *)0x0;
    }
  }
  pBVar2 = __this->mFont;
  if (pBVar2 == (BMFont *)0x0) {
    func_0x00bbf674();
  }
  return pBVar2->mSpriteName;
}
