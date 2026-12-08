// UICheckbox - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UICheckbox___ctor (UICheckbox_o* __this, const MethodInfo* method);
// RVA 0x2d528

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox::_ctor(UICheckbox *__this,void *method)

{
  void *pvVar1;
  
  if (cRam0141be40 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127c8c0;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x70);
    *(void **)PTR_DAT_0127c8c0 = pvVar1;
    cRam0141be40 = '\x01';
  }
  __this->startsChecked = true;
  __this->functionName = pvVar1;
  __this->mChecked = true;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// bool UICheckbox__get_isChecked (UICheckbox_o* __this, const MethodInfo* method);
// RVA 0x2d57c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICheckbox::get_isChecked(UICheckbox *__this,void *method)

{
  return __this->mChecked;
}



// void UICheckbox__set_isChecked (UICheckbox_o* __this, bool value, const MethodInfo* method);
// RVA 0x2d584

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox::set_isChecked(UICheckbox *__this,bool value,void *method)

{
  char cVar1;
  UnityEngine_Color value_00;
  UnityEngine_Color value_01;
  UnityEngine_Color value_02;
  UnityEngine_Color value_03;
  undefined *puVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  void *pvVar6;
  UISprite *pUVar7;
  UnityEngine_Component *__this_00;
  UnityEngine_Transform *pUVar8;
  UIWidget *pUVar9;
  void *method_00;
  UICheckbox *__this_01;
  System_String *pSVar10;
  UnityEngine_GameObject *pUVar11;
  int iVar12;
  uint uVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  void *in_stack_ffffffd4;
  undefined1 auStack_24 [4];
  
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->radioButtonRoot,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    cVar1 = '\0';
    if (!value) {
      cVar1 = __this->optionCanBeNone;
    }
    if ((!value && cVar1 == '\0') && (__this->mStarted != false)) {
      return;
    }
  }
  if (cRam0141be44 == '\0') {
    uVar5 = func_0x00e8e7f8(0x45);
    *(undefined4 *)PTR_DAT_0127c808 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar5;
    uVar5 = func_0x00e8e864(0x80000066);
    cRam0141be44 = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar5;
  }
  if (__this->mStarted == false) {
    __this->mChecked = value;
    __this->startsChecked = value;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->checkSprite,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      return;
    }
    pUVar7 = __this->checkSprite;
    if (pUVar7 != (UISprite *)0x0) {
      value_00.g = (float)extraout_s1_00;
      value_00.r = (float)extraout_s0_00;
      value_00.b = (float)extraout_s2_00;
      value_00.a = extraout_s3_00;
      UIWidget::set_color((UIWidget *)pUVar7,value_00,(void *)(pUVar7->mColor).r);
      return;
    }
    goto LAB_00031868;
  }
  if (__this->mChecked == value) {
    return;
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->radioButtonRoot,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  bVar3 = false;
  if (bVar4) {
    bVar3 = value;
  }
  if (bVar4 && bVar3 == true) {
    if (((UnityEngine_Component *)__this->radioButtonRoot == (UnityEngine_Component *)0x0) ||
       (pvVar6 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                           ((UnityEngine_Component *)__this->radioButtonRoot,true,
                            *(void **)PTR_DAT_0127c6a8), pvVar6 == (void *)0x0)) goto LAB_00031868;
    iVar12 = *(int *)((int)pvVar6 + 0xc);
    if (0 < iVar12) {
      uVar13 = 0;
      do {
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_01 = *(UICheckbox **)((int)pvVar6 + uVar13 * 4 + 0x10);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)__this,
                           (void *)0x0);
        if (bVar3) {
          if (__this_01 == (UICheckbox *)0x0) goto LAB_00031868;
          bVar3 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)__this_01->radioButtonRoot,
                             (UnityEngine_Object *)__this->radioButtonRoot,(void *)0x0);
          if (bVar3) {
            Set(__this_01,false,method_00);
          }
        }
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < iVar12);
    }
  }
  __this->mChecked = value;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->checkSprite,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar3) {
    pUVar7 = __this->checkSprite;
    if (__this->instantTween == false) {
      if (pUVar7 != (UISprite *)0x0) {
        pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0)
        ;
        TweenAlpha::Begin(pUVar11,pUVar11,0.0,0.0,(void *)0x3e19999a);
        goto LAB_0003178a;
      }
    }
    else if (pUVar7 != (UISprite *)0x0) {
      value_01.g = (float)extraout_s1;
      value_01.r = (float)extraout_s0;
      value_01.b = (float)extraout_s2;
      value_01.a = extraout_s3;
      UIWidget::set_color((UIWidget *)pUVar7,value_01,(void *)(pUVar7->mColor).r);
      goto LAB_0003178a;
    }
  }
  else {
LAB_0003178a:
    puVar2 = PTR_DAT_0127c808;
    **(undefined4 **)(*(int *)PTR_DAT_0127c808 + 0x50) = __this;
    if (__this->onStateChange != (UICheckbox_OnStateChange *)0x0) {
      UICheckbox.OnStateChange::Invoke(__this->onStateChange,__this->mChecked,(void *)0x0);
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
LAB_0003182c:
      **(undefined4 **)(*(int *)puVar2 + 0x50) = 0;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->checkAnimation,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        iVar12 = -1;
        if (value) {
          iVar12 = 1;
        }
        ActiveAnimation::Play
                  ((void *)0x0,__this->checkAnimation,(System_String *)0x0,iVar12,0,0,
                   in_stack_ffffffd4);
      }
      return;
    }
    pSVar10 = __this->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSVar10,(void *)0x0);
    if (bVar3) goto LAB_0003182c;
    pUVar11 = __this->eventReceiver;
    pSVar10 = __this->functionName;
    auStack_24[0] = __this->mChecked;
    pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_24);
    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SendMessage(pUVar11,pSVar10,pvVar6,1,(void *)0x0);
      goto LAB_0003182c;
    }
  }
