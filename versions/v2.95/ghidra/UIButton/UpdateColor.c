// UIButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButton__UpdateColor (UIButton_o* __this, bool shouldBeEnabled, bool immediate, const MethodInfo* method);
// RVA 0x299b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButton::UpdateColor(UIButton *__this,bool shouldBeEnabled,bool immediate,void *method)

{
  UnityEngine_Color value;
  bool bVar1;
  float *__this_00;
  TweenColor *__this_01;
  UIButton *__this_02;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  UnityEngine_Color *pUVar2;
  void *pvVar3;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float duration;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 uVar4;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 uVar5;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 uVar6;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 uVar7;
  undefined8 uVar8;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  bVar1 = UnityEngine.Object::op_Implicit
                    ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(void *)0x0);
  if (bVar1) {
    pvVar3 = method_00;
    duration = extraout_s0;
    uVar4 = extraout_s1;
    uVar5 = extraout_s2;
    uVar6 = extraout_s3;
    uVar7 = extraout_s4;
    if (__this->mStarted == false) {
      __this->mStarted = true;
      UIButtonColor::Init((UIButtonColor *)__this,method_00);
      pvVar3 = extraout_r1;
      duration = extraout_s0_00;
      uVar4 = extraout_s1_00;
      uVar5 = extraout_s2_00;
      uVar6 = extraout_s3_00;
      uVar7 = extraout_s4_00;
    }
    if (shouldBeEnabled) {
      if (__this->mStarted == false) {
        UIButtonColor::Init((UIButtonColor *)__this,pvVar3);
        duration = extraout_s0_01;
        uVar4 = extraout_s1_01;
        uVar5 = extraout_s2_01;
        uVar6 = extraout_s3_01;
        uVar7 = extraout_s4_01;
      }
      fStack_24 = (__this->mColor).r;
      pUVar2 = (UnityEngine_Color *)&fStack_24;
      fStack_28 = (__this->mColor).g;
      fStack_2c = (__this->mColor).b;
      fStack_30 = (__this->mColor).a;
      __this_00 = &fStack_30;
    }
    else {
      __this_00 = &(__this->disabledColor).a;
      pUVar2 = &__this->disabledColor;
    }
    pvVar3 = (void *)pUVar2->r;
    color.g = (float)uVar5;
    color.r = (float)uVar4;
    color.a = (float)uVar7;
    color.b = (float)uVar6;
    __this_01 = TweenColor::Begin(__this_00,__this->tweenTarget,duration,color,(void *)0x3e19999a);
    if (immediate) {
      if (__this_01 != (TweenColor *)0x0) {
        value.g = (float)extraout_s1_02;
        value.r = (float)extraout_s0_02;
        value.b = (float)color.g;
        value.a = color.b;
        TweenColor::set_color(__this_01,value,pvVar3);
        if (pcRam01424934 == (code *)0x0) {
          pcRam01424934 =
               (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01424934)(__this_01,0);
        return;
      }
      uVar8 = func_0x00e899f0();
      pvVar3 = (void *)((ulonglong)uVar8 >> 0x20);
      __this_02 = (UIButton *)uVar8;
      bVar1 = get_isEnabled(__this_02,pvVar3);
      if (!bVar1) {
        return;
      }
      bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_02,(void *)0x0);
      if (bVar1) {
        uVar4 = extraout_s1_03;
        uVar5 = extraout_s2_02;
        uVar6 = extraout_s3_02;
        uVar7 = extraout_s4_02;
        if (__this_02->mStarted == false) {
          UIButtonColor::Init((UIButtonColor *)__this_02,method_01);
          __this_02->mStarted = true;
          uVar4 = extraout_s1_04;
          uVar5 = extraout_s2_03;
          uVar6 = extraout_s3_03;
          uVar7 = extraout_s4_03;
        }
        if (pvVar3 == (void *)0x0) {
          pUVar2 = &__this_02->mColor;
        }
        else {
          pUVar2 = &__this_02->hover;
        }
        color_00.g = (float)uVar5;
        color_00.r = (float)uVar4;
        color_00.a = (float)uVar7;
        color_00.b = (float)uVar6;
        TweenColor::Begin((void *)pUVar2->g,__this_02->tweenTarget,__this_02->duration,color_00,
                          (void *)__this_02->duration);
        __this_02->mHighlighted = SUB81((ulonglong)uVar8 >> 0x20,0);
      }
      return;
    }
  }
  return;
}
