// UICheckbox - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