LAB_00031868:
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  pUVar8 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
  __this_00[3].monitor = pUVar8;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,__this_00[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    pUVar9 = __this_00[1].klass;
    if (pUVar9 == (UIWidget *)0x0) goto LAB_000318d2;
    value_02.g = (float)extraout_s1_01;
    value_02.r = (float)extraout_s0_01;
    value_02.b = (float)extraout_s2_01;
    value_02.a = extraout_s3_01;
    UIWidget::set_color(pUVar9,value_02,(void *)(pUVar9->mColor).r);
  }
  if (*(char *)&__this_00[3].klass != '\0') {
    *(undefined1 *)&__this_00[3].klass = 0;
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,__this_00[1].m_UnityRuntimeReferenceData.cachedPtr,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      if (__this_00[3].monitor == (UnityEngine_Transform *)0x0) {
LAB_000318d2:
        pUVar9 = (UIWidget *)func_0x00e899f0();
        value_03.g = (float)extraout_s1_02;
        value_03.r = (float)extraout_s0_02;
        value_03.b = (float)extraout_s2_02;
        value_03.a = extraout_s3_02;
        UIWidget::set_color(pUVar9,value_03,(void *)(pUVar9->mColor).r);
        return;
      }
      pUVar8 = UnityEngine.Transform::get_parent(__this_00[3].monitor,(void *)0x0);
      __this_00[1].m_UnityRuntimeReferenceData.cachedPtr = pUVar8;
    }
  }
  return;
}



// void UICheckbox__Set (UICheckbox_o* __this, bool state, const MethodInfo* method);
// RVA 0x2d5bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox::Set(UICheckbox *__this,bool state,void *method)

