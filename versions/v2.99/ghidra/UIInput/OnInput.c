// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInput__OnInput (UIInput_o* __this, System_String_o* input, const MethodInfo* method);
// RVA 0x403a10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::OnInput(UIInput *__this,System_String *input,void *method)

{
  bool bVar1;
  ushort nextChar;
  UnityEngine_GameObject *pUVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  System_String *pSVar6;
  System_String *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *method_00;
  UILabel *pUVar7;
  UnityEngine_Object *x;
  int index;
  void *pvVar8;
  ushort uStack_28;
  ushort auStack_26 [7];
  
  pSVar6 = input;
  if (cRam00e72d59 == '\0') {
    func_0x00b9583c(0x2cf9);
    pSVar6 = (System_String *)0x1;
    cRam00e72d59 = '\x01';
  }
  if (__this->mDoInit != false) {
    Init(__this,pSVar6);
    pSVar6 = extraout_r1;
  }
  bVar1 = get_selected(__this,pSVar6);
  if ((bVar1) &&
     (bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0), bVar1
     )) {
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = NGUITools::GetActive((void *)0x0,pUVar2,(void *)0x0);
    if (bVar1) {
      iVar3 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar3 == 0xb) {
        return;
      }
      iVar3 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
      if (iVar3 != 8) {
        if (cRam00e72d5a == '\0') {
          func_0x00b9583c(0x2cf4);
          cRam00e72d5a = '\x01';
        }
        if (input == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = System.String::get_Length(input,(void *)0x0);
        pvVar5 = extraout_r1_00;
        if (0 < iVar3) {
          index = 0;
          do {
            if (input == (System_String *)0x0) {
              func_0x00bbf674();
            }
            nextChar = System.String::get_Chars(input,index,(void *)0x0);
            if (nextChar == 0xd || nextChar == 10) {
              if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              iVar4 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x3c);
              if (iVar4 == 0) {
                func_0x00bbf674();
              }
              if (*(int *)(iVar4 + 0x44) == 0xd) {
LAB_00413d54:
                pUVar7 = __this->label;
                if (pUVar7 == (UILabel *)0x0) {
                  func_0x00bbf674();
                }
                if (pUVar7->mMaxLineCount == 1) {
LAB_00413fe0:
                  **(undefined4 **)(_DAT_00e65c90 + 0x50) = __this;
                  if (__this->onSubmit != (UIInput_OnSubmit *)0x0) {
                    UIInput.OnSubmit::Invoke(__this->onSubmit,__this->mText,(void *)0x0);
                  }
                  x = (UnityEngine_Object *)__this->eventReceiver;
                  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  bVar1 = UnityEngine.Object::op_Equality
                                    ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar1) {
                    pUVar2 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)__this,(void *)0x0);
                    __this->eventReceiver = pUVar2;
                  }
                  else {
                    pUVar2 = __this->eventReceiver;
                  }
                  pSVar6 = __this->functionName;
                  pvVar5 = __this->mText;
                  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
                    func_0x00bbf674();
                  }
                  UnityEngine.GameObject::SendMessage(pUVar2,pSVar6,pvVar5,1,(void *)0x0);
                  **(undefined4 **)(_DAT_00e65c90 + 0x50) = 0;
                  set_selected(__this,false,method_00);
                  return;
                }
                if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                bVar1 = UnityEngine.Input::GetKey((void *)0x0,0x132,(void *)0x0);
                pvVar5 = extraout_r1_05;
                if (!bVar1) {
                  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  bVar1 = UnityEngine.Input::GetKey((void *)0x0,0x131,(void *)0x0);
                  pvVar5 = extraout_r1_06;
                  if (!bVar1) goto LAB_00413fe0;
                }
              }
              else {
                pvVar5 = (void *)(uint)*(byte *)(_DAT_00e65258 + 0xb2);
                if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
                   (pvVar5 = *(void **)(_DAT_00e65258 + 0x60), pvVar5 == (void *)0x0)) {
                  func_0x00ba83b8();
                  pvVar5 = extraout_r1_03;
                }
                iVar4 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x3c);
                if (iVar4 == 0) {
                  func_0x00bbf674();
                  pvVar5 = extraout_r1_04;
                }
                if (*(int *)(iVar4 + 0x48) == 0xd) goto LAB_00413d54;
              }
              if (__this->validator != (UIInput_Validator *)0x0) {
                nextChar = UIInput.Validator::Invoke
                                     (__this->validator,__this->mText,nextChar,(void *)0x0);
                pvVar5 = extraout_r1_07;
              }
              if (nextChar != 0) {
                if (nextChar == 0xd || nextChar == 10) {
                  pUVar7 = __this->label;
                  if (pUVar7 == (UILabel *)0x0) {
                    func_0x00bbf674();
                  }
                  if (pUVar7->mMaxLineCount != 1) {
                    pSVar6 = __this->mText;
                    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                       (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                      func_0x00ba83b8();
                    }
                    pSVar6 = System.String::Concat((void *)0x0,pSVar6,_DAT_00e6ea58,(void *)0x0);
                    __this->mText = pSVar6;
                  }
                }
                else {
                  pvVar8 = __this->mText;
                  auStack_26[0] = nextChar;
                  pvVar5 = (void *)func_0x00bcd24c(_DAT_00e635f8,auStack_26);
                  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  pSVar6 = System.String::Concat((void *)0x0,pvVar8,pvVar5,(void *)0x0);
                  __this->mText = pSVar6;
                }
LAB_00413fb4:
                UnityEngine.Component::SendMessage
                          ((UnityEngine_Component *)__this,_DAT_00e720dc,__this,1,(void *)0x0);
                pvVar5 = extraout_r1_09;
              }
            }
            else if (nextChar == 8) {
              pSVar6 = __this->mText;
              if (pSVar6 == (System_String *)0x0) {
                func_0x00bbf674();
              }
              iVar4 = System.String::get_Length(pSVar6,(void *)0x0);
              pvVar5 = extraout_r1_02;
              if (0 < iVar4) {
                pSVar6 = __this->mText;
                if (pSVar6 == (System_String *)0x0) {
                  func_0x00bbf674();
                  iVar4 = System.String::get_Length((System_String *)0x0,(void *)0x0);
                  func_0x00bbf674();
                }
                else {
                  iVar4 = System.String::get_Length(pSVar6,(void *)0x0);
                }
                pSVar6 = System.String::Substring(pSVar6,0,iVar4 + -1,(void *)0x0);
                __this->mText = pSVar6;
                goto LAB_00413fb4;
              }
            }
            else {
              pvVar5 = extraout_r1_01;
              if ((0x1f < nextChar) &&
                 ((__this->validator == (UIInput_Validator *)0x0 ||
                  (nextChar = UIInput.Validator::Invoke
                                        (__this->validator,__this->mText,nextChar,(void *)0x0),
                  pvVar5 = extraout_r1_08, nextChar != 0)))) {
                pvVar8 = __this->mText;
                uStack_28 = nextChar;
                pvVar5 = (void *)func_0x00bcd24c(_DAT_00e635f8,&uStack_28);
                if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                pSVar6 = System.String::Concat((void *)0x0,pvVar8,pvVar5,(void *)0x0);
                __this->mText = pSVar6;
                goto LAB_00413fb4;
              }
            }
            index = index + 1;
          } while (index < iVar3);
        }
        UpdateLabel(__this,pvVar5);
        return;
      }
    }
  }
  return;
}
