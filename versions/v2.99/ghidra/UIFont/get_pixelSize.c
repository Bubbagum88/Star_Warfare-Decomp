// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIFont__get_pixelSize (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4baf10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIFont::get_pixelSize(UIFont *__this,void *method)

{
  bool bVar1;
  UIAtlas *pUVar2;
  UIAtlas *x;
  UIFont *x_00;
  float extraout_s0;
  float extraout_s0_00;
  
  while( true ) {
    if (cRam00e72f84 == '\0') {
      func_0x00b9583c(0x2ca4);
      cRam00e72f84 = '\x01';
    }
    x_00 = __this->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0)
    ;
    if (!bVar1) break;
    __this = __this->mReplacement;
    if (__this == (UIFont *)0x0) {
      func_0x00bbf674();
      __this = (UIFont *)0x0;
    }
  }
  pUVar2 = __this->mAtlas;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return extraout_s0_00;
  }
  pUVar2 = __this->mAtlas;
  if (pUVar2 == (UIAtlas *)0x0) {
    func_0x00bbf674();
  }
  while( true ) {
    if (cRam00e72379 == '\0') {
      func_0x00b9583c(0x2ba5);
      cRam00e72379 = '\x01';
    }
    x = pUVar2->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) break;
    pUVar2 = pUVar2->mReplacement;
    if (pUVar2 == (UIAtlas *)0x0) {
      func_0x00bbf674();
      pUVar2 = (UIAtlas *)0x0;
    }
  }
  return extraout_s0;
}