{
  UnityEngine_Color value;
  UnityEngine_Color value_00;
  UnityEngine_Color value_01;
  UnityEngine_Color value_02;
  undefined *puVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  void *pvVar5;
  UISprite *pUVar6;
  UnityEngine_Component *__this_00;
  UnityEngine_Transform *pUVar7;
  UIWidget *pUVar8;
  void *method_00;
  UICheckbox *__this_01;
  System_String *pSVar9;
  UnityEngine_GameObject *pUVar10;
  int iVar11;
  uint uVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  void *in_stack_ffffffd4;
  undefined1 auStack_24 [4];
  
  if (cRam0141be44 == '\0') {
    uVar4 = func_0x00e8e7f8(0x45);
    *(undefined4 *)PTR_DAT_0127c808 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar4;
    uVar4 = func_0x00e8e864(0x80000066);
    cRam0141be44 = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar4;
  }
  if (__this->mStarted == false) {
    __this->mChecked = state;
    __this->startsChecked = state;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->checkSprite,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      return;
    }
    pUVar6 = __this->checkSprite;
    if (pUVar6 != (UISprite *)0x0) {
      value.g = (float)extraout_s1_00;
      value.r = (float)extraout_s0_00;
      value.b = (float)extraout_s2_00;
      value.a = extraout_s3_00;
      UIWidget::set_color((UIWidget *)pUVar6,value,(void *)(pUVar6->mColor).r);
      return;
    }
    goto LAB_00031868;
  }
  if (__this->mChecked == state) {
    return;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->radioButtonRoot,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  bVar3 = false;
  if (bVar2) {
    bVar3 = state;
  }
  if (bVar2 && bVar3 == true) {
    if (((UnityEngine_Component *)__this->radioButtonRoot == (UnityEngine_Component *)0x0) ||
       (pvVar5 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                           ((UnityEngine_Component *)__this->radioButtonRoot,true,
                            *(void **)PTR_DAT_0127c6a8), pvVar5 == (void *)0x0)) goto LAB_00031868;
    iVar11 = *(int *)((int)pvVar5 + 0xc);
    if (0 < iVar11) {
      uVar12 = 0;
      do {
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_01 = *(UICheckbox **)((int)pvVar5 + uVar12 * 4 + 0x10);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)__this,
                           (void *)0x0);
        if (bVar3) {
          if (__this_01 == (UICheckbox *)0x0) goto LAB_00031868;
          bVar3 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)__this_01->radioButtonRoot,
                             (UnityEngine_Object *)__this->radioButtonRoot,(void *)0x0);
          if (bVar3) {
            Set(__this_01,false,method_00);
          }
        }
        uVar12 = uVar12 + 1;
      } while ((int)uVar12 < iVar11);
    }
  }
  __this->mChecked = state;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->checkSprite,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar3) {
    pUVar6 = __this->checkSprite;
    if (__this->instantTween == false) {
      if (pUVar6 != (UISprite *)0x0) {
        pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0)
        ;
        TweenAlpha::Begin(pUVar10,pUVar10,0.0,0.0,(void *)0x3e19999a);
        goto LAB_0003178a;
      }
    }
    else if (pUVar6 != (UISprite *)0x0) {
      value_00.g = (float)extraout_s1;
      value_00.r = (float)extraout_s0;
      value_00.b = (float)extraout_s2;
      value_00.a = extraout_s3;
      UIWidget::set_color((UIWidget *)pUVar6,value_00,(void *)(pUVar6->mColor).r);
      goto LAB_0003178a;
    }
  }
  else {
LAB_0003178a:
    puVar1 = PTR_DAT_0127c808;
    **(undefined4 **)(*(int *)PTR_DAT_0127c808 + 0x50) = __this;
    if (__this->onStateChange != (UICheckbox_OnStateChange *)0x0) {
      UICheckbox.OnStateChange::Invoke(__this->onStateChange,__this->mChecked,(void *)0x0);
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
LAB_0003182c:
      **(undefined4 **)(*(int *)puVar1 + 0x50) = 0;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->checkAnimation,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        iVar11 = -1;
        if (state) {
          iVar11 = 1;
        }
        ActiveAnimation::Play
                  ((void *)0x0,__this->checkAnimation,(System_String *)0x0,iVar11,0,0,
                   in_stack_ffffffd4);
      }
      return;
    }
    pSVar9 = __this->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSVar9,(void *)0x0);
    if (bVar3) goto LAB_0003182c;
    pUVar10 = __this->eventReceiver;
    pSVar9 = __this->functionName;
    auStack_24[0] = __this->mChecked;
    pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_24);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SendMessage(pUVar10,pSVar9,pvVar5,1,(void *)0x0);
      goto LAB_0003182c;
    }
  }
