// StateWinTime - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
