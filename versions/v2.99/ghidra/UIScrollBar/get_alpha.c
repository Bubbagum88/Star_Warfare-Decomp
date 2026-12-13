// UIScrollBar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIScrollBar__get_alpha (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x425bb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScrollBar::get_alpha(UIScrollBar *__this,void *method)

{
  bool bVar1;
  UISprite *pUVar2;
  float extraout_s0;
  float extraout_s0_00;
  float fVar3;
  
  if (cRam00e72e1e == '\0') {
    func_0x00b9583c(0x2e0b);
    cRam00e72e1e = '\x01';
  }
  pUVar2 = __this->mFG;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar2 = __this->mFG;
    fVar3 = extraout_s0;
  }
  else {
    pUVar2 = __this->mBG;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return extraout_s0_00;
    }
    pUVar2 = __this->mBG;
    fVar3 = extraout_s0_00;
  }
  if (pUVar2 == (UISprite *)0x0) {
    fVar3 = (float)func_0x00bbf674(bVar1);
  }
  return fVar3;
}
