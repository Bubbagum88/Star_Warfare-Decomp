// UITweener - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITweener__Reset (UITweener_o* __this, const MethodInfo* method);
// RVA 0x52737c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::Reset(UITweener *__this,void *method)

{
  UITweener *__this_00;
  float extraout_r0;
  UITweener *extraout_r0_00;
  UITweener *extraout_r0_01;
  UITweener *extraout_r0_02;
  undefined4 *puVar1;
  UITweener *val;
  UITweener *extraout_s0;
  float fVar2;
  UITweener *method_00;
  void *pvVar3;
  
  __this->mStarted = false;
  fVar2 = __this->mAmountPerDelta;
  puVar1 = (undefined4 *)&UNK_005373d4;
  if (fVar2 < 0.0) {
    puVar1 = (undefined4 *)&UNK_005373d8;
  }
  pvVar3 = (void *)*puVar1;
  if (__this == (UITweener *)0x0) {
    fVar2 = (float)func_0x00bbf674();
  }
  __this->mFactor = (float)pvVar3;
  if (cRam00e731bb == '\0') {
    fVar2 = (float)func_0x00b9583c(0x2f0e);
    cRam00e731bb = '\x01';
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    fVar2 = (float)func_0x00ba83b8();
  }
  val = (UITweener *)UnityEngine.Mathf::Clamp01((void *)0x0,fVar2,pvVar3);
  method_00 = __this_00;
  switch(__this->method) {
  case 1:
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar2 = (float)func_0x00112a00((1.0 - (float)__this_00) * 1.5707964);
    method_00 = (UITweener *)(1.0 - fVar2);
    val = (UITweener *)((float)method_00 * (float)method_00);
    if (__this->steeperCurves != false) {
      method_00 = val;
    }
    break;
  case 2:
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    method_00 = (UITweener *)func_0x00112a00((float)__this_00 * 1.5707964);
    val = extraout_s0;
    if (__this->steeperCurves != false) {
      val = (UITweener *)0x3f800000;
      method_00 = (UITweener *)(1.0 - (1.0 - (float)method_00) * (1.0 - (float)method_00));
    }
    break;
  case 3:
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar2 = (float)func_0x00112a00((float)__this_00 * 6.2831855);
    val = (UITweener *)(fVar2 / 6.2831855);
    method_00 = (UITweener *)((float)__this_00 - (float)val);
    if (__this->steeperCurves != false) {
      fVar2 = (float)method_00 + (float)method_00;
      pvVar3 = (void *)(fVar2 + -1.0);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        fVar2 = (float)func_0x00ba83b8();
      }
      UnityEngine.Mathf::Sign((void *)0x0,fVar2,pvVar3);
      fVar2 = 1.0 - ABS((float)pvVar3);
      val = (UITweener *)(extraout_r0 * (1.0 - fVar2 * fVar2) * 0.5);
      method_00 = (UITweener *)((float)val + 0.5);
    }
    break;
  case 4:
    val = (UITweener *)BounceLogic(__this_00,(float)val,__this_00);
    method_00 = extraout_r0_00;
    break;
  case 5:
    BounceLogic(__this_00,1.0 - (float)__this_00,(void *)(1.0 - (float)__this_00));
    val = extraout_r0_01;
    method_00 = (UITweener *)(1.0 - (float)extraout_r0_01);
  }
  if (__this->animationCurve != (UnityEngine_AnimationCurve *)0x0) {
    UnityEngine.AnimationCurve::Evaluate(__this->animationCurve,(float)val,method_00);
    method_00 = extraout_r0_02;
  }
                    /* WARNING: Could not recover jumptable at 0x00536e14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xdc))
            (__this,method_00,0,*(undefined4 *)((int)__this->klass + 0xe0));
  return;
}