LAB_00031868:
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  pUVar7 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
  __this_00[3].monitor = pUVar7;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,__this_00[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    pUVar8 = __this_00[1].klass;
    if (pUVar8 == (UIWidget *)0x0) goto LAB_000318d2;
    value_01.g = (float)extraout_s1_01;
    value_01.r = (float)extraout_s0_01;
    value_01.b = (float)extraout_s2_01;
    value_01.a = extraout_s3_01;
    UIWidget::set_color(pUVar8,value_01,(void *)(pUVar8->mColor).r);
  }
  if (*(char *)&__this_00[3].klass != '\0') {
    *(undefined1 *)&__this_00[3].klass = 0;
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,__this_00[1].m_UnityRuntimeReferenceData.cachedPtr,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      if (__this_00[3].monitor == (UnityEngine_Transform *)0x0) {
LAB_000318d2:
        pUVar8 = (UIWidget *)func_0x00e899f0();
        value_02.g = (float)extraout_s1_02;
        value_02.r = (float)extraout_s0_02;
        value_02.b = (float)extraout_s2_02;
        value_02.a = extraout_s3_02;
        UIWidget::set_color(pUVar8,value_02,(void *)(pUVar8->mColor).r);
        return;
      }
      pUVar7 = UnityEngine.Transform::get_parent(__this_00[3].monitor,(void *)0x0);
      __this_00[1].m_UnityRuntimeReferenceData.cachedPtr = pUVar7;
    }
  }
  return;
}



// void UICheckbox__Awake (UICheckbox_o* __this, const MethodInfo* method);
// RVA 0x2d86c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox::Awake(UICheckbox *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UISprite *__this_00;
  UIWidget *__this_01;
  float extraout_s0;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  UnityEngine_Color value;
  
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar2;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->checkSprite,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar1) {
    __this_00 = __this->checkSprite;
    if (__this_00 == (UISprite *)0x0) goto LAB_000318d2;
    UIWidget::set_color((UIWidget *)__this_00,in_q0,(void *)(__this_00->mColor).r);
  }
  if (__this->option != false) {
    __this->option = false;
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->radioButtonRoot,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (__this->mTrans == (UnityEngine_Transform *)0x0) {
LAB_000318d2:
        __this_01 = (UIWidget *)func_0x00e899f0();
        value.g = (float)extraout_var._0_4_;
        value.b = (float)extraout_var._4_4_;
        value.a = (float)extraout_var._8_4_;
        value.r = extraout_s0;
        UIWidget::set_color(__this_01,value,(void *)(__this_01->mColor).r);
        return;
      }
      pUVar2 = UnityEngine.Transform::get_parent(__this->mTrans,(void *)0x0);
      __this->radioButtonRoot = pUVar2;
    }
  }
  return;
}



// void UICheckbox__Start (UICheckbox_o* __this, const MethodInfo* method);
// RVA 0x2d8f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox::Start(UICheckbox *__this,void *method)

