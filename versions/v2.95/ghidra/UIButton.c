// UIButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIButton___ctor (UIButton_o* __this, const MethodInfo* method);
// RVA 0x29830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButton::_ctor(UIButton *__this,void *method)

{
  void *method_00;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  UnityEngine.Color::get_grey(&uStack_20,(void *)0x0);
  (__this->disabledColor).r = (float)(undefined4)uStack_20;
  (__this->disabledColor).g = (float)uStack_20._4_4_;
  (__this->disabledColor).b = (float)(undefined4)uStack_18;
  (__this->disabledColor).a = (float)uStack_18._4_4_;
  UIButtonColor::_ctor((UIButtonColor *)__this,method_00);
  return;
}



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



// bool UIButton__get_isEnabled (UIButton_o* __this, const MethodInfo* method);
// RVA 0x298f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIButton::get_isEnabled(UIButton *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  UnityEngine_Collider *exists;
  UnityEngine_Component *__this_00;
  undefined4 uVar4;
  UnityEngine_GameObject *go;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  UnityEngine_Collider *pUStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  bVar2 = false;
  exists = UnityEngine.Component::get_collider((UnityEngine_Component *)__this,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Implicit((void *)0x0,(UnityEngine_Object *)exists,(void *)0x0);
  if (bVar1) {
    if (exists == (UnityEngine_Collider *)0x0) {
      __this_00 = (UnityEngine_Component *)func_0x00e899f0();
      uStack_14 = 0x2d921;
      uStack_20 = 0;
      pUStack_1c = exists;
      iStack_18 = (int)register0x00000054 + -8;
      if (cRam0141bdcc == '\0') {
        uVar4 = func_0x00e8e7f8(0x38);
        *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
        cRam0141bdcc = '\x01';
      }
      bVar1 = (char)__this_00[4].m_UnityRuntimeReferenceData.instanceID != '\0';
      cVar3 = '\0';
      if (bVar1) {
        cVar3 = *(char *)((int)&__this_00[4].m_UnityRuntimeReferenceData.instanceID + 1);
      }
      if (bVar1 && cVar3 != '\0') {
        go = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar1 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
        func_0x00e97d5c(&uStack_28,6,__this_00);
        cVar3 = (*(code *)*puStack_24)(uStack_28,bVar1);
      }
      return (bool)cVar3;
    }
    bVar2 = UnityEngine.Collider::get_enabled(exists,(void *)0x0);
  }
  return bVar2;
}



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



// void UIButton__OnHover (UIButton_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x29a74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButton::OnHover(UIButton *__this,bool isOver,void *method)

{
  UnityEngine_Color *pUVar1;
  bool bVar2;
  void *method_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar3;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar4;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar5;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  UnityEngine_Color color;
  
  bVar2 = get_isEnabled(__this,(void *)(uint)isOver);
  if (!bVar2) {
    return;
  }
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar2) {
    uVar3 = extraout_s1;
    uVar4 = extraout_s2;
    uVar5 = extraout_s3;
    uVar6 = extraout_s4;
    if (__this->mStarted == false) {
      UIButtonColor::Init((UIButtonColor *)__this,method_00);
      __this->mStarted = true;
      uVar3 = extraout_s1_00;
      uVar4 = extraout_s2_00;
      uVar5 = extraout_s3_00;
      uVar6 = extraout_s4_00;
    }
    if ((void *)(uint)isOver == (void *)0x0) {
      pUVar1 = &__this->mColor;
    }
    else {
      pUVar1 = &__this->hover;
    }
    color.g = (float)uVar4;
    color.r = (float)uVar3;
    color.a = (float)uVar6;
    color.b = (float)uVar5;
    TweenColor::Begin((void *)pUVar1->g,__this->tweenTarget,__this->duration,color,
                      (void *)__this->duration);
    __this->mHighlighted = isOver;
  }
  return;
}



