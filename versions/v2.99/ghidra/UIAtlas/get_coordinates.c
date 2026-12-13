// UIAtlas - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIAtlas__get_coordinates (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x1a1dcc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIAtlas::get_coordinates(UIAtlas *__this,void *method)

{
  bool bVar1;
  UIAtlas *x;
  
  while( true ) {
    if (cRam00e72377 == '\0') {
      func_0x00b9583c(0x2ba4);
      cRam00e72377 = '\x01';
    }
    x = __this->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) break;
    __this = __this->mReplacement;
    if (__this == (UIAtlas *)0x0) {
      func_0x00bbf674();
      __this = (UIAtlas *)0x0;
    }
  }
  return __this->mCoordinates;
}