{
  UnityEngine_Color value;
  UnityEngine_Color value_00;
  UnityEngine_Color value_01;
  UnityEngine_Color value_02;
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  void *pvVar6;
  UISprite *pUVar7;
  UnityEngine_Component *__this_00;
  UnityEngine_Transform *pUVar8;
  UIWidget *pUVar9;
  UnityEngine_GameObject *pUVar10;
  void *method_00;
  UICheckbox *__this_01;
  System_String *pSVar11;
  int iVar12;
  uint uVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  void *in_stack_ffffffd4;
  undefined1 auStack_24 [4];
  
  bVar4 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar4) {
    pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    __this->eventReceiver = pUVar10;
  }
  bVar4 = __this->startsChecked;
  __this->mChecked = (bool)(bVar4 ^ 1);
  __this->mStarted = true;
  if (cRam0141be44 == '\0') {
    uVar5 = func_0x00e8e7f8(0x45);
    *(undefined4 *)PTR_DAT_0127c808 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar5;
    uVar5 = func_0x00e8e864(0x80000066);
    cRam0141be44 = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar5;
  }
  if (__this->mStarted == false) {
    __this->mChecked = bVar4;
    __this->startsChecked = bVar4;
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->checkSprite,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar4) {
      return;
    }
    pUVar7 = __this->checkSprite;
    if (pUVar7 != (UISprite *)0x0) {
      value.g = (float)extraout_s1_00;
      value.r = (float)extraout_s0_00;
      value.b = (float)extraout_s2_00;
      value.a = extraout_s3_00;
      UIWidget::set_color((UIWidget *)pUVar7,value,(void *)(pUVar7->mColor).r);
      return;
    }
    goto LAB_00031868;
  }
  if (__this->mChecked == bVar4) {
    return;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->radioButtonRoot,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  bVar1 = 0;
  if (bVar3) {
    bVar1 = bVar4;
  }
  if (bVar3 && bVar1 == 1) {
    if (((UnityEngine_Component *)__this->radioButtonRoot == (UnityEngine_Component *)0x0) ||
       (pvVar6 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                           ((UnityEngine_Component *)__this->radioButtonRoot,true,
                            *(void **)PTR_DAT_0127c6a8), pvVar6 == (void *)0x0)) goto LAB_00031868;
    iVar12 = *(int *)((int)pvVar6 + 0xc);
    if (0 < iVar12) {
      uVar13 = 0;
      do {
        if (*(uint *)((int)pvVar6 + 0xc) <= uVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_01 = *(UICheckbox **)((int)pvVar6 + uVar13 * 4 + 0x10);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)__this,
                           (void *)0x0);
        if (bVar3) {
          if (__this_01 == (UICheckbox *)0x0) goto LAB_00031868;
          bVar3 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)__this_01->radioButtonRoot,
                             (UnityEngine_Object *)__this->radioButtonRoot,(void *)0x0);
          if (bVar3) {
            Set(__this_01,false,method_00);
          }
        }
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < iVar12);
    }
  }
  __this->mChecked = bVar4;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->checkSprite,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar3) {
    pUVar7 = __this->checkSprite;
    if (__this->instantTween == false) {
      if (pUVar7 != (UISprite *)0x0) {
        pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0)
        ;
        TweenAlpha::Begin(pUVar10,pUVar10,0.0,0.0,(void *)0x3e19999a);
        goto LAB_0003178a;
      }
    }
    else if (pUVar7 != (UISprite *)0x0) {
      value_00.g = (float)extraout_s1;
      value_00.r = (float)extraout_s0;
      value_00.b = (float)extraout_s2;
      value_00.a = extraout_s3;
      UIWidget::set_color((UIWidget *)pUVar7,value_00,(void *)(pUVar7->mColor).r);
      goto LAB_0003178a;
    }
  }
  else {
LAB_0003178a:
    puVar2 = PTR_DAT_0127c808;
    **(undefined4 **)(*(int *)PTR_DAT_0127c808 + 0x50) = __this;
    if (__this->onStateChange != (UICheckbox_OnStateChange *)0x0) {
      UICheckbox.OnStateChange::Invoke(__this->onStateChange,__this->mChecked,(void *)0x0);
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
LAB_0003182c:
      **(undefined4 **)(*(int *)puVar2 + 0x50) = 0;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->checkAnimation,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        iVar12 = -1;
        if (bVar4 != false) {
          iVar12 = 1;
        }
        ActiveAnimation::Play
                  ((void *)0x0,__this->checkAnimation,(System_String *)0x0,iVar12,0,0,
                   in_stack_ffffffd4);
      }
      return;
    }
    pSVar11 = __this->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSVar11,(void *)0x0);
    if (bVar3) goto LAB_0003182c;
    pUVar10 = __this->eventReceiver;
    pSVar11 = __this->functionName;
    auStack_24[0] = __this->mChecked;
    pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_24);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SendMessage(pUVar10,pSVar11,pvVar6,1,(void *)0x0);
      goto LAB_0003182c;
    }
  }