// void UIButton__OnPress (UIButton_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x29b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButton::OnPress(UIButton *__this,bool isPressed,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  float *pfVar3;
  void *method_00;
  UnityEngine_GameObject *go_00;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar5;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 uVar6;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar7;
  void *method_01;
  UnityEngine_Color color;
  
  bVar1 = get_isEnabled(__this,(void *)(uint)isPressed);
  if (!bVar1) {
    return;
  }
  if (cRam0141bdd8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141bdd8 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    fVar4 = extraout_s0;
    uVar2 = extraout_s1;
    uVar5 = extraout_s2;
    uVar6 = extraout_s3;
    uVar7 = extraout_s4;
    if (__this->mStarted == false) {
      UIButtonColor::Init((UIButtonColor *)__this,method_00);
      __this->mStarted = true;
      fVar4 = extraout_s0_00;
      uVar2 = extraout_s1_00;
      uVar5 = extraout_s2_00;
      uVar6 = extraout_s3_00;
      uVar7 = extraout_s4_00;
    }
    go_00 = __this->tweenTarget;
    method_01 = (void *)__this->duration;
    if ((void *)(uint)isPressed == (void *)0x0) {
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar1 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
      fVar4 = extraout_s0_01;
      uVar2 = extraout_s1_01;
      uVar5 = extraout_s2_01;
      uVar6 = extraout_s3_01;
      uVar7 = extraout_s4_01;
      if (bVar1) {
        pfVar3 = &(__this->hover).a;
      }
      else {
        pfVar3 = &(__this->mColor).a;
      }
    }
    else {
      pfVar3 = &(__this->pressed).a;
    }
    color.g = (float)uVar5;
    color.r = (float)uVar2;
    color.a = (float)uVar7;
    color.b = (float)uVar6;
    TweenColor::Begin((void *)*pfVar3,go_00,fVar4,color,method_01);
  }
  return;
}



// void UIButton__set_isEnabled (UIButton_o* __this, bool value, const MethodInfo* method);
// RVA 0x29c1c

