// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInput__Append (UIInput_o* __this, System_String_o* input, const MethodInfo* method);
// RVA 0x403b20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::Append(UIInput *__this,System_String *input,void *method)

{
  bool bVar1;
  ushort nextChar;
  int iVar2;
  int iVar3;
  void *pvVar4;
  UnityEngine_GameObject *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *method_00;
  System_String *pSVar5;
  UILabel *pUVar6;
  UnityEngine_Object *x;
  int index;
  void *pvVar7;
  ushort uStack_28;
  ushort uStack_26;
  
  if (cRam00e72d5a == '\0') {
    func_0x00b9583c(0x2cf4);
    cRam00e72d5a = '\x01';
  }
  if (input == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.String::get_Length(input,(void *)0x0);
  pvVar4 = extraout_r1;
  if (0 < iVar2) {
    index = 0;
    do {
      if (input == (System_String *)0x0) {
        func_0x00bbf674();
      }
      nextChar = System.String::get_Chars(input,index,(void *)0x0);
      if (nextChar == 0xd || nextChar == 10) {
        if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar3 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x3c);
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        if (*(int *)(iVar3 + 0x44) == 0xd) {
LAB_00413d54:
          pUVar6 = __this->label;
          if (pUVar6 == (UILabel *)0x0) {
            func_0x00bbf674();
          }
          if (pUVar6->mMaxLineCount == 1) {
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
              __this_00 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)__this,(void *)0x0);
              __this->eventReceiver = __this_00;
            }
            else {
              __this_00 = __this->eventReceiver;
            }
            pSVar5 = __this->functionName;
            pvVar4 = __this->mText;
            if (__this_00 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.GameObject::SendMessage(__this_00,pSVar5,pvVar4,1,(void *)0x0);
            **(undefined4 **)(_DAT_00e65c90 + 0x50) = 0;
            set_selected(__this,false,method_00);
            return;
          }
          if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = UnityEngine.Input::GetKey((void *)0x0,0x132,(void *)0x0);
          pvVar4 = extraout_r1_04;
          if (!bVar1) {
            if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = UnityEngine.Input::GetKey((void *)0x0,0x131,(void *)0x0);
            pvVar4 = extraout_r1_05;
            if (!bVar1) goto LAB_00413fe0;
          }
        }
        else {
          pvVar4 = (void *)(uint)*(byte *)(_DAT_00e65258 + 0xb2);
          if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) &&
             (pvVar4 = *(void **)(_DAT_00e65258 + 0x60), pvVar4 == (void *)0x0)) {
            func_0x00ba83b8();
            pvVar4 = extraout_r1_02;
          }
          iVar3 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x3c);
          if (iVar3 == 0) {
            func_0x00bbf674();
            pvVar4 = extraout_r1_03;
          }
          if (*(int *)(iVar3 + 0x48) == 0xd) goto LAB_00413d54;
        }
        if (__this->validator != (UIInput_Validator *)0x0) {
          nextChar = UIInput.Validator::Invoke(__this->validator,__this->mText,nextChar,(void *)0x0)
          ;
          pvVar4 = extraout_r1_06;
        }
        if (nextChar != 0) {
          if (nextChar == 0xd || nextChar == 10) {
            pUVar6 = __this->label;
            if (pUVar6 == (UILabel *)0x0) {
              func_0x00bbf674();
            }
            if (pUVar6->mMaxLineCount != 1) {
              pSVar5 = __this->mText;
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar5 = System.String::Concat((void *)0x0,pSVar5,_DAT_00e6ea58,(void *)0x0);
              __this->mText = pSVar5;
            }
          }
          else {
            pvVar7 = __this->mText;
            uStack_26 = nextChar;
            pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635f8,&uStack_26);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar5 = System.String::Concat((void *)0x0,pvVar7,pvVar4,(void *)0x0);
            __this->mText = pSVar5;
          }
LAB_00413fb4:
          UnityEngine.Component::SendMessage
                    ((UnityEngine_Component *)__this,_DAT_00e720dc,__this,1,(void *)0x0);
          pvVar4 = extraout_r1_08;
        }
      }
      else if (nextChar == 8) {
        pSVar5 = __this->mText;
        if (pSVar5 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = System.String::get_Length(pSVar5,(void *)0x0);
        pvVar4 = extraout_r1_01;
        if (0 < iVar3) {
          pSVar5 = __this->mText;
          if (pSVar5 == (System_String *)0x0) {
            func_0x00bbf674();
            iVar3 = System.String::get_Length((System_String *)0x0,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            iVar3 = System.String::get_Length(pSVar5,(void *)0x0);
          }
          pSVar5 = System.String::Substring(pSVar5,0,iVar3 + -1,(void *)0x0);
          __this->mText = pSVar5;
          goto LAB_00413fb4;
        }
      }
      else {
        pvVar4 = extraout_r1_00;
        if ((0x1f < nextChar) &&
           ((__this->validator == (UIInput_Validator *)0x0 ||
            (nextChar = UIInput.Validator::Invoke
                                  (__this->validator,__this->mText,nextChar,(void *)0x0),
            pvVar4 = extraout_r1_07, nextChar != 0)))) {
          pvVar7 = __this->mText;
          uStack_28 = nextChar;
          pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635f8,&uStack_28);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar5 = System.String::Concat((void *)0x0,pvVar7,pvVar4,(void *)0x0);
          __this->mText = pSVar5;
          goto LAB_00413fb4;
        }
      }
      index = index + 1;
    } while (index < iVar2);
  }
  UpdateLabel(__this,pvVar4);
  return;
}