LAB_00031868:
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  pUVar8 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
  __this_00[3].monitor = pUVar8;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,__this_00[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar4) {
    pUVar9 = __this_00[1].klass;
    if (pUVar9 == (UIWidget *)0x0) goto LAB_000318d2;
    value_01.g = (float)extraout_s1_01;
    value_01.r = (float)extraout_s0_01;
    value_01.b = (float)extraout_s2_01;
    value_01.a = extraout_s3_01;
    UIWidget::set_color(pUVar9,value_01,(void *)(pUVar9->mColor).r);
  }
  if (*(char *)&__this_00[3].klass != '\0') {
    *(undefined1 *)&__this_00[3].klass = 0;
    bVar4 = UnityEngine.Object::op_Equality
                      ((void *)0x0,__this_00[1].m_UnityRuntimeReferenceData.cachedPtr,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar4) {
      if (__this_00[3].monitor == (UnityEngine_Transform *)0x0) {
LAB_000318d2:
        pUVar9 = (UIWidget *)func_0x00e899f0();
        value_02.g = (float)extraout_s1_02;
        value_02.r = (float)extraout_s0_02;
        value_02.b = (float)extraout_s2_02;
        value_02.a = extraout_s3_02;
        UIWidget::set_color(pUVar9,value_02,(void *)(pUVar9->mColor).r);
        return;
      }
      pUVar8 = UnityEngine.Transform::get_parent(__this_00[3].monitor,(void *)0x0);
      __this_00[1].m_UnityRuntimeReferenceData.cachedPtr = pUVar8;
    }
  }
  return;
}



// void UICheckbox__OnClick (UICheckbox_o* __this, const MethodInfo* method);
// RVA 0x2d930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox::OnClick(UICheckbox *__this,void *method)

