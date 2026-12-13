// UIButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButton__UpdateColor (UIButton_o* __this, bool shouldBeEnabled, bool immediate, const MethodInfo* method);
// RVA 0x1a6050

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButton::UpdateColor(UIButton *__this,bool shouldBeEnabled,bool immediate,void *method)

{
  UnityEngine_Color value;
  UnityEngine_Color value_00;
  UnityEngine_Color *pUVar1;
  bool bVar2;
  TweenColor *__this_00;
  code *pcVar3;
  undefined4 uVar4;
  void *method_00;
  void *extraout_r1;
  UnityEngine_Object *exists;
  void *pvVar5;
  UnityEngine_Color *pUVar6;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float duration;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar7;
  undefined4 extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 uVar8;
  float extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar9;
  UnityEngine_Color color;
  
  if (cRam00e7238d == '\0') {
    func_0x00b9583c(0x2bbf);
    cRam00e7238d = '\x01';
  }
  exists = (UnityEngine_Object *)__this->tweenTarget;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Implicit((void *)0x0,exists,(void *)0x0);
  if (bVar2) {
    pvVar5 = method_00;
    duration = extraout_s0;
    uVar4 = extraout_s1;
    uVar7 = extraout_s2;
    uVar8 = extraout_s3;
    uVar9 = extraout_s4;
    if (__this->mStarted == false) {
      __this->mStarted = true;
      UIButtonColor::Init((UIButtonColor *)__this,method_00);
      pvVar5 = extraout_r1;
      duration = extraout_s0_00;
      uVar4 = extraout_s1_00;
      uVar7 = extraout_s2_00;
      uVar8 = extraout_s3_00;
      uVar9 = extraout_s4_00;
    }
    if (shouldBeEnabled) {
      if (__this->mStarted == false) {
        UIButtonColor::Init((UIButtonColor *)__this,pvVar5);
        duration = extraout_s0_01;
        uVar4 = extraout_s1_01;
        uVar7 = extraout_s2_01;
        uVar8 = extraout_s3_01;
        uVar9 = extraout_s4_01;
      }
      pUVar1 = &__this->mColor;
      pUVar6 = &__this->mColor;
    }
    else {
      pUVar1 = &__this->disabledColor;
      pUVar6 = &__this->disabledColor;
    }
    pvVar5 = (void *)pUVar6->r;
    color.g = (float)uVar7;
    color.r = (float)uVar4;
    color.a = (float)uVar9;
    color.b = (float)uVar8;
    __this_00 = TweenColor::Begin(&pUVar1->a,__this->tweenTarget,duration,color,(void *)0x3e19999a);
    if (immediate) {
      if (__this_00 == (TweenColor *)0x0) {
        func_0x00bbf674();
        value.g = (float)extraout_s1_03;
        value.r = (float)extraout_s0_03;
        value.b = (float)extraout_s2_02;
        value.a = extraout_s3_02;
        TweenColor::set_color((TweenColor *)0x0,value,pvVar5);
        func_0x00bbf674();
      }
      else {
        value_00.g = (float)extraout_s1_02;
        value_00.r = (float)extraout_s0_02;
        value_00.b = (float)color.g;
        value_00.a = color.b;
        TweenColor::set_color(__this_00,value_00,pvVar5);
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
      (*pcRam00e74c7c)(__this_00,0);
      return;
    }
  }
  return;
}
