// StoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StoreUI__UpdateDescription (StoreUI_o* __this, const MethodInfo* method);
// RVA 0x13f070

/* WARNING: Removing unreachable block (ram,0x001517ac) */
/* WARNING: Removing unreachable block (ram,0x001517b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::UpdateDescription(StoreUI *__this,void *method)

{
  UnityEngine_Color clr;
  UnityEngine_Color color;
  UnityEngine_Color clr_00;
  UnityEngine_Color color_00;
  UnityEngine_Color color_01;
  UnityEngine_Color color_02;
  UnityEngine_Color color_03;
  UnityEngine_Color color_04;
  bool bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  Res2DManager *pRVar6;
  undefined4 uVar7;
  uint *puVar8;
  System_String *pSVar9;
  Weapon *__this_00;
  float fVar10;
  float extraout_r0;
  undefined4 extraout_r0_00;
  int iVar11;
  Rank *pRVar12;
  float extraout_r0_01;
  undefined4 *puVar13;
  float extraout_r0_02;
  void **ppvVar14;
  Armor *pAVar15;
  ArmorRewards *__this_01;
  void *method_00;
  int *piVar16;
  void *pvVar17;
  uint uVar18;
  UIDialog *pUVar19;
  UIDialog *pUVar20;
  uint uVar21;
  int iVar22;
  UIControl *pUVar23;
  FrUIText *pFVar24;
  UserState *pUVar25;
  System_String *pSVar26;
  UIImage *pUVar27;
  UINumeric *pUVar28;
  System_String *pSVar29;
  UnitUI *ui;
  UIDialogButton *__this_02;
  PlayerSkill *pPVar30;
  UnitUI *pUVar31;
  uint uVar32;
  float *pfVar33;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  undefined4 extraout_s0_29;
  undefined4 extraout_s0_30;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  undefined4 extraout_s0_35;
  undefined4 extraout_s0_36;
  undefined4 extraout_s0_37;
  undefined4 extraout_s0_38;
  undefined4 extraout_s0_39;
  undefined4 extraout_s0_40;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 uVar34;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  undefined4 extraout_s1_34;
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  undefined4 extraout_s2_24;
  undefined4 extraout_s2_25;
  undefined4 extraout_s2_26;
  undefined4 uVar35;
  undefined4 extraout_s2_27;
  undefined4 extraout_s2_28;
  undefined4 extraout_s2_29;
  undefined4 extraout_s2_30;
  undefined4 extraout_s2_31;
  undefined4 extraout_s2_32;
  undefined4 extraout_s2_33;
  undefined4 extraout_s2_34;
  undefined4 extraout_s2_35;
  undefined4 extraout_s2_36;
  undefined4 extraout_s2_37;
  undefined4 extraout_s2_38;
  undefined4 extraout_s2_39;
  undefined4 extraout_s2_40;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float extraout_s3_29;
  float extraout_s3_30;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
  float extraout_s3_34;
  float extraout_s3_35;
  float extraout_s3_36;
  float extraout_s3_37;
  float extraout_s3_38;
  float extraout_s3_39;
  float extraout_s3_40;
  uint uStack_9c;
  System_String *pSStack_94;
  System_String *pSStack_90;
  System_String *pSStack_88;
  System_String *pSStack_80;
  float fStack_78;
  float fStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e62fc2 == '\0') {
    func_0x00b9583c(0x27da);
    cRam00e62fc2 = '\x01';
  }
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_54 = 0;
  uStack_58 = 0;
  uStack_5c = 0;
  iStack_40 = 0;
  iStack_44 = 0;
  iStack_48 = 0;
  uStack_4c = 0;
  iStack_60 = 0;
  if (__this->mNeedUpdateDescrition == false) {
    return;
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar17 = pRVar6->vUI;
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar17 + 0xc) < 0xb) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  uVar21 = (uint)__this->curTag;
  pUVar31 = *(UnitUI **)((int)pvVar17 + 0x38);
  if (uVar21 < 4) {
    pvVar17 = __this->m_equipSel;
    pUVar25 = __this->userState;
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar17 + 0xc) <= uVar21) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    iVar22 = *(int *)((int)pvVar17 + uVar21 * 4 + 0x10);
    if (pUVar25 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = false;
    pAVar15 = UserState::GetArmor(pUVar25,uVar21,iVar22,(void *)0x0);
    if (pAVar15 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = Armor::GetArmorGroupID(pAVar15,(void *)0x0);
    uVar21 = 0;
    do {
      pvVar17 = __this->m_equipSel;
      pUVar25 = __this->userState;
      if (pvVar17 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar21) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      iVar22 = *(int *)((int)pvVar17 + uVar21 * 4 + 0x10);
      if (pUVar25 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pAVar15 = UserState::GetArmor(pUVar25,uVar21,iVar22,(void *)0x0);
      if (pAVar15 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = Armor::get_Level(pAVar15,(void *)0x0);
      pUVar25 = __this->userState;
      pvVar17 = __this->m_equipSel;
      if (bVar2 == 0) {
        bVar1 = true;
      }
      if (pvVar17 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar21) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      iVar22 = *(int *)((int)pvVar17 + uVar21 * 4 + 0x10);
      if (pUVar25 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pAVar15 = UserState::GetArmor(pUVar25,uVar21,iVar22,(void *)0x0);
      if (pAVar15 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = Armor::GetArmorGroupID(pAVar15,(void *)0x0);
      iVar22 = __this->mSuitIcon;
      if (iVar22 == 0) {
        func_0x00bbf674();
      }
      piVar16 = *(int **)(iVar22 + 8);
      if (*piVar16 == 0) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
        piVar16 = *(int **)(iVar22 + 8);
      }
      if ((uint)piVar16[2] <= uVar21) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      pUVar23 = *(UIControl **)(iVar22 + uVar21 * 4 + 0x10);
      if (pUVar23 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      if (bVar2 == bVar3) {
        UIControl::set_Visible(pUVar23,false,(void *)0x0);
        iVar22 = __this->mSuitIcon;
        if (iVar22 == 0) {
          func_0x00bbf674();
        }
        puVar8 = *(uint **)(iVar22 + 8);
        if (*puVar8 < 2) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
          puVar8 = *(uint **)(iVar22 + 8);
        }
        uVar18 = puVar8[2];
        if (uVar18 <= uVar21) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        pUVar23 = *(UIControl **)(iVar22 + (uVar21 + uVar18) * 4 + 0x10);
        if (pUVar23 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar23,true,(void *)0x0);
      }
      else {
        UIControl::set_Visible(pUVar23,true,(void *)0x0);
        iVar22 = __this->mSuitIcon;
        if (iVar22 == 0) {
          func_0x00bbf674();
        }
        puVar8 = *(uint **)(iVar22 + 8);
        if (*puVar8 < 2) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
          puVar8 = *(uint **)(iVar22 + 8);
        }
        uVar18 = puVar8[2];
        if (uVar18 <= uVar21) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        pUVar23 = *(UIControl **)(iVar22 + (uVar21 + uVar18) * 4 + 0x10);
        if (pUVar23 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar23,false,(void *)0x0);
        bVar1 = true;
      }
      uVar21 = uVar21 + 1;
    } while (uVar21 != 4);
  }
  else {
    uVar21 = 0;
    bVar1 = false;
    do {
      uVar18 = 0;
      do {
        iVar22 = __this->mSuitIcon;
        if (iVar22 == 0) {
          func_0x00bbf674();
        }
        puVar8 = *(uint **)(iVar22 + 8);
        if (*puVar8 <= uVar21) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
          puVar8 = *(uint **)(iVar22 + 8);
        }
        uVar32 = puVar8[2];
        if (uVar32 <= uVar18) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        pUVar23 = *(UIControl **)(iVar22 + (uVar21 * uVar32 + uVar18) * 4 + 0x10);
        if (pUVar23 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar23,false,(void *)0x0);
        uVar18 = uVar18 + 1;
      } while (uVar18 != 4);
      uVar21 = uVar21 + 1;
    } while (uVar21 != 2);
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar17 = __this->m_equipSel;
  bVar3 = __this->curTag;
  pSVar9 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar17 + 0xc) <= (uint)bVar3) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  uVar18 = 0;
  uVar21 = *(uint *)((int)pvVar17 + (uint)bVar3 * 4 + 0x10);
  do {
    pvVar17 = __this->mPropertiesTexts;
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar17 + 0xc) <= uVar18) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pFVar24 = *(FrUIText **)((int)pvVar17 + uVar18 * 4 + 0x10);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar29 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
    if (pFVar24 == (FrUIText *)0x0) {
      func_0x00bbf674();
    }
    FrUIText::SetText(pFVar24,pSVar29,(void *)0x0);
    uVar18 = uVar18 + 1;
  } while (uVar18 != 4);
  pSStack_88 = pSVar9;
  if (__this->curTag < 5) {
    pUVar19 = __this->mDescription;
    if (pUVar19 == (UIDialog *)0x0) {
      func_0x00bbf674();
    }
    pUVar27 = pUVar19->m_DisImage;
    if (pUVar27 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar27,false,(void *)0x0);
    pUVar27 = __this->mGunIcon;
    if (pUVar27 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar27,false,(void *)0x0);
    pUVar25 = __this->userState;
    bVar3 = __this->curTag;
    if (pUVar25 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pAVar15 = UserState::GetArmor(pUVar25,(uint)bVar3,uVar21,(void *)0x0);
    if (pAVar15 == (Armor *)0x0) {
      func_0x00bbf674();
      pSStack_90 = Armor::get_Name((Armor *)0x0,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      pSStack_90 = Armor::get_Name(pAVar15,(void *)0x0);
    }
    bVar3 = Armor::get_Level(pAVar15,(void *)0x0);
    if (bVar3 == 0) {
      if (pAVar15 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = Armor::get_UnlockLevel(pAVar15,(void *)0x0);
      iStack_70 = bVar3 + 1;
      pvVar17 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_70);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSStack_88 = System.String::Concat((void *)0x0,_DAT_00e71c78,pvVar17,(void *)0x0);
      pFVar24 = __this->mLevelText;
      uVar7 = extraout_s0_27;
      uVar34 = extraout_s1_27;
      uVar35 = extraout_s2_27;
      fVar10 = extraout_s3_27;
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
        uVar7 = extraout_s0_28;
        uVar34 = extraout_s1_28;
        uVar35 = extraout_s2_28;
        fVar10 = extraout_s3_28;
      }
      pvVar17 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x164);
      if (pFVar24 == (FrUIText *)0x0) {
        func_0x00bbf674();
        uVar7 = extraout_s0_29;
        uVar34 = extraout_s1_29;
        uVar35 = extraout_s2_29;
        fVar10 = extraout_s3_29;
      }
      clr.g = (float)uVar34;
      clr.r = (float)uVar7;
      clr.b = (float)uVar35;
      clr.a = fVar10;
      FrUIText::SetColor(pFVar24,clr,pvVar17);
      bVar1 = true;
    }
    if (pAVar15 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    pvVar17 = Armor::GetSkills(pAVar15,(void *)0x0);
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&iStack_70,pvVar17);
    iStack_40 = iStack_70;
    uStack_3c = uStack_6c;
    uStack_38 = uStack_68;
    uStack_34 = uStack_64;
    uStack_9c = 0;
    while (iVar22 = func_0x0097fc68(&iStack_40,_DAT_00e68964), iVar22 != 0) {
      iVar22 = func_0x0097fd2c(&iStack_40,_DAT_00e68960);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar29 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
      if (iVar22 == 0) {
        func_0x00bbf674();
      }
      iVar11 = *(int *)(iVar22 + 8);
      if ((iVar11 < 4) && (*(float *)(iVar22 + 0xc) != 0.0)) {
        pPVar30 = __this->playerSkill;
        if (pPVar30 == (PlayerSkill *)0x0) {
          func_0x00bbf674();
        }
        bVar4 = PlayerSkill::HasSign(pPVar30,iVar11,(void *)0x0);
        pfVar33 = (float *)(iVar22 + 0xc);
        if (bVar4) {
          if (iVar22 == 0) {
            func_0x00bbf674();
          }
          if (0.0 < *pfVar33) {
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar29 = System.String::Concat((void *)0x0,pSVar29,_DAT_00e6c80c,(void *)0x0);
          }
        }
        pPVar30 = __this->playerSkill;
        if (iVar22 == 0) {
          func_0x00bbf674();
        }
        iVar11 = *(int *)(iVar22 + 8);
        if (pPVar30 == (PlayerSkill *)0x0) {
          func_0x00bbf674();
        }
        bVar4 = PlayerSkill::IsPercetage(pPVar30,iVar11,(void *)0x0);
        if (bVar4) {
          if (iVar22 == 0) {
            func_0x00bbf674();
          }
          fStack_74 = *pfVar33;
          pvVar17 = (void *)func_0x00bcd24c(_DAT_00e637f0,&fStack_74);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar26 = System.String::Format((void *)0x0,_DAT_00e71030,pvVar17,(void *)0x0);
          pSVar29 = System.String::Concat((void *)0x0,pSVar29,pSVar26,(void *)0x0);
        }
        else {
          if (iVar22 == 0) {
            func_0x00bbf674();
          }
          pSVar26 = (System_String *)func_0x00784a94(pfVar33,0);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar29 = System.String::Concat((void *)0x0,pSVar29,pSVar26,(void *)0x0);
        }
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar29 = System.String::Concat((void *)0x0,pSVar29,_DAT_00e6bf74,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar11 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x290);
        if (iVar22 == 0) {
          func_0x00bbf674();
        }
        uVar18 = *(uint *)(iVar22 + 8);
        if (iVar11 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar11 + 0xc) <= uVar18) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        pSVar29 = System.String::Concat
                            ((void *)0x0,pSVar29,*(System_String **)(iVar11 + uVar18 * 4 + 0x10),
                             (void *)0x0);
        pSVar29 = System.String::Concat((void *)0x0,pSVar29,_DAT_00e6ea58,(void *)0x0);
        pvVar17 = __this->mPropertiesTexts;
        uVar7 = extraout_s0_30;
        uVar34 = extraout_s1_30;
        uVar35 = extraout_s2_30;
        fVar10 = extraout_s3_30;
        if (pvVar17 == (void *)0x0) {
          func_0x00bbf674();
          uVar7 = extraout_s0_31;
          uVar34 = extraout_s1_31;
          uVar35 = extraout_s2_31;
          fVar10 = extraout_s3_31;
        }
        if (*(uint *)((int)pvVar17 + 0xc) <= uStack_9c) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
          uVar7 = extraout_s0_32;
          uVar34 = extraout_s1_32;
          uVar35 = extraout_s2_32;
          fVar10 = extraout_s3_32;
        }
        pFVar24 = *(FrUIText **)((int)pvVar17 + uStack_9c * 4 + 0x10);
        iVar11 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x298);
        if (iVar22 == 0) {
          func_0x00bbf674();
          uVar7 = extraout_s0_33;
          uVar34 = extraout_s1_33;
          uVar35 = extraout_s2_33;
          fVar10 = extraout_s3_33;
        }
        uVar18 = *(uint *)(iVar22 + 8);
        if (iVar11 == 0) {
          func_0x00bbf674();
          uVar7 = extraout_s0_34;
          uVar34 = extraout_s1_34;
          uVar35 = extraout_s2_34;
          fVar10 = extraout_s3_34;
        }
        if (pFVar24 == (FrUIText *)0x0) {
          func_0x00bbf674();
          uVar7 = extraout_s0_35;
          uVar34 = extraout_s1_35;
          uVar35 = extraout_s2_35;
          fVar10 = extraout_s3_35;
        }
        pSVar26 = _DAT_00e71008;
        if (*(uint *)(iVar11 + 0xc) <= uVar18) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
          uVar7 = extraout_s0_36;
          uVar34 = extraout_s1_36;
          uVar35 = extraout_s2_36;
          fVar10 = extraout_s3_36;
        }
        color.g = (float)uVar34;
        color.r = (float)uVar7;
        color.b = (float)uVar35;
        color.a = fVar10;
        FrUIText::Set(pFVar24,pSVar26,pSVar29,color,*(void **)(iVar11 + uVar18 * 0x10 + 0x10));
        uStack_9c = uStack_9c + 1;
      }
    }
    func_0x0097fc48(&iStack_40,_DAT_00e68968);
    if (pAVar15 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = Armor::get_Level(pAVar15,(void *)0x0);
    if (bVar3 == 0) {
LAB_001508e4:
      if (pAVar15 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = false;
      bVar3 = Armor::get_Level(pAVar15,(void *)0x0);
    }
    else {
      if (pAVar15 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = Armor::get_Level(pAVar15,(void *)0x0);
      bVar4 = true;
      if (bVar3 == 0xf) goto LAB_001508e4;
    }
    if (pAVar15 == (Armor *)0x0) {
      func_0x00bbf674(bVar3);
      iVar22 = Armor::get_Mithril((Armor *)0x0,(void *)0x0);
      func_0x00bbf674();
      if (iVar22 == 0) goto LAB_001509b0;
LAB_00150948:
      iStack_70 = Armor::get_Mithril(pAVar15,(void *)0x0);
      pvVar17 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_70);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      puVar13 = (undefined4 *)&DAT_00e71c80;
    }
    else {
      iVar22 = Armor::get_Mithril(pAVar15,(void *)0x0);
      if (iVar22 != 0) goto LAB_00150948;
LAB_001509b0:
      iStack_70 = Armor::get_Price(pAVar15,(void *)0x0);
      pvVar17 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_70);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      puVar13 = (undefined4 *)&DAT_00e71c7c;
    }
    pSStack_94 = System.String::Format((void *)0x0,(System_String *)*puVar13,pvVar17,(void *)0x0);
  }
  else {
    pUVar25 = __this->userState;
    if (pUVar25 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar17 = UserState::GetWeapons(pUVar25,(void *)0x0);
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar17,uVar21,_DAT_00e689ec);
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
      pSStack_90 = Weapon::get_Name((Weapon *)0x0,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      pSStack_90 = Weapon::get_Name(__this_00,(void *)0x0);
    }
    bVar3 = Weapon::get_Level(__this_00,(void *)0x0);
    if (bVar3 == 0) {
      if (__this_00 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = Weapon::get_UnlockLevel(__this_00,(void *)0x0);
      iStack_70 = bVar3 + 1;
      pvVar17 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_70);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSStack_88 = System.String::Concat((void *)0x0,_DAT_00e71c78,pvVar17,(void *)0x0);
      pFVar24 = __this->mLevelText;
      uVar7 = extraout_s0;
      uVar34 = extraout_s1;
      uVar35 = extraout_s2;
      fVar10 = extraout_s3;
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
        uVar7 = extraout_s0_00;
        uVar34 = extraout_s1_00;
        uVar35 = extraout_s2_00;
        fVar10 = extraout_s3_00;
      }
      pvVar17 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x164);
      if (pFVar24 == (FrUIText *)0x0) {
        func_0x00bbf674();
        uVar7 = extraout_s0_01;
        uVar34 = extraout_s1_01;
        uVar35 = extraout_s2_01;
        fVar10 = extraout_s3_01;
      }
      clr_00.g = (float)uVar34;
      clr_00.r = (float)uVar7;
      clr_00.b = (float)uVar35;
      clr_00.a = fVar10;
      FrUIText::SetColor(pFVar24,clr_00,pvVar17);
      bVar1 = true;
    }
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    fVar10 = (float)(**(code **)((int)__this_00->klass + 0x124))
                              (__this_00,*(undefined4 *)((int)__this_00->klass + 0x128));
    iStack_44 = (int)fVar10;
    pSVar29 = (System_String *)func_0x00891a7c(&iStack_44,0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar22 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x294);
    uVar18 = Weapon::get_GunID(__this_00,(void *)0x0);
    if (iVar22 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar22 + 0xc) <= uVar18) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pSVar26 = *(System_String **)(iVar22 + uVar18 * 4 + 0x10);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar29 = System.String::Concat((void *)0x0,_DAT_00e71040,pSVar29,pSVar26,(void *)0x0);
    pvVar17 = __this->mPropertiesTexts;
    uVar7 = extraout_s0_02;
    uVar34 = extraout_s1_02;
    uVar35 = extraout_s2_02;
    fVar10 = extraout_s3_02;
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
      uVar7 = extraout_s0_03;
      uVar34 = extraout_s1_03;
      uVar35 = extraout_s2_03;
      fVar10 = extraout_s3_03;
    }
    if (*(int *)((int)pvVar17 + 0xc) == 0) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
      uVar7 = extraout_s0_04;
      uVar34 = extraout_s1_04;
      uVar35 = extraout_s2_04;
      fVar10 = extraout_s3_04;
    }
    pFVar24 = *(FrUIText **)((int)pvVar17 + 0x10);
    iVar22 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x298);
    if (iVar22 == 0) {
      func_0x00bbf674();
      uVar7 = extraout_s0_05;
      uVar34 = extraout_s1_05;
      uVar35 = extraout_s2_05;
      fVar10 = extraout_s3_05;
    }
    if (pFVar24 == (FrUIText *)0x0) {
      func_0x00bbf674();
      uVar7 = extraout_s0_06;
      uVar34 = extraout_s1_06;
      uVar35 = extraout_s2_06;
      fVar10 = extraout_s3_06;
    }
    pSVar26 = _DAT_00e71008;
    if (*(uint *)(iVar22 + 0xc) < 2) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
      uVar7 = extraout_s0_07;
      uVar34 = extraout_s1_07;
      uVar35 = extraout_s2_07;
      fVar10 = extraout_s3_07;
    }
    color_00.g = (float)uVar34;
    color_00.r = (float)uVar7;
    color_00.b = (float)uVar35;
    color_00.a = fVar10;
    FrUIText::Set(pFVar24,pSVar26,pSVar29,color_00,*(void **)(iVar22 + 0x20));
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    Weapon::get_AttackFrequency(__this_00,(void *)0x0);
    pvVar17 = (void *)func_0x00bcd24c(_DAT_00e637f0,&iStack_70);
    pSVar29 = System.String::Format((void *)0x0,_DAT_00e71048,pvVar17,(void *)0x0);
    pSVar29 = System.String::Concat((void *)0x0,_DAT_00e71044,pSVar29,(void *)0x0);
    pvVar17 = __this->mPropertiesTexts;
    uVar7 = extraout_s0_08;
    uVar34 = extraout_s1_08;
    uVar35 = extraout_s2_08;
    fVar10 = extraout_s3_08;
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
      uVar7 = extraout_s0_09;
      uVar34 = extraout_s1_09;
      uVar35 = extraout_s2_09;
      fVar10 = extraout_s3_09;
    }
    if (*(uint *)((int)pvVar17 + 0xc) < 2) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
      uVar7 = extraout_s0_10;
      uVar34 = extraout_s1_10;
      uVar35 = extraout_s2_10;
      fVar10 = extraout_s3_10;
    }
    pFVar24 = *(FrUIText **)((int)pvVar17 + 0x14);
    iVar22 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x298);
    if (iVar22 == 0) {
      func_0x00bbf674();
      uVar7 = extraout_s0_11;
      uVar34 = extraout_s1_11;
      uVar35 = extraout_s2_11;
      fVar10 = extraout_s3_11;
    }
    if (pFVar24 == (FrUIText *)0x0) {
      func_0x00bbf674();
      uVar7 = extraout_s0_12;
      uVar34 = extraout_s1_12;
      uVar35 = extraout_s2_12;
      fVar10 = extraout_s3_12;
    }
    pSVar26 = _DAT_00e71008;
    if (*(uint *)(iVar22 + 0xc) < 2) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
      uVar7 = extraout_s0_13;
      uVar34 = extraout_s1_13;
      uVar35 = extraout_s2_13;
      fVar10 = extraout_s3_13;
    }
    color_01.g = (float)uVar34;
    color_01.r = (float)uVar7;
    color_01.b = (float)uVar35;
    color_01.a = fVar10;
    FrUIText::Set(pFVar24,pSVar26,pSVar29,color_01,*(void **)(iVar22 + 0x20));
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iStack_48 = Weapon::get_EnegyConsume(__this_00,(void *)0x0);
    pSVar29 = (System_String *)func_0x00891a7c(&iStack_48,0);
    pSVar29 = System.String::Concat((void *)0x0,_DAT_00e7104c,pSVar29,(void *)0x0);
    pvVar17 = __this->mPropertiesTexts;
    uVar7 = extraout_s0_14;
    uVar34 = extraout_s1_14;
    uVar35 = extraout_s2_14;
    fVar10 = extraout_s3_14;
    if (pvVar17 == (void *)0x0) {
      func_0x00bbf674();
      uVar7 = extraout_s0_15;
      uVar34 = extraout_s1_15;
      uVar35 = extraout_s2_15;
      fVar10 = extraout_s3_15;
    }
    if (*(uint *)((int)pvVar17 + 0xc) < 3) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
      uVar7 = extraout_s0_16;
      uVar34 = extraout_s1_16;
      uVar35 = extraout_s2_16;
      fVar10 = extraout_s3_16;
    }
    pFVar24 = *(FrUIText **)((int)pvVar17 + 0x18);
    iVar22 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x298);
    if (iVar22 == 0) {
      func_0x00bbf674();
      uVar7 = extraout_s0_17;
      uVar34 = extraout_s1_17;
      uVar35 = extraout_s2_17;
      fVar10 = extraout_s3_17;
    }
    if (pFVar24 == (FrUIText *)0x0) {
      func_0x00bbf674();
      uVar7 = extraout_s0_18;
      uVar34 = extraout_s1_18;
      uVar35 = extraout_s2_18;
      fVar10 = extraout_s3_18;
    }
    pSVar26 = _DAT_00e71008;
    if (*(uint *)(iVar22 + 0xc) < 2) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
      uVar7 = extraout_s0_19;
      uVar34 = extraout_s1_19;
      uVar35 = extraout_s2_19;
      fVar10 = extraout_s3_19;
    }
    color_02.g = (float)uVar34;
    color_02.r = (float)uVar7;
    color_02.b = (float)uVar35;
    color_02.a = fVar10;
    FrUIText::Set(pFVar24,pSVar26,pSVar29,color_02,*(void **)(iVar22 + 0x20));
    pUVar19 = __this->mDescription;
    if (pUVar19 == (UIDialog *)0x0) {
      func_0x00bbf674();
    }
    pUVar27 = pUVar19->m_DisImage;
    if (pUVar27 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar27,false,(void *)0x0);
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    Weapon::GetSpeedDrag(__this_00,(void *)0x0);
    in_fpscr = in_fpscr & 0xfffffff;
    if (extraout_r0 != 0.0) {
      if (__this_00 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      Weapon::GetSpeedDrag(__this_00,(void *)0x0);
      uStack_4c = extraout_r0_00;
      pSVar29 = (System_String *)func_0x00784a94(&uStack_4c,0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar29 = System.String::Concat((void *)0x0,_DAT_00e71050,pSVar29,(void *)0x0);
      pvVar17 = __this->mPropertiesTexts;
      uVar7 = extraout_s0_20;
      uVar34 = extraout_s1_20;
      uVar35 = extraout_s2_20;
      fVar10 = extraout_s3_20;
      if (pvVar17 == (void *)0x0) {
        func_0x00bbf674();
        uVar7 = extraout_s0_21;
        uVar34 = extraout_s1_21;
        uVar35 = extraout_s2_21;
        fVar10 = extraout_s3_21;
      }
      if (*(uint *)((int)pvVar17 + 0xc) < 4) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
        uVar7 = extraout_s0_22;
        uVar34 = extraout_s1_22;
        uVar35 = extraout_s2_22;
        fVar10 = extraout_s3_22;
      }
      pFVar24 = *(FrUIText **)((int)pvVar17 + 0x1c);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
        uVar7 = extraout_s0_23;
        uVar34 = extraout_s1_23;
        uVar35 = extraout_s2_23;
        fVar10 = extraout_s3_23;
      }
      iVar22 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x298);
      if (iVar22 == 0) {
        func_0x00bbf674();
        uVar7 = extraout_s0_24;
        uVar34 = extraout_s1_24;
        uVar35 = extraout_s2_24;
        fVar10 = extraout_s3_24;
      }
      if (pFVar24 == (FrUIText *)0x0) {
        func_0x00bbf674();
        uVar7 = extraout_s0_25;
        uVar34 = extraout_s1_25;
        uVar35 = extraout_s2_25;
        fVar10 = extraout_s3_25;
      }
      pSVar26 = _DAT_00e71008;
      if (*(uint *)(iVar22 + 0xc) < 2) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
        uVar7 = extraout_s0_26;
        uVar34 = extraout_s1_26;
        uVar35 = extraout_s2_26;
        fVar10 = extraout_s3_26;
      }
      color_03.g = (float)uVar34;
      color_03.r = (float)uVar7;
      color_03.b = (float)uVar35;
      color_03.a = fVar10;
      FrUIText::Set(pFVar24,pSVar26,pSVar29,color_03,*(void **)(iVar22 + 0x20));
    }
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar22 = Weapon::get_Mithril(__this_00,(void *)0x0);
    if (iVar22 == 0) {
      if (__this_00 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      iStack_70 = Weapon::get_Price(__this_00,(void *)0x0);
      pvVar17 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_70);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      puVar13 = (undefined4 *)&DAT_00e71c7c;
LAB_001500fc:
      pSStack_94 = System.String::Format((void *)0x0,(System_String *)*puVar13,pvVar17,(void *)0x0);
    }
    else {
      pUVar25 = __this->userState;
      if (pUVar25 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      iVar22 = UserState::GetDiscountStatus(pUVar25,(void *)0x0);
      if (iVar22 == 2) {
        pUVar25 = __this->userState;
        if (pUVar25 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        iVar22 = UserState::GetDiscountWeapon(pUVar25,(void *)0x0);
        if (__this_00 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iVar11 = Weapon::get_GunID(__this_00,(void *)0x0);
        if (iVar22 == iVar11) {
          pUVar19 = __this->mDescription;
          if (pUVar19 == (UIDialog *)0x0) {
            func_0x00bbf674();
          }
          pUVar27 = pUVar19->m_DisImage;
          if (pUVar27 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible((UIControl *)pUVar27,true,(void *)0x0);
          pUVar25 = __this->userState;
          if (pUVar25 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          pRVar12 = UserState::GetRank(pUVar25,(void *)0x0);
          if (pRVar12 == (Rank *)0x0) {
            func_0x00bbf674();
          }
          bVar3 = pRVar12->rankID;
          if (__this_00 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          iVar22 = Weapon::get_Mithril(__this_00,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UIConstant::GetRankDisCount((void *)0x0,(uint)bVar3,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat(iVar22,(byte)(in_fpscr >> 0x16) & 3);
          iStack_70 = (int)(fVar10 * extraout_r0_01);
          pvVar17 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_70);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          puVar13 = (undefined4 *)&DAT_00e71c80;
          goto LAB_001500fc;
        }
      }
      if (__this_00 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      iVar22 = Weapon::get_GunID(__this_00,(void *)0x0);
      GetPromotion(__this,iVar22,method_00);
      in_fpscr = in_fpscr & 0xfffffff;
      if (extraout_r0_02 == 1.0) {
        pUVar19 = __this->mDescription;
        if (pUVar19 == (UIDialog *)0x0) {
          func_0x00bbf674();
        }
        pUVar27 = pUVar19->m_DisImage;
        if (pUVar27 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible((UIControl *)pUVar27,false,(void *)0x0);
        if (__this_00 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        iStack_70 = Weapon::get_Mithril(__this_00,(void *)0x0);
        pvVar17 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_70);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        puVar13 = (undefined4 *)&DAT_00e71c80;
        goto LAB_001500fc;
      }
      if (__this_00 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      iVar22 = Weapon::get_Mithril(__this_00,(void *)0x0);
      fVar10 = (float)VectorSignedToFloat(iVar22,(byte)(in_fpscr >> 0x16) & 3);
      iStack_70 = (int)(extraout_r0_02 * fVar10);
      pvVar17 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_70);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSStack_94 = System.String::Format((void *)0x0,_DAT_00e71c80,pvVar17,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) {
        func_0x00bbf674();
      }
      pvVar17 = pRVar6->vUI;
      if (pvVar17 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar17 + 0xc) < 0xc) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      ui = *(UnitUI **)((int)pvVar17 + 0x3c);
      if (extraout_r0_02 <= 0.51) {
        pUVar19 = __this->mDescription;
        if (pUVar19 == (UIDialog *)0x0) {
          func_0x00bbf674();
        }
        bVar3 = 0x55;
      }
      else if (extraout_r0_02 <= 0.61) {
        pUVar19 = __this->mDescription;
        if (pUVar19 == (UIDialog *)0x0) {
          func_0x00bbf674();
        }
        bVar3 = 0x58;
      }
      else {
        pUVar19 = __this->mDescription;
        if (pUVar19 == (UIDialog *)0x0) {
          func_0x00bbf674();
        }
        if (0.76 < extraout_r0_02) {
          bVar3 = 0x57;
        }
        else {
          bVar3 = 0x56;
        }
      }
      UIDialog::SetDisImage(pUVar19,ui,0,bVar3,(void *)0x0);
      pUVar19 = __this->mDescription;
      if (pUVar19 == (UIDialog *)0x0) {
        func_0x00bbf674();
      }
      pUVar27 = pUVar19->m_DisImage;
      if (pUVar27 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar27,true,(void *)0x0);
    }
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = false;
    bVar3 = Weapon::get_Level(__this_00,(void *)0x0);
    if (bVar3 != 0) {
      if (__this_00 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = false;
      bVar3 = Weapon::get_Level(__this_00,(void *)0x0);
      if (bVar3 != 0xf) {
        bVar4 = true;
      }
    }
    pUVar27 = __this->mGunIcon;
    if (pUVar27 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    uVar18 = 0;
    UIControl::set_Visible((UIControl *)pUVar27,true,(void *)0x0);
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar22 = (**(code **)((int)__this_00->klass + 0xe4))
                       (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
    if (iVar22 != 7) {
      iVar22 = (**(code **)((int)__this_00->klass + 0xe4))
                         (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
      uVar18 = 2;
      if (((iVar22 != 5) &&
          (iVar22 = (**(code **)((int)__this_00->klass + 0xe4))
                              (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)), iVar22 != 8
          )) && (iVar22 = (**(code **)((int)__this_00->klass + 0xe4))
                                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
                iVar22 != 0xf)) {
        iVar22 = (**(code **)((int)__this_00->klass + 0xe4))
                           (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
        uVar18 = 4;
        if (((((iVar22 != 3) &&
              (iVar22 = (**(code **)((int)__this_00->klass + 0xe4))
                                  (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
              iVar22 != 4)) &&
             ((iVar22 = (**(code **)((int)__this_00->klass + 0xe4))
                                  (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
              iVar22 != 0x18 &&
              ((iVar22 = (**(code **)((int)__this_00->klass + 0xe4))
                                   (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
               iVar22 != 9 &&
               (iVar22 = (**(code **)((int)__this_00->klass + 0xe4))
                                   (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
               iVar22 != 10)))))) &&
            (iVar22 = (**(code **)((int)__this_00->klass + 0xe4))
                                (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
            iVar22 != 0xe)) &&
           (((iVar22 = (**(code **)((int)__this_00->klass + 0xe4))
                                 (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
             iVar22 != 0xd &&
             (iVar22 = (**(code **)((int)__this_00->klass + 0xe4))
                                 (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
             iVar22 != 0x2a)) &&
            (iVar22 = (**(code **)((int)__this_00->klass + 0xe4))
                                (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
            iVar22 != 0x2b)))) {
          iVar22 = (**(code **)((int)__this_00->klass + 0xe4))
                             (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
          uVar18 = 8;
          if ((iVar22 != 0xc) &&
             (iVar22 = (**(code **)((int)__this_00->klass + 0xe4))
                                 (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
             iVar22 != 0x10)) {
            iVar22 = (**(code **)((int)__this_00->klass + 0xe4))
                               (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
            uVar18 = 10;
            if ((iVar22 != 0x11) &&
               ((iVar22 = (**(code **)((int)__this_00->klass + 0xe4))
                                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
                iVar22 != 0x12 &&
                (iVar22 = (**(code **)((int)__this_00->klass + 0xe4))
                                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
                iVar22 != 0x29)))) {
              iVar22 = (**(code **)((int)__this_00->klass + 0xe4))
                                 (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
              uVar18 = 0xe;
              if (iVar22 != 0x14) {
                iVar22 = (**(code **)((int)__this_00->klass + 0xe4))
                                   (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
                uVar18 = 6;
                if (iVar22 == 0x13) {
                  uVar18 = 0xc;
                }
              }
            }
          }
        }
      }
    }
    pUVar27 = __this->mGunIcon;
    if (bVar4) {
      uVar18 = uVar18 | 1;
    }
    if (pUVar27 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::SetTexture(pUVar27,pUVar31,1,uVar18 ^ 1,(void *)0x0);
  }
  if (__this->curTag < 6) {
    iVar22 = *(int *)(&UNK_00c18240 + (uint)__this->curTag * 4);
    if (iVar22 < 0x6e) {
      if (iVar22 == 0) goto LAB_0015106c;
      if (iVar22 != 0x6d) {
        return;
      }
      ppvVar14 = &__this->mBonusDescriptions;
    }
    else if (iVar22 == 0x6e) {
      ppvVar14 = &__this->mPackDescriptions;
    }
    else {
      if (iVar22 != 0x6f) {
        return;
      }
      ppvVar14 = &__this->mWeaponDescriptions;
    }
    pvVar17 = *ppvVar14;
    if ((pvVar17 != (void *)0x0) && ((int)uVar21 < (int)*(uint *)((int)pvVar17 + 0xc))) {
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar21) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      pSVar29 = *(System_String **)((int)pvVar17 + uVar21 * 4 + 0x10);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar9 = System.String::Concat((void *)0x0,pSVar9,pSVar29,(void *)0x0);
      pSVar29 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
      if (pSVar9 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar9 = System.String::Replace(pSVar9,_DAT_00e71054,pSVar29,(void *)0x0);
      if (pSVar9 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar9 = System.String::Replace(pSVar9,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
      uVar18 = (uint)__this->curTag;
      if (uVar18 < 5) {
        pUVar25 = __this->userState;
        if (uVar18 < 4) {
          if (pUVar25 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          pvVar17 = UserState::GetArmorRewards(pUVar25,(void *)0x0);
          if (pvVar17 == (void *)0x0) {
            func_0x00bbf674();
          }
          __this_01 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar17,uVar21,_DAT_00e68ac0);
          if (__this_01 == (ArmorRewards *)0x0) {
            func_0x00bbf674();
          }
          pvVar17 = ArmorRewards::GetSkills(__this_01,(void *)0x0);
        }
        else {
          if (pUVar25 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          pAVar15 = UserState::GetArmor(pUVar25,uVar18,uVar21,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar29 = *(System_String **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x29c);
          if (pAVar15 == (Armor *)0x0) {
            func_0x00bbf674();
          }
          bVar3 = Armor::get_BagNum(pAVar15,(void *)0x0);
          if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar26 = System.Convert::ToString((void *)0x0,bVar3,(void *)0x0);
          if (pSVar9 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          pSVar9 = System.String::Replace(pSVar9,pSVar29,pSVar26,(void *)0x0);
          pUVar25 = __this->userState;
          bVar3 = __this->curTag;
          if (pUVar25 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          pAVar15 = UserState::GetArmor(pUVar25,(uint)bVar3,uVar21,(void *)0x0);
          if (pAVar15 == (Armor *)0x0) {
            func_0x00bbf674();
          }
          pvVar17 = Armor::GetSkills(pAVar15,(void *)0x0);
        }
        if (pvVar17 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&iStack_70,pvVar17);
        iStack_60 = iStack_70;
        uStack_5c = uStack_6c;
        uStack_58 = uStack_68;
        uStack_54 = uStack_64;
        while (iVar22 = func_0x0097fc68(&iStack_60,_DAT_00e68964), iVar22 != 0) {
          iVar22 = func_0x0097fd2c(&iStack_60,_DAT_00e68960);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pPVar30 = __this->playerSkill;
          pSStack_80 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
          if (iVar22 == 0) {
            func_0x00bbf674();
          }
          iVar11 = *(int *)(iVar22 + 8);
          if (pPVar30 == (PlayerSkill *)0x0) {
            func_0x00bbf674();
          }
          bVar5 = PlayerSkill::HasSign(pPVar30,iVar11,(void *)0x0);
          if (bVar5) {
            if (iVar22 == 0) {
              func_0x00bbf674();
            }
            if (0.0 < *(float *)(iVar22 + 0xc)) {
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSStack_80 = System.String::Concat((void *)0x0,pSStack_80,_DAT_00e6c80c,(void *)0x0);
            }
          }
          pPVar30 = __this->playerSkill;
          if (iVar22 == 0) {
            func_0x00bbf674();
          }
          iVar11 = *(int *)(iVar22 + 8);
          if (pPVar30 == (PlayerSkill *)0x0) {
            func_0x00bbf674();
          }
          bVar5 = PlayerSkill::IsPercetage(pPVar30,iVar11,(void *)0x0);
          if (bVar5) {
            if (iVar22 == 0) {
              func_0x00bbf674();
            }
            fStack_78 = *(float *)(iVar22 + 0xc) * 100.0;
            pvVar17 = (void *)func_0x00bcd24c(_DAT_00e637f0,&fStack_78);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar29 = System.String::Concat
                                ((void *)0x0,pSStack_80,pvVar17,_DAT_00e6c800,(void *)0x0);
          }
          else {
            if (iVar22 == 0) {
              func_0x00bbf674();
            }
            pSVar29 = (System_String *)func_0x00784a94(iVar22 + 0xc,0);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar29 = System.String::Concat((void *)0x0,pSStack_80,pSVar29,(void *)0x0);
          }
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar11 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2a0);
          if (iVar22 == 0) {
            func_0x00bbf674();
          }
          uVar21 = *(uint *)(iVar22 + 8);
          if (iVar11 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar11 + 0xc) <= uVar21) {
            uVar7 = func_0x00bc04b4();
            func_0x00bbf534(uVar7,0);
          }
          pSVar26 = *(System_String **)(iVar11 + uVar21 * 4 + 0x10);
          if (pSVar9 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          pSVar9 = System.String::Replace(pSVar9,pSVar26,pSVar29,(void *)0x0);
        }
        func_0x0097fc48(&iStack_60,_DAT_00e68968);
      }
      goto LAB_00151078;
    }
  }
LAB_0015106c:
  pSVar9 = _DAT_00e71058;
LAB_00151078:
  pFVar24 = __this->mTitleText;
  if (pFVar24 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::SetText(pFVar24,pSStack_90,(void *)0x0);
  pFVar24 = __this->mLevelText;
  if (pFVar24 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::SetText(pFVar24,pSStack_88,(void *)0x0);
  pSVar29 = _DAT_00e71008;
  pUVar20 = __this->mDescription;
  pUVar19 = pUVar20;
  pSStack_80 = pSVar9;
  if (bVar1) {
    pSStack_80 = (System_String *)0x0;
    pUVar19 = (UIDialog *)0x0;
  }
  uVar7 = extraout_s0_37;
  uVar34 = extraout_s1_37;
  uVar35 = extraout_s2_37;
  fVar10 = extraout_s3_37;
  if (bVar1) {
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      func_0x00ba83b8();
      uVar7 = extraout_s0_39;
      uVar34 = extraout_s1_39;
      uVar35 = extraout_s2_39;
      fVar10 = extraout_s3_39;
    }
    puVar13 = (undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x168);
    piVar16 = (int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x164);
    pUVar19 = pUVar20;
    pSStack_80 = pSVar9;
  }
  else {
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      func_0x00ba83b8();
      uVar7 = extraout_s0_38;
      uVar34 = extraout_s1_38;
      uVar35 = extraout_s2_38;
      fVar10 = extraout_s3_38;
    }
    puVar13 = (undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x158);
    piVar16 = (int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x154);
  }
  iVar22 = *piVar16;
  pvVar17 = (void *)*puVar13;
  if (pUVar19 == (UIDialog *)0x0) {
    func_0x00bbf674();
    uVar7 = extraout_s0_40;
    uVar34 = extraout_s1_40;
    uVar35 = extraout_s2_40;
    fVar10 = extraout_s3_40;
  }
  color_04.g = (float)uVar34;
  color_04.r = (float)uVar7;
  color_04.b = (float)uVar35;
  color_04.a = fVar10;
  UIDialog::SetText(pUVar19,pSVar29,pSStack_80,color_04,iVar22,pvVar17);
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar17 = pRVar6->vUI;
  if (pvVar17 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar17 + 0xc) < 0x12) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  pUVar19 = __this->mDescription;
  pUVar31 = *(UnitUI **)((int)pvVar17 + 0x54);
  if (pUVar19 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = pUVar19->m_ownBtn;
  if (__this_02 == (UIDialogButton *)0x0) {
    func_0x00bbf674();
  }
  if (bVar4) {
    UIDialogButton::SetEnable(__this_02,0,false,(void *)0x0);
    pUVar28 = __this->priceNum;
    if (pUVar28 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar28,false,(void *)0x0);
  }
  else {
    UIDialogButton::SetEnable(__this_02,0,true,(void *)0x0);
    pUVar28 = __this->priceNum;
    if (pUVar28 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar28,true,(void *)0x0);
    pUVar28 = __this->priceNum;
    if (pUVar28 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(pUVar28,pUVar31,0,pSStack_94,(void *)0x0);
  }
  __this->mNeedUpdateDescrition = false;
  return;
}
