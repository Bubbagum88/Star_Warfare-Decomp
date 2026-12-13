// StateWinTime - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateWinTime__Update (StateWinTime_o* __this, const MethodInfo* method);
// RVA 0x2366f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWinTime::Update(StateWinTime *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  void *pvVar4;
  undefined4 uVar5;
  UserStateUI *pUVar6;
  int iVar7;
  System_String *pSVar8;
  System_String *str2;
  StateWinTime *__this_00;
  UnityEngine_GameObject *pUVar9;
  StateWinTime *__this_01;
  StateWinTime *type;
  StateWinTime *extraout_r1;
  int team;
  int team_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_00;
  uint uVar10;
  UserStateUI_TimeInfoUI *unaff_r6;
  UISprite *pUVar11;
  UILabel *pUVar12;
  float extraout_s0;
  float extraout_s0_00;
  float value;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color UVar13;
  undefined1 auStack_60 [32];
  void *apvStack_40 [4];
  UISprite *pUStack_30;
  UISprite *pUStack_2c;
  UILabel *pUStack_28;
  TweenScale *pTStack_24;
  
  pvVar4 = (void *)(uint)bRam0141e9bc;
  if (pvVar4 == (void *)0x0) {
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x508);
    *(undefined4 *)PTR_DAT_0127f1f8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4ed);
    *(undefined4 *)PTR_DAT_0127f190 = uVar5;
    pvVar4 = (void *)func_0x00e8f1d0(0x1d);
    method = PTR_DAT_0127c47c;
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    bRam0141e9bc = 1;
    *(void **)PTR_DAT_0127c47c = pvVar4;
  }
  pUVar6 = UserStateUI::GetInstance(pvVar4,method);
  puVar1 = PTR_DAT_0127c318;
  if (pUVar6 != (UserStateUI *)0x0) {
    unaff_r6 = pUVar6->mTimeInfoUI;
  }
  if (pUVar6 != (UserStateUI *)0x0 && unaff_r6 != (UserStateUI_TimeInfoUI *)0x0) {
    uVar10 = unaff_r6-><Time1>k__BackingField;
    if ((int)uVar10 < 0) {
      if (__this->totalTime != (UILabel *)0x0) {
        UILabel::set_text(__this->totalTime,*(System_String **)PTR_DAT_0127f1f8,(void *)0x0);
        if (__this->tweenScale != (TweenScale *)0x0) {
          bVar3 = UnityEngine.Behaviour::get_enabled
                            ((UnityEngine_Behaviour *)__this->tweenScale,(void *)0x0);
          pvVar4 = extraout_r2_02;
          if (bVar3) {
            if (__this->tweenScale == (TweenScale *)0x0) goto LAB_0023aa4c;
            UnityEngine.Behaviour::set_enabled
                      ((UnityEngine_Behaviour *)__this->tweenScale,false,(void *)0x0);
            if (__this->totalTime == (UILabel *)0x0) goto LAB_0023aa50;
LAB_0023a908:
            func_0x00e97d5c(&pUStack_28,0xb);
            in_q0.r = (float)(*pTStack_24->klass)(pUStack_28);
            in_q0.g = (float)extraout_var_01._0_4_;
            in_q0.b = (float)extraout_var_01._4_4_;
            in_q0.a = (float)extraout_var_01._8_4_;
            pvVar4 = extraout_r2_03;
          }
LAB_0023a918:
          type = (StateWinTime *)unaff_r6-><Type>k__BackingField;
          __this_00 = (StateWinTime *)__this->mTimeType;
          if (__this_00 != type) {
            __this->mTimeType = (int)type;
            pUVar11 = __this->typeIcon;
            pSVar8 = GetSpriteName(__this_00,(int)type,pvVar4);
            if ((pUVar11 == (UISprite *)0x0) ||
               (UISprite::set_spriteName(pUVar11,pSVar8,(void *)0x0),
               __this->typeIcon == (UISprite *)0x0)) goto LAB_0023aa4c;
            func_0x00e97d5c(&pUStack_28,0xb);
            in_q0.r = (float)(*pTStack_24->klass)(pUStack_28);
            in_q0.g = (float)extraout_var_02._0_4_;
            in_q0.b = (float)extraout_var_02._4_4_;
            in_q0.a = (float)extraout_var_02._8_4_;
            type = extraout_r1;
          }
          iVar7 = unaff_r6-><Team>k__BackingField;
          if (__this->mTeam == iVar7) {
LAB_0023a9d4:
            if (unaff_r6-><IsIconFillAmountOn>k__BackingField == false) {
              return;
            }
            if ((__this->typeFillIcon != (UISprite *)0x0) &&
               (pUVar9 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)__this->typeFillIcon,(void *)0x0),
               pUVar9 != (UnityEngine_GameObject *)0x0)) {
              bVar3 = UnityEngine.GameObject::get_activeSelf(pUVar9,(void *)0x0);
              value = in_q0.r;
              if (bVar3) {
LAB_0023aa36:
                if (__this->typeFillIcon != (UISprite *)0x0) {
                  UISprite::set_fillAmount
                            (__this->typeFillIcon,value,
                             (void *)unaff_r6-><IconFillAmount>k__BackingField);
                  return;
                }
              }
              else if ((__this->typeFillIcon != (UISprite *)0x0) &&
                      (pUVar9 = UnityEngine.Component::get_gameObject
                                          ((UnityEngine_Component *)__this->typeFillIcon,(void *)0x0
                                          ), pUVar9 != (UnityEngine_GameObject *)0x0)) {
                UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
                pUVar11 = __this->typeFillIcon;
                pSVar8 = GetFilledSpriteName(__this_01,__this->mTimeType,method_00);
                if ((pUVar11 != (UISprite *)0x0) &&
                   (UISprite::set_spriteName(pUVar11,pSVar8,(void *)0x0),
                   __this->typeFillIcon != (UISprite *)0x0)) {
                  func_0x00e97d5c(&pUStack_28,0xb);
                  value = (float)(*pTStack_24->klass)(pUStack_28);
                  goto LAB_0023aa36;
                }
              }
            }
          }
          else {
            __this->mTeam = iVar7;
            pUVar11 = __this->typeIcon;
            UVar13 = GetSpriteColor((StateWinTime *)apvStack_40,(int)type,iVar7,
                                    (void *)unaff_r6-><Type>k__BackingField);
            if (pUVar11 != (UISprite *)0x0) {
              UIWidget::set_color((UIWidget *)pUVar11,UVar13,apvStack_40[0]);
              pUVar12 = __this->totalTime;
              UVar13 = GetSpriteColor((StateWinTime *)(auStack_60 + 0x10),team,__this->mTeam,
                                      (void *)unaff_r6-><Type>k__BackingField);
              if (pUVar12 != (UILabel *)0x0) {
                UIWidget::set_color((UIWidget *)pUVar12,UVar13,(void *)auStack_60._16_4_);
                pUVar11 = __this->typeFillIcon;
                in_q0 = GetSpriteColor((StateWinTime *)auStack_60,team_00,__this->mTeam,
                                       (void *)unaff_r6-><Type>k__BackingField);
                if (pUVar11 != (UISprite *)0x0) {
                  UIWidget::set_color((UIWidget *)pUVar11,in_q0,(void *)auStack_60._0_4_);
                  goto LAB_0023a9d4;
                }
              }
            }
          }
        }
      }
    }
    else {
      iVar7 = (int)((longlong)(int)uVar10 * -0x77777777 + ((ulonglong)uVar10 << 0x20) >> 0x20);
      pUVar12 = __this->totalTime;
      pUVar11 = (UISprite *)((iVar7 >> 5) - (iVar7 >> 0x1f));
      pUStack_2c = pUVar11;
      pvVar4 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pUStack_2c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar2 = PTR_DAT_0127f190;
      pUVar11 = (UISprite *)(uVar10 + (int)pUVar11 * -0x3c);
      pSVar8 = System.String::Format
                         ((void *)0x0,*(System_String **)PTR_DAT_0127f190,pvVar4,(void *)0x0);
      pUStack_30 = pUVar11;
      pvVar4 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&pUStack_30);
      in_q0.g = (float)extraout_var_00._0_4_;
      in_q0.b = (float)extraout_var_00._4_4_;
      in_q0.a = (float)extraout_var_00._8_4_;
      in_q0.r = extraout_s0_00;
      str2 = System.String::Format((void *)0x0,*(System_String **)puVar2,pvVar4,(void *)0x0);
      pSVar8 = System.String::Concat
                         ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127c47c,str2,(void *)0x0);
      if (pUVar12 != (UILabel *)0x0) {
        UILabel::set_text(pUVar12,pSVar8,(void *)0x0);
        if (((int)pUVar11 < 0xb) && ((unaff_r6-><Type>k__BackingField & 0xfffffffeU) == 2)) {
          if (__this->tweenScale != (TweenScale *)0x0) {
            bVar3 = UnityEngine.Behaviour::get_enabled
                              ((UnityEngine_Behaviour *)__this->tweenScale,(void *)0x0);
            pvVar4 = extraout_r2;
            if (!bVar3) {
              if (__this->tweenScale == (TweenScale *)0x0) goto LAB_0023aa4c;
              UnityEngine.Behaviour::set_enabled
                        ((UnityEngine_Behaviour *)__this->tweenScale,true,(void *)0x0);
              pvVar4 = extraout_r2_00;
            }
            goto LAB_0023a918;
          }
        }
        else if (__this->tweenScale != (TweenScale *)0x0) {
          bVar3 = UnityEngine.Behaviour::get_enabled
                            ((UnityEngine_Behaviour *)__this->tweenScale,(void *)0x0);
          pvVar4 = extraout_r2_01;
          if (!bVar3) goto LAB_0023a918;
          if ((__this->tweenScale != (TweenScale *)0x0) &&
             (UnityEngine.Behaviour::set_enabled
                        ((UnityEngine_Behaviour *)__this->tweenScale,false,(void *)0x0),
             __this->totalTime != (UILabel *)0x0)) goto LAB_0023a908;
        }
      }
    }
  }
LAB_0023aa4c:
  func_0x00e899f0();
LAB_0023aa50:
  func_0x00e899f0();
  return;
}
