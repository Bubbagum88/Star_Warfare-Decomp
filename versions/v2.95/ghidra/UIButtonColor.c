// UIButtonColor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIButtonColor___ctor (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x2985c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonColor::_ctor(UIButtonColor *__this,void *method)

{
  UnityEngine_Color in_q0;
  float in_s4;
  float in_s5;
  float in_s6;
  float in_s7;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  fStack_20 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_1c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_24 = 0.0;
  UnityEngine.Color::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&fStack_24);
  (__this->hover).r = fStack_24;
  (__this->hover).g = fStack_20;
  (__this->hover).b = fStack_1c;
  (__this->hover).a = fStack_18;
  UnityEngine.Color::get_grey(&fStack_34,(void *)0x0);
  (__this->pressed).r = fStack_34;
  (__this->pressed).g = fStack_30;
  (__this->pressed).b = fStack_2c;
  (__this->pressed).a = fStack_28;
  __this->duration = 0.2;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// void UIButtonColor__OnEnable (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x29920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonColor::OnEnable(UIButtonColor *__this,void *method)

{
  char cVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  bool bVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141bdcc == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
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
    func_0x00e97d5c(&uStack_18,6,__this);
    (*(code *)*puStack_14)(uStack_18,bVar3);
  }
  return;
}



// void UIButtonColor__OnHover (UIButtonColor_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x29a94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonColor::OnHover(UIButtonColor *__this,bool isOver,void *method)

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
  
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar2) {
    uVar3 = extraout_s1;
    uVar4 = extraout_s2;
    uVar5 = extraout_s3;
    uVar6 = extraout_s4;
    if (__this->mStarted == false) {
      Init(__this,method_00);
      __this->mStarted = true;
      uVar3 = extraout_s1_00;
      uVar4 = extraout_s2_00;
      uVar5 = extraout_s3_00;
      uVar6 = extraout_s4_00;
    }
    if (isOver) {
      pUVar1 = &__this->hover;
    }
    else {
      pUVar1 = &__this->mColor;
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



// void UIButtonColor__OnPress (UIButtonColor_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x29b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonColor::OnPress(UIButtonColor *__this,bool isPressed,void *method)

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
      Init(__this,method_00);
      __this->mStarted = true;
      fVar4 = extraout_s0_00;
      uVar2 = extraout_s1_00;
      uVar5 = extraout_s2_00;
      uVar6 = extraout_s3_00;
      uVar7 = extraout_s4_00;
    }
    go_00 = __this->tweenTarget;
    method_01 = (void *)__this->duration;
    if (isPressed) {
      pfVar3 = &(__this->pressed).a;
    }
    else {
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
    color.g = (float)uVar5;
    color.r = (float)uVar2;
    color.a = (float)uVar7;
    color.b = (float)uVar6;
    TweenColor::Begin((void *)*pfVar3,go_00,fVar4,color,method_01);
  }
  return;
}



