// UICheckbox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICheckbox__Set (UICheckbox_o* __this, bool state, const MethodInfo* method);
// RVA 0x496f88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckbox::Set(UICheckbox *__this,bool state,void *method)

{
  UnityEngine_Color value;
  bool bVar1;
  bool bVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  int playDirection;
  UnityEngine_Component *__this_00;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *y;
  UISprite *pUVar7;
  System_String *pSVar8;
  UnityEngine_GameObject *pUVar9;
  UICheckbox *__this_01;
  uint uVar10;
  uint uVar11;
  float extraout_s0;
  float value_00;
  undefined4 extraout_s0_00;
  float duration;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar12;
  float alpha;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined4 extraout_s3;
  undefined8 uVar13;
  undefined1 uStack_31;
  
  if (cRam00e72eee == '\0') {
    func_0x00b9583c(0x2c0c);
    cRam00e72eee = '\x01';
  }
  if (__this->mStarted == false) {
    __this->mChecked = state;
    __this->startsChecked = state;
    pUVar7 = __this->checkSprite;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      uVar4 = 0x3f800000;
      pUVar7 = __this->checkSprite;
      uVar12 = extraout_s1;
      uVar13 = extraout_d1;
      if (pUVar7 == (UISprite *)0x0) {
        func_0x00bbf674();
        uVar13 = CONCAT44(extraout_s3,extraout_s2);
        uVar4 = extraout_s0_00;
        uVar12 = extraout_s1_00;
      }
      value.g = (float)uVar12;
      value.r = (float)uVar4;
      value.b = (float)(int)uVar13;
      value.a = (float)(int)((ulonglong)uVar13 >> 0x20);
      UIWidget::set_color((UIWidget *)pUVar7,value,(void *)(pUVar7->mColor).r);
      return;
    }
  }
  else if ((__this->mChecked != false) != state) {
    pUVar6 = (UnityEngine_Object *)__this->radioButtonRoot;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
    bVar2 = false;
    if (bVar1) {
      bVar2 = state;
    }
    if (bVar1 && bVar2 == true) {
      __this_00 = (UnityEngine_Component *)__this->radioButtonRoot;
      if (__this_00 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pvVar3 = UnityEngine.Component::GetComponentsInChildren<UIPanel>(__this_00,true,_DAT_00e694f4)
      ;
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      uVar11 = *(uint *)((int)pvVar3 + 0xc);
      if (0 < (int)uVar11) {
        uVar10 = 0;
        do {
          if (pvVar3 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar3 + 0xc) <= uVar10) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          __this_01 = *(UICheckbox **)((int)pvVar3 + uVar10 * 4 + 0x10);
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
            pUVar6 = (UnityEngine_Object *)__this_01->radioButtonRoot;
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar2 = UnityEngine.Object::op_Equality((void *)0x0,pUVar6,y,(void *)0x0);
            if (bVar2) {
              method_00 = extraout_r2;
              if (__this_01 == (UICheckbox *)0x0) {
                func_0x00bbf674();
                method_00 = extraout_r2_00;
              }
              Set(__this_01,false,method_00);
            }
          }
          uVar10 = uVar10 + 1;
        } while (uVar11 != uVar10);
      }
    }
    __this->mChecked = state;
    pUVar7 = __this->checkSprite;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      pUVar7 = __this->checkSprite;
      if (__this->instantTween == false) {
        if (pUVar7 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
        TweenAlpha::Begin((void *)0x0,pUVar9,duration,alpha,(void *)0x3e19999a);
      }
      else {
        puVar5 = (undefined4 *)&UNK_004a74c0;
        if (__this->mChecked != false) {
          puVar5 = (undefined4 *)&UNK_004a74c4;
        }
        pvVar3 = (void *)*puVar5;
        value_00 = extraout_s0;
        if (pUVar7 == (UISprite *)0x0) {
          value_00 = (float)func_0x00bbf674();
        }
        UIWidget::set_alpha((UIWidget *)pUVar7,value_00,pvVar3);
      }
    }
    **(undefined4 **)(_DAT_00e65c08 + 0x50) = __this;
    if (__this->onStateChange != (UICheckbox_OnStateChange *)0x0) {
      UICheckbox.OnStateChange::Invoke(__this->onStateChange,__this->mChecked,(void *)0x0);
    }
    pUVar6 = (UnityEngine_Object *)__this->eventReceiver;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      pSVar8 = __this->functionName;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar8,(void *)0x0);
      if (!bVar2) {
        uStack_31 = __this->mChecked;
        pUVar9 = __this->eventReceiver;
        pSVar8 = __this->functionName;
        pvVar3 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_31);
        if (pUVar9 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.GameObject::SendMessage(pUVar9,pSVar8,pvVar3,1,(void *)0x0);
      }
    }
    **(undefined4 **)(_DAT_00e65c08 + 0x50) = 0;
    pUVar6 = (UnityEngine_Object *)__this->checkAnimation;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      playDirection = -1;
      if (state) {
        playDirection = 1;
      }
      ActiveAnimation::Play((void *)0x0,__this->checkAnimation,playDirection,(void *)0x0);
    }
  }
  return;
}
