// UISavedOption - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISavedOption__OnEnable (UISavedOption_o* __this, const MethodInfo* method);
// RVA 0x424418

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISavedOption::OnEnable(UISavedOption *__this,void *method)

{
  char cVar1;
  UnityEngine_Color value;
  bool bVar2;
  bool bVar3;
  System_String *pSVar4;
  int iVar5;
  undefined4 uVar6;
  void *method_00;
  void *method_01;
  undefined4 *puVar7;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_02;
  UnityEngine_Component *__this_00;
  UnityEngine_Object *pUVar8;
  void *pvVar9;
  UIPopupList *pUVar10;
  UICheckbox *pUVar11;
  UnityEngine_Object *y;
  UISprite *pUVar12;
  System_String *pSVar13;
  UILabel *pUVar14;
  UnityEngine_GameObject *pUVar15;
  UICheckbox *__this_01;
  uint uVar16;
  uint uVar17;
  float extraout_s0;
  float value_00;
  undefined4 extraout_s0_00;
  float duration;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar18;
  float alpha;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined4 extraout_s3;
  undefined8 uVar19;
  undefined1 uStack_31;
  
  if (cRam00e72e14 == '\0') {
    func_0x00b9583c(0x2e07);
    cRam00e72e14 = '\x01';
  }
  pUVar10 = __this->mList;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar2) {
    pSVar4 = get_key(__this,method_00);
    pSVar4 = UnityEngine.PlayerPrefs::GetString((void *)0x0,pSVar4,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar4,(void *)0x0);
    if (!bVar2) {
      pUVar10 = __this->mList;
      if (pUVar10 == (UIPopupList *)0x0) {
        func_0x00bbf674();
      }
      if (cRam00e72de9 == '\0') {
        func_0x00b9583c(0x2ddf);
        cRam00e72de9 = '\x01';
      }
      pSVar13 = pUVar10->mSelectedItem;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = System.String::op_Inequality((void *)0x0,pSVar13,pSVar4,(void *)0x0);
      if (bVar2) {
        pUVar10->mSelectedItem = pSVar4;
        pUVar14 = pUVar10->textLabel;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar2) {
          pUVar14 = pUVar10->textLabel;
          pvVar9 = extraout_r2;
          if (pUVar10->isLocalized != false) {
            pSVar4 = Localization::Localize((void *)0x0,pSVar4,(void *)0x0);
            pvVar9 = extraout_r2_00;
          }
          if (pUVar14 == (UILabel *)0x0) {
            func_0x00bbf674();
            pvVar9 = extraout_r2_01;
          }
          UILabel::set_text(pUVar14,pSVar4,pvVar9);
        }
        **(undefined4 **)(_DAT_00e65cf0 + 0x50) = pUVar10;
        if (pUVar10->onSelectionChange != (UIPopupList_OnSelectionChange *)0x0) {
          UIPopupList.OnSelectionChange::Invoke
                    (pUVar10->onSelectionChange,pUVar10->mSelectedItem,(void *)0x0);
        }
        pUVar8 = (UnityEngine_Object *)pUVar10->eventReceiver;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar2) {
          pSVar4 = pUVar10->functionName;
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar4,(void *)0x0);
          if ((!bVar2) &&
             (bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), bVar2)) {
            pUVar15 = pUVar10->eventReceiver;
            pSVar4 = pUVar10->functionName;
            pvVar9 = pUVar10->mSelectedItem;
            if (pUVar15 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.GameObject::SendMessage(pUVar15,pSVar4,pvVar9,1,(void *)0x0);
          }
        }
        **(undefined4 **)(_DAT_00e65cf0 + 0x50) = 0;
        pUVar14 = pUVar10->textLabel;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar2) {
          pUVar10->mSelectedItem = (void *)0x0;
        }
      }
      return;
    }
  }
  else {
    pUVar11 = __this->mCheck;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      pUVar11 = __this->mCheck;
      pSVar4 = get_key(__this,method_01);
      iVar5 = UnityEngine.PlayerPrefs::GetInt((void *)0x0,pSVar4,1,(void *)0x0);
      if (pUVar11 == (UICheckbox *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = iVar5 != 0;
      if (cRam00e72eeb == '\0') {
        func_0x00b9583c(0x2c0b,bVar2,0);
        cRam00e72eeb = '\x01';
      }
      pUVar8 = (UnityEngine_Object *)pUVar11->radioButtonRoot;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar3 = UnityEngine.Object::op_Equality
                        ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar3) {
        cVar1 = '\0';
        if (!bVar2) {
          cVar1 = pUVar11->optionCanBeNone;
        }
        if ((!bVar2 && cVar1 == '\0') && (pUVar11->mStarted != false)) {
          return;
        }
      }
      if (cRam00e72eee == '\0') {
        func_0x00b9583c(0x2c0c);
        cRam00e72eee = '\x01';
      }
      if (pUVar11->mStarted == false) {
        pUVar11->mChecked = bVar2;
        pUVar11->startsChecked = bVar2;
        pUVar12 = pUVar11->checkSprite;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar2) {
          uVar6 = 0x3f800000;
          pUVar12 = pUVar11->checkSprite;
          uVar18 = extraout_s1;
          uVar19 = extraout_d1;
          if (pUVar12 == (UISprite *)0x0) {
            func_0x00bbf674();
            uVar19 = CONCAT44(extraout_s3,extraout_s2);
            uVar6 = extraout_s0_00;
            uVar18 = extraout_s1_00;
          }
          value.g = (float)uVar18;
          value.r = (float)uVar6;
          value.b = (float)(int)uVar19;
          value.a = (float)(int)((ulonglong)uVar19 >> 0x20);
          UIWidget::set_color((UIWidget *)pUVar12,value,(void *)(pUVar12->mColor).r);
          return;
        }
      }
      else if ((pUVar11->mChecked != false) != bVar2) {
        pUVar8 = (UnityEngine_Object *)pUVar11->radioButtonRoot;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar3 && (bVar3 && bVar2)) {
          __this_00 = (UnityEngine_Component *)pUVar11->radioButtonRoot;
          if (__this_00 == (UnityEngine_Component *)0x0) {
            func_0x00bbf674();
          }
          pvVar9 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                             (__this_00,true,_DAT_00e694f4);
          if (pvVar9 == (void *)0x0) {
            func_0x00bbf674();
          }
          uVar17 = *(uint *)((int)pvVar9 + 0xc);
          if (0 < (int)uVar17) {
            uVar16 = 0;
            do {
              if (pvVar9 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (*(uint *)((int)pvVar9 + 0xc) <= uVar16) {
                uVar6 = func_0x00bc04b4();
                func_0x00bbf534(uVar6,0);
              }
              __this_01 = *(UICheckbox **)((int)pvVar9 + uVar16 * 4 + 0x10);
              if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar3 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)__this_01,
                                 (UnityEngine_Object *)pUVar11,(void *)0x0);
              if (bVar3) {
                if (__this_01 == (UICheckbox *)0x0) {
                  func_0x00bbf674();
                }
                y = (UnityEngine_Object *)pUVar11->radioButtonRoot;
                pUVar8 = (UnityEngine_Object *)__this_01->radioButtonRoot;
                if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                bVar3 = UnityEngine.Object::op_Equality((void *)0x0,pUVar8,y,(void *)0x0);
                if (bVar3) {
                  method_02 = extraout_r2_02;
                  if (__this_01 == (UICheckbox *)0x0) {
                    func_0x00bbf674();
                    method_02 = extraout_r2_03;
                  }
                  UICheckbox::Set(__this_01,false,method_02);
                }
              }
              uVar16 = uVar16 + 1;
            } while (uVar17 != uVar16);
          }
        }
        pUVar11->mChecked = bVar2;
        pUVar12 = pUVar11->checkSprite;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar3) {
          pUVar12 = pUVar11->checkSprite;
          if (pUVar11->instantTween == false) {
            if (pUVar12 == (UISprite *)0x0) {
              func_0x00bbf674();
            }
            pUVar15 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar12,(void *)0x0);
            TweenAlpha::Begin((void *)0x0,pUVar15,duration,alpha,(void *)0x3e19999a);
          }
          else {
            puVar7 = (undefined4 *)&UNK_004a74c0;
            if (pUVar11->mChecked != false) {
              puVar7 = (undefined4 *)&UNK_004a74c4;
            }
            pvVar9 = (void *)*puVar7;
            value_00 = extraout_s0;
            if (pUVar12 == (UISprite *)0x0) {
              value_00 = (float)func_0x00bbf674();
            }
            UIWidget::set_alpha((UIWidget *)pUVar12,value_00,pvVar9);
          }
        }
        **(undefined4 **)(_DAT_00e65c08 + 0x50) = pUVar11;
        if (pUVar11->onStateChange != (UICheckbox_OnStateChange *)0x0) {
          UICheckbox.OnStateChange::Invoke(pUVar11->onStateChange,pUVar11->mChecked,(void *)0x0);
        }
        pUVar8 = (UnityEngine_Object *)pUVar11->eventReceiver;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar3) {
          pSVar4 = pUVar11->functionName;
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSVar4,(void *)0x0);
          if (!bVar3) {
            uStack_31 = pUVar11->mChecked;
            pUVar15 = pUVar11->eventReceiver;
            pSVar4 = pUVar11->functionName;
            pvVar9 = (void *)func_0x00bcd24c(_DAT_00e63798,&uStack_31);
            if (pUVar15 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.GameObject::SendMessage(pUVar15,pSVar4,pvVar9,1,(void *)0x0);
          }
        }
        **(undefined4 **)(_DAT_00e65c08 + 0x50) = 0;
        pUVar8 = (UnityEngine_Object *)pUVar11->checkAnimation;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar3) {
          iVar5 = -1;
          if (bVar2) {
            iVar5 = 1;
          }
          ActiveAnimation::Play((void *)0x0,pUVar11->checkAnimation,iVar5,(void *)0x0);
        }
      }
      return;
    }
    pSVar4 = get_key(__this,method_01);
    pSVar4 = UnityEngine.PlayerPrefs::GetString((void *)0x0,pSVar4,(void *)0x0);
    pvVar9 = UnityEngine.Component::GetComponentsInChildren<UIPanel>
                       ((UnityEngine_Component *)__this,true,_DAT_00e694f4);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar17 = *(uint *)((int)pvVar9 + 0xc);
    if (0 < (int)uVar17) {
      uVar16 = 0;
      do {
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar9 + 0xc) <= uVar16) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        pUVar11 = *(UICheckbox **)((int)pvVar9 + uVar16 * 4 + 0x10);
        if (pUVar11 == (UICheckbox *)0x0) {
          func_0x00bbf674();
        }
        pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar11,(void *)0x0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar2 = System.String::op_Equality((void *)0x0,pSVar13,pSVar4,(void *)0x0);
        if (pUVar11 == (UICheckbox *)0x0) {
          func_0x00bbf674();
        }
        UICheckbox::set_isChecked(pUVar11,bVar2,(void *)0x0);
        uVar16 = uVar16 + 1;
      } while (uVar17 != uVar16);
    }
  }
  return;
}
