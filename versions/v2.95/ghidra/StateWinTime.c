// StateWinTime - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateWinTime___ctor (StateWinTime_o* __this, const MethodInfo* method);
// RVA 0x2366c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWinTime::_ctor(StateWinTime *__this,void *method)

{
  __this->mTeam = -1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StateWinTime__Awake (StateWinTime_o* __this, const MethodInfo* method);
// RVA 0x2366d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWinTime::Awake(StateWinTime *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  UserStateUI *pUVar7;
  int iVar8;
  System_String *pSVar9;
  System_String *str2;
  StateWinTime *__this_00;
  StateWinTime *__this_01;
  undefined *extraout_r1;
  undefined *puVar10;
  StateWinTime *type;
  StateWinTime *extraout_r1_00;
  int team;
  int team_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_00;
  uint uVar11;
  UIWidget *pUVar12;
  UserStateUI_TimeInfoUI *unaff_r6;
  UISprite *pUVar13;
  UILabel *__this_02;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float value;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Color UVar14;
  undefined1 auStack_68 [32];
  void *apvStack_48 [4];
  UISprite *pUStack_38;
  UISprite *pUStack_34;
  UILabel *pUStack_30;
  TweenScale *pTStack_2c;
  
  if ((__this->typeFillIcon != (UISprite *)0x0) &&
     (pUVar3 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)__this->typeFillIcon,(void *)0x0),
     pUVar3 != (UnityEngine_GameObject *)0x0)) {
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(pUVar3,0);
    return;
  }
  iVar4 = func_0x00e899f0();
  UVar14.g = (float)extraout_var._0_4_;
  UVar14.b = (float)extraout_var._4_4_;
  UVar14.a = (float)extraout_var._8_4_;
  UVar14.r = extraout_s0;
  pvVar5 = (void *)(uint)bRam0141e9bc;
  puVar10 = extraout_r1;
  if (pvVar5 == (void *)0x0) {
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x508);
    *(undefined4 *)PTR_DAT_0127f1f8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4ed);
    *(undefined4 *)PTR_DAT_0127f190 = uVar6;
    pvVar5 = (void *)func_0x00e8f1d0(0x1d);
    puVar10 = PTR_DAT_0127c47c;
    UVar14.g = (float)extraout_var_00._0_4_;
    UVar14.b = (float)extraout_var_00._4_4_;
    UVar14.a = (float)extraout_var_00._8_4_;
    UVar14.r = extraout_s0_00;
    bRam0141e9bc = 1;
    *(void **)PTR_DAT_0127c47c = pvVar5;
  }
  pUVar7 = UserStateUI::GetInstance(pvVar5,puVar10);
  puVar10 = PTR_DAT_0127c318;
  if (pUVar7 != (UserStateUI *)0x0) {
    unaff_r6 = pUVar7->mTimeInfoUI;
  }
  if (pUVar7 != (UserStateUI *)0x0 && unaff_r6 != (UserStateUI_TimeInfoUI *)0x0) {
    uVar11 = unaff_r6-><Time1>k__BackingField;
    if ((int)uVar11 < 0) {
      if (*(UILabel **)(iVar4 + 0x18) != (UILabel *)0x0) {
        UILabel::set_text(*(UILabel **)(iVar4 + 0x18),*(System_String **)PTR_DAT_0127f1f8,
                          (void *)0x0);
        if (*(UnityEngine_Behaviour **)(iVar4 + 0x1c) != (UnityEngine_Behaviour *)0x0) {
          bVar2 = UnityEngine.Behaviour::get_enabled
                            (*(UnityEngine_Behaviour **)(iVar4 + 0x1c),(void *)0x0);
          pvVar5 = extraout_r2_02;
          if (bVar2) {
            if (*(UnityEngine_Behaviour **)(iVar4 + 0x1c) == (UnityEngine_Behaviour *)0x0)
            goto LAB_0023aa4c;
            UnityEngine.Behaviour::set_enabled
                      (*(UnityEngine_Behaviour **)(iVar4 + 0x1c),false,(void *)0x0);
            if (*(int *)(iVar4 + 0x18) == 0) goto LAB_0023aa50;
LAB_0023a908:
            func_0x00e97d5c(&pUStack_30,0xb);
            UVar14.r = (float)(*pTStack_2c->klass)(pUStack_30);
            UVar14.g = (float)extraout_var_02._0_4_;
            UVar14.b = (float)extraout_var_02._4_4_;
            UVar14.a = (float)extraout_var_02._8_4_;
            pvVar5 = extraout_r2_03;
          }
LAB_0023a918:
          type = (StateWinTime *)unaff_r6-><Type>k__BackingField;
          __this_00 = *(StateWinTime **)(iVar4 + 0x20);
          if (__this_00 != type) {
            *(StateWinTime **)(iVar4 + 0x20) = type;
            pUVar13 = *(UISprite **)(iVar4 + 0x14);
            pSVar9 = GetSpriteName(__this_00,(int)type,pvVar5);
            if ((pUVar13 == (UISprite *)0x0) ||
               (UISprite::set_spriteName(pUVar13,pSVar9,(void *)0x0), *(int *)(iVar4 + 0x14) == 0))
            goto LAB_0023aa4c;
            func_0x00e97d5c(&pUStack_30,0xb);
            UVar14.r = (float)(*pTStack_2c->klass)(pUStack_30);
            UVar14.g = (float)extraout_var_03._0_4_;
            UVar14.b = (float)extraout_var_03._4_4_;
            UVar14.a = (float)extraout_var_03._8_4_;
            type = extraout_r1_00;
          }
          iVar8 = unaff_r6-><Team>k__BackingField;
          if (*(int *)(iVar4 + 0x24) == iVar8) {
LAB_0023a9d4:
            if (unaff_r6-><IsIconFillAmountOn>k__BackingField == false) {
              return;
            }
            if ((*(UnityEngine_Component **)(iVar4 + 0x10) != (UnityEngine_Component *)0x0) &&
               (pUVar3 = UnityEngine.Component::get_gameObject
                                   (*(UnityEngine_Component **)(iVar4 + 0x10),(void *)0x0),
               pUVar3 != (UnityEngine_GameObject *)0x0)) {
              bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar3,(void *)0x0);
              value = UVar14.r;
              if (bVar2) {
LAB_0023aa36:
                if (*(UISprite **)(iVar4 + 0x10) != (UISprite *)0x0) {
                  UISprite::set_fillAmount
                            (*(UISprite **)(iVar4 + 0x10),value,
                             (void *)unaff_r6-><IconFillAmount>k__BackingField);
                  return;
                }
              }
              else if ((*(UnityEngine_Component **)(iVar4 + 0x10) != (UnityEngine_Component *)0x0)
                      && (pUVar3 = UnityEngine.Component::get_gameObject
                                             (*(UnityEngine_Component **)(iVar4 + 0x10),(void *)0x0)
                         , pUVar3 != (UnityEngine_GameObject *)0x0)) {
                UnityEngine.GameObject::SetActive(pUVar3,true,(void *)0x0);
                pUVar13 = *(UISprite **)(iVar4 + 0x10);
                pSVar9 = GetFilledSpriteName(__this_01,*(int *)(iVar4 + 0x20),method_00);
                if ((pUVar13 != (UISprite *)0x0) &&
                   (UISprite::set_spriteName(pUVar13,pSVar9,(void *)0x0),
                   *(int *)(iVar4 + 0x10) != 0)) {
                  func_0x00e97d5c(&pUStack_30,0xb);
                  value = (float)(*pTStack_2c->klass)(pUStack_30);
                  goto LAB_0023aa36;
                }
              }
            }
          }
          else {
            *(int *)(iVar4 + 0x24) = iVar8;
            pUVar12 = *(UIWidget **)(iVar4 + 0x14);
            UVar14 = GetSpriteColor((StateWinTime *)apvStack_48,(int)type,iVar8,
                                    (void *)unaff_r6-><Type>k__BackingField);
            if (pUVar12 != (UIWidget *)0x0) {
              UIWidget::set_color(pUVar12,UVar14,apvStack_48[0]);
              pUVar12 = *(UIWidget **)(iVar4 + 0x18);
              UVar14 = GetSpriteColor((StateWinTime *)(auStack_68 + 0x10),team,
                                      *(int *)(iVar4 + 0x24),(void *)unaff_r6-><Type>k__BackingField
                                     );
              if (pUVar12 != (UIWidget *)0x0) {
                UIWidget::set_color(pUVar12,UVar14,(void *)auStack_68._16_4_);
                pUVar12 = *(UIWidget **)(iVar4 + 0x10);
                UVar14 = GetSpriteColor((StateWinTime *)auStack_68,team_00,*(int *)(iVar4 + 0x24),
                                        (void *)unaff_r6-><Type>k__BackingField);
                if (pUVar12 != (UIWidget *)0x0) {
                  UIWidget::set_color(pUVar12,UVar14,(void *)auStack_68._0_4_);
                  goto LAB_0023a9d4;
                }
              }
            }
          }
        }
      }
    }
    else {
      iVar8 = (int)((longlong)(int)uVar11 * -0x77777777 + ((ulonglong)uVar11 << 0x20) >> 0x20);
      __this_02 = *(UILabel **)(iVar4 + 0x18);
      pUVar13 = (UISprite *)((iVar8 >> 5) - (iVar8 >> 0x1f));
      pUStack_34 = pUVar13;
      pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pUStack_34);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar1 = PTR_DAT_0127f190;
      pUVar13 = (UISprite *)(uVar11 + (int)pUVar13 * -0x3c);
      pSVar9 = System.String::Format
                         ((void *)0x0,*(System_String **)PTR_DAT_0127f190,pvVar5,(void *)0x0);
      pUStack_38 = pUVar13;
      pvVar5 = (void *)func_0x00e91990(*(undefined4 *)puVar10,&pUStack_38);
      UVar14.g = (float)extraout_var_01._0_4_;
      UVar14.b = (float)extraout_var_01._4_4_;
      UVar14.a = (float)extraout_var_01._8_4_;
      UVar14.r = extraout_s0_01;
      str2 = System.String::Format((void *)0x0,*(System_String **)puVar1,pvVar5,(void *)0x0);
      pSVar9 = System.String::Concat
                         ((void *)0x0,pSVar9,*(System_String **)PTR_DAT_0127c47c,str2,(void *)0x0);
      if (__this_02 != (UILabel *)0x0) {
        UILabel::set_text(__this_02,pSVar9,(void *)0x0);
        if (((int)pUVar13 < 0xb) && ((unaff_r6-><Type>k__BackingField & 0xfffffffeU) == 2)) {
          if (*(UnityEngine_Behaviour **)(iVar4 + 0x1c) != (UnityEngine_Behaviour *)0x0) {
            bVar2 = UnityEngine.Behaviour::get_enabled
                              (*(UnityEngine_Behaviour **)(iVar4 + 0x1c),(void *)0x0);
            pvVar5 = extraout_r2;
            if (!bVar2) {
              if (*(UnityEngine_Behaviour **)(iVar4 + 0x1c) == (UnityEngine_Behaviour *)0x0)
              goto LAB_0023aa4c;
              UnityEngine.Behaviour::set_enabled
                        (*(UnityEngine_Behaviour **)(iVar4 + 0x1c),true,(void *)0x0);
              pvVar5 = extraout_r2_00;
            }
            goto LAB_0023a918;
          }
        }
        else if (*(UnityEngine_Behaviour **)(iVar4 + 0x1c) != (UnityEngine_Behaviour *)0x0) {
          bVar2 = UnityEngine.Behaviour::get_enabled
                            (*(UnityEngine_Behaviour **)(iVar4 + 0x1c),(void *)0x0);
          pvVar5 = extraout_r2_01;
          if (!bVar2) goto LAB_0023a918;
          if ((*(UnityEngine_Behaviour **)(iVar4 + 0x1c) != (UnityEngine_Behaviour *)0x0) &&
             (UnityEngine.Behaviour::set_enabled
                        (*(UnityEngine_Behaviour **)(iVar4 + 0x1c),false,(void *)0x0),
             *(int *)(iVar4 + 0x18) != 0)) goto LAB_0023a908;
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



// System_String_o* StateWinTime__GetSpriteName (StateWinTime_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x236a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * StateWinTime::GetSpriteName(StateWinTime *__this,int type,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (cRam0141e9c0 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x530);
    *(undefined4 *)PTR_DAT_0127f5f8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x531);
    *(undefined4 *)PTR_DAT_0127f5fc = uVar2;
    uVar2 = func_0x00e8f1d0(0x532);
    cRam0141e9c0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f600 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  if (type - 1U < 3) {
    puVar3 = *(undefined4 **)(&UNK_01289394 + (type - 1U) * 4);
  }
  else {
    iVar4 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    puVar3 = *(undefined4 **)(iVar4 + 0x50);
  }
  return (System_String *)*puVar3;
}



