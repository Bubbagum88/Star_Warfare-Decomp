// StateRebirth - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateRebirth__OnEnable (StateRebirth_o* __this, const MethodInfo* method);
// RVA 0x11f38c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateRebirth::OnEnable(StateRebirth *__this,void *method)

{
  UITweener *__this_00;
  float extraout_r0;
  UITweener *extraout_r0_00;
  UITweener *extraout_r0_01;
  UITweener *extraout_r0_02;
  undefined4 *puVar1;
  TweenScale *pTVar2;
  UITweener *val;
  UITweener *extraout_s0;
  float fVar3;
  UITweener *method_00;
  void *pvVar4;
  
  pTVar2 = __this->tweenScale;
  if (pTVar2 == (TweenScale *)0x0) {
    func_0x00bbf674();
  }
  pTVar2->mStarted = false;
  fVar3 = pTVar2->mAmountPerDelta;
  puVar1 = (undefined4 *)&UNK_005373d4;
  if (fVar3 < 0.0) {
    puVar1 = (undefined4 *)&UNK_005373d8;
  }
  pvVar4 = (void *)*puVar1;
  if (pTVar2 == (TweenScale *)0x0) {
    fVar3 = (float)func_0x00bbf674(puVar1,0);
  }
  pTVar2->mFactor = (float)pvVar4;
  if (cRam00e731bb == '\0') {
    fVar3 = (float)func_0x00b9583c(0x2f0e);
    cRam00e731bb = '\x01';
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    fVar3 = (float)func_0x00ba83b8();
  }
  val = (UITweener *)UnityEngine.Mathf::Clamp01((void *)0x0,fVar3,pvVar4);
  method_00 = __this_00;
  switch(pTVar2->method) {
  case 1:
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar3 = (float)func_0x00112a00((1.0 - (float)__this_00) * 1.5707964);
    method_00 = (UITweener *)(1.0 - fVar3);
    val = (UITweener *)((float)method_00 * (float)method_00);
    if (pTVar2->steeperCurves != false) {
      method_00 = val;
    }
    break;
  case 2:
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    method_00 = (UITweener *)func_0x00112a00((float)__this_00 * 1.5707964);
    val = extraout_s0;
    if (pTVar2->steeperCurves != false) {
      val = (UITweener *)0x3f800000;
      method_00 = (UITweener *)(1.0 - (1.0 - (float)method_00) * (1.0 - (float)method_00));
    }
    break;
  case 3:
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar3 = (float)func_0x00112a00((float)__this_00 * 6.2831855);
    val = (UITweener *)(fVar3 / 6.2831855);
    method_00 = (UITweener *)((float)__this_00 - (float)val);
    if (pTVar2->steeperCurves != false) {
      fVar3 = (float)method_00 + (float)method_00;
      pvVar4 = (void *)(fVar3 + -1.0);
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        fVar3 = (float)func_0x00ba83b8();
      }
      UnityEngine.Mathf::Sign((void *)0x0,fVar3,pvVar4);
      fVar3 = 1.0 - ABS((float)pvVar4);
      val = (UITweener *)(extraout_r0 * (1.0 - fVar3 * fVar3) * 0.5);
      method_00 = (UITweener *)((float)val + 0.5);
    }
    break;
  case 4:
    val = (UITweener *)UITweener::BounceLogic(__this_00,(float)val,__this_00);
    method_00 = extraout_r0_00;
    break;
  case 5:
    UITweener::BounceLogic(__this_00,1.0 - (float)__this_00,(void *)(1.0 - (float)__this_00));
    val = extraout_r0_01;
    method_00 = (UITweener *)(1.0 - (float)extraout_r0_01);
  }
  if (pTVar2->animationCurve != (UnityEngine_AnimationCurve *)0x0) {
    UnityEngine.AnimationCurve::Evaluate(pTVar2->animationCurve,(float)val,method_00);
    method_00 = extraout_r0_02;
  }
                    /* WARNING: Could not recover jumptable at 0x00536e14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pTVar2->klass + 0xdc))
            (pTVar2,method_00,0,*(undefined4 *)((int)pTVar2->klass + 0xe0));
  return;
}
