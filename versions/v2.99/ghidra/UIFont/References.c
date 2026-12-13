// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIFont__References (UIFont_o* __this, UIFont_o* font, const MethodInfo* method);
// RVA 0x4bcad4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::References(UIFont *__this,UIFont *font,void *method)

{
  bool bVar1;
  bool bVar2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  UIFont *pUVar3;
  
  if (cRam00e72f9c == '\0') {
    func_0x00b9583c(0x2cb5);
    cRam00e72f9c = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = false;
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)font,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)font,(UnityEngine_Object *)__this,
                       (void *)0x0);
    bVar2 = true;
    if (!bVar1) {
      pUVar3 = __this->mReplacement;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = false;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        pUVar3 = __this->mReplacement;
        method_00 = extraout_r2;
        if (pUVar3 == (UIFont *)0x0) {
          func_0x00bbf674();
          method_00 = extraout_r2_00;
        }
        bVar2 = References(pUVar3,font,method_00);
      }
    }
  }
  return bVar2;
}