// UnityEngine_Color_o StateWinTime__GetSpriteColor (StateWinTime_o* __this, int32_t team, int32_t type, const MethodInfo* method);
// RVA 0x236b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color StateWinTime::GetSpriteColor(StateWinTime *__this,int team,int type,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  float extraout_s0;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color UVar5;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined8 uVar6;
  UnityEngine_ReferenceData UVar7;
  
  if (cRam0141e9c8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e9c8 = '\x01';
  }
  puVar1 = PTR_DAT_0127ccd8;
  if (method == (void *)0x3) {
    if (type == -1) {
LAB_0023abd4:
      UVar5 = UnityEngine.Color::get_white(__this,(void *)0x0);
      return UVar5;
    }
    iVar3 = *(int *)PTR_DAT_0127ccd8;
    if (type == 0) {
      if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        in_q0.r = (float)func_0x00e97f1c();
        in_q0.g = (float)extraout_var_03._0_4_;
        in_q0.b = (float)extraout_var_03._4_4_;
        in_q0.a = (float)extraout_var_03._8_4_;
        iVar3 = *(int *)puVar1;
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x25c);
LAB_0023ac0e:
      if (iVar3 == 0) goto LAB_0023ac2e;
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        in_q0.r = (float)func_0x00e89944();
        in_q0.g = (float)extraout_var_05._0_4_;
        in_q0.b = (float)extraout_var_05._4_4_;
        in_q0.a = (float)extraout_var_05._8_4_;
      }
      puVar4 = (undefined8 *)(iVar3 + 0x10);
      goto LAB_0023ac20;
    }
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_00._0_4_;
      in_q0.b = (float)extraout_var_00._4_4_;
      in_q0.a = (float)extraout_var_00._8_4_;
      iVar3 = *(int *)puVar1;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x25c);
  }
  else {
    if (type == -1) goto LAB_0023abd4;
    iVar3 = *(int *)PTR_DAT_0127ccd8;
    if (type == 0) {
      if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        in_q0.r = (float)func_0x00e97f1c();
        in_q0.g = (float)extraout_var_04._0_4_;
        in_q0.b = (float)extraout_var_04._4_4_;
        in_q0.a = (float)extraout_var_04._8_4_;
        iVar3 = *(int *)puVar1;
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 600);
      goto LAB_0023ac0e;
    }
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_01._0_4_;
      in_q0.b = (float)extraout_var_01._4_4_;
      in_q0.a = (float)extraout_var_01._8_4_;
      iVar3 = *(int *)puVar1;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 600);
  }
  if (iVar3 == 0) {
LAB_0023ac2e:
    UVar5.r = (float)func_0x00e899f0();
    UVar5.g = (float)extraout_var_06._0_4_;
    UVar5.b = (float)extraout_var_06._4_4_;
    UVar5.a = (float)extraout_var_06._8_4_;
    return UVar5;
  }
  if (*(uint *)(iVar3 + 0xc) < 2) {
    func_0x00e89b48();
    in_q0.r = (float)func_0x00e89944();
    in_q0.g = (float)extraout_var_02._0_4_;
    in_q0.b = (float)extraout_var_02._4_4_;
    in_q0.a = (float)extraout_var_02._8_4_;
  }
  puVar4 = (undefined8 *)(iVar3 + 0x20);
LAB_0023ac20:
  uVar6 = *puVar4;
  UVar7 = *(UnityEngine_ReferenceData *)(puVar4 + 1);
  __this->klass = (void *)(int)uVar6;
  __this->monitor = (void *)(int)((ulonglong)uVar6 >> 0x20);
  __this->m_UnityRuntimeReferenceData = UVar7;
  return in_q0;
}



// System_String_o* StateWinTime__GetFilledSpriteName (StateWinTime_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x236c38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * StateWinTime::GetFilledSpriteName(StateWinTime *__this,int type,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (cRam0141e9c4 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x51d);
    cRam0141e9c4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f24c = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  if (type == 3) {
    puVar4 = (undefined4 *)PTR_DAT_0127f24c;
  }
  else {
    iVar3 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    puVar4 = *(undefined4 **)(iVar3 + 0x50);
  }
  return (System_String *)*puVar4;
}



