// UITweener - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITweener__Update (UITweener_o* __this, const MethodInfo* method);
// RVA 0x52679c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::Update(UITweener *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  int iVar2;
  float extraout_r0_04;
  UITweener *__this_00;
  float extraout_r0_05;
  UITweener *extraout_r0_06;
  UITweener *extraout_r0_07;
  UITweener *extraout_r0_08;
  code *pcVar3;
  undefined4 uVar4;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *x;
  System_String *pSVar5;
  UnityEngine_GameObject *__this_01;
  float fVar6;
  UITweener *val;
  UITweener *extraout_s0;
  float fVar7;
  void *pvVar8;
  UITweener *method_00;
  float fVar9;
  
  if (cRam00e731ba == '\0') {
    func_0x00b9583c(0x2f10);
    cRam00e731ba = '\x01';
  }
  if (__this->ignoreTimeScale == false) {
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    fVar6 = extraout_r0_00;
  }
  else {
    IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this,(void *)0x0);
    fVar6 = extraout_r0;
  }
  if (__this->ignoreTimeScale == false) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    fVar9 = extraout_r0_02;
    pvVar8 = extraout_r1_00;
  }
  else {
    IgnoreTimeScale::get_realTime((IgnoreTimeScale *)__this,(void *)0x0);
    fVar9 = extraout_r0_01;
    pvVar8 = extraout_r1;
  }
  if (__this->mStarted == false) {
    __this->mStarted = true;
    fVar7 = fVar9 + __this->delay;
    __this->mStartTime = fVar7;
  }
  else {
    fVar7 = __this->mStartTime;
  }
  if (fVar9 < fVar7) {
    return;
  }
  fVar9 = __this->mFactor;
  get_amountPerDelta(__this,pvVar8);
  fVar6 = fVar6 * extraout_r0_03;
  pvVar8 = (void *)(fVar9 + fVar6);
  __this->mFactor = (float)pvVar8;
  iVar2 = __this->style;
  if (iVar2 == 2) {
    if ((float)pvVar8 <= 1.0) {
      if (0.0 <= (float)pvVar8) goto LAB_00536998;
      fVar6 = -(float)pvVar8;
      __this->mFactor = fVar6;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar9 = (float)func_0x001128d0(fVar6);
      pvVar8 = (void *)(fVar6 - fVar9);
    }
    else {
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar6 = (float)func_0x001128d0(pvVar8);
      pvVar8 = (void *)(1.0 - ((float)pvVar8 - fVar6));
    }
    __this->mFactor = (float)pvVar8;
    fVar6 = -__this->mAmountPerDelta;
    __this->mAmountPerDelta = fVar6;
  }
  else {
    if (iVar2 != 1) goto LAB_0053699c;
    fVar6 = 1.0;
    if (1.0 < (float)pvVar8) {
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar6 = (float)func_0x001128d0(pvVar8);
      pvVar8 = (void *)((float)pvVar8 - fVar6);
      __this->mFactor = (float)pvVar8;
    }
  }
LAB_00536998:
  iVar2 = __this->style;
LAB_0053699c:
  if ((iVar2 != 0) || (((float)pvVar8 <= 1.0 && (0.0 <= (float)pvVar8)))) {
    if (cRam00e731bb == '\0') {
      fVar6 = (float)func_0x00b9583c(0x2f0e);
      cRam00e731bb = '\x01';
    }
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar6 = (float)func_0x00ba83b8();
    }
    val = (UITweener *)UnityEngine.Mathf::Clamp01((void *)0x0,fVar6,pvVar8);
    method_00 = __this_00;
    switch(__this->method) {
    case 1:
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar6 = (float)func_0x00112a00((1.0 - (float)__this_00) * 1.5707964);
      method_00 = (UITweener *)(1.0 - fVar6);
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
      fVar6 = (float)func_0x00112a00((float)__this_00 * 6.2831855);
      val = (UITweener *)(fVar6 / 6.2831855);
      method_00 = (UITweener *)((float)__this_00 - (float)val);
      if (__this->steeperCurves != false) {
        fVar6 = (float)method_00 + (float)method_00;
        pvVar8 = (void *)(fVar6 + -1.0);
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          fVar6 = (float)func_0x00ba83b8();
        }
        UnityEngine.Mathf::Sign((void *)0x0,fVar6,pvVar8);
        fVar6 = 1.0 - ABS((float)pvVar8);
        val = (UITweener *)(extraout_r0_05 * (1.0 - fVar6 * fVar6) * 0.5);
        method_00 = (UITweener *)((float)val + 0.5);
      }
      break;
    case 4:
      val = (UITweener *)BounceLogic(__this_00,(float)val,__this_00);
      method_00 = extraout_r0_06;
      break;
    case 5:
      BounceLogic(__this_00,1.0 - (float)__this_00,(void *)(1.0 - (float)__this_00));
      val = extraout_r0_07;
      method_00 = (UITweener *)(1.0 - (float)extraout_r0_07);
    }
    if (__this->animationCurve != (UnityEngine_AnimationCurve *)0x0) {
      UnityEngine.AnimationCurve::Evaluate(__this->animationCurve,(float)val,method_00);
      method_00 = extraout_r0_08;
    }
                    /* WARNING: Could not recover jumptable at 0x00536e14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)__this->klass + 0xdc))
              (__this,method_00,0,*(undefined4 *)((int)__this->klass + 0xe0));
    return;
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    fVar6 = (float)func_0x00ba83b8();
  }
  fVar6 = UnityEngine.Mathf::Clamp01((void *)0x0,fVar6,pvVar8);
  __this->mFactor = extraout_r0_04;
  Sample(__this,fVar6,SUB41(extraout_r0_04,0),(void *)0x1);
  if (__this->onFinished != (UITweener_OnFinished *)0x0) {
    UITweener.OnFinished::Invoke(__this->onFinished,__this,(void *)0x0);
  }
  x = (UnityEngine_Object *)__this->eventReceiver;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pSVar5 = __this->callWhenFinished;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
    if (!bVar1) {
      __this_01 = __this->eventReceiver;
      pSVar5 = __this->callWhenFinished;
      if (__this_01 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SendMessage(__this_01,pSVar5,__this,1,(void *)0x0);
    }
  }
  if (((__this->mFactor != 1.0) || (__this->mAmountPerDelta <= 0.0)) &&
     ((__this->mFactor != 0.0 || (0.0 <= __this->mAmountPerDelta)))) {
    return;
  }
  if (pcRam00e74c7c == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00c4556c);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00c4556c);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e74c7c = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00919858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74c7c)(__this,0);
  return;
}
