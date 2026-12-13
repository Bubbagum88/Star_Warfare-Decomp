// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIFont__get_texHeight (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4b9b50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFont::get_texHeight(UIFont *__this,void *method)

{
  bool bVar1;
  UIFont *x;
  
  while( true ) {
    if (cRam00e72f7d == '\0') {
      func_0x00b9583c(0x2caa);
      cRam00e72f7d = '\x01';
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
  if (__this->mFont == (BMFont *)0x0) {
    return 1;
  }
  return __this->mFont->mHeight;
}
