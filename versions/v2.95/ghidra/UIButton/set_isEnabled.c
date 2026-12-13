// UIButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
