// UIButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIButton__OnEnable (UIButton_o* __this, const MethodInfo* method);
// RVA 0x298c8

/* WARNING: Removing unreachable block (ram,0x0002d9e4) */
/* WARNING: Removing unreachable block (ram,0x0002d9ea) */
/* WARNING: Removing unreachable block (ram,0x0002d9f0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButton::OnEnable(UIButton *__this,void *method)

{
  char cVar1;
  UnityEngine_Color value;
  UnityEngine_Color *pUVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *go;
  TweenColor *__this_00;
  UIButton *__this_01;
  void *method_00;
  void *method_01;
  void *pvVar5;
  float extraout_s0;
  float extraout_s0_00;
  float duration;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 uVar6;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar7;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar8;
  undefined8 uVar9;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  undefined4 in_stack_ffffffe8;
  undefined4 uStack_14;
  
  bVar3 = get_isEnabled(__this,method);
  if (bVar3) {
    if (cRam0141bdcc == '\0') {
      uVar4 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
      cRam0141bdcc = '\x01';
    }
    bVar3 = __this->mStarted != false;
    cVar1 = '\0';
    if (bVar3) {
      cVar1 = __this->mHighlighted;
    }
    if (bVar3 && cVar1 != '\0') {
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar3 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
      func_0x00e97d5c((int)register0x00000054 + -0x18,6,__this);
      (*(code *)*uStack_14)(in_stack_ffffffe8,bVar3);
    }
    return;
  }
  bVar3 = UnityEngine.Object::op_Implicit
                    ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(void *)0x0);
  if (!bVar3) {
    return;
  }
  duration = extraout_s0;
  uVar4 = extraout_s1;
  uVar6 = extraout_s2;
  uVar7 = extraout_s3;
  uVar8 = extraout_s4;
  if (__this->mStarted == false) {
    __this->mStarted = true;
    UIButtonColor::Init((UIButtonColor *)__this,method_00);
    duration = extraout_s0_00;
    uVar4 = extraout_s1_00;
    uVar6 = extraout_s2_00;
    uVar7 = extraout_s3_00;
    uVar8 = extraout_s4_00;
  }
  pvVar5 = (void *)(__this->disabledColor).r;
  color.g = (float)uVar6;
  color.r = (float)uVar4;
  color.a = (float)uVar8;
  color.b = (float)uVar7;
  __this_00 = TweenColor::Begin(&(__this->disabledColor).a,__this->tweenTarget,duration,color,
                                (void *)0x3e19999a);
  if (__this_00 != (TweenColor *)0x0) {
    value.g = (float)extraout_s1_01;
    value.r = (float)extraout_s0_01;
    value.b = (float)color.g;
    value.a = color.b;
    TweenColor::set_color(__this_00,value,pvVar5);
    if (pcRam01424934 == (code *)0x0) {
      pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424934)(__this_00,0);
    return;
  }
  uVar9 = func_0x00e899f0();
  pvVar5 = (void *)((ulonglong)uVar9 >> 0x20);
  __this_01 = (UIButton *)uVar9;
  bVar3 = get_isEnabled(__this_01,pvVar5);
  if (bVar3) {
    bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0);
    if (bVar3) {
      uVar4 = extraout_s1_02;
      uVar6 = extraout_s2_01;
      uVar7 = extraout_s3_01;
      uVar8 = extraout_s4_01;
      if (__this_01->mStarted == false) {
        UIButtonColor::Init((UIButtonColor *)__this_01,method_01);
        __this_01->mStarted = true;
        uVar4 = extraout_s1_03;
        uVar6 = extraout_s2_02;
        uVar7 = extraout_s3_02;
        uVar8 = extraout_s4_02;
      }
      if (pvVar5 == (void *)0x0) {
        pUVar2 = &__this_01->mColor;
      }
      else {
        pUVar2 = &__this_01->hover;
      }
      color_00.g = (float)uVar6;
      color_00.r = (float)uVar4;
      color_00.a = (float)uVar8;
      color_00.b = (float)uVar7;
      TweenColor::Begin((void *)pUVar2->g,__this_01->tweenTarget,__this_01->duration,color_00,
                        (void *)__this_01->duration);
      __this_01->mHighlighted = SUB81((ulonglong)uVar9 >> 0x20,0);
    }
    return;
  }
  return;
}
