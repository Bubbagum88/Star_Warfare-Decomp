// StateWinTime - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWinTime__Update (StateWinTime_o* __this, const MethodInfo* method);
// RVA 0x123d34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWinTime::Update(StateWinTime *__this,void *method)

{
  bool bVar1;
  UserStateUI *__this_00;
  UserStateUI_TimeInfoUI *__this_01;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  System_String *pSVar5;
  System_String *str2;
  int iVar6;
  StateWinTime *__this_02;
  UnityEngine_GameObject *pUVar7;
  StateWinTime *__this_03;
  void *method_00;
  void *method_01;
  void *method_02;
  TweenScale *pTVar8;
  void *pvVar9;
  UISprite *pUVar10;
  UILabel *pUVar11;
  float value;
  UnityEngine_Color value_00;
  undefined1 extraout_var [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_00 [12];
  UnityEngine_Color value_02;
  undefined1 extraout_var_01 [12];
  StateWinTime SStack_54;
  
  if (cRam00e62f8c == '\0') {
    func_0x00b9583c(0x2798);
    cRam00e62f8c = '\x01';
  }
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UserStateUI::GetTimeInfo(__this_00,(void *)0x0);
  if (__this_01 == (UserStateUI_TimeInfoUI *)0x0) {
    func_0x00bbf674();
  }
  uVar2 = UserStateUI.TimeInfoUI::get_Time1(__this_01,(void *)0x0);
  if ((int)uVar2 < 0) {
    pUVar11 = __this->totalTime;
    if (pUVar11 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    UILabel::set_text(pUVar11,_DAT_00e70ff0,(void *)0x0);
  }
  else {
    pUVar11 = __this->totalTime;
    iVar3 = (int)(((ulonglong)uVar2 << 0x20) + (longlong)(int)uVar2 * -0x77777777 >> 0x20);
    pvVar9 = (void *)((iVar3 >> 5) - (iVar3 >> 0x1f));
    SStack_54.mTeam = (int)pvVar9;
    pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635dc,&SStack_54.mTeam);
    pUVar10 = (UISprite *)(uVar2 + (int)pvVar9 * -0x3c);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = System.String::Format((void *)0x0,_DAT_00e70f90,pvVar4,(void *)0x0);
    SStack_54.typeIcon = pUVar10;
    pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635dc,&SStack_54.typeIcon);
    str2 = System.String::Format((void *)0x0,_DAT_00e70f90,pvVar4,(void *)0x0);
    pSVar5 = System.String::Concat((void *)0x0,pSVar5,_DAT_00e6c454,str2,(void *)0x0);
    if (pUVar11 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    UILabel::set_text(pUVar11,pSVar5,(void *)0x0);
    if ((int)pUVar10 < 0xb) {
      if (__this_01 == (UserStateUI_TimeInfoUI *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = UserStateUI.TimeInfoUI::get_Type(__this_01,(void *)0x0);
      if (iVar3 != 2) {
        if (__this_01 == (UserStateUI_TimeInfoUI *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = UserStateUI.TimeInfoUI::get_Type(__this_01,(void *)0x0);
        if (iVar3 != 3) goto LAB_00133f70;
      }
      pTVar8 = __this->tweenScale;
      if (pTVar8 == (TweenScale *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pTVar8,(void *)0x0);
      if (!bVar1) {
        pTVar8 = __this->tweenScale;
        if (pTVar8 == (TweenScale *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar8,true,(void *)0x0);
      }
      goto LAB_00133fd8;
    }
  }
LAB_00133f70:
  pTVar8 = __this->tweenScale;
  if (pTVar8 == (TweenScale *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pTVar8,(void *)0x0);
  if (bVar1) {
    pTVar8 = __this->tweenScale;
    if (pTVar8 == (TweenScale *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pTVar8,false,(void *)0x0);
    pUVar11 = __this->totalTime;
    if (pUVar11 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar11->klass + 0x10c))(pUVar11,*(undefined4 *)((int)pUVar11->klass + 0x110))
    ;
  }
LAB_00133fd8:
  iVar3 = __this->mTimeType;
  if (__this_01 == (UserStateUI_TimeInfoUI *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserStateUI.TimeInfoUI::get_Type(__this_01,(void *)0x0);
  if (iVar3 != iVar6) {
    if (__this_01 == (UserStateUI_TimeInfoUI *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = (StateWinTime *)UserStateUI.TimeInfoUI::get_Type(__this_01,(void *)0x0);
    __this->mTimeType = (int)__this_02;
    pUVar10 = __this->typeIcon;
    pSVar5 = GetSpriteName(__this_02,(int)__this_02,method_01);
    if (pUVar10 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UISprite::set_spriteName(pUVar10,pSVar5,(void *)0x0);
    pUVar10 = __this->typeIcon;
    if (pUVar10 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar10->klass + 0x10c))(pUVar10,*(undefined4 *)((int)pUVar10->klass + 0x110))
    ;
  }
  iVar3 = __this->mTeam;
  if (__this_01 == (UserStateUI_TimeInfoUI *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserStateUI.TimeInfoUI::get_Team(__this_01,(void *)0x0);
  if (iVar3 != iVar6) {
    if (__this_01 == (UserStateUI_TimeInfoUI *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = UserStateUI.TimeInfoUI::get_Team(__this_01,(void *)0x0);
    __this->mTeam = iVar3;
    pUVar10 = __this->typeIcon;
    if (__this_01 == (UserStateUI_TimeInfoUI *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = UserStateUI.TimeInfoUI::get_Type(__this_01,(void *)0x0);
    value_00 = GetSpriteColor((StateWinTime *)&SStack_54.mTeam,iVar6,iVar3,(void *)iVar6);
    if (pUVar10 == (UISprite *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var._0_4_;
      value_00.b = (float)extraout_var._4_4_;
      value_00.a = (float)extraout_var._8_4_;
    }
    UIWidget::set_color((UIWidget *)pUVar10,value_00,(void *)SStack_54.mTeam);
    pUVar11 = __this->totalTime;
    iVar3 = __this->mTeam;
    if (__this_01 == (UserStateUI_TimeInfoUI *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = UserStateUI.TimeInfoUI::get_Type(__this_01,(void *)0x0);
    value_01 = GetSpriteColor((StateWinTime *)&SStack_54.typeIcon,iVar6,iVar3,(void *)iVar6);
    if (pUVar11 == (UILabel *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_00._0_4_;
      value_01.b = (float)extraout_var_00._4_4_;
      value_01.a = (float)extraout_var_00._8_4_;
    }
    UIWidget::set_color((UIWidget *)pUVar11,value_01,SStack_54.typeIcon);
    pUVar10 = __this->typeFillIcon;
    iVar3 = __this->mTeam;
    if (__this_01 == (UserStateUI_TimeInfoUI *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = UserStateUI.TimeInfoUI::get_Type(__this_01,(void *)0x0);
    value_02 = GetSpriteColor(&SStack_54,iVar6,iVar3,(void *)iVar6);
    if (pUVar10 == (UISprite *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_01._0_4_;
      value_02.b = (float)extraout_var_01._4_4_;
      value_02.a = (float)extraout_var_01._8_4_;
    }
    UIWidget::set_color((UIWidget *)pUVar10,value_02,SStack_54.klass);
  }
  if (__this_01 == (UserStateUI_TimeInfoUI *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserStateUI.TimeInfoUI::get_IsIconFillAmountOn(__this_01,(void *)0x0);
  if (bVar1) {
    pUVar10 = __this->typeFillIcon;
    if (pUVar10 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar7,(void *)0x0);
    if (!bVar1) {
      pUVar10 = __this->typeFillIcon;
      if (pUVar10 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
      if (pUVar7 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar7,true,(void *)0x0);
      pUVar10 = __this->typeFillIcon;
      pSVar5 = GetFilledSpriteName(__this_03,__this->mTimeType,method_02);
      if (pUVar10 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UISprite::set_spriteName(pUVar10,pSVar5,(void *)0x0);
      pUVar10 = __this->typeFillIcon;
      if (pUVar10 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar10->klass + 0x10c))
                (pUVar10,*(undefined4 *)((int)pUVar10->klass + 0x110));
    }
    pUVar10 = __this->typeFillIcon;
    if (__this_01 == (UserStateUI_TimeInfoUI *)0x0) {
      func_0x00bbf674();
    }
    value = UserStateUI.TimeInfoUI::get_IconFillAmount(__this_01,(void *)0x0);
    if (pUVar10 == (UISprite *)0x0) {
      value = (float)func_0x00bbf674();
    }
    UISprite::set_fillAmount(pUVar10,value,method_00);
  }
  return;
}
