// TweenAlpha - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float TweenAlpha__get_alpha (TweenAlpha_o* __this, const MethodInfo* method);
// RVA 0x19aae0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TweenAlpha::get_alpha(TweenAlpha *__this,void *method)

{
  bool bVar1;
  UIWidget *x;
  UIPanel *x_00;
  float extraout_s0;
  float fVar2;
  float extraout_s0_00;
  
  if (cRam00e7233a == '\0') {
    func_0x00b9583c(0x2a8b);
    cRam00e7233a = '\x01';
  }
  x = __this->mWidget;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    fVar2 = extraout_s0;
    if (__this->mWidget == (UIWidget *)0x0) {
      fVar2 = (float)func_0x00bbf674();
    }
    return fVar2;
  }
  x_00 = __this->mPanel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    fVar2 = extraout_s0_00;
    if (__this->mPanel == (UIPanel *)0x0) {
      fVar2 = (float)func_0x00bbf674(1);
    }
    return fVar2;
  }
  return extraout_s0_00;
}