/* WARNING: Removing unreachable block (ram,0x0002da44) */
/* WARNING: Removing unreachable block (ram,0x0002da46) */
/* WARNING: Removing unreachable block (ram,0x00519824) */
/* WARNING: Removing unreachable block (ram,0x00519838) */
/* WARNING: Removing unreachable block (ram,0x0002da70) */
/* WARNING: Removing unreachable block (ram,0x0002da84) */
/* WARNING: Removing unreachable block (ram,0x0002da86) */
/* WARNING: Removing unreachable block (ram,0x0002daac) */
/* WARNING: Removing unreachable block (ram,0x0002dab2) */
/* WARNING: Removing unreachable block (ram,0x0002dabe) */
/* WARNING: Removing unreachable block (ram,0x0002dadc) */
/* WARNING: Removing unreachable block (ram,0x0002daca) */
/* WARNING: Removing unreachable block (ram,0x0002daec) */
/* WARNING: Removing unreachable block (ram,0x0002db08) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButton::set_isEnabled(UIButton *__this,bool value,void *method)

{
  bool bVar1;
  float *__this_00;
  UnityEngine_Collider *exists;
  UnityEngine_Component *__this_01;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_SpriteRenderer *x;
  UnityEngine_Renderer *x_00;
  UnityEngine_Material *method_00;
  UnityEngine_Light *x_01;
  void *__this_02;
  System_String *pSVar4;
  void *method_01;
  void *extraout_r1;
  void *pvVar5;
  float fVar6;
  UIButtonColor *__this_03;
  float *pfVar7;
  void *extraout_r2;
  void *extraout_r2_00;
  float *pfVar8;
  undefined1 in_q0 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined8 uVar9;
  undefined8 uVar10;
  UnityEngine_Color color;
  UnityEngine_ReferenceData UStack_50;
  UnityEngine_ReferenceData UStack_48;
  UnityEngine_Material UStack_40;
  float fStack_30;
  undefined4 *puStack_2c;
  float fStack_28;
  UIButton *pUStack_24;
  
  fVar6 = (float)(uint)value;
  exists = UnityEngine.Component::get_collider((UnityEngine_Component *)__this,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Implicit((void *)0x0,(UnityEngine_Object *)exists,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (exists != (UnityEngine_Collider *)0x0) {
    bVar1 = UnityEngine.Collider::get_enabled(exists,(void *)0x0);
    if (bVar1 == value) {
      return;
    }
    UnityEngine.Collider::set_enabled(exists,value,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Implicit
                      ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(void *)0x0);
    if (bVar1) {
      pvVar5 = method_01;
      uVar2 = extraout_s4;
      if (__this->mStarted == false) {
        __this->mStarted = true;
        UIButtonColor::Init((UIButtonColor *)__this,method_01);
        pvVar5 = extraout_r1;
        uVar2 = extraout_s4_00;
      }
      if (fVar6 == 1.4013e-45) {
        if (__this->mStarted == false) {
          UIButtonColor::Init((UIButtonColor *)__this,pvVar5);
          uVar2 = extraout_s4_01;
        }
        pfVar7 = (float *)&puStack_2c;
        pUStack_24 = (UIButton *)(__this->mColor).r;
        pfVar8 = &fStack_28;
        fStack_28 = (__this->mColor).g;
        puStack_2c = (undefined4 *)(__this->mColor).b;
        fStack_30 = (__this->mColor).a;
        __this_00 = &fStack_30;
      }
      else {
        __this_00 = &(__this->disabledColor).a;
        pfVar7 = &(__this->disabledColor).b;
        pfVar8 = &(__this->disabledColor).g;
      }
      UStack_40.klass = (void *)*pfVar8;
      UStack_40.monitor = (void *)*pfVar7;
      UStack_40.m_UnityRuntimeReferenceData.instanceID = (int)*__this_00;
      color.b = in_q0._12_4_;
      color.a = (float)uVar2;
      color.r = (float)in_q0._4_4_;
      color.g = (float)in_q0._8_4_;
      TweenColor::Begin(__this_00,__this->tweenTarget,in_q0._0_4_,color,(void *)0x3e19999a);
    }
    return;
  }
  __this_01 = (UnityEngine_Component *)func_0x00e899f0();
  fStack_28 = fVar6;
  pUStack_24 = __this;
  if (cRam0141bdd4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e864(0x8000005c);
    *(undefined4 *)PTR_DAT_0127c730 = uVar2;
    uVar2 = func_0x00e8f1d0(0x6b);
    cRam0141bdd4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8ac = uVar2;
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,__this_01[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar3 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
    __this_01[1].klass = pUVar3;
  }
  else {
    pUVar3 = __this_01[1].klass;
  }
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
LAB_0002de4c:
    uVar10 = func_0x00e899f0();
    __this_03 = (UIButtonColor *)((ulonglong)uVar10 >> 0x20);
    if (__this_03->mStarted == false) {
      UIButtonColor::Init(__this_03,__this_03);
    }
    uVar9 = *(undefined8 *)&(__this_03->mColor).b;
    *(undefined8 *)uVar10 = *(undefined8 *)&__this_03->mColor;
    ((undefined8 *)uVar10)[1] = uVar9;
    return;
  }
  x = UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar3,*(void **)PTR_DAT_0127c730);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UnityEngine_SpriteRenderer *)0x0) goto LAB_0002de4c;
    UStack_50 = x[1].m_UnityRuntimeReferenceData;
    UStack_48.instanceID = (int)x[2].klass;
    UStack_48.cachedPtr = x[2].monitor;
  }
  else {
    if (__this_01[1].klass == (UnityEngine_GameObject *)0x0) goto LAB_0002de4c;
    x_00 = UnityEngine.GameObject::get_renderer(__this_01[1].klass,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0)
    ;
    if (bVar1) {
      if ((x_00 == (UnityEngine_Renderer *)0x0) ||
         (method_00 = UnityEngine.Renderer::get_material(x_00,(void *)0x0),
         method_00 == (UnityEngine_Material *)0x0)) goto LAB_0002de4c;
      UnityEngine.Material::get_color(&UStack_40,method_00);
      UStack_50.cachedPtr = UStack_40.monitor;
      UStack_50.instanceID = (int)UStack_40.klass;
      UStack_48.cachedPtr = UStack_40.m_UnityRuntimeReferenceData.cachedPtr;
      UStack_48.instanceID = UStack_40.m_UnityRuntimeReferenceData.instanceID;
    }
    else {
      if (__this_01[1].klass == (UnityEngine_GameObject *)0x0) goto LAB_0002de4c;
      x_01 = UnityEngine.GameObject::get_light(__this_01[1].klass,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x_01,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) {
        pUVar3 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
        __this_02 = *(void **)PTR_DAT_0127c7d4;
        pvVar5 = extraout_r2;
        if (((*(byte *)((int)__this_02 + 0xad) & 1) != 0) && (*(int *)((int)__this_02 + 0x60) == 0))
        {
          __this_02 = (void *)func_0x00e97f1c();
          pvVar5 = extraout_r2_00;
        }
        pSVar4 = NGUITools::GetHierarchy(__this_02,pUVar3,pvVar5);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar4 = System.String::Concat
                           ((void *)0x0,pSVar4,*(System_String **)PTR_DAT_0127c8ac,(void *)0x0);
        UnityEngine.Debug::LogWarning
                  ((void *)0x0,pSVar4,(UnityEngine_Object *)__this_01,(void *)0x0);
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_01,false,(void *)0x0);
        goto LAB_0002ddb0;
      }
      if (x_01 == (UnityEngine_Light *)0x0) goto LAB_0002de4c;
      UnityEngine.Light::get_color((UnityEngine_Light *)&UStack_50,x_01);
    }
  }
  __this_01[3].m_UnityRuntimeReferenceData = UStack_50;
  __this_01[4].klass = (void *)UStack_48.instanceID;
  __this_01[4].monitor = UStack_48.cachedPtr;
LAB_0002ddb0:
  func_0x00e97d5c(&fStack_30,4,__this_01);
  (*(code *)*puStack_2c)(fStack_30);
  return;
}



