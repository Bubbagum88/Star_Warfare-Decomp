// UIAtlas - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIAtlas__get_pixelSize (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x1a23c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIAtlas::get_pixelSize(UIAtlas *__this,void *method)

{
  bool bVar1;
  UIAtlas *x;
  float extraout_s0;
  
  while( true ) {
    if (cRam00e72379 == '\0') {
      func_0x00b9583c(0x2ba5);
      cRam00e72379 = '\x01';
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
  return extraout_s0;
}
