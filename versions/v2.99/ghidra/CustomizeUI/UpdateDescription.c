// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__UpdateDescription (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x34bf30

/* WARNING: Removing unreachable block (ram,0x0035e6c0) */
/* WARNING: Removing unreachable block (ram,0x0035e6c8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::UpdateDescription(CustomizeUI *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  Res2DManager *pRVar5;
  undefined4 uVar6;
  uint *puVar7;
  System_String *pSVar8;
  Weapon *__this_00;
  GameApp *__this_01;
  Weapon *__this_02;
  int iVar9;
  int *piVar10;
  float fVar11;
  System_String *pSVar12;
  System_String *pSVar13;
  void *extraout_r0;
  float extraout_r0_00;
  void *extraout_r0_01;
  void **ppvVar14;
  Armor *pAVar15;
  ArmorRewards *__this_03;
  float *pfVar16;
  void *pvVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  UIControl *pUVar21;
  FrUIText *pFVar22;
  UserState *pUVar23;
  UIImage *pUVar24;
  UIDialog *pUVar25;
  UIDialogButton *pUVar26;
  undefined4 *puVar27;
  UnitUI *ui;
  UIClickButton *__this_04;
  System_String *pSVar28;
  UINumeric *pUVar29;
  uint uVar30;
  uint uVar31;
  undefined1 *puVar32;
  PlayerSkill *pPVar33;
  UnitUI *ui_00;
  bool bVar34;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float fVar35;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  undefined1 extraout_var [12];
  UnityEngine_Color clr;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  UnityEngine_Color color_02;
  float extraout_s0_08;
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  UnityEngine_Color color_03;
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined1 extraout_var_45 [12];
  undefined1 extraout_var_46 [12];
  undefined1 extraout_var_47 [12];
  undefined1 extraout_var_48 [12];
  undefined1 extraout_var_49 [12];
  undefined1 extraout_var_50 [12];
  undefined1 extraout_var_51 [12];
  undefined1 extraout_var_52 [12];
  undefined1 extraout_var_53 [12];
  undefined1 extraout_var_54 [12];
  undefined1 extraout_var_55 [12];
  undefined1 extraout_var_56 [12];
  undefined1 auVar38 [12];
  undefined1 auVar36 [16];
  UnityEngine_Color color_04;
  undefined1 extraout_var_57 [12];
  undefined1 extraout_var_58 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_59 [12];
  undefined1 extraout_var_60 [12];
  undefined1 extraout_var_61 [12];
  undefined1 extraout_var_62 [12];
  undefined1 extraout_var_63 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_64 [12];
  System_String *pSStack_a8;
  System_String *pSStack_a0;
  System_String *pSStack_94;
  float fStack_8c;
  int iStack_88;
  float fStack_84;
  undefined1 auStack_80 [32];
  void *pvStack_60;
  void *pvStack_5c;
  Anim *pAStack_58;
  Frame *pFStack_54;
  void *pvStack_4c;
  int iStack_48;
  int iStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  Anim *pAStack_38;
  Frame *pFStack_34;
  
  if (cRam00e72acd == '\0') {
    func_0x00b9583c(0xb31);
    cRam00e72acd = '\x01';
  }
  pFStack_34 = (Frame *)0x0;
  pAStack_38 = (Anim *)0x0;
  pvStack_3c = (void *)0x0;
  pFStack_54 = (Frame *)0x0;
  pAStack_58 = (Anim *)0x0;
  pvStack_5c = (void *)0x0;
  auStack_80._28_4_ = 0.0;
  auStack_80._24_4_ = 0.0;
  auStack_80._20_4_ = (void *)0x0;
  pvStack_40 = (void *)0x0;
  iStack_44 = 0;
  iStack_48 = 0;
  pvStack_4c = (void *)0x0;
  pvStack_60 = (void *)0x0;
  auStack_80._16_4_ = (void *)0x0;
  if (__this->mNeedUpdateDescrition == false) {
    return;
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar17 = pRVar5->vUI;
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar17 + 0xc) < 0xb) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  uVar19 = (uint)__this->curTag;
  ui_00 = *(UnitUI **)((int)pvVar17 + 0x38);
  if (uVar19 < 4) {
    pvVar17 = __this->m_equipSel;
    pUVar23 = __this->userState;
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar17 + 0xc) <= uVar19) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    iVar20 = *(int *)((int)pvVar17 + uVar19 * 4 + 0x10);
    if (pUVar23 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = false;
    pAVar15 = UserState::GetArmor(pUVar23,uVar19,iVar20,(void *)0x0);
    if (pAVar15 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = Armor::GetArmorGroupID(pAVar15,(void *)0x0);
    uVar19 = 0;
    do {
      pvVar17 = __this->m_equipSel;
      pUVar23 = __this->userState;
      if (pvVar17 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar19) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      iVar20 = *(int *)((int)pvVar17 + uVar19 * 4 + 0x10);
      if (pUVar23 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pAVar15 = UserState::GetArmor(pUVar23,uVar19,iVar20,(void *)0x0);
      if (pAVar15 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = Armor::GetArmorGroupID(pAVar15,(void *)0x0);
      iVar20 = __this->mSuitIcon;
      if (iVar20 == 0) {
        func_0x00bbf674();
      }
      piVar10 = *(int **)(iVar20 + 8);
      if (*piVar10 == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
        piVar10 = *(int **)(iVar20 + 8);
      }
      if ((uint)piVar10[2] <= uVar19) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar21 = *(UIControl **)(iVar20 + uVar19 * 4 + 0x10);
      if (pUVar21 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      if (bVar2 == bVar3) {
        UIControl::set_Visible(pUVar21,false,(void *)0x0);
        iVar20 = __this->mSuitIcon;
        if (iVar20 == 0) {
          func_0x00bbf674();
        }
        puVar7 = *(uint **)(iVar20 + 8);
        if (*puVar7 < 2) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
          puVar7 = *(uint **)(iVar20 + 8);
        }
        uVar18 = puVar7[2];
        if (uVar18 <= uVar19) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        pUVar21 = *(UIControl **)(iVar20 + (uVar19 + uVar18) * 4 + 0x10);
        if (pUVar21 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar21,true,(void *)0x0);
      }
      else {
        UIControl::set_Visible(pUVar21,true,(void *)0x0);
        iVar20 = __this->mSuitIcon;
        if (iVar20 == 0) {
          func_0x00bbf674();
        }
        puVar7 = *(uint **)(iVar20 + 8);
        if (*puVar7 < 2) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
          puVar7 = *(uint **)(iVar20 + 8);
        }
        uVar18 = puVar7[2];
        if (uVar18 <= uVar19) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        pUVar21 = *(UIControl **)(iVar20 + (uVar19 + uVar18) * 4 + 0x10);
        if (pUVar21 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar21,false,(void *)0x0);
        bVar1 = true;
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 != 4);
  }
  else {
    uVar19 = 0;
    do {
      uVar18 = 0;
      do {
        iVar20 = __this->mSuitIcon;
        if (iVar20 == 0) {
          func_0x00bbf674();
        }
        puVar7 = *(uint **)(iVar20 + 8);
        if (*puVar7 <= uVar19) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
          puVar7 = *(uint **)(iVar20 + 8);
        }
        uVar30 = puVar7[2];
        if (uVar30 <= uVar18) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        pUVar21 = *(UIControl **)(iVar20 + (uVar19 * uVar30 + uVar18) * 4 + 0x10);
        if (pUVar21 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar21,false,(void *)0x0);
        uVar18 = uVar18 + 1;
      } while (uVar18 != 4);
      uVar19 = uVar19 + 1;
      bVar1 = false;
    } while (uVar19 != 2);
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar17 = __this->m_equipSel;
  bVar3 = __this->curTag;
  pSVar8 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar17 + 0xc) <= (uint)bVar3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  uVar18 = 0;
  uVar19 = *(uint *)((int)pvVar17 + (uint)bVar3 * 4 + 0x10);
  do {
    pvVar17 = __this->mPropertiesTexts;
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar17 + 0xc) <= uVar18) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pFVar22 = *(FrUIText **)((int)pvVar17 + uVar18 * 4 + 0x10);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar28 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
    if (pFVar22 == (FrUIText *)0x0) {
      func_0x00bbf674();
    }
    FrUIText::SetText(pFVar22,pSVar28,(void *)0x0);
    uVar18 = uVar18 + 1;
  } while (uVar18 != 4);
  bVar3 = __this->curTag;
  pUVar23 = __this->userState;
  pSStack_a8 = pSVar8;
  if (bVar3 < 5) {
    if (pUVar23 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pAVar15 = UserState::GetArmor(pUVar23,(uint)bVar3,uVar19,(void *)0x0);
    if (pAVar15 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    pSStack_a0 = Armor::get_Name(pAVar15,(void *)0x0);
    pUVar23 = __this->userState;
    if (pUVar23 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar17 = UserState::GetAvatar(pUVar23,(void *)0x0);
    bVar3 = __this->curTag;
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar17 + 0xc) <= (uint)bVar3) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    bVar34 = *(uint *)((int)pvVar17 + (uint)bVar3 * 4 + 0x10) == uVar19;
    if (pAVar15 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    pvVar17 = Armor::GetSkills(pAVar15,(void *)0x0);
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(auStack_80,pvVar17);
    pvStack_40 = (void *)auStack_80._0_4_;
    pvStack_3c = (void *)auStack_80._4_4_;
    pAStack_38 = (Anim *)auStack_80._8_4_;
    pFStack_34 = (Frame *)auStack_80._12_4_;
    uVar18 = 0;
    while (iVar20 = func_0x0097fc68(&pvStack_40,_DAT_00e68964), iVar20 != 0) {
      iVar20 = func_0x0097fd2c(&pvStack_40,_DAT_00e68960);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar28 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
      if (iVar20 == 0) {
        func_0x00bbf674();
      }
      iVar9 = *(int *)(iVar20 + 8);
      if ((iVar9 < 4) && (*(float *)(iVar20 + 0xc) != 0.0)) {
        pPVar33 = __this->playerSkill;
        if (pPVar33 == (PlayerSkill *)0x0) {
          func_0x00bbf674();
        }
        bVar4 = PlayerSkill::HasSign(pPVar33,iVar9,(void *)0x0);
        pfVar16 = (float *)(iVar20 + 0xc);
        if (bVar4) {
          if (iVar20 == 0) {
            func_0x00bbf674();
          }
          if (0.0 < *pfVar16) {
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar28 = System.String::Concat((void *)0x0,pSVar28,_DAT_00e6c80c,(void *)0x0);
          }
        }
        pPVar33 = __this->playerSkill;
        if (iVar20 == 0) {
          func_0x00bbf674();
        }
        iVar9 = *(int *)(iVar20 + 8);
        if (pPVar33 == (PlayerSkill *)0x0) {
          func_0x00bbf674();
        }
        bVar4 = PlayerSkill::IsPercetage(pPVar33,iVar9,(void *)0x0);
        if (bVar4) {
          if (iVar20 == 0) {
            func_0x00bbf674();
          }
          fStack_84 = *pfVar16;
          pvVar17 = (void *)func_0x00bcd24c(_DAT_00e637f0,&fStack_84);
          color_03.g = (float)extraout_var_40._0_4_;
          color_03.b = (float)extraout_var_40._4_4_;
          color_03.a = (float)extraout_var_40._8_4_;
          color_03.r = extraout_s0_07;
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            color_03.r = (float)func_0x00ba83b8();
            color_03.g = (float)extraout_var_41._0_4_;
            color_03.b = (float)extraout_var_41._4_4_;
            color_03.a = (float)extraout_var_41._8_4_;
          }
          pSVar12 = System.String::Format((void *)0x0,_DAT_00e71030,pvVar17,(void *)0x0);
          pSVar28 = System.String::Concat((void *)0x0,pSVar28,pSVar12,(void *)0x0);
        }
        else {
          if (iVar20 == 0) {
            func_0x00bbf674();
          }
          pSVar12 = (System_String *)func_0x00784a94(pfVar16,0);
          color_03.g = (float)extraout_var_42._0_4_;
          color_03.b = (float)extraout_var_42._4_4_;
          color_03.a = (float)extraout_var_42._8_4_;
          color_03.r = extraout_s0_08;
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            color_03.r = (float)func_0x00ba83b8();
            color_03.g = (float)extraout_var_43._0_4_;
            color_03.b = (float)extraout_var_43._4_4_;
            color_03.a = (float)extraout_var_43._8_4_;
          }
          pSVar28 = System.String::Concat((void *)0x0,pSVar28,pSVar12,(void *)0x0);
        }
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          color_03.r = (float)func_0x00ba83b8();
          color_03.g = (float)extraout_var_44._0_4_;
          color_03.b = (float)extraout_var_44._4_4_;
          color_03.a = (float)extraout_var_44._8_4_;
        }
        pSVar28 = System.String::Concat((void *)0x0,pSVar28,_DAT_00e6bf74,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          color_03.r = (float)func_0x00ba83b8();
          color_03.g = (float)extraout_var_45._0_4_;
          color_03.b = (float)extraout_var_45._4_4_;
          color_03.a = (float)extraout_var_45._8_4_;
        }
        iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x290);
        if (iVar20 == 0) {
          color_03.r = (float)func_0x00bbf674();
          color_03.g = (float)extraout_var_46._0_4_;
          color_03.b = (float)extraout_var_46._4_4_;
          color_03.a = (float)extraout_var_46._8_4_;
        }
        uVar30 = *(uint *)(iVar20 + 8);
        if (iVar9 == 0) {
          color_03.r = (float)func_0x00bbf674();
          color_03.g = (float)extraout_var_47._0_4_;
          color_03.b = (float)extraout_var_47._4_4_;
          color_03.a = (float)extraout_var_47._8_4_;
        }
        if (*(uint *)(iVar9 + 0xc) <= uVar30) {
          uVar6 = func_0x00bc04b4();
          color_03.r = (float)func_0x00bbf534(uVar6,0);
          color_03.g = (float)extraout_var_48._0_4_;
          color_03.b = (float)extraout_var_48._4_4_;
          color_03.a = (float)extraout_var_48._8_4_;
        }
        pSVar28 = System.String::Concat
                            ((void *)0x0,pSVar28,*(System_String **)(iVar9 + uVar30 * 4 + 0x10),
                             (void *)0x0);
        pSVar28 = System.String::Concat((void *)0x0,pSVar28,_DAT_00e6ea58,(void *)0x0);
        pvVar17 = __this->mPropertiesTexts;
        if (pvVar17 == (void *)0x0) {
          color_03.r = (float)func_0x00bbf674();
          color_03.g = (float)extraout_var_49._0_4_;
          color_03.b = (float)extraout_var_49._4_4_;
          color_03.a = (float)extraout_var_49._8_4_;
        }
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar18) {
          uVar6 = func_0x00bc04b4();
          color_03.r = (float)func_0x00bbf534(uVar6,0);
          color_03.g = (float)extraout_var_50._0_4_;
          color_03.b = (float)extraout_var_50._4_4_;
          color_03.a = (float)extraout_var_50._8_4_;
        }
        pFVar22 = *(FrUIText **)((int)pvVar17 + uVar18 * 4 + 0x10);
        iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x298);
        if (iVar20 == 0) {
          color_03.r = (float)func_0x00bbf674();
          color_03.g = (float)extraout_var_51._0_4_;
          color_03.b = (float)extraout_var_51._4_4_;
          color_03.a = (float)extraout_var_51._8_4_;
        }
        uVar30 = *(uint *)(iVar20 + 8);
        if (iVar9 == 0) {
          color_03.r = (float)func_0x00bbf674();
          color_03.g = (float)extraout_var_52._0_4_;
          color_03.b = (float)extraout_var_52._4_4_;
          color_03.a = (float)extraout_var_52._8_4_;
        }
        if (pFVar22 == (FrUIText *)0x0) {
          color_03.r = (float)func_0x00bbf674();
          color_03.g = (float)extraout_var_53._0_4_;
          color_03.b = (float)extraout_var_53._4_4_;
          color_03.a = (float)extraout_var_53._8_4_;
        }
        pSVar12 = _DAT_00e71008;
        if (*(uint *)(iVar9 + 0xc) <= uVar30) {
          uVar6 = func_0x00bc04b4();
          color_03.r = (float)func_0x00bbf534(uVar6,0);
          color_03.g = (float)extraout_var_54._0_4_;
          color_03.b = (float)extraout_var_54._4_4_;
          color_03.a = (float)extraout_var_54._8_4_;
        }
        FrUIText::Set(pFVar22,pSVar12,pSVar28,color_03,*(void **)(iVar9 + uVar30 * 0x10 + 0x10));
        uVar18 = uVar18 + 1;
      }
    }
    func_0x0097fc48(&pvStack_40,_DAT_00e68968);
    uVar18 = 0;
    do {
      uVar30 = 0;
      do {
        iVar20 = __this->mLevelIcon;
        if (iVar20 == 0) {
          func_0x00bbf674();
        }
        puVar7 = *(uint **)(iVar20 + 8);
        if (*puVar7 <= uVar18) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
          puVar7 = *(uint **)(iVar20 + 8);
        }
        uVar31 = puVar7[2];
        if (uVar31 <= uVar30) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        pUVar21 = *(UIControl **)(iVar20 + (uVar18 * uVar31 + uVar30) * 4 + 0x10);
        if (pUVar21 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar21,false,(void *)0x0);
        uVar30 = uVar30 + 1;
      } while (uVar30 != 7);
      uVar18 = uVar18 + 1;
    } while (uVar18 != 2);
    pUVar24 = __this->mGunIcon;
    if (pUVar24 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar24,false,(void *)0x0);
    pSVar28 = pSVar8;
  }
  else {
    if (pUVar23 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar17 = UserState::GetWeapons(pUVar23,(void *)0x0);
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar17,uVar19,_DAT_00e689ec);
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    pSStack_a0 = Weapon::get_Name(__this_00,(void *)0x0);
    pUVar24 = __this->mGunIcon;
    if (pUVar24 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar24,true,(void *)0x0);
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar20 = (**(code **)((int)__this_00->klass + 0xe4))
                       (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
    if (iVar20 == 7) {
      pUVar24 = __this->mGunIcon;
      if (pUVar24 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      iVar20 = 0;
    }
    else {
      iVar20 = (**(code **)((int)__this_00->klass + 0xe4))
                         (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
      if (((iVar20 == 5) ||
          (iVar20 = (**(code **)((int)__this_00->klass + 0xe4))
                              (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)), iVar20 == 8
          )) || (iVar20 = (**(code **)((int)__this_00->klass + 0xe4))
                                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
                iVar20 == 0xf)) {
        pUVar24 = __this->mGunIcon;
        if (pUVar24 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        iVar20 = 2;
      }
      else {
        iVar20 = (**(code **)((int)__this_00->klass + 0xe4))
                           (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
        if (((((iVar20 == 3) ||
              (iVar20 = (**(code **)((int)__this_00->klass + 0xe4))
                                  (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
              iVar20 == 4)) ||
             ((iVar20 = (**(code **)((int)__this_00->klass + 0xe4))
                                  (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
              iVar20 == 0x18 ||
              ((iVar20 = (**(code **)((int)__this_00->klass + 0xe4))
                                   (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
               iVar20 == 9 ||
               (iVar20 = (**(code **)((int)__this_00->klass + 0xe4))
                                   (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
               iVar20 == 10)))))) ||
            (iVar20 = (**(code **)((int)__this_00->klass + 0xe4))
                                (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
            iVar20 == 0xe)) ||
           (((iVar20 = (**(code **)((int)__this_00->klass + 0xe4))
                                 (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
             iVar20 == 0xd ||
             (iVar20 = (**(code **)((int)__this_00->klass + 0xe4))
                                 (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
             iVar20 == 0x2a)) ||
            (iVar20 = (**(code **)((int)__this_00->klass + 0xe4))
                                (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
            iVar20 == 0x2b)))) {
          pUVar24 = __this->mGunIcon;
          if (pUVar24 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          iVar20 = 4;
        }
        else {
          iVar20 = (**(code **)((int)__this_00->klass + 0xe4))
                             (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
          if ((iVar20 == 0xc) ||
             (iVar20 = (**(code **)((int)__this_00->klass + 0xe4))
                                 (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
             iVar20 == 0x10)) {
            pUVar24 = __this->mGunIcon;
            if (pUVar24 == (UIImage *)0x0) {
              func_0x00bbf674();
            }
            iVar20 = 8;
          }
          else {
            iVar20 = (**(code **)((int)__this_00->klass + 0xe4))
                               (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
            if (((iVar20 == 0x11) ||
                (iVar20 = (**(code **)((int)__this_00->klass + 0xe4))
                                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
                iVar20 == 0x12)) ||
               (iVar20 = (**(code **)((int)__this_00->klass + 0xe4))
                                   (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
               iVar20 == 0x29)) {
              pUVar24 = __this->mGunIcon;
              if (pUVar24 == (UIImage *)0x0) {
                func_0x00bbf674();
              }
              iVar20 = 10;
            }
            else {
              iVar20 = (**(code **)((int)__this_00->klass + 0xe4))
                                 (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
              if (iVar20 == 0x14) {
                pUVar24 = __this->mGunIcon;
                if (pUVar24 == (UIImage *)0x0) {
                  func_0x00bbf674();
                }
                iVar20 = 0xe;
              }
              else {
                iVar20 = (**(code **)((int)__this_00->klass + 0xe4))
                                   (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
                pUVar24 = __this->mGunIcon;
                if (pUVar24 == (UIImage *)0x0) {
                  func_0x00bbf674();
                }
                if (iVar20 == 0x13) {
                  iVar20 = 0xc;
                }
                else {
                  iVar20 = 6;
                }
              }
            }
          }
        }
      }
    }
    UIImage::SetTexture(pUVar24,ui_00,1,iVar20,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar23 = GameApp::GetUserState(__this_01,(void *)0x0);
    if (pUVar23 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar17 = UserState::GetBattleWeapons(pUVar23,(void *)0x0);
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar17,0,_DAT_00e689ec);
    if (__this_02 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar20 = Weapon::get_GunID(__this_02,(void *)0x0);
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
      iVar9 = Weapon::get_GunID((Weapon *)0x0,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      iVar9 = Weapon::get_GunID(__this_00,(void *)0x0);
    }
    bVar3 = Weapon::get_Level(__this_00,(void *)0x0);
    auStack_80[0] = bVar3;
    pvVar17 = (void *)func_0x00bcd24c(_DAT_00e6379c,auStack_80);
    clr.g = (float)extraout_var._0_4_;
    clr.b = (float)extraout_var._4_4_;
    clr.a = (float)extraout_var._8_4_;
    clr.r = extraout_s0;
    bVar34 = iVar20 == iVar9;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      clr.r = (float)func_0x00ba83b8();
      clr.g = (float)extraout_var_00._0_4_;
      clr.b = (float)extraout_var_00._4_4_;
      clr.a = (float)extraout_var_00._8_4_;
    }
    pSVar28 = System.String::Concat((void *)0x0,_DAT_00e71034,pvVar17,(void *)0x0);
    pFVar22 = __this->mLevelText;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      clr.r = (float)func_0x00ba83b8();
      clr.g = (float)extraout_var_01._0_4_;
      clr.b = (float)extraout_var_01._4_4_;
      clr.a = (float)extraout_var_01._8_4_;
    }
    pvVar17 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x134);
    if (pFVar22 == (FrUIText *)0x0) {
      clr.r = (float)func_0x00bbf674();
      clr.g = (float)extraout_var_02._0_4_;
      clr.b = (float)extraout_var_02._4_4_;
      clr.a = (float)extraout_var_02._8_4_;
    }
    uVar18 = 0;
    FrUIText::SetColor(pFVar22,clr,pvVar17);
    while( true ) {
      if (__this_00 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = Weapon::get_Level(__this_00,(void *)0x0);
      if ((int)(bVar3 - 1) <= (int)uVar18) break;
      iVar20 = __this->mLevelIcon;
      if (iVar20 == 0) {
        func_0x00bbf674();
      }
      piVar10 = *(int **)(iVar20 + 8);
      if (*piVar10 == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
        piVar10 = *(int **)(iVar20 + 8);
      }
      if ((uint)piVar10[2] <= uVar18) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar21 = *(UIControl **)(iVar20 + uVar18 * 4 + 0x10);
      if (pUVar21 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(pUVar21,false,(void *)0x0);
      iVar20 = __this->mLevelIcon;
      if (iVar20 == 0) {
        func_0x00bbf674();
      }
      puVar7 = *(uint **)(iVar20 + 8);
      if (*puVar7 < 2) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
        puVar7 = *(uint **)(iVar20 + 8);
      }
      uVar30 = puVar7[2];
      if (uVar30 <= uVar18) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar21 = *(UIControl **)(iVar20 + (uVar18 + uVar30) * 4 + 0x10);
      if (pUVar21 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(pUVar21,true,(void *)0x0);
      uVar18 = uVar18 + 1;
    }
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = Weapon::get_Level(__this_00,(void *)0x0);
    if ((int)(bVar3 - 1) < 7) {
      iVar20 = bVar3 + 3;
      do {
        iVar9 = __this->mLevelIcon;
        if (iVar9 == 0) {
          func_0x00bbf674();
        }
        piVar10 = *(int **)(iVar9 + 8);
        if (*piVar10 == 0) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
          piVar10 = *(int **)(iVar9 + 8);
        }
        if ((uint)piVar10[2] <= iVar20 - 4U) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        pUVar21 = *(UIControl **)(iVar9 + iVar20 * 4);
        if (pUVar21 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar21,true,(void *)0x0);
        iVar9 = __this->mLevelIcon;
        if (iVar9 == 0) {
          func_0x00bbf674();
        }
        puVar7 = *(uint **)(iVar9 + 8);
        if (*puVar7 < 2) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
          puVar7 = *(uint **)(iVar9 + 8);
        }
        uVar18 = puVar7[2];
        if (uVar18 <= iVar20 - 4U) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        pUVar21 = *(UIControl **)((iVar20 + uVar18) * 4 + iVar9);
        if (pUVar21 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar21,false,(void *)0x0);
        iVar20 = iVar20 + 1;
      } while (iVar20 != 0xb);
    }
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    fVar11 = (float)(**(code **)((int)__this_00->klass + 0x124))
                              (__this_00,*(undefined4 *)((int)__this_00->klass + 0x128));
    iStack_44 = (int)fVar11;
    pSVar12 = (System_String *)func_0x00891a7c(&iStack_44,0);
    color.g = (float)extraout_var_03._0_4_;
    color.b = (float)extraout_var_03._4_4_;
    color.a = (float)extraout_var_03._8_4_;
    color.r = extraout_s0_00;
    if (__this_00 == (Weapon *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_04._0_4_;
      color.b = (float)extraout_var_04._4_4_;
      color.a = (float)extraout_var_04._8_4_;
    }
    bVar3 = Weapon::get_Level(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      color.r = (float)func_0x00ba83b8();
      color.g = (float)extraout_var_05._0_4_;
      color.b = (float)extraout_var_05._4_4_;
      color.a = (float)extraout_var_05._8_4_;
    }
    if ((int)(uint)bVar3 < *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x84)) {
      if (__this_00 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      auStack_80._0_4_ = Weapon::GetDamageUpgradePrice(__this_00,(void *)0x0);
      pvVar17 = (void *)func_0x00bcd24c(_DAT_00e635dc,auStack_80);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar13 = System.String::Format((void *)0x0,_DAT_00e71038,pvVar17,(void *)0x0);
      pSStack_a8 = System.String::Concat((void *)0x0,_DAT_00e6c7f0,pSVar13,(void *)0x0);
      uVar6 = _DAT_00e63614;
      func_0x00b89484(_DAT_00e63614);
      piVar10 = (int *)func_0x00bd28a4(uVar6,4);
      if (piVar10 == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((pSVar12 != (System_String *)0x0) &&
         (iVar20 = func_0x00bcd4d4(pSVar12,*(undefined4 *)(*piVar10 + 0x18)), iVar20 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      if (piVar10[3] == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      piVar10[4] = (int)pSVar12;
      if ((_DAT_00e7103c != 0) &&
         (iVar20 = func_0x00bcd4d4(_DAT_00e7103c,*(undefined4 *)(*piVar10 + 0x18)), iVar20 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      iVar20 = _DAT_00e7103c;
      if ((uint)piVar10[3] < 2) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      piVar10[5] = iVar20;
      if (__this_00 == (Weapon *)0x0) {
        func_0x00bbf674();
        bVar3 = Weapon::get_Level((Weapon *)0x0,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        bVar3 = Weapon::get_Level(__this_00,(void *)0x0);
      }
      fVar11 = (float)(**(code **)((int)__this_00->klass + 300))
                                (__this_00,bVar3 + 1,*(undefined4 *)((int)__this_00->klass + 0x130))
      ;
      fVar35 = (float)VectorSignedToFloat(iStack_44,(byte)(in_fpscr >> 0x16) & 3);
      iStack_88 = (int)(fVar11 - fVar35);
      iVar20 = func_0x00bcd24c(_DAT_00e635dc,&iStack_88);
      color.g = (float)extraout_var_06._0_4_;
      color.b = (float)extraout_var_06._4_4_;
      color.a = (float)extraout_var_06._8_4_;
      color.r = extraout_s0_01;
      if (iVar20 != 0) {
        iVar9 = func_0x00bcd4d4(iVar20,*(undefined4 *)(*piVar10 + 0x18));
        color.g = (float)extraout_var_07._0_4_;
        color.b = (float)extraout_var_07._4_4_;
        color.a = (float)extraout_var_07._8_4_;
        color.r = extraout_s0_02;
        if (iVar9 == 0) {
          uVar6 = func_0x00bc061c();
          color.r = (float)func_0x00bbf534(uVar6,0);
          color.g = (float)extraout_var_08._0_4_;
          color.b = (float)extraout_var_08._4_4_;
          color.a = (float)extraout_var_08._8_4_;
        }
      }
      if ((uint)piVar10[3] < 3) {
        uVar6 = func_0x00bc04b4();
        color.r = (float)func_0x00bbf534(uVar6,0);
        color.g = (float)extraout_var_09._0_4_;
        color.b = (float)extraout_var_09._4_4_;
        color.a = (float)extraout_var_09._8_4_;
      }
      piVar10[6] = iVar20;
      if (_DAT_00e6c4d0 != 0) {
        iVar20 = func_0x00bcd4d4(_DAT_00e6c4d0,*(undefined4 *)(*piVar10 + 0x18));
        color.g = (float)extraout_var_10._0_4_;
        color.b = (float)extraout_var_10._4_4_;
        color.a = (float)extraout_var_10._8_4_;
        color.r = extraout_s0_03;
        if (iVar20 == 0) {
          uVar6 = func_0x00bc061c();
          color.r = (float)func_0x00bbf534(uVar6,0);
          color.g = (float)extraout_var_11._0_4_;
          color.b = (float)extraout_var_11._4_4_;
          color.a = (float)extraout_var_11._8_4_;
        }
      }
      iVar20 = _DAT_00e6c4d0;
      if ((uint)piVar10[3] < 4) {
        uVar6 = func_0x00bc04b4();
        color.r = (float)func_0x00bbf534(uVar6,0);
        color.g = (float)extraout_var_12._0_4_;
        color.b = (float)extraout_var_12._4_4_;
        color.a = (float)extraout_var_12._8_4_;
      }
      piVar10[7] = iVar20;
      pSVar12 = System.String::Concat((void *)0x0,piVar10,(void *)0x0);
    }
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      color.r = (float)func_0x00ba83b8();
      color.g = (float)extraout_var_13._0_4_;
      color.b = (float)extraout_var_13._4_4_;
      color.a = (float)extraout_var_13._8_4_;
    }
    pSVar12 = System.String::Concat((void *)0x0,_DAT_00e71040,pSVar12,(void *)0x0);
    pvVar17 = __this->mPropertiesTexts;
    if (pvVar17 == (void *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_14._0_4_;
      color.b = (float)extraout_var_14._4_4_;
      color.a = (float)extraout_var_14._8_4_;
    }
    if (*(int *)((int)pvVar17 + 0xc) == 0) {
      uVar6 = func_0x00bc04b4();
      color.r = (float)func_0x00bbf534(uVar6,0);
      color.g = (float)extraout_var_15._0_4_;
      color.b = (float)extraout_var_15._4_4_;
      color.a = (float)extraout_var_15._8_4_;
    }
    pFVar22 = *(FrUIText **)((int)pvVar17 + 0x10);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      color.r = (float)func_0x00ba83b8();
      color.g = (float)extraout_var_16._0_4_;
      color.b = (float)extraout_var_16._4_4_;
      color.a = (float)extraout_var_16._8_4_;
    }
    iVar20 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x298);
    if (iVar20 == 0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_17._0_4_;
      color.b = (float)extraout_var_17._4_4_;
      color.a = (float)extraout_var_17._8_4_;
    }
    if (pFVar22 == (FrUIText *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_18._0_4_;
      color.b = (float)extraout_var_18._4_4_;
      color.a = (float)extraout_var_18._8_4_;
    }
    pSVar13 = _DAT_00e71008;
    if (*(uint *)(iVar20 + 0xc) < 2) {
      uVar6 = func_0x00bc04b4();
      color.r = (float)func_0x00bbf534(uVar6,0);
      color.g = (float)extraout_var_19._0_4_;
      color.b = (float)extraout_var_19._4_4_;
      color.a = (float)extraout_var_19._8_4_;
    }
    FrUIText::Set(pFVar22,pSVar13,pSVar12,color,*(void **)(iVar20 + 0x20));
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    Weapon::get_AttackFrequency(__this_00,(void *)0x0);
    auStack_80._0_4_ = extraout_r0;
    pvVar17 = (void *)func_0x00bcd24c(_DAT_00e637f0,auStack_80);
    color_00.g = (float)extraout_var_20._0_4_;
    color_00.b = (float)extraout_var_20._4_4_;
    color_00.a = (float)extraout_var_20._8_4_;
    color_00.r = extraout_s0_04;
    pSVar12 = System.String::Format((void *)0x0,_DAT_00e71048,pvVar17,(void *)0x0);
    pSVar12 = System.String::Concat((void *)0x0,_DAT_00e71044,pSVar12,(void *)0x0);
    pvVar17 = __this->mPropertiesTexts;
    if (pvVar17 == (void *)0x0) {
      color_00.r = (float)func_0x00bbf674();
      color_00.g = (float)extraout_var_21._0_4_;
      color_00.b = (float)extraout_var_21._4_4_;
      color_00.a = (float)extraout_var_21._8_4_;
    }
    if (*(uint *)((int)pvVar17 + 0xc) < 2) {
      uVar6 = func_0x00bc04b4();
      color_00.r = (float)func_0x00bbf534(uVar6,0);
      color_00.g = (float)extraout_var_22._0_4_;
      color_00.b = (float)extraout_var_22._4_4_;
      color_00.a = (float)extraout_var_22._8_4_;
    }
    pFVar22 = *(FrUIText **)((int)pvVar17 + 0x14);
    iVar20 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x298);
    if (iVar20 == 0) {
      color_00.r = (float)func_0x00bbf674();
      color_00.g = (float)extraout_var_23._0_4_;
      color_00.b = (float)extraout_var_23._4_4_;
      color_00.a = (float)extraout_var_23._8_4_;
    }
    if (pFVar22 == (FrUIText *)0x0) {
      color_00.r = (float)func_0x00bbf674();
      color_00.g = (float)extraout_var_24._0_4_;
      color_00.b = (float)extraout_var_24._4_4_;
      color_00.a = (float)extraout_var_24._8_4_;
    }
    pSVar13 = _DAT_00e71008;
    if (*(uint *)(iVar20 + 0xc) < 2) {
      uVar6 = func_0x00bc04b4();
      color_00.r = (float)func_0x00bbf534(uVar6,0);
      color_00.g = (float)extraout_var_25._0_4_;
      color_00.b = (float)extraout_var_25._4_4_;
      color_00.a = (float)extraout_var_25._8_4_;
    }
    FrUIText::Set(pFVar22,pSVar13,pSVar12,color_00,*(void **)(iVar20 + 0x20));
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iStack_48 = Weapon::get_EnegyConsume(__this_00,(void *)0x0);
    pSVar12 = (System_String *)func_0x00891a7c(&iStack_48,0);
    color_01.g = (float)extraout_var_26._0_4_;
    color_01.b = (float)extraout_var_26._4_4_;
    color_01.a = (float)extraout_var_26._8_4_;
    color_01.r = extraout_s0_05;
    pSVar12 = System.String::Concat((void *)0x0,_DAT_00e7104c,pSVar12,(void *)0x0);
    pvVar17 = __this->mPropertiesTexts;
    if (pvVar17 == (void *)0x0) {
      color_01.r = (float)func_0x00bbf674();
      color_01.g = (float)extraout_var_27._0_4_;
      color_01.b = (float)extraout_var_27._4_4_;
      color_01.a = (float)extraout_var_27._8_4_;
    }
    if (*(uint *)((int)pvVar17 + 0xc) < 3) {
      uVar6 = func_0x00bc04b4();
      color_01.r = (float)func_0x00bbf534(uVar6,0);
      color_01.g = (float)extraout_var_28._0_4_;
      color_01.b = (float)extraout_var_28._4_4_;
      color_01.a = (float)extraout_var_28._8_4_;
    }
    pFVar22 = *(FrUIText **)((int)pvVar17 + 0x18);
    iVar20 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x298);
    if (iVar20 == 0) {
      color_01.r = (float)func_0x00bbf674();
      color_01.g = (float)extraout_var_29._0_4_;
      color_01.b = (float)extraout_var_29._4_4_;
      color_01.a = (float)extraout_var_29._8_4_;
    }
    if (pFVar22 == (FrUIText *)0x0) {
      color_01.r = (float)func_0x00bbf674();
      color_01.g = (float)extraout_var_30._0_4_;
      color_01.b = (float)extraout_var_30._4_4_;
      color_01.a = (float)extraout_var_30._8_4_;
    }
    pSVar13 = _DAT_00e71008;
    if (*(uint *)(iVar20 + 0xc) < 2) {
      uVar6 = func_0x00bc04b4();
      color_01.r = (float)func_0x00bbf534(uVar6,0);
      color_01.g = (float)extraout_var_31._0_4_;
      color_01.b = (float)extraout_var_31._4_4_;
      color_01.a = (float)extraout_var_31._8_4_;
    }
    FrUIText::Set(pFVar22,pSVar13,pSVar12,color_01,*(void **)(iVar20 + 0x20));
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    Weapon::GetSpeedDrag(__this_00,(void *)0x0);
    if (extraout_r0_00 == 0.0) {
    }
    else {
      if (__this_00 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      Weapon::GetSpeedDrag(__this_00,(void *)0x0);
      pvStack_4c = extraout_r0_01;
      pSVar12 = (System_String *)func_0x00784a94(&pvStack_4c,0);
      color_02.g = (float)extraout_var_32._0_4_;
      color_02.b = (float)extraout_var_32._4_4_;
      color_02.a = (float)extraout_var_32._8_4_;
      color_02.r = extraout_s0_06;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        color_02.r = (float)func_0x00ba83b8();
        color_02.g = (float)extraout_var_33._0_4_;
        color_02.b = (float)extraout_var_33._4_4_;
        color_02.a = (float)extraout_var_33._8_4_;
      }
      pSVar12 = System.String::Concat((void *)0x0,_DAT_00e71050,pSVar12,(void *)0x0);
      pvVar17 = __this->mPropertiesTexts;
      if (pvVar17 == (void *)0x0) {
        color_02.r = (float)func_0x00bbf674();
        color_02.g = (float)extraout_var_34._0_4_;
        color_02.b = (float)extraout_var_34._4_4_;
        color_02.a = (float)extraout_var_34._8_4_;
      }
      if (*(uint *)((int)pvVar17 + 0xc) < 4) {
        uVar6 = func_0x00bc04b4();
        color_02.r = (float)func_0x00bbf534(uVar6,0);
        color_02.g = (float)extraout_var_35._0_4_;
        color_02.b = (float)extraout_var_35._4_4_;
        color_02.a = (float)extraout_var_35._8_4_;
      }
      pFVar22 = *(FrUIText **)((int)pvVar17 + 0x1c);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        color_02.r = (float)func_0x00ba83b8();
        color_02.g = (float)extraout_var_36._0_4_;
        color_02.b = (float)extraout_var_36._4_4_;
        color_02.a = (float)extraout_var_36._8_4_;
      }
      iVar20 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x298);
      if (iVar20 == 0) {
        color_02.r = (float)func_0x00bbf674();
        color_02.g = (float)extraout_var_37._0_4_;
        color_02.b = (float)extraout_var_37._4_4_;
        color_02.a = (float)extraout_var_37._8_4_;
      }
      if (pFVar22 == (FrUIText *)0x0) {
        color_02.r = (float)func_0x00bbf674();
        color_02.g = (float)extraout_var_38._0_4_;
        color_02.b = (float)extraout_var_38._4_4_;
        color_02.a = (float)extraout_var_38._8_4_;
      }
      pSVar13 = _DAT_00e71008;
      if (*(uint *)(iVar20 + 0xc) < 2) {
        uVar6 = func_0x00bc04b4();
        color_02.r = (float)func_0x00bbf534(uVar6,0);
        color_02.g = (float)extraout_var_39._0_4_;
        color_02.b = (float)extraout_var_39._4_4_;
        color_02.a = (float)extraout_var_39._8_4_;
      }
      FrUIText::Set(pFVar22,pSVar13,pSVar12,color_02,*(void **)(iVar20 + 0x20));
    }
  }
  if (__this->curTag < 6) {
    iVar20 = *(int *)(&UNK_00c3a3c0 + (uint)__this->curTag * 4);
    if (iVar20 < 0x5d) {
      if (iVar20 == 0) goto LAB_0035da60;
      if (iVar20 != 0x5c) {
        return;
      }
      ppvVar14 = &__this->mBonusDescriptions;
    }
    else if (iVar20 == 0x5d) {
      ppvVar14 = &__this->mPackDescriptions;
    }
    else {
      if (iVar20 != 0x5e) {
        return;
      }
      ppvVar14 = &__this->mWeaponDescriptions;
    }
    pvVar17 = *ppvVar14;
    if ((pvVar17 != (void *)0x0) && ((int)uVar19 < (int)*(uint *)((int)pvVar17 + 0xc))) {
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar19) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pSVar12 = *(System_String **)((int)pvVar17 + uVar19 * 4 + 0x10);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar8 = System.String::Concat((void *)0x0,pSVar8,pSVar12,(void *)0x0);
      pSVar12 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
      if (pSVar8 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar8 = System.String::Replace(pSVar8,_DAT_00e71054,pSVar12,(void *)0x0);
      if (pSVar8 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSStack_94 = System.String::Replace(pSVar8,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
      uVar18 = (uint)__this->curTag;
      if (uVar18 < 5) {
        pUVar23 = __this->userState;
        if (uVar18 < 4) {
          if (pUVar23 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          pvVar17 = UserState::GetArmorRewards(pUVar23,(void *)0x0);
          if (pvVar17 == (void *)0x0) {
            func_0x00bbf674();
          }
          __this_03 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar17,uVar19,_DAT_00e68ac0);
          if (__this_03 == (ArmorRewards *)0x0) {
            func_0x00bbf674();
          }
          pvVar17 = ArmorRewards::GetSkills(__this_03,(void *)0x0);
        }
        else {
          if (pUVar23 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          pAVar15 = UserState::GetArmor(pUVar23,uVar18,uVar19,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar8 = *(System_String **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x29c);
          if (pAVar15 == (Armor *)0x0) {
            func_0x00bbf674();
          }
          bVar3 = Armor::get_BagNum(pAVar15,(void *)0x0);
          if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar12 = System.Convert::ToString((void *)0x0,bVar3,(void *)0x0);
          if (pSStack_94 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          pSStack_94 = System.String::Replace(pSStack_94,pSVar8,pSVar12,(void *)0x0);
          pUVar23 = __this->userState;
          bVar3 = __this->curTag;
          if (pUVar23 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          pAVar15 = UserState::GetArmor(pUVar23,(uint)bVar3,uVar19,(void *)0x0);
          if (pAVar15 == (Armor *)0x0) {
            func_0x00bbf674();
          }
          pvVar17 = Armor::GetSkills(pAVar15,(void *)0x0);
        }
        if (pvVar17 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(auStack_80,pvVar17);
        pvStack_60 = (void *)auStack_80._0_4_;
        pvStack_5c = (void *)auStack_80._4_4_;
        pAStack_58 = (Anim *)auStack_80._8_4_;
        pFStack_54 = (Frame *)auStack_80._12_4_;
        while (iVar20 = func_0x0097fc68(&pvStack_60,_DAT_00e68964), iVar20 != 0) {
          iVar20 = func_0x0097fd2c(&pvStack_60,_DAT_00e68960);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pPVar33 = __this->playerSkill;
          pSVar8 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
          if (iVar20 == 0) {
            func_0x00bbf674();
          }
          iVar9 = *(int *)(iVar20 + 8);
          if (pPVar33 == (PlayerSkill *)0x0) {
            func_0x00bbf674();
          }
          bVar4 = PlayerSkill::HasSign(pPVar33,iVar9,(void *)0x0);
          if (bVar4) {
            if (iVar20 == 0) {
              func_0x00bbf674();
            }
            if (0.0 < *(float *)(iVar20 + 0xc)) {
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar8 = System.String::Concat((void *)0x0,pSVar8,_DAT_00e6c80c,(void *)0x0);
            }
          }
          pPVar33 = __this->playerSkill;
          if (iVar20 == 0) {
            func_0x00bbf674();
          }
          iVar9 = *(int *)(iVar20 + 8);
          if (pPVar33 == (PlayerSkill *)0x0) {
            func_0x00bbf674();
          }
          bVar4 = PlayerSkill::IsPercetage(pPVar33,iVar9,(void *)0x0);
          if (bVar4) {
            if (iVar20 == 0) {
              func_0x00bbf674();
            }
            fStack_8c = *(float *)(iVar20 + 0xc) * 100.0;
            pvVar17 = (void *)func_0x00bcd24c(_DAT_00e637f0,&fStack_8c);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar8 = System.String::Concat((void *)0x0,pSVar8,pvVar17,_DAT_00e6c800,(void *)0x0);
          }
          else {
            if (iVar20 == 0) {
              func_0x00bbf674();
            }
            pSVar12 = (System_String *)func_0x00784a94(iVar20 + 0xc,0);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar8 = System.String::Concat((void *)0x0,pSVar8,pSVar12,(void *)0x0);
          }
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2a0);
          if (iVar20 == 0) {
            func_0x00bbf674();
          }
          uVar19 = *(uint *)(iVar20 + 8);
          if (iVar9 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar9 + 0xc) <= uVar19) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          pSVar12 = *(System_String **)(iVar9 + uVar19 * 4 + 0x10);
          if (pSStack_94 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          pSStack_94 = System.String::Replace(pSStack_94,pSVar12,pSVar8,(void *)0x0);
        }
        func_0x0097fc48(&pvStack_60,_DAT_00e68968);
      }
      goto LAB_0035da70;
    }
  }
LAB_0035da60:
  pSStack_94 = _DAT_00e71058;
LAB_0035da70:
  pFVar22 = __this->mTitleText;
  if (pFVar22 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::SetText(pFVar22,pSStack_a0,(void *)0x0);
  pFVar22 = __this->mLevelText;
  if (pFVar22 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::SetText(pFVar22,pSVar28,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_80,(int)ui_00,0,0,(void *)0x32);
  puVar32 = auStack_80 + 0x10;
  auStack_80._16_4_ = auStack_80._0_4_;
  auStack_80._20_4_ = auStack_80._4_4_;
  auStack_80._24_4_ = auStack_80._8_4_;
  auStack_80._28_4_ = auStack_80._12_4_;
  bVar3 = __this->curTag;
  pUVar25 = __this->mDescription;
  pvVar17 = (void *)func_0x00ae9118(puVar32,0);
  fVar11 = (float)func_0x00ae9138(puVar32,0);
  func_0x00ae9298(puVar32,0);
  fVar35 = (float)func_0x00ae92b8(puVar32,0);
  auVar38 = extraout_var_55;
  if (pUVar25 == (UIDialog *)0x0) {
    func_0x00bbf674();
    auVar38 = extraout_var_56;
  }
  auVar36._0_8_ = auVar38._0_8_ << 0x20;
  auVar36._12_4_ = auVar38._8_4_;
  auVar36._8_4_ = fVar11;
  color_04._4_12_ = auVar36._4_12_;
  color_04.r = fVar35;
  if (bVar3 < 5) {
    auVar37._0_8_ = color_04._0_8_;
    auVar37._8_4_ = 0x42680000;
    auVar37._12_4_ = auVar36._12_4_;
    color_04._4_12_ = auVar37._4_12_;
    color_04.r = fVar35 + 58.0;
    UIDialog::SetTextShowRect(pUVar25,color_04.r,auVar38._0_4_,58.0,auVar36._12_4_,pvVar17);
    pUVar25 = __this->mDescription;
    if (pUVar25 == (UIDialog *)0x0) {
      color_04.r = (float)func_0x00bbf674();
      color_04.g = (float)extraout_var_59._0_4_;
      color_04.b = (float)extraout_var_59._4_4_;
      color_04.a = (float)extraout_var_59._8_4_;
    }
    pUVar26 = pUVar25->m_ownBtn;
    if (pUVar26 == (UIDialogButton *)0x0) {
      color_04.r = (float)func_0x00bbf674();
      color_04.g = (float)extraout_var_60._0_4_;
      color_04.b = (float)extraout_var_60._4_4_;
      color_04.a = (float)extraout_var_60._8_4_;
    }
    bVar4 = false;
  }
  else {
    UIDialog::SetTextShowRect(pUVar25,fVar35,auVar38._0_4_,fVar11,auVar36._12_4_,pvVar17);
    pUVar25 = __this->mDescription;
    if (pUVar25 == (UIDialog *)0x0) {
      color_04.r = (float)func_0x00bbf674();
      color_04.g = (float)extraout_var_57._0_4_;
      color_04.b = (float)extraout_var_57._4_4_;
      color_04.a = (float)extraout_var_57._8_4_;
    }
    pUVar26 = pUVar25->m_ownBtn;
    if (pUVar26 == (UIDialogButton *)0x0) {
      color_04.r = (float)func_0x00bbf674();
      color_04.g = (float)extraout_var_58._0_4_;
      color_04.b = (float)extraout_var_58._4_4_;
      color_04.a = (float)extraout_var_58._8_4_;
    }
    bVar4 = true;
  }
  UIDialogButton::SetVisible(pUVar26,0,bVar4,(void *)0x0);
  pSVar8 = _DAT_00e71008;
  pUVar25 = __this->mDescription;
  if (bVar1) {
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      color_04.r = (float)func_0x00ba83b8();
      color_04.g = (float)extraout_var_61._0_4_;
      color_04.b = (float)extraout_var_61._4_4_;
      color_04.a = (float)extraout_var_61._8_4_;
    }
    puVar27 = (undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x168);
    piVar10 = (int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x164);
  }
  else {
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      color_04.r = (float)func_0x00ba83b8();
      color_04.g = (float)extraout_var_62._0_4_;
      color_04.b = (float)extraout_var_62._4_4_;
      color_04.a = (float)extraout_var_62._8_4_;
    }
    puVar27 = (undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x158);
    piVar10 = (int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x154);
  }
  iVar20 = *piVar10;
  pvVar17 = (void *)*puVar27;
  if (pUVar25 == (UIDialog *)0x0) {
    color_04.r = (float)func_0x00bbf674();
    color_04.g = (float)extraout_var_63._0_4_;
    color_04.b = (float)extraout_var_63._4_4_;
    color_04.a = (float)extraout_var_63._8_4_;
  }
  UIDialog::SetText(pUVar25,pSVar8,pSStack_94,color_04,iVar20,pvVar17);
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar17 = pRVar5->vUI;
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar17 + 0xc) < 0x12) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  ui = *(UnitUI **)((int)pvVar17 + 0x54);
  if (pSStack_a8 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar20 = System.String::get_Length(pSStack_a8,(void *)0x0);
  if (iVar20 < 1) {
    pUVar29 = __this->upPriceNum;
    if (pUVar29 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar29,false,(void *)0x0);
    pUVar25 = __this->mDescription;
    if (pUVar25 == (UIDialog *)0x0) {
      func_0x00bbf674();
    }
    pUVar26 = pUVar25->m_ownBtn;
    if (pUVar26 == (UIDialogButton *)0x0) {
      func_0x00bbf674();
    }
    UIDialogButton::SetEnable(pUVar26,0,false,(void *)0x0);
  }
  else {
    pUVar25 = __this->mDescription;
    if (pUVar25 == (UIDialog *)0x0) {
      func_0x00bbf674();
    }
    pUVar26 = pUVar25->m_ownBtn;
    if (pUVar26 == (UIDialogButton *)0x0) {
      func_0x00bbf674();
    }
    UIDialogButton::SetEnable(pUVar26,0,true,(void *)0x0);
    pUVar29 = __this->upPriceNum;
    if (pUVar29 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar29,true,(void *)0x0);
    pUVar29 = __this->upPriceNum;
    if (pUVar29 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(pUVar29,ui,0,pSStack_a8,(void *)0x0);
  }
  __this_04 = __this->equipBtn;
  if (__this_04 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  if (bVar34) {
    UIControl::set_Enable((UIControl *)__this_04,false,(void *)0x0);
    pUVar24 = __this->equipBGImg;
    if (pUVar24 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    iVar20 = 0x4c;
  }
  else {
    UIControl::set_Enable((UIControl *)__this_04,true,(void *)0x0);
    pUVar24 = __this->equipBGImg;
    if (pUVar24 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    iVar20 = 0x4b;
  }
  UIImage::SetTexture(pUVar24,ui_00,0,iVar20,(void *)0x0);
  pUVar24 = __this->equipBGImg;
  if (pUVar24 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_80,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_64._0_4_;
    value.m_Width = (float)extraout_var_64._4_4_;
    value.m_Height = (float)extraout_var_64._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)auStack_80,pUVar24);
  }
  UIImage::set_Rect(pUVar24,value,(void *)auStack_80._0_4_);
  __this->mNeedUpdateDescrition = false;
  return;
}
