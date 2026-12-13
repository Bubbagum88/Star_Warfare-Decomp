// UIInput - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIInput__Update (UIInput_o* __this, const MethodInfo* method);
// RVA 0x4e9f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::Update(UIInput *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  ushort uVar7;
  undefined4 uVar8;
  System_String *b;
  int iVar9;
  System_String *pSVar10;
  UnityEngine_GameObject *pUVar11;
  UIInput *__this_00;
  int iVar12;
  void *extraout_r1;
  void *extraout_r1_00;
  System_String *__this_01;
  System_String *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *pvVar13;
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
  System_String *pSVar14;
  void *unaff_r5;
  int index;
  int unaff_r6;
  undefined *unaff_r8;
  undefined *puVar15;
  void *pvVar16;
  undefined8 uVar17;
  ushort auStack_54 [2];
  ushort auStack_50 [2];
  undefined *puStack_4c;
  UIInput *pUStack_48;
  System_String *pSStack_44;
  System_String *pSStack_40;
  void *pvStack_3c;
  int iStack_38;
  ushort *puStack_34;
  undefined4 uStack_30;
  ushort auStack_24 [2];
  
  if (cRam0141c268 == '\0') {
    unaff_r5 = (void *)0x1;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar8;
    uVar8 = func_0x00e8e7f8(0x51);
    cRam0141c268 = '\x01';
    *(undefined4 *)PTR_DAT_0127ccf0 = uVar8;
  }
  if (__this->mKeyboard != (UnityEngine_TouchScreenKeyboard *)0x0) {
    b = UnityEngine.TouchScreenKeyboard::get_text(__this->mKeyboard,(void *)0x0);
    puVar1 = PTR_DAT_0127c380;
    pSVar14 = __this->mText;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar6 = System.String::op_Inequality((void *)0x0,pSVar14,b,(void *)0x0);
    puVar15 = unaff_r8;
    if (bVar6) {
      iVar9 = *(int *)puVar1;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
      }
      __this->mText = (void *)**(undefined4 **)(iVar9 + 0x50);
      puVar15 = PTR_DAT_0127c640;
      if (b == (System_String *)0x0) goto LAB_00052c4c;
      for (unaff_r6 = 0; iVar9 = System.String::get_Length(b,(void *)0x0), unaff_r6 < iVar9;
          unaff_r6 = unaff_r6 + 1) {
        uVar7 = System.String::get_Chars(b,unaff_r6,(void *)0x0);
        if (__this->validator != (UIInput_Validator *)0x0) {
          uVar7 = UIInput.Validator::Invoke(__this->validator,__this->mText,uVar7,(void *)0x0);
        }
        if (uVar7 != 0) {
          pSVar14 = __this->mText;
          auStack_24[0] = uVar7;
          unaff_r5 = (void *)func_0x00e91990(*(undefined4 *)puVar15,auStack_24);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar10 = System.String::Concat((void *)0x0,pSVar14,unaff_r5,(void *)0x0);
          __this->mText = pSVar10;
        }
      }
      unaff_r8 = puVar15;
      if (0 < __this->maxChars) {
        if (__this->mText == (System_String *)0x0) goto LAB_00052c4c;
        iVar9 = System.String::get_Length(__this->mText,(void *)0x0);
        if (__this->maxChars < iVar9) {
          if (__this->mText == (System_String *)0x0) goto LAB_00052c4c;
          pSVar14 = System.String::Substring(__this->mText,0,__this->maxChars,(void *)0x0);
          __this->mText = pSVar14;
        }
      }
      pSVar14 = __this->mText;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar6 = System.String::op_Inequality((void *)0x0,pSVar14,b,(void *)0x0);
      pvVar13 = extraout_r1;
      if (bVar6) {
        if (__this->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0) goto LAB_00052c4c;
        UnityEngine.TouchScreenKeyboard::set_text(__this->mKeyboard,__this->mText,(void *)0x0);
        pvVar13 = extraout_r1_00;
      }
      UpdateLabel(__this,pvVar13);
    }
    unaff_r8 = puVar15;
    if (__this->mKeyboard == (UnityEngine_TouchScreenKeyboard *)0x0) {
LAB_00052c4c:
      uVar17 = func_0x00e899f0();
      __this_01 = (System_String *)((ulonglong)uVar17 >> 0x20);
      __this_00 = (UIInput *)uVar17;
      uStack_30 = 0x52c51;
      pSVar10 = __this_01;
      pSStack_40 = pSVar14;
      pvStack_3c = unaff_r5;
      iStack_38 = unaff_r6;
      puStack_34 = auStack_24 + 0xe;
      if (cRam0141c26c == '\0') {
        uVar8 = func_0x00e8e7f8(0x37);
        pSVar10 = (System_String *)PTR_DAT_0127c7d4;
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar8;
        cRam0141c26c = '\x01';
      }
      if (__this_00->mDoInit != false) {
        Init(__this_00,pSVar10);
        pSVar10 = extraout_r1_01;
      }
      bVar6 = get_selected(__this_00,pSVar10);
      if ((bVar6) &&
         (bVar6 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_00,(void *)0x0)
         , bVar6)) {
        pUVar11 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_00,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar6 = NGUITools::GetActive((void *)0x0,pUVar11,(void *)0x0);
        if (bVar6) {
          iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar9 == 0xb) {
            return;
          }
          iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
          if (iVar9 != 8) {
            puStack_4c = unaff_r8;
            pUStack_48 = __this;
            pSStack_44 = b;
            if (cRam0141c270 == '\0') {
              uVar8 = func_0x00e8e7f8(0x38);
              *(undefined4 *)PTR_DAT_0127c7fc = uVar8;
              uVar8 = func_0x00e8e7f8(0x3b);
              *(undefined4 *)PTR_DAT_0127c758 = uVar8;
              uVar8 = func_0x00e8e7f8(0x51);
              *(undefined4 *)PTR_DAT_0127ccf0 = uVar8;
              uVar8 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar8;
              uVar8 = func_0x00e8e7f8(0x6e);
              *(undefined4 *)PTR_DAT_0127c640 = uVar8;
              uVar8 = func_0x00e8f1d0(0xa9);
              *(undefined4 *)PTR_DAT_0127cd64 = uVar8;
              uVar8 = func_0x00e8f1d0(0x84);
              cRam0141c270 = '\x01';
              *(undefined4 *)PTR_DAT_0127c910 = uVar8;
            }
            if (__this_01 == (System_String *)0x0) {
LAB_0005310a:
              func_0x00e899f0();
              return;
            }
            iVar9 = System.String::get_Length(__this_01,(void *)0x0);
            puVar5 = PTR_DAT_0127cd64;
            puVar4 = PTR_DAT_0127c910;
            puVar3 = PTR_DAT_0127c7fc;
            puVar2 = PTR_DAT_0127c758;
            puVar15 = PTR_DAT_0127c640;
            puVar1 = PTR_DAT_0127c380;
            pvVar13 = extraout_r1_02;
            if (0 < iVar9) {
              index = 0;
              do {
                uVar7 = System.String::get_Chars(__this_01,index,(void *)0x0);
                if (uVar7 == 8) {
                  if (__this_00->mText == (System_String *)0x0) goto LAB_0005310a;
                  iVar12 = System.String::get_Length(__this_00->mText,(void *)0x0);
                  pvVar13 = extraout_r1_07;
                  if (0 < iVar12) {
                    pSVar14 = __this_00->mText;
                    if (pSVar14 == (System_String *)0x0) goto LAB_0005310a;
                    iVar12 = System.String::get_Length(pSVar14,(void *)0x0);
                    pSVar14 = System.String::Substring(pSVar14,0,iVar12 + -1,(void *)0x0);
                    __this_00->mText = pSVar14;
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)__this_00,*(System_String **)puVar5,
                               __this_00,1,(void *)0x0);
                    pvVar13 = extraout_r1_08;
                  }
                }
                else if ((uVar7 == 10) || (uVar7 == 0xd)) {
                  iVar12 = *(int *)puVar3;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar12 = *(int *)puVar3;
                  }
                  pvVar13 = *(void **)(*(int *)(iVar12 + 0x50) + 0x3c);
                  if (pvVar13 == (void *)0x0) goto LAB_0005310a;
                  if (*(int *)((int)pvVar13 + 0x48) == 0xd) {
LAB_00052e98:
                    if (__this_00->label == (UILabel *)0x0) goto LAB_0005310a;
                    if (__this_00->label->mMaxLineCount == 1) {
LAB_00053098:
                      puVar1 = PTR_DAT_0127ccf0;
                      **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this_00;
                      if (__this_00->onSubmit != (UIInput_OnSubmit *)0x0) {
                        UIInput.OnSubmit::Invoke(__this_00->onSubmit,__this_00->mText,(void *)0x0);
                      }
                      bVar6 = UnityEngine.Object::op_Equality
                                        ((void *)0x0,(UnityEngine_Object *)__this_00->eventReceiver,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (bVar6) {
                        pUVar11 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)__this_00,(void *)0x0);
                        __this_00->eventReceiver = pUVar11;
                      }
                      else {
                        pUVar11 = __this_00->eventReceiver;
                      }
                      if (pUVar11 != (UnityEngine_GameObject *)0x0) {
                        UnityEngine.GameObject::SendMessage
                                  (pUVar11,__this_00->functionName,__this_00->mText,1,(void *)0x0);
                        **(undefined4 **)(*(int *)puVar1 + 0x50) = 0;
                        set_selected(__this_00,false,method_01);
                        return;
                      }
                      goto LAB_0005310a;
                    }
                    iVar12 = *(int *)puVar2;
                    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    bVar6 = UnityEngine.Input::GetKey((void *)0x0,0x132,(void *)0x0);
                    pvVar13 = extraout_r1_04;
                    if (!bVar6) {
                      iVar12 = *(int *)puVar2;
                      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      bVar6 = UnityEngine.Input::GetKey((void *)0x0,0x131,(void *)0x0);
                      pvVar13 = extraout_r1_05;
                      if (!bVar6) goto LAB_00053098;
                    }
                  }
                  else {
                    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      pvVar13 = *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0x3c);
                    }
                    if (pvVar13 == (void *)0x0) goto LAB_0005310a;
                    if (*(int *)((int)pvVar13 + 0x4c) == 0xd) goto LAB_00052e98;
                  }
                  if (__this_00->validator != (UIInput_Validator *)0x0) {
                    uVar7 = UIInput.Validator::Invoke
                                      (__this_00->validator,__this_00->mText,uVar7,(void *)0x0);
                    pvVar13 = extraout_r1_06;
                  }
                  if (uVar7 != 0) {
                    if (uVar7 == 10 || uVar7 == 0xd) {
                      if (__this_00->label == (UILabel *)0x0) goto LAB_0005310a;
                      if (__this_00->label->mMaxLineCount != 1) {
                        pSVar14 = __this_00->mText;
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar14 = System.String::Concat
                                            ((void *)0x0,pSVar14,*(System_String **)puVar4,
                                             (void *)0x0);
                        __this_00->mText = pSVar14;
                      }
                    }
                    else {
                      pvVar16 = __this_00->mText;
                      auStack_50[0] = uVar7;
                      pvVar13 = (void *)func_0x00e91990(*(undefined4 *)puVar15,auStack_50);
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar14 = System.String::Concat((void *)0x0,pvVar16,pvVar13,(void *)0x0);
                      __this_00->mText = pSVar14;
                    }
                    UnityEngine.Component::SendMessage
                              ((UnityEngine_Component *)__this_00,*(System_String **)puVar5,
                               __this_00,1,(void *)0x0);
                    pvVar13 = extraout_r1_11;
                  }
                }
                else {
                  pvVar13 = extraout_r1_03;
                  if (0x1f < uVar7) {
                    if (__this_00->validator != (UIInput_Validator *)0x0) {
                      uVar7 = UIInput.Validator::Invoke
                                        (__this_00->validator,__this_00->mText,uVar7,(void *)0x0);
                      pvVar13 = extraout_r1_09;
                    }
                    if (uVar7 != 0) {
                      pvVar16 = __this_00->mText;
                      auStack_54[0] = uVar7;
                      pvVar13 = (void *)func_0x00e91990(*(undefined4 *)puVar15,auStack_54);
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar14 = System.String::Concat((void *)0x0,pvVar16,pvVar13,(void *)0x0);
                      __this_00->mText = pSVar14;
                      UnityEngine.Component::SendMessage
                                ((UnityEngine_Component *)__this_00,*(System_String **)puVar5,
                                 __this_00,1,(void *)0x0);
                      pvVar13 = extraout_r1_10;
                    }
                  }
                }
                index = index + 1;
              } while (index < iVar9);
            }
            UpdateLabel(__this_00,pvVar13);
            return;
          }
        }
      }
      return;
    }
    unaff_r5 = (void *)0x0;
    bVar6 = UnityEngine.TouchScreenKeyboard::get_done(__this->mKeyboard,(void *)0x0);
    if (bVar6) {
      __this->mKeyboard = (UnityEngine_TouchScreenKeyboard *)0x0;
      pSVar14 = (System_String *)PTR_DAT_0127ccf0;
      **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this;
      if (__this->onSubmit != (UIInput_OnSubmit *)0x0) {
        UIInput.OnSubmit::Invoke(__this->onSubmit,__this->mText,(void *)0x0);
      }
      bVar6 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar6) {
        pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0)
        ;
        __this->eventReceiver = pUVar11;
      }
      else {
        pUVar11 = __this->eventReceiver;
      }
      if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00052c4c;
      UnityEngine.GameObject::SendMessage(pUVar11,__this->functionName,__this->mText,1,(void *)0x0);
      **(undefined4 **)(*(int *)pSVar14 + 0x50) = 0;
      set_selected(__this,false,method_00);
    }
  }
  return;
}