{
  char cVar1;
  UnityEngine_Color value;
  UnityEngine_Color value_00;
  UnityEngine_Color value_01;
  UnityEngine_Color value_02;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  void *pvVar5;
  UISprite *pUVar6;
  UnityEngine_Component *__this_00;
  UnityEngine_Transform *pUVar7;
  UIWidget *pUVar8;
  void *method_00;
  UICheckbox *__this_01;
  System_String *pSVar9;
  UnityEngine_GameObject *pUVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  void *in_stack_ffffffd4;
  undefined1 auStack_24 [4];
  
  bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar3) {
    return;
  }
  bVar13 = __this->mChecked == false;
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->radioButtonRoot,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    cVar1 = '\0';
    if (!bVar13) {
      cVar1 = __this->optionCanBeNone;
    }
    if ((!bVar13 && cVar1 == '\0') && (__this->mStarted != false)) {
      return;
    }
  }
  if (cRam0141be44 == '\0') {
    uVar4 = func_0x00e8e7f8(0x45);
    *(undefined4 *)PTR_DAT_0127c808 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar4;
    uVar4 = func_0x00e8e864(0x80000066);
    cRam0141be44 = '\x01';
    *(undefined4 *)PTR_DAT_0127c6a8 = uVar4;
  }
  if (__this->mStarted == false) {
    __this->mChecked = bVar13;
    __this->startsChecked = bVar13;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->checkSprite,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      return;
    }
    pUVar6 = __this->checkSprite;
    if (pUVar6 != (UISprite *)0x0) {
      value.g = (float)extraout_s1_00;
      value.r = (float)extraout_s0_00;
      value.b = (float)extraout_s2_00;
      value.a = extraout_s3_00;
      UIWidget::set_color((UIWidget *)pUVar6,value,(void *)(pUVar6->mColor).r);
      return;
    }
    goto LAB_00031868;
  }
  if (__this->mChecked == bVar13) {
    return;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->radioButtonRoot,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3 && (bVar3 && bVar13)) {
    if (((UnityEngine_Component *)__this->radioButtonRoot == (UnityEngine_Component *)0x0) ||
       (pvVar5 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                           ((UnityEngine_Component *)__this->radioButtonRoot,true,
                            *(void **)PTR_DAT_0127c6a8), pvVar5 == (void *)0x0)) goto LAB_00031868;
    iVar11 = *(int *)((int)pvVar5 + 0xc);
    if (0 < iVar11) {
      uVar12 = 0;
      do {
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_01 = *(UICheckbox **)((int)pvVar5 + uVar12 * 4 + 0x10);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)__this,
                           (void *)0x0);
        if (bVar3) {
          if (__this_01 == (UICheckbox *)0x0) goto LAB_00031868;
          bVar3 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)__this_01->radioButtonRoot,
                             (UnityEngine_Object *)__this->radioButtonRoot,(void *)0x0);
          if (bVar3) {
            Set(__this_01,false,method_00);
          }
        }
        uVar12 = uVar12 + 1;
      } while ((int)uVar12 < iVar11);
    }
  }
  __this->mChecked = bVar13;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->checkSprite,(UnityEngine_Object *)0x0
                     ,(void *)0x0);
  if (bVar3) {
    pUVar6 = __this->checkSprite;
    if (__this->instantTween == false) {
      if (pUVar6 != (UISprite *)0x0) {
        pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0)
        ;
        TweenAlpha::Begin(pUVar10,pUVar10,0.0,0.0,(void *)0x3e19999a);
        goto LAB_0003178a;
      }
    }
    else if (pUVar6 != (UISprite *)0x0) {
      value_00.g = (float)extraout_s1;
      value_00.r = (float)extraout_s0;
      value_00.b = (float)extraout_s2;
      value_00.a = extraout_s3;
      UIWidget::set_color((UIWidget *)pUVar6,value_00,(void *)(pUVar6->mColor).r);
      goto LAB_0003178a;
    }
  }
  else {
LAB_0003178a:
    puVar2 = PTR_DAT_0127c808;
    **(undefined4 **)(*(int *)PTR_DAT_0127c808 + 0x50) = __this;
    if (__this->onStateChange != (UICheckbox_OnStateChange *)0x0) {
      UICheckbox.OnStateChange::Invoke(__this->onStateChange,__this->mChecked,(void *)0x0);
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
LAB_0003182c:
      **(undefined4 **)(*(int *)puVar2 + 0x50) = 0;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->checkAnimation,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        iVar11 = -1;
        if (bVar13) {
          iVar11 = 1;
        }
        ActiveAnimation::Play
                  ((void *)0x0,__this->checkAnimation,(System_String *)0x0,iVar11,0,0,
                   in_stack_ffffffd4);
      }
      return;
    }
    pSVar9 = __this->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSVar9,(void *)0x0);
    if (bVar3) goto LAB_0003182c;
    pUVar10 = __this->eventReceiver;
    pSVar9 = __this->functionName;
    auStack_24[0] = __this->mChecked;
    pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_24);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SendMessage(pUVar10,pSVar9,pvVar5,1,(void *)0x0);
      goto LAB_0003182c;
    }
  }
LAB_00031868:
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  pUVar7 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
  __this_00[3].monitor = pUVar7;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,__this_00[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    pUVar8 = __this_00[1].klass;
    if (pUVar8 == (UIWidget *)0x0) goto LAB_000318d2;
    value_01.g = (float)extraout_s1_01;
    value_01.r = (float)extraout_s0_01;
    value_01.b = (float)extraout_s2_01;
    value_01.a = extraout_s3_01;
    UIWidget::set_color(pUVar8,value_01,(void *)(pUVar8->mColor).r);
  }
  if (*(char *)&__this_00[3].klass != '\0') {
    *(undefined1 *)&__this_00[3].klass = 0;
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,__this_00[1].m_UnityRuntimeReferenceData.cachedPtr,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      if (__this_00[3].monitor == (UnityEngine_Transform *)0x0) {
LAB_000318d2:
        pUVar8 = (UIWidget *)func_0x00e899f0();
        value_02.g = (float)extraout_s1_02;
        value_02.r = (float)extraout_s0_02;
        value_02.b = (float)extraout_s2_02;
        value_02.a = extraout_s3_02;
        UIWidget::set_color(pUVar8,value_02,(void *)(pUVar8->mColor).r);
        return;
      }
      pUVar7 = UnityEngine.Transform::get_parent(__this_00[3].monitor,(void *)0x0);
      __this_00[1].m_UnityRuntimeReferenceData.cachedPtr = pUVar7;
    }
  }
  return;
}



