// UITweener - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITweener__Sample (UITweener_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x526b84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::Sample(UITweener *__this,float factor,bool isFinished,void *method)

{
  UITweener *__this_00;
  float fVar1;
  float extraout_r0;
  UITweener *extraout_r0_00;
  UITweener *extraout_r0_01;
  UITweener *extraout_r0_02;
  UITweener *val;
  UITweener *extraout_s0;
  UITweener *method_00;
  void *method_01;
  
  if (cRam00e731bb == '\0') {
    factor = (float)func_0x00b9583c(0x2f0e);
    cRam00e731bb = '\x01';
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    factor = (float)func_0x00ba83b8();
  }
  val = (UITweener *)UnityEngine.Mathf::Clamp01((void *)0x0,factor,(void *)(uint)isFinished);
  method_00 = __this_00;
  switch(__this->method) {
  case 1:
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar1 = (float)func_0x00112a00((1.0 - (float)__this_00) * 1.5707964);
    method_00 = (UITweener *)(1.0 - fVar1);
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
    fVar1 = (float)func_0x00112a00((float)__this_00 * 6.2831855);
    val = (UITweener *)(fVar1 / 6.2831855);
    method_00 = (UITweener *)((float)__this_00 - (float)val);
    if (__this->steeperCurves != false) {
      fVar1 = (float)method_00 + (float)method_00;
      method_01 = (void *)(fVar1 + -1.0);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        fVar1 = (float)func_0x00ba83b8();
      }
      UnityEngine.Mathf::Sign((void *)0x0,fVar1,method_01);
      fVar1 = 1.0 - ABS((float)method_01);
      val = (UITweener *)(extraout_r0 * (1.0 - fVar1 * fVar1) * 0.5);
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
            (__this,method_00,method,*(undefined4 *)((int)__this->klass + 0xe0));
  return;
}
