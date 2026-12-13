// UIInput - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIInput__OnInput (UIInput_o* __this, System_String_o* input, const MethodInfo* method);
// RVA 0x4ec50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::OnInput(UIInput *__this,System_String *input,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  ushort nextChar;
  undefined4 uVar8;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  int iVar11;
  System_String *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *pvVar12;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *method_00;
  int index;
  System_String *pSVar13;
  void *pvVar14;
  ushort auStack_28 [2];
  ushort auStack_24 [2];
  
  pSVar13 = input;
  if (cRam0141c26c == '\0') {
    uVar8 = func_0x00e8e7f8(0x37);
    pSVar13 = (System_String *)PTR_DAT_0127c7d4;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar8;
    cRam0141c26c = '\x01';
  }
  if (__this->mDoInit != false) {
    Init(__this,pSVar13);
    pSVar13 = extraout_r1;
  }
  bVar7 = get_selected(__this,pSVar13);
  if ((bVar7) &&
     (bVar7 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0), bVar7
     )) {
    pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar7 = NGUITools::GetActive((void *)0x0,pUVar9,(void *)0x0);
    if (bVar7) {
      iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar10 == 0xb) {
        return;
      }
      iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar10 != 8) {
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
        if (input == (System_String *)0x0) {
LAB_0005310a:
          func_0x00e899f0();
          return;
        }
        iVar10 = System.String::get_Length(input,(void *)0x0);
        puVar6 = PTR_DAT_0127cd64;
        puVar5 = PTR_DAT_0127c910;
        puVar4 = PTR_DAT_0127c7fc;
        puVar3 = PTR_DAT_0127c758;
        puVar2 = PTR_DAT_0127c640;
        puVar1 = PTR_DAT_0127c380;
        pvVar12 = extraout_r1_00;
        if (0 < iVar10) {
          index = 0;
          do {
            nextChar = System.String::get_Chars(input,index,(void *)0x0);
            if (nextChar == 8) {
              if (__this->mText == (System_String *)0x0) goto LAB_0005310a;
              iVar11 = System.String::get_Length(__this->mText,(void *)0x0);
              pvVar12 = extraout_r1_05;
              if (0 < iVar11) {
                pSVar13 = __this->mText;
                if (pSVar13 == (System_String *)0x0) goto LAB_0005310a;
                iVar11 = System.String::get_Length(pSVar13,(void *)0x0);
                pSVar13 = System.String::Substring(pSVar13,0,iVar11 + -1,(void *)0x0);
                __this->mText = pSVar13;
                UnityEngine.Component::SendMessage
                          ((UnityEngine_Component *)__this,*(System_String **)puVar6,__this,1,
                           (void *)0x0);
                pvVar12 = extraout_r1_06;
              }
            }
            else if ((nextChar == 10) || (nextChar == 0xd)) {
              iVar11 = *(int *)puVar4;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *(int *)puVar4;
              }
              pvVar12 = *(void **)(*(int *)(iVar11 + 0x50) + 0x3c);
              if (pvVar12 == (void *)0x0) goto LAB_0005310a;
              if (*(int *)((int)pvVar12 + 0x48) == 0xd) {
LAB_00052e98:
                if (__this->label == (UILabel *)0x0) goto LAB_0005310a;
                if (__this->label->mMaxLineCount == 1) {
LAB_00053098:
                  puVar1 = PTR_DAT_0127ccf0;
                  **(undefined4 **)(*(int *)PTR_DAT_0127ccf0 + 0x50) = __this;
                  if (__this->onSubmit != (UIInput_OnSubmit *)0x0) {
                    UIInput.OnSubmit::Invoke(__this->onSubmit,__this->mText,(void *)0x0);
                  }
                  bVar7 = UnityEngine.Object::op_Equality
                                    ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar7) {
                    pUVar9 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)__this,(void *)0x0);
                    __this->eventReceiver = pUVar9;
                  }
                  else {
                    pUVar9 = __this->eventReceiver;
                  }
                  if (pUVar9 != (UnityEngine_GameObject *)0x0) {
                    UnityEngine.GameObject::SendMessage
                              (pUVar9,__this->functionName,__this->mText,1,(void *)0x0);
                    **(undefined4 **)(*(int *)puVar1 + 0x50) = 0;
                    set_selected(__this,false,method_00);
                    return;
                  }
                  goto LAB_0005310a;
                }
                iVar11 = *(int *)puVar3;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                bVar7 = UnityEngine.Input::GetKey((void *)0x0,0x132,(void *)0x0);
                pvVar12 = extraout_r1_02;
                if (!bVar7) {
                  iVar11 = *(int *)puVar3;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  bVar7 = UnityEngine.Input::GetKey((void *)0x0,0x131,(void *)0x0);
                  pvVar12 = extraout_r1_03;
                  if (!bVar7) goto LAB_00053098;
                }
              }
              else {
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  pvVar12 = *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0x3c);
                }
                if (pvVar12 == (void *)0x0) goto LAB_0005310a;
                if (*(int *)((int)pvVar12 + 0x4c) == 0xd) goto LAB_00052e98;
              }
              if (__this->validator != (UIInput_Validator *)0x0) {
                nextChar = UIInput.Validator::Invoke
                                     (__this->validator,__this->mText,nextChar,(void *)0x0);
                pvVar12 = extraout_r1_04;
              }
              if (nextChar != 0) {
                if (nextChar == 10 || nextChar == 0xd) {
                  if (__this->label == (UILabel *)0x0) goto LAB_0005310a;
                  if (__this->label->mMaxLineCount != 1) {
                    pSVar13 = __this->mText;
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar13 = System.String::Concat
                                        ((void *)0x0,pSVar13,*(System_String **)puVar5,(void *)0x0);
                    __this->mText = pSVar13;
                  }
                }
                else {
                  pvVar14 = __this->mText;
                  auStack_24[0] = nextChar;
                  pvVar12 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStack_24);
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar13 = System.String::Concat((void *)0x0,pvVar14,pvVar12,(void *)0x0);
                  __this->mText = pSVar13;
                }
                UnityEngine.Component::SendMessage
                          ((UnityEngine_Component *)__this,*(System_String **)puVar6,__this,1,
                           (void *)0x0);
                pvVar12 = extraout_r1_09;
              }
            }
            else {
              pvVar12 = extraout_r1_01;
              if (0x1f < nextChar) {
                if (__this->validator != (UIInput_Validator *)0x0) {
                  nextChar = UIInput.Validator::Invoke
                                       (__this->validator,__this->mText,nextChar,(void *)0x0);
                  pvVar12 = extraout_r1_07;
                }
                if (nextChar != 0) {
                  pvVar14 = __this->mText;
                  auStack_28[0] = nextChar;
                  pvVar12 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStack_28);
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar13 = System.String::Concat((void *)0x0,pvVar14,pvVar12,(void *)0x0);
                  __this->mText = pSVar13;
                  UnityEngine.Component::SendMessage
                            ((UnityEngine_Component *)__this,*(System_String **)puVar6,__this,1,
                             (void *)0x0);
                  pvVar12 = extraout_r1_08;
                }
              }
            }
            index = index + 1;
          } while (index < iVar10);
        }
        UpdateLabel(__this,pvVar12);
        return;
      }
    }
  }
  return;
}
