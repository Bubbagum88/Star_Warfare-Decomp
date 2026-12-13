// UICheckbox - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