// void UIButtonColor__Init (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x29c6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonColor::Init(UIButtonColor *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_SpriteRenderer *x;
  UnityEngine_Renderer *x_00;
  UnityEngine_Material *method_00;
  UnityEngine_Light *x_01;
  void *__this_00;
  System_String *pSVar4;
  UIButtonColor *__this_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  undefined8 uVar5;
  undefined8 uVar6;
  UnityEngine_ReferenceData UStack_3c;
  UnityEngine_ReferenceData UStack_34;
  UnityEngine_ReferenceData UStack_2c;
  UnityEngine_ReferenceData UStack_24;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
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
                    ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar1) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    __this->tweenTarget = pUVar3;
  }
  else {
    pUVar3 = __this->tweenTarget;
  }
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
LAB_0002de4c:
    uVar6 = func_0x00e899f0();
    __this_01 = (UIButtonColor *)((ulonglong)uVar6 >> 0x20);
    if (__this_01->mStarted == false) {
      Init(__this_01,__this_01);
    }
    uVar5 = *(undefined8 *)&(__this_01->mColor).b;
    *(undefined8 *)uVar6 = *(undefined8 *)&__this_01->mColor;
    ((undefined8 *)uVar6)[1] = uVar5;
    return;
  }
  x = UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar3,*(void **)PTR_DAT_0127c730);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UnityEngine_SpriteRenderer *)0x0) goto LAB_0002de4c;
    UStack_2c = x[1].m_UnityRuntimeReferenceData;
    UStack_24.instanceID = (int)x[2].klass;
    UStack_24.cachedPtr = x[2].monitor;
  }
  else {
    if (__this->tweenTarget == (UnityEngine_GameObject *)0x0) goto LAB_0002de4c;
    x_00 = UnityEngine.GameObject::get_renderer(__this->tweenTarget,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0)
    ;
    if (bVar1) {
      if ((x_00 == (UnityEngine_Renderer *)0x0) ||
         (method_00 = UnityEngine.Renderer::get_material(x_00,(void *)0x0),
         method_00 == (UnityEngine_Material *)0x0)) goto LAB_0002de4c;
      UnityEngine.Material::get_color((UnityEngine_Material *)&UStack_2c,method_00);
    }
    else {
      if (__this->tweenTarget == (UnityEngine_GameObject *)0x0) goto LAB_0002de4c;
      x_01 = UnityEngine.GameObject::get_light(__this->tweenTarget,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x_01,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) {
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        __this_00 = *(void **)PTR_DAT_0127c7d4;
        method_01 = extraout_r2;
        if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0))
        {
          __this_00 = (void *)func_0x00e97f1c();
          method_01 = extraout_r2_00;
        }
        pSVar4 = NGUITools::GetHierarchy(__this_00,pUVar3,method_01);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar4 = System.String::Concat
                           ((void *)0x0,pSVar4,*(System_String **)PTR_DAT_0127c8ac,(void *)0x0);
        UnityEngine.Debug::LogWarning((void *)0x0,pSVar4,(UnityEngine_Object *)__this,(void *)0x0);
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this,false,(void *)0x0);
        goto LAB_0002ddb0;
      }
      if (x_01 == (UnityEngine_Light *)0x0) goto LAB_0002de4c;
      UnityEngine.Light::get_color((UnityEngine_Light *)&UStack_3c,x_01);
      UStack_2c = UStack_3c;
      UStack_24 = UStack_34;
    }
  }
  (__this->mColor).r = (float)UStack_2c.instanceID;
  (__this->mColor).g = (float)UStack_2c.cachedPtr;
  (__this->mColor).b = (float)UStack_24.instanceID;
  (__this->mColor).a = (float)UStack_24.cachedPtr;
LAB_0002ddb0:
  func_0x00e97d5c(&uStack_1c,4,__this);
  (*(code *)*puStack_18)(uStack_1c);
  return;
}



// UnityEngine_Color_o UIButtonColor__get_defaultColor (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x29e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color UIButtonColor::get_defaultColor(UIButtonColor *__this,void *method)

{
  UnityEngine_Color in_q0;
  undefined8 uVar1;
  UnityEngine_ReferenceData UVar2;
  
  if (*(char *)((int)method + 0x48) == '\0') {
    Init(method,method);
  }
  uVar1 = *(undefined8 *)((int)method + 0x38);
  UVar2 = *(UnityEngine_ReferenceData *)((int)method + 0x40);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->m_UnityRuntimeReferenceData = UVar2;
  return in_q0;
}



// void UIButtonColor__set_defaultColor (UIButtonColor_o* __this, UnityEngine_Color_o value, const MethodInfo* method);
// RVA 0x2a138

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonColor::set_defaultColor(UIButtonColor *__this,UnityEngine_Color value,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  (__this->mColor).r = (float)method;
  (__this->mColor).g = in_r2;
  (__this->mColor).b = in_r3;
  (__this->mColor).a = in_stack_00000000;
  return;
}



// void UIButtonColor__Start (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x2a148

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonColor::Start(UIButtonColor *__this,void *method)

{
  if (__this->mStarted == false) {
    Init(__this,method);
    __this->mStarted = true;
    return;
  }
  return;
}



// void UIButtonColor__OnDisable (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x2a168

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonColor::OnDisable(UIButtonColor *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  TweenColor *__this_00;
  int iVar3;
  float extraout_s0;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (cRam0141bdd0 == '\0') {
    uVar2 = func_0x00e8e864(0x8000005b);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c724 = uVar2;
    cRam0141bdd0 = '\x01';
  }
  if ((__this->mStarted == false) ||
     (bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,
                         (UnityEngine_Object *)0x0,(void *)0x0), !bVar1)) {
    return;
  }
  if (__this->tweenTarget != (UnityEngine_GameObject *)0x0) {
    __this_00 = (TweenColor *)
                UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (__this->tweenTarget,*(void **)PTR_DAT_0127c724);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return;
    }
    if (__this_00 != (TweenColor *)0x0) {
      TweenColor::set_color(__this_00,in_q0,(void *)(__this->mColor).r);
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424934)(__this_00,0);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  uVar4 = *(undefined8 *)(iVar3 + 0x20);
  *(undefined8 *)uVar5 = *(undefined8 *)(iVar3 + 0x18);
  ((undefined8 *)uVar5)[1] = uVar4;
  return;
}



