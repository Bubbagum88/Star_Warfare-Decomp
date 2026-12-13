// UIInput - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInput__Update (UIInput_o* __this, const MethodInfo* method);
// RVA 0x402eec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput::Update(UIInput *__this,void *method)

{
  bool bVar1;
  ushort nextChar;
  System_String *pSVar2;
  int iVar3;
  void *pvVar4;
  UnityEngine_GameObject *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  System_String *pSVar5;
  UnityEngine_Object *x;
  UnityEngine_TouchScreenKeyboard *pUVar6;
  int iVar7;
  void *arg0;
  ushort uStack_26;
  
  if (cRam00e72d58 == '\0') {
    func_0x00b9583c(0x2cff);
    cRam00e72d58 = '\x01';
  }
  if (__this->mKeyboard != (UnityEngine_TouchScreenKeyboard *)0x0) {
    pSVar2 = UnityEngine.TouchScreenKeyboard::get_text(__this->mKeyboard,(void *)0x0);
    pSVar5 = __this->mText;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Inequality((void *)0x0,pSVar5,pSVar2,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar7 = 0;
      __this->mText = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
      while( true ) {
        if (pSVar2 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = System.String::get_Length(pSVar2,(void *)0x0);
        if (iVar3 <= iVar7) break;
        if (pSVar2 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        nextChar = System.String::get_Chars(pSVar2,iVar7,(void *)0x0);
        if (__this->validator != (UIInput_Validator *)0x0) {
          nextChar = UIInput.Validator::Invoke(__this->validator,__this->mText,nextChar,(void *)0x0)
          ;
        }
        if (nextChar != 0) {
          arg0 = __this->mText;
          uStack_26 = nextChar;
          pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635f8,&uStack_26);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar5 = System.String::Concat((void *)0x0,arg0,pvVar4,(void *)0x0);
          __this->mText = pSVar5;
        }
        iVar7 = iVar7 + 1;
      }
      if (0 < __this->maxChars) {
        pSVar5 = __this->mText;
        if (pSVar5 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar7 = System.String::get_Length(pSVar5,(void *)0x0);
        iVar3 = __this->maxChars;
        if (iVar3 < iVar7) {
          pSVar5 = __this->mText;
          if (pSVar5 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          pSVar5 = System.String::Substring(pSVar5,0,iVar3,(void *)0x0);
          __this->mText = pSVar5;
        }
      }
      pSVar5 = __this->mText;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::op_Inequality((void *)0x0,pSVar5,pSVar2,(void *)0x0);
      pvVar4 = extraout_r1;
      if (bVar1) {
        pUVar6 = __this->mKeyboard;
        pSVar2 = __this->mText;
        if (pUVar6 == (UnityEngine_TouchScreenKeyboard *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.TouchScreenKeyboard::set_text(pUVar6,pSVar2,(void *)0x0);
        pvVar4 = extraout_r1_00;
      }
      UpdateLabel(__this,pvVar4);
    }
    pUVar6 = __this->mKeyboard;
    if (pUVar6 == (UnityEngine_TouchScreenKeyboard *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UnityEngine.TouchScreenKeyboard::get_done(pUVar6,(void *)0x0);
    if (bVar1) {
      __this->mKeyboard = (UnityEngine_TouchScreenKeyboard *)0x0;
      **(undefined4 **)(_DAT_00e65c90 + 0x50) = __this;
      if (__this->onSubmit != (UIInput_OnSubmit *)0x0) {
        UIInput.OnSubmit::Invoke(__this->onSubmit,__this->mText,(void *)0x0);
      }
      x = (UnityEngine_Object *)__this->eventReceiver;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        __this_00 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this,(void *)0x0);
        __this->eventReceiver = __this_00;
      }
      else {
        __this_00 = __this->eventReceiver;
      }
      pSVar2 = __this->functionName;
      pvVar4 = __this->mText;
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SendMessage(__this_00,pSVar2,pvVar4,1,(void *)0x0);
      **(undefined4 **)(_DAT_00e65c90 + 0x50) = 0;
      set_selected(__this,false,method_00);
    }
  }
  return;
}
