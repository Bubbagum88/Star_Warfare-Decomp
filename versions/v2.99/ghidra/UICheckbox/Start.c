// UICheckbox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICheckbox__Start (UICheckbox_o* __this, const MethodInfo* method);
// RVA 0x497658

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox::Start(UICheckbox *__this,void *method)

{
  UnityEngine_Color value;
  byte bVar1;
  bool bVar2;
  bool bVar3;
  void *pvVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *pUVar6;
  undefined4 *puVar7;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  int playDirection;
  UnityEngine_Component *__this_00;
  UnityEngine_Object *y;
  UISprite *pUVar8;
  System_String *pSVar9;
  UnityEngine_Object *pUVar10;
  UICheckbox *__this_01;
  uint uVar11;
  uint uVar12;
  float extraout_s0;
  float value_00;
  undefined4 extraout_s0_00;
  float duration;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar13;
  float alpha;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined4 extraout_s3;
  undefined8 uVar14;
  undefined1 uStack_31;
  
  if (cRam00e72eed == '\0') {
    func_0x00b9583c(0x2c0d);
    cRam00e72eed = '\x01';
  }
  pUVar10 = (UnityEngine_Object *)__this->eventReceiver;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Equality((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar3) {
    pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    __this->eventReceiver = pUVar6;
  }
  bVar3 = __this->startsChecked;
  __this->mChecked = (bool)(bVar3 ^ 1);
  __this->mStarted = true;
  if (cRam00e72eee == '\0') {
    func_0x00b9583c(0x2c0c);
    cRam00e72eee = '\x01';
  }
  if (__this->mStarted == false) {
    __this->mChecked = bVar3;
    __this->startsChecked = bVar3;
    pUVar8 = __this->checkSprite;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      uVar5 = 0x3f800000;
      pUVar8 = __this->checkSprite;
      uVar13 = extraout_s1;
      uVar14 = extraout_d1;
      if (pUVar8 == (UISprite *)0x0) {
        func_0x00bbf674();
        uVar14 = CONCAT44(extraout_s3,extraout_s2);
        uVar5 = extraout_s0_00;
        uVar13 = extraout_s1_00;
      }
      value.g = (float)uVar13;
      value.r = (float)uVar5;
      value.b = (float)(int)uVar14;
      value.a = (float)(int)((ulonglong)uVar14 >> 0x20);
      UIWidget::set_color((UIWidget *)pUVar8,value,(void *)(pUVar8->mColor).r);
      return;
    }
  }
  else if ((__this->mChecked != false) != bVar3) {
    pUVar10 = (UnityEngine_Object *)__this->radioButtonRoot;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
    bVar1 = 0;
    if (bVar2) {
      bVar1 = bVar3;
    }
    if (bVar2 && bVar1 == 1) {
      __this_00 = (UnityEngine_Component *)__this->radioButtonRoot;
      if (__this_00 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pvVar4 = UnityEngine.Component::GetComponentsInChildren<UIPanel>(__this_00,true,_DAT_00e694f4)
      ;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      uVar12 = *(uint *)((int)pvVar4 + 0xc);
      if (0 < (int)uVar12) {
        uVar11 = 0;
        do {
          if (pvVar4 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar4 + 0xc) <= uVar11) {
            uVar5 = func_0x00bc04b4();
            func_0x00bbf534(uVar5,0);
          }
          __this_01 = *(UICheckbox **)((int)pvVar4 + uVar11 * 4 + 0x10);
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_01,
                             (UnityEngine_Object *)__this,(void *)0x0);
          if (bVar2) {
            if (__this_01 == (UICheckbox *)0x0) {
              func_0x00bbf674();
            }
            y = (UnityEngine_Object *)__this->radioButtonRoot;
            pUVar10 = (UnityEngine_Object *)__this_01->radioButtonRoot;
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar2 = UnityEngine.Object::op_Equality((void *)0x0,pUVar10,y,(void *)0x0);
            if (bVar2) {
              method_00 = extraout_r2;
              if (__this_01 == (UICheckbox *)0x0) {
                func_0x00bbf674();
                method_00 = extraout_r2_00;
              }
              Set(__this_01,false,method_00);
            }
          }
          uVar11 = uVar11 + 1;
        } while (uVar12 != uVar11);
      }
    }
    __this->mChecked = bVar3;
    pUVar8 = __this->checkSprite;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      pUVar8 = __this->checkSprite;
      if (__this->instantTween == false) {
        if (pUVar8 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0);
        TweenAlpha::Begin((void *)0x0,pUVar6,duration,alpha,(void *)0x3e19999a);
      }
      else {
        puVar7 = (undefined4 *)&UNK_004a74c0;
        if (__this->mChecked != false) {
          puVar7 = (undefined4 *)&UNK_004a74c4;
        }
        pvVar4 = (void *)*puVar7;
        value_00 = extraout_s0;
        if (pUVar8 == (UISprite *)0x0) {
          value_00 = (float)func_0x00bbf674();
        }
        UIWidget::set_alpha((UIWidget *)pUVar8,value_00,pvVar4);
      }
    }
    **(undefined4 **)(_DAT_00e65c08 + 0x50) = __this;
    if (__this->onStateChange != (UICheckbox_OnStateChange *)0x0) {
      UICheckbox.OnStateChange::Invoke(__this->onStateChange,__this->mChecked,(void *)0x0);
    }
    pUVar10 = (UnityEngine_Object *)__this->eventReceiver;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      pSVar9 = __this->functionName;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar9,(void *)0x0);
      if (!bVar2) {
        uStack_31 = __this->mChecked;
        pUVar6 = __this->eventReceiver;
        pSVar9 = __this->functionName;
        pvVar4 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_31);
        if (pUVar6 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.GameObject::SendMessage(pUVar6,pSVar9,pvVar4,1,(void *)0x0);
      }
    }
    **(undefined4 **)(_DAT_00e65c08 + 0x50) = 0;
    pUVar10 = (UnityEngine_Object *)__this->checkAnimation;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      playDirection = -1;
      if (bVar3 != false) {
        playDirection = 1;
      }
      ActiveAnimation::Play((void *)0x0,__this->checkAnimation,playDirection,(void *)0x0);
    }
  }
  return;
}
