// UIInput - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIInput__RestoreLabel (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4e988

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::RestoreLabel(UIInput *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  ushort uVar7;
  UnityEngine_Transform *pUVar8;
  UIInput *__this_00;
  undefined4 uVar9;
  System_String *b;
  int iVar10;
  System_String *pSVar11;
  UnityEngine_GameObject *pUVar12;
  UIInput *__this_01;
  int iVar13;
  void *extraout_r1;
  void *extraout_r1_00;
  System_String *__this_02;
  System_String *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *pvVar14;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *method_00;
  void *method_01;
  System_String *pSVar15;
  void *unaff_r5;
  int index;
  void *unaff_r6;
  undefined *unaff_r8;
  undefined *puVar16;
  void *pvVar17;
  UnityEngine_Vector3 value;
  undefined8 uVar18;
  ushort auStack_7c [2];
  ushort auStack_78 [2];
  undefined *puStack_74;
  UIInput *pUStack_70;
  System_String *pSStack_6c;
  System_String *pSStack_68;
  void *pvStack_64;
  void *pvStack_60;
  undefined1 **ppuStack_5c;
  undefined4 uStack_58;
  ushort auStack_4c [2];
  undefined *puStack_48;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [8];
  undefined4 uStack_1c;
  
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->label,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar6) {
    return;
  }
  if (__this->label != (UILabel *)0x0) {
    UIWidget::set_pivot((UIWidget *)__this->label,__this->mPivot,(void *)0x0);
    if ((__this->label != (UILabel *)0x0) &&
       (pUVar8 = UIWidget::get_cachedTransform((UIWidget *)__this->label,(void *)0x0),
       pUVar8 != (UnityEngine_Transform *)0x0)) {
      value = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_24,pUVar8);
      if (__this->label != (UILabel *)0x0) {
        unaff_r6 = (void *)__this->mPosition;
        unaff_r8 = (undefined *)0x0;
        pUVar8 = UIWidget::get_cachedTransform((UIWidget *)__this->label,(void *)0x0);
        unaff_r5 = uStack_1c;
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          uStack_28 = 0;
          UnityEngine.Transform::set_localPosition(pUVar8,value,unaff_r6);
          return;
        }
      }
    }
  }
  __this_00 = (UIInput *)func_0x00e899f0();
  uStack_2c = 0x529f7;
  puStack_48 = unaff_r8;
  puStack_30 = auStack_24 + 0x1c;
  if (cRam0141c268 == '\0') {
    unaff_r5 = (void *)0x1;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar9;
    uVar9 = func_0x00e8e7f8(0x51);
    cRam0141c268 = '\x01';
    *(undefined4 *)PTR_DAT_0127ccf0 = uVar9;
  }
  if (__this_00->mKeyboard != (UnityEngine_TouchScreenKeyboard *)0x0) {
    b = UnityEngine.TouchScreenKeyboard::get_text(__this_00->mKeyboard,(void *)0x0);
    puVar1 = PTR_DAT_0127c380;
    pSVar15 = __this_00->mText;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar6 = System.String::op_Inequality((void *)0x0,pSVar15,b,(void *)0x0);
    puVar16 = unaff_r8;
    if (bVar6) {
      iVar10 = *(int *)puVar1;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar1;
      }
      __this_00->mText = (void *)**(undefined4 **)(iVar10 + 0x50);
      puVar16 = PTR_DAT_0127c640;
      if (b == (System_String *)0x0) goto LAB_00052c4c;
      for (unaff_r6 = (void *)0x0; iVar10 = System.String::get_Length(b,(void *)0x0),
          (int)unaff_r6 < iVar10; unaff_r6 = (void *)((int)unaff_r6 + 1)) {
        uVar7 = System.String::get_Chars(b,(int)unaff_r6,(void *)0x0);
        if (__this_00->validator != (UIInput_Validator *)0x0) {
          uVar7 = UIInput.Validator::Invoke(__this_00->validator,__this_00->mText,uVar7,(void *)0x0)
          ;
        }
        if (uVar7 != 0) {
          pSVar15 = __this_00->mText;
          auStack_4c[0] = uVar7;
          unaff_r5 = (void *)func_0x00e91990(*(undefined4 *)puVar16,auStack_4c);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar11 = System.String::Concat((void *)0x0,pSVar15,unaff_r5,(void *)0x0);
          __this_00->mText = pSVar11;
        }
      }
      unaff_r8 = puVar16;
      if (0 < __this_00->maxChars) {
        if (__this_00->mText == (System_String *)0x0) goto LAB_00052c4c;
        iVar10 = System.String::get_Length(__this_00->mText,(void *)0x0);
        if (__this_00->maxChars < iVar10) {
          if (__this_00->mText == (System_String *)0x0) goto LAB_00052c4c;
          pSVar15 = System.String::Substring(__this_00->mText,0,__this_00->maxChars,(void *)0x0);
          __this_00->mText = pSVar15;
        }
      }
      pSVar15 = __this_00->mText;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar6 = System.String::op_Inequality((void *)0x0,pSVar15,b,(void *)0x0);
      pvVar14 = extraout_r1;
      if (bVar6) {
        if (__this_00->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0) goto LAB_00052c4c;
        UnityEngine.TouchScreenKeyboard::set_text(__this_00->mKeyboard,__this_00->mText,(void *)0x0)
        ;
        pvVar14 = extraout_r1_00;
      }
      UpdateLabel(__this_00,pvVar14);
    }
    unaff_r8 = puVar16;
    if (__this_00->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0) {
LAB_00052c4c:
      uVar18 = func_0x00e899f0();
      __this_02 = (System_String *)((ulonglong)uVar18 >> 0x20);
      __this_01 = (UIInput *)uVar18;
      uStack_58 = 0x52c51;
      pSVar11 = __this_02;
      pSStack_68 = pSVar15;
      pvStack_64 = unaff_r5;
      pvStack_60 = unaff_r6;
      ppuStack_5c = &puStack_30;
      if (cRam0141c26c == '\0') {
        uVar9 = func_0x00e8e7f8(0x37);
        pSVar11 = (System_String *)PTR_DAT_0127c7d4;
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
        cRam0141c26c = '\x01';
      }
      if (__this_01->mDoInit != false) {
        Init(__this_01,pSVar11);
        pSVar11 = extraout_r1_01;
      }
      bVar6 = get_selected(__this_01,pSVar11);
      if ((bVar6) &&
         (bVar6 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0)
         , bVar6)) {
        pUVar12 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_01,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar6 = NGUITools::GetActive((void *)0x0,pUVar12,(void *)0x0);
        if (bVar6) {
          iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar10 == 0xb) {
            return;
          }
          iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar10 != 8) {
            puStack_74 = unaff_r8;
            pUStack_70 = __this_00;
            pSStack_6c = b;
            if (cRam0141c270 == '\0') {
              uVar9 = func_0x00e8e7f8(0x38);
              *(undefined4 *)PTR_DAT_0127c7fc = uVar9;
              uVar9 = func_0x00e8e7f8(0x3b);
              *(undefined4 *)PTR_DAT_0127c758 = uVar9;
              uVar9 = func_0x00e8e7f8(0x51);
              *(undefined4 *)PTR_DAT_0127ccf0 = uVar9;
              uVar9 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar9;
              uVar9 = func_0x00e8e7f8(0x6e);
              *(undefined4 *)PTR_DAT_0127c640 = uVar9;
              uVar9 = func_0x00e8f1d0(0xa9);
              *(undefined4 *)PTR_DAT_0127cd64 = uVar9;
              uVar9 = func_0x00e8f1d0(0x84);
              cRam0141c270 = '\x01';
              *(undefined4 *)PTR_DAT_0127c910 = uVar9;
            }
            if (__this_02 == (System_String *)0x0) {
LAB_0005310a:
              func_0x00e899f0();
              return;
            }
            iVar10 = System.String::get_Length(__this_02,(void *)0x0);
            puVar5 = PTR_DAT_0127cd64;
            puVar4 = PTR_DAT_0127c910;
            puVar3 = PTR_DAT_0127c7fc;
            puVar2 = PTR_DAT_0127c758;
            puVar16 = PTR_DAT_0127c640;
            puVar1 = PTR_DAT_0127c380;
            pvVar14 = extraout_r1_02;
            if (0 < iVar10) {
              index = 0;
              do {
                uVar7 = System.String::get_Chars(__this_02,index,(void *)0x0);
                if (uVar7 == 8) {
                  if (__this_01->mText == (System_String *)0x0) goto LAB_0005310a;
                  iVar13 = System.String::get_Length(__this_01->mText,(void *)0x0);
                  pvVar14 = extraout_r1_07;
                  if (0 < iVar13) {
                    pSVar15 = __this_01->mText;
                    if (pSVar15 == (System_String *)0x0) goto LAB_0005310a;
                    iVar13 = System.String::get_Length(pSVar15,(void *)0x0);
                    pSVar15 = System.String::Substring(pSVar15,0,iVar13 + -1,(void *)0x0);
                    __this_01->mText = pSVar15;
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)__this_01,*(System_String **)puVar5,
                               __this_01,1,(void *)0x0);
                    pvVar14 = extraout_r1_08;
                  }
                }
                else if ((uVar7 == 10) || (uVar7 == 0xd)) {
                  iVar13 = *(int *)puVar3;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar3;
                  }
                  pvVar14 = *(void **)(*(int *)(iVar13 + 0x50) + 0x3c);
                  if (pvVar14 == (void *)0x0) goto LAB_0005310a;
                  if (*(int *)((int)pvVar14 + 0x48) == 0xd) {
LAB_00052e98:
                    if (__this_01->label == (UILabel *)0x0) goto LAB_0005310a;
                    if (__this_01->label->mMaxLineCount == 1) {
LAB_00053098:
                      puVar1 = PTR_DAT_0127ccf0;
                      **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this_01;
                      if (__this_01->onSubmit != (UIInput_OnSubmit *)0x0) {
                        UIInput.OnSubmit::Invoke(__this_01->onSubmit,__this_01->mText,(void *)0x0);
                      }
                      bVar6 = UnityEngine.Object::op_Equality
                                        ((void *)0x0,(UnityEngine_Object *)__this_01->eventReceiver,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (bVar6) {
                        pUVar12 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)__this_01,(void *)0x0);
                        __this_01->eventReceiver = pUVar12;
                      }
                      else {
                        pUVar12 = __this_01->eventReceiver;
                      }
                      if (pUVar12 != (UnityEngine_GameObject *)0x0) {
                        UnityEngine.GameObject::SendMessage
                                  (pUVar12,__this_01->functionName,__this_01->mText,1,(void *)0x0);
                        **(undefined4 **)(*(int *)puVar1 + 0x50) = 0;
                        set_selected(__this_01,false,method_01);
                        return;
                      }
                      goto LAB_0005310a;
                    }
                    iVar13 = *(int *)puVar2;
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar6 = UnityEngine.Input::GetKey((void *)0x0,0x132,(void *)0x0);
                    pvVar14 = extraout_r1_04;
                    if (!bVar6) {
                      iVar13 = *(int *)puVar2;
                      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar6 = UnityEngine.Input::GetKey((void *)0x0,0x131,(void *)0x0);
                      pvVar14 = extraout_r1_05;
                      if (!bVar6) goto LAB_00053098;
                    }
                  }
                  else {
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      pvVar14 = *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0x3c);
                    }
                    if (pvVar14 == (void *)0x0) goto LAB_0005310a;
                    if (*(int *)((int)pvVar14 + 0x4c) == 0xd) goto LAB_00052e98;
                  }
                  if (__this_01->validator != (UIInput_Validator *)0x0) {
                    uVar7 = UIInput.Validator::Invoke
                                      (__this_01->validator,__this_01->mText,uVar7,(void *)0x0);
                    pvVar14 = extraout_r1_06;
                  }
                  if (uVar7 != 0) {
                    if (uVar7 == 10 || uVar7 == 0xd) {
                      if (__this_01->label == (UILabel *)0x0) goto LAB_0005310a;
                      if (__this_01->label->mMaxLineCount != 1) {
                        pSVar15 = __this_01->mText;
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar15 = System.String::Concat
                                            ((void *)0x0,pSVar15,*(System_String **)puVar4,
                                             (void *)0x0);
                        __this_01->mText = pSVar15;
                      }
                    }
                    else {
                      pvVar17 = __this_01->mText;
                      auStack_78[0] = uVar7;
                      pvVar14 = (void *)func_0x00e91990(*(undefined4 *)puVar16,auStack_78);
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar15 = System.String::Concat((void *)0x0,pvVar17,pvVar14,(void *)0x0);
                      __this_01->mText = pSVar15;
                    }
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)__this_01,*(System_String **)puVar5,
                               __this_01,1,(void *)0x0);
                    pvVar14 = extraout_r1_11;
                  }
                }
                else {
                  pvVar14 = extraout_r1_03;
                  if (0x1f < uVar7) {
                    if (__this_01->validator != (UIInput_Validator *)0x0) {
                      uVar7 = UIInput.Validator::Invoke
                                        (__this_01->validator,__this_01->mText,uVar7,(void *)0x0);
                      pvVar14 = extraout_r1_09;
                    }
                    if (uVar7 != 0) {
                      pvVar17 = __this_01->mText;
                      auStack_7c[0] = uVar7;
                      pvVar14 = (void *)func_0x00e91990(*(undefined4 *)puVar16,auStack_7c);
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar15 = System.String::Concat((void *)0x0,pvVar17,pvVar14,(void *)0x0);
                      __this_01->mText = pSVar15;
                      UnityEngine.Component::SendMessage
                                ((UnityEngine_Component *)__this_01,*(System_String **)puVar5,
                                 __this_01,1,(void *)0x0);
                      pvVar14 = extraout_r1_10;
                    }
                  }
                }
                index = index + 1;
              } while (index < iVar10);
            }
            UpdateLabel(__this_01,pvVar14);
            return;
          }
        }
      }
      return;
    }
    unaff_r5 = (void *)0x0;
    bVar6 = UnityEngine.TouchScreenKeyboard::get_done(__this_00->mKeyboard,(void *)0x0);
    if (bVar6) {
      __this_00->mKeyboard = (UnityEngine_TouchScreenKeyboard *)0x0;
      pSVar15 = (System_String *)PTR_DAT_0127ccf0;
      **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this_00;
      if (__this_00->onSubmit != (UIInput_OnSubmit *)0x0) {
        UIInput.OnSubmit::Invoke(__this_00->onSubmit,__this_00->mText,(void *)0x0);
      }
      bVar6 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this_00->eventReceiver,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar6) {
        pUVar12 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_00,(void *)0x0);
        __this_00->eventReceiver = pUVar12;
      }
      else {
        pUVar12 = __this_00->eventReceiver;
      }
      if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00052c4c;
      UnityEngine.GameObject::SendMessage
                (pUVar12,__this_00->functionName,__this_00->mText,1,(void *)0x0);
      **(undefined4 **)(*(int *)pSVar15 + 0x50) = 0;
      set_selected(__this_00,false,method_00);
    }
  }
  return;
}
