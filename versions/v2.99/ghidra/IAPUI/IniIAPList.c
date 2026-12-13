// IAPUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPUI__IniIAPList (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x174b30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::IniIAPList(IAPUI *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  UISliderIAP *pUVar4;
  UISliderIAP_UIIAPIcon *pUVar5;
  UISliderIAP_UIIAPIcon *pUVar6;
  Rank *pRVar7;
  void *__this_00;
  System_String *pSVar8;
  GameApp *pGVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  void *pvVar13;
  UnitUI *ui;
  void *method_00;
  code *pcVar14;
  void *pvVar15;
  int iVar16;
  UserState *pUVar17;
  UINumericButton *pUVar18;
  uint uVar19;
  uint uVar20;
  UIImage *pUVar21;
  UnitUI *ui_00;
  int iVar22;
  void **ppvVar23;
  uint in_fpscr;
  float fVar24;
  float extraout_s0;
  UnityEngine_Rect rct;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect rct_00;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect rct_01;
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
  UnityEngine_Rect rct_02;
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect rct_03;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect rct_04;
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect rct_05;
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect rct_06;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect value;
  UnityEngine_Rect rct_07;
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect rct_08;
  undefined1 extraout_var_44 [12];
  undefined1 extraout_var_45 [12];
  UnityEngine_Rect rct_09;
  undefined1 extraout_var_46 [12];
  UnityEngine_Rect UVar25;
  UnityEngine_Rect rct_10;
  undefined1 extraout_var_47 [12];
  undefined1 extraout_var_48 [12];
  undefined1 extraout_var_49 [12];
  undefined1 extraout_var_50 [12];
  undefined1 extraout_var_51 [12];
  undefined1 extraout_var_52 [12];
  undefined1 extraout_var_53 [12];
  undefined1 extraout_var_54 [12];
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect rct_11;
  undefined1 extraout_var_56 [12];
  undefined1 extraout_var_57 [12];
  undefined1 extraout_var_58 [12];
  undefined1 extraout_var_59 [12];
  undefined1 extraout_var_60 [12];
  undefined1 extraout_var_61 [12];
  undefined1 extraout_var_62 [12];
  undefined1 extraout_var_63 [12];
  undefined1 extraout_var_64 [12];
  undefined1 extraout_var_65 [12];
  UnityEngine_Rect rct_12;
  undefined1 extraout_var_66 [12];
  undefined1 extraout_var_67 [12];
  UnityEngine_Rect rct_13;
  undefined1 extraout_var_68 [12];
  undefined1 extraout_var_69 [12];
  undefined1 extraout_var_70 [12];
  UnityEngine_Rect rct_14;
  undefined1 extraout_var_71 [12];
  undefined1 extraout_var_72 [12];
  UnityEngine_Rect rct_15;
  undefined1 extraout_var_73 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_74 [12];
  undefined1 extraout_var_75 [12];
  undefined1 extraout_var_76 [12];
  UnityEngine_Rect rct_16;
  float fVar26;
  ulonglong uVar27;
  Frame *pFVar28;
  void *pvStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [20];
  void *pvStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [32];
  void *pvStack_a0;
  void *pvStack_9c;
  Anim *pAStack_98;
  Frame *pFStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  Anim *pAStack_88;
  Frame *pFStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  Anim *pAStack_78;
  Frame *pFStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  Anim *pAStack_68;
  Frame *pFStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  Anim *pAStack_58;
  Frame *pFStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  Anim *pAStack_48;
  Frame *pFStack_44;
  
  if (cRam00e630a1 == '\0') {
    func_0x00b9583c(0x153f);
    method = (void *)0x1;
    cRam00e630a1 = '\x01';
  }
  pFStack_44 = (Frame *)0x0;
  pAStack_48 = (Anim *)0x0;
  pvStack_4c = (void *)0x0;
  pFStack_54 = (Frame *)0x0;
  pAStack_58 = (Anim *)0x0;
  pvStack_5c = (void *)0x0;
  pFStack_64 = (Frame *)0x0;
  pAStack_68 = (Anim *)0x0;
  pvStack_6c = (void *)0x0;
  pFStack_74 = (Frame *)0x0;
  pAStack_78 = (Anim *)0x0;
  pvStack_7c = (void *)0x0;
  pFStack_84 = (Frame *)0x0;
  pAStack_88 = (Anim *)0x0;
  pvStack_8c = (void *)0x0;
  pFStack_94 = (Frame *)0x0;
  pAStack_98 = (Anim *)0x0;
  pvStack_9c = (void *)0x0;
  auStack_c0._28_4_ = (Frame *)0x0;
  auStack_c0._24_4_ = (Anim *)0x0;
  auStack_c0._20_4_ = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  auStack_c0._16_4_ = (void *)0x0;
  ClearIAPList(__this,method);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar15 = pRVar2->vUI;
  if (pvVar15 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar15 + 0xc) < 0x16) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui_00 = *(UnitUI **)((int)pvVar15 + 100);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar15 = pRVar2->vUI;
  if (pvVar15 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar15 + 0xc) < 0x12) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar15 + 0x54);
  pUVar4 = (UISliderIAP *)func_0x00bcd2dc(_DAT_00e65534);
  UISliderIAP::_ctor(pUVar4,(void *)0x0);
  uVar20 = 0;
  do {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar16 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x9c);
    if (iVar16 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(iVar16 + 0xc) == 0) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    if (*(int *)(iVar16 + 0x10) <= (int)uVar20) {
      pvVar15 = __this->swapIAPList;
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar15,(UnityEngine_Renderer *)pUVar4,_DAT_00e68e88);
      pUVar4 = (UISliderIAP *)func_0x00bcd2dc(_DAT_00e65534);
      UISliderIAP::_ctor(pUVar4,(void *)0x0);
      uVar20 = 0;
      while( true ) {
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar16 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x9c);
        if (iVar16 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar16 + 0xc) < 2) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        if (*(int *)(iVar16 + 0x14) <= (int)uVar20) break;
        pUVar5 = (UISliderIAP_UIIAPIcon *)func_0x00bcd2dc(_DAT_00e65540);
        UISliderIAP.UIIAPIcon::_ctor(pUVar5,(void *)0x0);
        if (pUVar5 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
          UISliderIAP.UIIAPIcon::SetBackground
                    ((UISliderIAP_UIIAPIcon *)0x0,ui_00,uVar20 + 0xb,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          UISliderIAP.UIIAPIcon::SetBackground(pUVar5,ui_00,uVar20 + 0xb,(void *)0x0);
        }
        UISliderIAP.UIIAPIcon::SetBuyBtn(pUVar5,ui_00,0,9,8,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x24);
        if (iVar16 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar16 + 0xc) <= uVar20) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        auStack_e0._0_4_ = *(undefined4 *)(iVar16 + uVar20 * 4 + 0x10);
        pvVar15 = (void *)func_0x00bcd24c(_DAT_00e635dc,auStack_e0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7ec,pvVar15,(void *)0x0);
        if (pUVar5 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        UISliderIAP.UIIAPIcon::SetBuyBtnText(pUVar5,ui,1,pSVar8,(void *)0x0);
        if (ui_00 == (UnitUI *)0x0) {
          func_0x00bbf674();
        }
        UnitUI::GetModulePositionRect((UnitUI *)auStack_c0,(int)ui_00,0,0,(void *)0x7);
        uVar3 = auStack_c0._0_4_;
        iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x28);
        if (iVar16 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar16 + 0xc) <= uVar20) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        pvStack_f0 = (void *)(*(int *)(iVar16 + uVar20 * 4 + 0x10) / 1000);
        pvVar15 = (void *)func_0x00bcd24c(_DAT_00e635dc,&pvStack_f0);
        UVar25.m_YMin = (float)extraout_var_75._0_4_;
        UVar25.m_Width = (float)extraout_var_75._4_4_;
        UVar25.m_Height = (float)extraout_var_75._8_4_;
        UVar25.m_XMin = extraout_s0;
        pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7f0,pvVar15,_DAT_00e6e4c8,(void *)0x0);
        if (pUVar5 == (UISliderIAP_UIIAPIcon *)0x0) {
          rct_16.m_XMin = (float)func_0x00bbf674();
          rct_16.m_YMin = (float)extraout_var_76._0_4_;
          rct_16.m_Width = (float)extraout_var_76._4_4_;
          rct_16.m_Height = (float)extraout_var_76._8_4_;
          UISliderIAP.UIIAPIcon::SetMithril
                    ((UISliderIAP_UIIAPIcon *)0x0,ui,1,pSVar8,rct_16,(void *)uVar3);
          func_0x00bbf674();
        }
        else {
          UISliderIAP.UIIAPIcon::SetMithril(pUVar5,ui,1,pSVar8,UVar25,(void *)uVar3);
        }
        pUVar18 = pUVar5->m_buyBtn;
        if (pUVar18 == (UINumericButton *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Id((UIControl *)pUVar18,uVar20,(void *)0x0);
        UIControl::set_Id((UIControl *)pUVar5,uVar20,(void *)0x0);
        UIControl::set_Enable((UIControl *)pUVar5,true,(void *)0x0);
        pUVar21 = pUVar5->m_background;
        if (pUVar21 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UVar25 = UIImage::get_Rect((UIImage *)(auStack_e0 + 0x10),pUVar21);
        uVar11 = 0;
        uVar3 = uStack_c4;
        UISliderIAP.UIIAPIcon::set_Rect(pUVar5,UVar25,(void *)auStack_e0._16_4_);
        if (pUVar4 == (UISliderIAP *)0x0) {
          func_0x00bbf674();
        }
        pcVar14 = *(code **)((int)pUVar4->klass + 0x13c);
        (*pcVar14)(pUVar4,pUVar5,*(undefined4 *)((int)pUVar4->klass + 0x140),pcVar14,uVar3,uVar11);
        uVar20 = uVar20 + 1;
      }
      pvVar15 = __this->swapIAPList;
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar15,(UnityEngine_Renderer *)pUVar4,_DAT_00e68e88);
      return;
    }
    pUVar5 = (UISliderIAP_UIIAPIcon *)func_0x00bcd2dc(_DAT_00e65540);
    UISliderIAP.UIIAPIcon::_ctor(pUVar5,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar16 = *(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34);
    if (iVar16 == 1) {
      if (uVar20 == 1) {
        pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar2 == (Res2DManager *)0x0) {
          func_0x00bbf674();
        }
        pvVar15 = pRVar2->vUI;
        if (pvVar15 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar15 + 0xc) < 0xf) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        uVar27 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
           (uVar27 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
           *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          uVar27 = func_0x00ba83b8();
        }
        pGVar9 = GameApp::GetInstance((void *)uVar27,(void *)(uVar27 >> 0x20));
        if (pGVar9 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pUVar17 = pGVar9->userState;
        if (pUVar17 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pRVar7 = UserState::GetRank(pUVar17,(void *)0x0);
        if (pRVar7 == (Rank *)0x0) {
          func_0x00bbf674();
        }
        __this->m_rank = pRVar7->rankID;
        pUVar6 = (UISliderIAP_UIIAPIcon *)func_0x00bcd2dc(_DAT_00e65540);
        UISliderIAP.UIIAPIcon::_ctor(pUVar6,(void *)0x0);
        __this->rankiap = pUVar6;
        pGVar9 = GameApp::GetInstance(__this_00,method_00);
        if (pGVar9 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pUVar17 = pGVar9->userState;
        if (pUVar17 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pvVar15 = UserState::GetRankList(pUVar17,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar16 = *(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34);
        if (iVar16 == 1) {
          pUVar6 = __this->rankiap;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            func_0x00bbf674();
          }
          UISliderIAP.UIIAPIcon::SetBackground(pUVar6,ui_00,3,0,(void *)0x0);
        }
        else if (iVar16 == 0) {
          pUVar6 = __this->rankiap;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            func_0x00bbf674();
          }
          UISliderIAP.UIIAPIcon::SetBackground(pUVar6,ui_00,3,(void *)0x0);
        }
        pUVar6 = __this->rankiap;
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        UISliderIAP.UIIAPIcon::SetBuyBtn(pUVar6,ui_00,0,9,8,(void *)0x0);
        pUVar6 = __this->rankiap;
        bVar1 = __this->m_rank;
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        UISliderIAP.UIIAPIcon::SetRank(pUVar6,ui_00,bVar1 + 0x1d,(void *)0x0);
        pUVar6 = __this->rankiap;
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        UISliderIAP.UIIAPIcon::SetExpBar(pUVar6,ui_00,(void *)0x0);
        pUVar6 = __this->rankiap;
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x18);
        if (iVar16 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar16 + 0xc) < 2) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        auStack_c0._0_4_ = *(undefined4 *)(iVar16 + 0x14);
        pvVar13 = (void *)func_0x00bcd24c(_DAT_00e637f0,auStack_c0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7f0,pvVar13,(void *)0x0);
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        UISliderIAP.UIIAPIcon::SetBuyBtnText(pUVar6,ui,1,pSVar8,(void *)0x0);
        uVar19 = (uint)__this->m_rank;
        if (uVar19 == 0xb) {
          pUVar6 = __this->rankiap;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            func_0x00bbf674();
          }
          UISliderIAP.UIIAPIcon::SetRankDes(pUVar6,ui_00,0x2a,(void *)0x0);
          pUVar6 = __this->rankiap;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            func_0x00bbf674();
          }
          UISliderIAP.UIIAPIcon::SetBuyBtnPress(pUVar6,ui_00,0,8,(void *)0x0);
        }
        else if (uVar19 < 0xb) {
          if (pvVar15 == (void *)0x0) {
            func_0x00bbf674();
          }
          pvVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar15,uVar19 + 1,_DAT_00e68e84);
          if (pvVar13 == (void *)0x0) {
            func_0x00bbf674();
          }
          uVar3 = *(undefined4 *)((int)pvVar13 + 0xc);
          if (pUVar17 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          iVar16 = UserState::GetExp(pUVar17,(void *)0x0);
          bVar1 = __this->m_rank;
          if (pvVar15 == (void *)0x0) {
            func_0x00bbf674();
          }
          pvVar15 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar15,(uint)bVar1,_DAT_00e68e84);
          if (pvVar15 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar22 = *(int *)((int)pvVar15 + 0xc);
          pUVar6 = __this->rankiap;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            func_0x00bbf674();
          }
          pUVar21 = pUVar6->m_expBarImg;
          if (pUVar21 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          UIImage::get_Rect((UIImage *)auStack_c0,pUVar21);
          pvStack_60 = (void *)auStack_c0._0_4_;
          pvStack_5c = (void *)auStack_c0._4_4_;
          pAStack_58 = (Anim *)auStack_c0._8_4_;
          pFStack_54 = (Frame *)auStack_c0._12_4_;
          fVar10 = (float)func_0x00ae9298(&pvStack_60,0);
          fVar24 = (float)VectorSignedToFloat(iVar16 - iVar22,(byte)(in_fpscr >> 0x16) & 3);
          fVar26 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
          pUVar6 = __this->rankiap;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            func_0x00bbf674();
          }
          pUVar6->width = (int)((fVar24 * fVar10) / fVar26);
          pUVar6 = __this->rankiap;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            func_0x00bbf674();
          }
          UISliderIAP.UIIAPIcon::SetRankDes(pUVar6,ui_00,0x29,(void *)0x0);
        }
        if (ui_00 == (UnitUI *)0x0) {
          func_0x00bbf674();
        }
        rct_04 = UnitUI::GetModulePositionRect((UnitUI *)auStack_c0,(int)ui_00,0,0,(void *)0x7);
        pvStack_70 = (void *)auStack_c0._0_4_;
        pvStack_6c = (void *)auStack_c0._4_4_;
        pAStack_68 = (Anim *)auStack_c0._8_4_;
        pFStack_64 = (Frame *)auStack_c0._12_4_;
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          rct_04.m_XMin = (float)func_0x00ba83b8();
          rct_04.m_YMin = (float)extraout_var_22._0_4_;
          rct_04.m_Width = (float)extraout_var_22._4_4_;
          rct_04.m_Height = (float)extraout_var_22._8_4_;
        }
        iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x10);
        if (iVar16 == 0) {
          rct_04.m_XMin = (float)func_0x00bbf674();
          rct_04.m_YMin = (float)extraout_var_23._0_4_;
          rct_04.m_Width = (float)extraout_var_23._4_4_;
          rct_04.m_Height = (float)extraout_var_23._8_4_;
        }
        if (*(uint *)(iVar16 + 0xc) < 2) {
          uVar3 = func_0x00bc04b4();
          rct_04.m_XMin = (float)func_0x00bbf534(uVar3,0);
          rct_04.m_YMin = (float)extraout_var_24._0_4_;
          rct_04.m_Width = (float)extraout_var_24._4_4_;
          rct_04.m_Height = (float)extraout_var_24._8_4_;
        }
        if (0 < *(int *)(iVar16 + 0x14)) {
          pUVar6 = __this->rankiap;
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            rct_04.m_XMin = (float)func_0x00ba83b8();
            rct_04.m_YMin = (float)extraout_var_25._0_4_;
            rct_04.m_Width = (float)extraout_var_25._4_4_;
            rct_04.m_Height = (float)extraout_var_25._8_4_;
          }
          iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x10);
          if (iVar16 == 0) {
            rct_04.m_XMin = (float)func_0x00bbf674();
            rct_04.m_YMin = (float)extraout_var_26._0_4_;
            rct_04.m_Width = (float)extraout_var_26._4_4_;
            rct_04.m_Height = (float)extraout_var_26._8_4_;
          }
          if (*(uint *)(iVar16 + 0xc) < 2) {
            uVar3 = func_0x00bc04b4();
            rct_04.m_XMin = (float)func_0x00bbf534(uVar3,0);
            rct_04.m_YMin = (float)extraout_var_27._0_4_;
            rct_04.m_Width = (float)extraout_var_27._4_4_;
            rct_04.m_Height = (float)extraout_var_27._8_4_;
          }
          iVar16 = *(int *)(iVar16 + 0x14);
          if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0))
          {
            rct_04.m_XMin = (float)func_0x00ba83b8();
            rct_04.m_YMin = (float)extraout_var_28._0_4_;
            rct_04.m_Width = (float)extraout_var_28._4_4_;
            rct_04.m_Height = (float)extraout_var_28._8_4_;
          }
          pSVar8 = System.Convert::ToString((void *)0x0,iVar16,(void *)0x0);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            rct_04.m_XMin = (float)func_0x00ba83b8();
            rct_04.m_YMin = (float)extraout_var_29._0_4_;
            rct_04.m_Width = (float)extraout_var_29._4_4_;
            rct_04.m_Height = (float)extraout_var_29._8_4_;
          }
          pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7ec,pSVar8,(void *)0x0);
          pvVar15 = pvStack_70;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            rct_04.m_XMin = (float)func_0x00bbf674();
            rct_04.m_YMin = (float)extraout_var_30._0_4_;
            rct_04.m_Width = (float)extraout_var_30._4_4_;
            rct_04.m_Height = (float)extraout_var_30._8_4_;
          }
          UISliderIAP.UIIAPIcon::SetMithril(pUVar6,ui,1,pSVar8,rct_04,pvVar15);
        }
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
        if (iVar16 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar16 + 0xc) < 2) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        pSVar8 = *(System_String **)(iVar16 + 0x14);
        if (pSVar8 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar16 = System.String::get_Length(pSVar8,(void *)0x0);
        if (0 < iVar16) {
          pUVar6 = __this->rankiap;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            func_0x00bbf674();
          }
          UISliderIAP.UIIAPIcon::SetDecorate(pUVar6,ui_00,1,1,(void *)0x0);
        }
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
        if (iVar16 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar16 + 0xc) < 2) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        pSVar8 = *(System_String **)(iVar16 + 0x14);
        if (pSVar8 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar16 = System.String::get_Length(pSVar8,(void *)0x0);
        if (0 < iVar16) {
          if (ui_00 == (UnitUI *)0x0) {
            func_0x00bbf674();
          }
          UnitUI::GetModulePositionRect((UnitUI *)auStack_c0,(int)ui_00,0,0,(void *)0x6);
          pvStack_70 = (void *)auStack_c0._0_4_;
          pvStack_6c = (void *)auStack_c0._4_4_;
          pAStack_68 = (Anim *)auStack_c0._8_4_;
          pFStack_64 = (Frame *)auStack_c0._12_4_;
          pUVar6 = __this->rankiap;
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x1c);
          if (iVar16 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar16 + 0xc) < 2) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          pSVar8 = *(System_String **)(iVar16 + 0x14);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7f0,pSVar8,(void *)0x0);
          uVar3 = func_0x00ae9118(&pvStack_70,0);
          fVar10 = (float)func_0x00ae9138(&pvStack_70,0);
          uVar11 = func_0x00ae9298(&pvStack_70,0);
          uVar12 = func_0x00ae92b8(&pvStack_70,0);
          uStack_c4 = 0;
          uStack_c8 = 0;
          pvStack_cc = (void *)0x0;
          auStack_e0._16_4_ = (void *)0x0;
          rct_05.m_XMin =
               (float)func_0x00ae90c0(auStack_e0 + 0x10,uVar3,fVar10 + -20.0,uVar11,uVar12,0);
          rct_05.m_YMin = (float)extraout_var_31._0_4_;
          rct_05.m_Width = (float)extraout_var_31._4_4_;
          rct_05.m_Height = (float)extraout_var_31._8_4_;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            rct_05.m_XMin = (float)func_0x00bbf674();
            rct_05.m_YMin = (float)extraout_var_32._0_4_;
            rct_05.m_Width = (float)extraout_var_32._4_4_;
            rct_05.m_Height = (float)extraout_var_32._8_4_;
          }
          UISliderIAP.UIIAPIcon::SetOriginal(pUVar6,ui,2,pSVar8,rct_05,(void *)auStack_e0._16_4_);
          if (ui_00 == (UnitUI *)0x0) {
            func_0x00bbf674();
          }
          UnitUI::GetModulePositionRect((UnitUI *)auStack_e0,(int)ui_00,0,0,(void *)0x5);
          pvStack_70 = (void *)auStack_e0._0_4_;
          pvStack_6c = (void *)auStack_e0._4_4_;
          pAStack_68 = (Anim *)auStack_e0._8_4_;
          pFStack_64 = (Frame *)auStack_e0._12_4_;
          pUVar6 = __this->rankiap;
          iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
          if (iVar16 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar16 + 0xc) < 2) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          pSVar8 = System.String::Concat
                             ((void *)0x0,_DAT_00e6c7f0,*(System_String **)(iVar16 + 0x14),
                              (void *)0x0);
          uVar3 = func_0x00ae9118(&pvStack_70,0);
          fVar10 = (float)func_0x00ae9138(&pvStack_70,0);
          uVar11 = func_0x00ae9298(&pvStack_70,0);
          uVar12 = func_0x00ae92b8(&pvStack_70,0);
          uStack_e4 = 0;
          uStack_e8 = 0;
          uStack_ec = 0;
          pvStack_f0 = (void *)0x0;
          rct_06.m_XMin = (float)func_0x00ae90c0(&pvStack_f0,uVar3,fVar10 + -20.0,uVar11,uVar12,0);
          rct_06.m_YMin = (float)extraout_var_33._0_4_;
          rct_06.m_Width = (float)extraout_var_33._4_4_;
          rct_06.m_Height = (float)extraout_var_33._8_4_;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            rct_06.m_XMin = (float)func_0x00bbf674();
            rct_06.m_YMin = (float)extraout_var_34._0_4_;
            rct_06.m_Width = (float)extraout_var_34._4_4_;
            rct_06.m_Height = (float)extraout_var_34._8_4_;
          }
          UISliderIAP.UIIAPIcon::SetSaving(pUVar6,ui,3,pSVar8,rct_06,pvStack_f0);
        }
        pUVar6 = __this->rankiap;
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        pUVar18 = pUVar6->m_buyBtn;
        if (pUVar18 == (UINumericButton *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Id((UIControl *)pUVar18,1,(void *)0x0);
        pUVar6 = __this->rankiap;
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Id((UIControl *)pUVar6,1,(void *)0x0);
        pUVar6 = __this->rankiap;
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Enable((UIControl *)pUVar6,true,(void *)0x0);
        pUVar6 = __this->rankiap;
        if (pUVar5 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = pUVar5->m_background;
        if (pUVar21 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        value = UIImage::get_Rect((UIImage *)auStack_c0,pUVar21);
joined_r0x00188604:
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          value.m_XMin = (float)func_0x00bbf674();
          value.m_YMin = (float)extraout_var_69._0_4_;
          value.m_Width = (float)extraout_var_69._4_4_;
          value.m_Height = (float)extraout_var_69._8_4_;
        }
        uVar3 = 0;
        pFVar28 = (Frame *)auStack_c0._12_4_;
        UISliderIAP.UIIAPIcon::set_Rect(pUVar6,value,(void *)auStack_c0._0_4_);
        pUVar5 = __this->rankiap;
      }
      else {
        if (uVar20 != 0) {
          if (pUVar5 == (UISliderIAP_UIIAPIcon *)0x0) {
            func_0x00bbf674();
            UISliderIAP.UIIAPIcon::SetBackground
                      ((UISliderIAP_UIIAPIcon *)0x0,ui_00,uVar20 + 2,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            UISliderIAP.UIIAPIcon::SetBackground(pUVar5,ui_00,uVar20 + 2,(void *)0x0);
          }
          UISliderIAP.UIIAPIcon::SetBuyBtn(pUVar5,ui_00,0,9,8,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x18);
          if (iVar16 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar16 + 0xc) <= uVar20) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          auStack_e0._16_4_ = *(undefined4 *)(iVar16 + uVar20 * 4 + 0x10);
          pvVar15 = (void *)func_0x00bcd24c(_DAT_00e637f0,auStack_e0 + 0x10);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7f0,pvVar15,(void *)0x0);
          if (pUVar5 == (UISliderIAP_UIIAPIcon *)0x0) {
            func_0x00bbf674();
          }
          UISliderIAP.UIIAPIcon::SetBuyBtnText(pUVar5,ui,1,pSVar8,(void *)0x0);
          if (ui_00 == (UnitUI *)0x0) {
            func_0x00bbf674();
          }
          rct = UnitUI::GetModulePositionRect((UnitUI *)auStack_c0,(int)ui_00,0,0,(void *)0x7);
          pvStack_80 = (void *)auStack_c0._0_4_;
          pvStack_7c = (void *)auStack_c0._4_4_;
          pAStack_78 = (Anim *)auStack_c0._8_4_;
          pFStack_74 = (Frame *)auStack_c0._12_4_;
          iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x10);
          if (iVar16 == 0) {
            rct.m_XMin = (float)func_0x00bbf674();
            rct.m_YMin = (float)extraout_var._0_4_;
            rct.m_Width = (float)extraout_var._4_4_;
            rct.m_Height = (float)extraout_var._8_4_;
          }
          if (*(uint *)(iVar16 + 0xc) <= uVar20) {
            uVar3 = func_0x00bc04b4();
            rct.m_XMin = (float)func_0x00bbf534(uVar3,0);
            rct.m_YMin = (float)extraout_var_00._0_4_;
            rct.m_Width = (float)extraout_var_00._4_4_;
            rct.m_Height = (float)extraout_var_00._8_4_;
          }
          if (0 < *(int *)(iVar16 + uVar20 * 4 + 0x10)) {
            if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
              rct.m_XMin = (float)func_0x00ba83b8();
              rct.m_YMin = (float)extraout_var_01._0_4_;
              rct.m_Width = (float)extraout_var_01._4_4_;
              rct.m_Height = (float)extraout_var_01._8_4_;
            }
            iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x10);
            if (iVar16 == 0) {
              rct.m_XMin = (float)func_0x00bbf674();
              rct.m_YMin = (float)extraout_var_02._0_4_;
              rct.m_Width = (float)extraout_var_02._4_4_;
              rct.m_Height = (float)extraout_var_02._8_4_;
            }
            if (*(uint *)(iVar16 + 0xc) <= uVar20) {
              uVar3 = func_0x00bc04b4();
              rct.m_XMin = (float)func_0x00bbf534(uVar3,0);
              rct.m_YMin = (float)extraout_var_03._0_4_;
              rct.m_Width = (float)extraout_var_03._4_4_;
              rct.m_Height = (float)extraout_var_03._8_4_;
            }
            iVar16 = *(int *)(iVar16 + uVar20 * 4 + 0x10);
            if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
              rct.m_XMin = (float)func_0x00ba83b8();
              rct.m_YMin = (float)extraout_var_04._0_4_;
              rct.m_Width = (float)extraout_var_04._4_4_;
              rct.m_Height = (float)extraout_var_04._8_4_;
            }
            pSVar8 = System.Convert::ToString((void *)0x0,iVar16,(void *)0x0);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              rct.m_XMin = (float)func_0x00ba83b8();
              rct.m_YMin = (float)extraout_var_05._0_4_;
              rct.m_Width = (float)extraout_var_05._4_4_;
              rct.m_Height = (float)extraout_var_05._8_4_;
            }
            pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7ec,pSVar8,(void *)0x0);
            pvVar15 = pvStack_80;
            if (pUVar5 == (UISliderIAP_UIIAPIcon *)0x0) {
              rct.m_XMin = (float)func_0x00bbf674();
              rct.m_YMin = (float)extraout_var_06._0_4_;
              rct.m_Width = (float)extraout_var_06._4_4_;
              rct.m_Height = (float)extraout_var_06._8_4_;
            }
            UISliderIAP.UIIAPIcon::SetMithril(pUVar5,ui,1,pSVar8,rct,pvVar15);
          }
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
          if (iVar16 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar16 + 0xc) <= uVar20) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          pSVar8 = *(System_String **)(iVar16 + uVar20 * 4 + 0x10);
          if (pSVar8 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          iVar16 = System.String::get_Length(pSVar8,(void *)0x0);
          if (0 < iVar16) {
            if (pUVar5 == (UISliderIAP_UIIAPIcon *)0x0) {
              func_0x00bbf674();
            }
            UISliderIAP.UIIAPIcon::SetDecorate(pUVar5,ui_00,1,uVar20,(void *)0x0);
          }
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
          if (iVar16 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar16 + 0xc) <= uVar20) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          pSVar8 = *(System_String **)(iVar16 + uVar20 * 4 + 0x10);
          if (pSVar8 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          iVar16 = System.String::get_Length(pSVar8,(void *)0x0);
          if (0 < iVar16) {
            if (ui_00 == (UnitUI *)0x0) {
              func_0x00bbf674();
            }
            UnitUI::GetModulePositionRect((UnitUI *)auStack_c0,(int)ui_00,0,0,(void *)0x6);
            pvStack_80 = (void *)auStack_c0._0_4_;
            pvStack_7c = (void *)auStack_c0._4_4_;
            pAStack_78 = (Anim *)auStack_c0._8_4_;
            pFStack_74 = (Frame *)auStack_c0._12_4_;
            if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x1c);
            if (iVar16 == 0) {
              func_0x00bbf674();
            }
            if (*(uint *)(iVar16 + 0xc) <= uVar20) {
              uVar3 = func_0x00bc04b4();
              func_0x00bbf534(uVar3,0);
            }
            pSVar8 = *(System_String **)(iVar16 + uVar20 * 4 + 0x10);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7f0,pSVar8,(void *)0x0);
            ppvVar23 = &pvStack_80;
            uVar3 = func_0x00ae9118(ppvVar23,0);
            fVar10 = (float)func_0x00ae9138(ppvVar23,0);
            uVar11 = func_0x00ae9298(ppvVar23,0);
            uVar12 = func_0x00ae92b8(ppvVar23,0);
            uStack_c4 = 0;
            uStack_c8 = 0;
            pvStack_cc = (void *)0x0;
            auStack_e0._16_4_ = (void *)0x0;
            rct_00.m_XMin =
                 (float)func_0x00ae90c0(auStack_e0 + 0x10,uVar3,fVar10 + -20.0,uVar11,uVar12,0);
            rct_00.m_YMin = (float)extraout_var_07._0_4_;
            rct_00.m_Width = (float)extraout_var_07._4_4_;
            rct_00.m_Height = (float)extraout_var_07._8_4_;
            if (pUVar5 == (UISliderIAP_UIIAPIcon *)0x0) {
              rct_00.m_XMin = (float)func_0x00bbf674();
              rct_00.m_YMin = (float)extraout_var_08._0_4_;
              rct_00.m_Width = (float)extraout_var_08._4_4_;
              rct_00.m_Height = (float)extraout_var_08._8_4_;
            }
            UISliderIAP.UIIAPIcon::SetOriginal(pUVar5,ui,2,pSVar8,rct_00,(void *)auStack_e0._16_4_);
            if (ui_00 == (UnitUI *)0x0) {
              func_0x00bbf674();
            }
            UnitUI::GetModulePositionRect((UnitUI *)auStack_e0,(int)ui_00,0,0,(void *)0x5);
            pvStack_80 = (void *)auStack_e0._0_4_;
            pvStack_7c = (void *)auStack_e0._4_4_;
            pAStack_78 = (Anim *)auStack_e0._8_4_;
            pFStack_74 = (Frame *)auStack_e0._12_4_;
            iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
            if (iVar16 == 0) {
              func_0x00bbf674();
            }
            if (*(uint *)(iVar16 + 0xc) <= uVar20) {
              uVar3 = func_0x00bc04b4();
              func_0x00bbf534(uVar3,0);
            }
            pSVar8 = *(System_String **)(iVar16 + uVar20 * 4 + 0x10);
LAB_001877fc:
            pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7f0,pSVar8,(void *)0x0);
            uVar3 = func_0x00ae9118(ppvVar23,0);
            fVar10 = (float)func_0x00ae9138(ppvVar23,0);
            uVar11 = func_0x00ae9298(ppvVar23,0);
            uVar12 = func_0x00ae92b8(ppvVar23,0);
            uStack_e4 = 0;
            uStack_e8 = 0;
            uStack_ec = 0;
            pvStack_f0 = (void *)0x0;
            rct_09.m_XMin = (float)func_0x00ae90c0(&pvStack_f0,uVar3,fVar10 + -20.0,uVar11,uVar12,0)
            ;
            rct_09.m_YMin = (float)extraout_var_45._0_4_;
            rct_09.m_Width = (float)extraout_var_45._4_4_;
            rct_09.m_Height = (float)extraout_var_45._8_4_;
            if (pUVar5 == (UISliderIAP_UIIAPIcon *)0x0) {
              rct_09.m_XMin = (float)func_0x00bbf674();
              rct_09.m_YMin = (float)extraout_var_46._0_4_;
              rct_09.m_Width = (float)extraout_var_46._4_4_;
              rct_09.m_Height = (float)extraout_var_46._8_4_;
            }
            UISliderIAP.UIIAPIcon::SetSaving(pUVar5,ui,3,pSVar8,rct_09,pvStack_f0);
          }
LAB_001878c4:
          if (pUVar5 == (UISliderIAP_UIIAPIcon *)0x0) {
            func_0x00bbf674();
          }
          pUVar18 = pUVar5->m_buyBtn;
          if (pUVar18 == (UINumericButton *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Id((UIControl *)pUVar18,uVar20,(void *)0x0);
          UIControl::set_Id((UIControl *)pUVar5,uVar20,(void *)0x0);
          UIControl::set_Enable((UIControl *)pUVar5,true,(void *)0x0);
          pUVar21 = pUVar5->m_background;
          if (pUVar21 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          UVar25 = UIImage::get_Rect((UIImage *)auStack_c0,pUVar21);
          uVar3 = 0;
          pFVar28 = (Frame *)auStack_c0._12_4_;
          UISliderIAP.UIIAPIcon::set_Rect(pUVar5,UVar25,(void *)auStack_c0._0_4_);
          if (pUVar4 == (UISliderIAP *)0x0) {
            func_0x00bbf674();
          }
          pcVar14 = *(code **)((int)pUVar4->klass + 0x13c);
          (*pcVar14)(pUVar4,pUVar5,*(undefined4 *)((int)pUVar4->klass + 0x140),pcVar14,pFVar28,uVar3
                    );
          goto LAB_001853b8;
        }
        pUVar6 = (UISliderIAP_UIIAPIcon *)func_0x00bcd2dc(_DAT_00e65540);
        UISliderIAP.UIIAPIcon::_ctor(pUVar6,(void *)0x0);
        __this->rookieiap = pUVar6;
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        UISliderIAP.UIIAPIcon::SetBackground(pUVar6,ui_00,2,(void *)0x0);
        pUVar6 = __this->rookieiap;
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        UISliderIAP.UIIAPIcon::SetBuyBtn(pUVar6,ui_00,0,9,8,(void *)0x0);
        pUVar6 = __this->rookieiap;
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x18);
        if (iVar16 == 0) {
          func_0x00bbf674();
        }
        if (*(int *)(iVar16 + 0xc) == 0) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        auStack_c0._0_4_ = *(undefined4 *)(iVar16 + 0x10);
        pvVar15 = (void *)func_0x00bcd24c(_DAT_00e637f0,auStack_c0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7f0,pvVar15,(void *)0x0);
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        UISliderIAP.UIIAPIcon::SetBuyBtnText(pUVar6,ui,1,pSVar8,(void *)0x0);
        uVar27 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
           (uVar27 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
           *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          uVar27 = func_0x00ba83b8();
        }
        pGVar9 = GameApp::GetInstance((void *)uVar27,(void *)(uVar27 >> 0x20));
        if (pGVar9 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pUVar17 = pGVar9->userState;
        if (pUVar17 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        if (pUVar17->bPurchaseRookie != false) {
          pUVar6 = __this->rookieiap;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            func_0x00bbf674();
          }
          UISliderIAP.UIIAPIcon::SetBuyBtnPress(pUVar6,ui_00,0,8,(void *)0x0);
        }
        if (ui_00 == (UnitUI *)0x0) {
          func_0x00bbf674();
        }
        rct_01 = UnitUI::GetModulePositionRect((UnitUI *)auStack_c0,(int)ui_00,0,0,(void *)0x7);
        pvStack_50 = (void *)auStack_c0._0_4_;
        pvStack_4c = (void *)auStack_c0._4_4_;
        pAStack_48 = (Anim *)auStack_c0._8_4_;
        pFStack_44 = (Frame *)auStack_c0._12_4_;
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          rct_01.m_XMin = (float)func_0x00ba83b8();
          rct_01.m_YMin = (float)extraout_var_09._0_4_;
          rct_01.m_Width = (float)extraout_var_09._4_4_;
          rct_01.m_Height = (float)extraout_var_09._8_4_;
        }
        iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x10);
        if (iVar16 == 0) {
          rct_01.m_XMin = (float)func_0x00bbf674();
          rct_01.m_YMin = (float)extraout_var_10._0_4_;
          rct_01.m_Width = (float)extraout_var_10._4_4_;
          rct_01.m_Height = (float)extraout_var_10._8_4_;
        }
        if (*(int *)(iVar16 + 0xc) == 0) {
          uVar3 = func_0x00bc04b4();
          rct_01.m_XMin = (float)func_0x00bbf534(uVar3,0);
          rct_01.m_YMin = (float)extraout_var_11._0_4_;
          rct_01.m_Width = (float)extraout_var_11._4_4_;
          rct_01.m_Height = (float)extraout_var_11._8_4_;
        }
        if (0 < *(int *)(iVar16 + 0x10)) {
          pUVar6 = __this->rookieiap;
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            rct_01.m_XMin = (float)func_0x00ba83b8();
            rct_01.m_YMin = (float)extraout_var_12._0_4_;
            rct_01.m_Width = (float)extraout_var_12._4_4_;
            rct_01.m_Height = (float)extraout_var_12._8_4_;
          }
          iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x10);
          if (iVar16 == 0) {
            rct_01.m_XMin = (float)func_0x00bbf674();
            rct_01.m_YMin = (float)extraout_var_13._0_4_;
            rct_01.m_Width = (float)extraout_var_13._4_4_;
            rct_01.m_Height = (float)extraout_var_13._8_4_;
          }
          if (*(int *)(iVar16 + 0xc) == 0) {
            uVar3 = func_0x00bc04b4();
            rct_01.m_XMin = (float)func_0x00bbf534(uVar3,0);
            rct_01.m_YMin = (float)extraout_var_14._0_4_;
            rct_01.m_Width = (float)extraout_var_14._4_4_;
            rct_01.m_Height = (float)extraout_var_14._8_4_;
          }
          iVar16 = *(int *)(iVar16 + 0x10);
          if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0))
          {
            rct_01.m_XMin = (float)func_0x00ba83b8();
            rct_01.m_YMin = (float)extraout_var_15._0_4_;
            rct_01.m_Width = (float)extraout_var_15._4_4_;
            rct_01.m_Height = (float)extraout_var_15._8_4_;
          }
          pSVar8 = System.Convert::ToString((void *)0x0,iVar16,(void *)0x0);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            rct_01.m_XMin = (float)func_0x00ba83b8();
            rct_01.m_YMin = (float)extraout_var_16._0_4_;
            rct_01.m_Width = (float)extraout_var_16._4_4_;
            rct_01.m_Height = (float)extraout_var_16._8_4_;
          }
          pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7ec,pSVar8,(void *)0x0);
          pvVar15 = pvStack_50;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            rct_01.m_XMin = (float)func_0x00bbf674();
            rct_01.m_YMin = (float)extraout_var_17._0_4_;
            rct_01.m_Width = (float)extraout_var_17._4_4_;
            rct_01.m_Height = (float)extraout_var_17._8_4_;
          }
          UISliderIAP.UIIAPIcon::SetMithril(pUVar6,ui,1,pSVar8,rct_01,pvVar15);
        }
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
        if (iVar16 == 0) {
          func_0x00bbf674();
        }
        if (*(int *)(iVar16 + 0xc) == 0) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        pSVar8 = *(System_String **)(iVar16 + 0x10);
        if (pSVar8 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        System.String::get_Length(pSVar8,(void *)0x0);
        pUVar6 = __this->rookieiap;
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        UISliderIAP.UIIAPIcon::SetDecorate(pUVar6,ui_00,1,0,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
        if (iVar16 == 0) {
          func_0x00bbf674();
        }
        if (*(int *)(iVar16 + 0xc) == 0) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        pSVar8 = *(System_String **)(iVar16 + 0x10);
        if (pSVar8 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar16 = System.String::get_Length(pSVar8,(void *)0x0);
        if (0 < iVar16) {
          if (ui_00 == (UnitUI *)0x0) {
            func_0x00bbf674();
          }
          UnitUI::GetModulePositionRect((UnitUI *)auStack_c0,(int)ui_00,0,0,(void *)0x6);
          pvStack_50 = (void *)auStack_c0._0_4_;
          pvStack_4c = (void *)auStack_c0._4_4_;
          pAStack_48 = (Anim *)auStack_c0._8_4_;
          pFStack_44 = (Frame *)auStack_c0._12_4_;
          pUVar6 = __this->rookieiap;
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x1c);
          if (iVar16 == 0) {
            func_0x00bbf674();
          }
          if (*(int *)(iVar16 + 0xc) == 0) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          pSVar8 = *(System_String **)(iVar16 + 0x10);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7f0,pSVar8,(void *)0x0);
          uVar3 = func_0x00ae9118(&pvStack_50,0);
          fVar10 = (float)func_0x00ae9138(&pvStack_50,0);
          uVar11 = func_0x00ae9298(&pvStack_50,0);
          uVar12 = func_0x00ae92b8(&pvStack_50,0);
          uStack_c4 = 0;
          uStack_c8 = 0;
          pvStack_cc = (void *)0x0;
          auStack_e0._16_4_ = (void *)0x0;
          rct_02.m_XMin =
               (float)func_0x00ae90c0(auStack_e0 + 0x10,uVar3,fVar10 + -20.0,uVar11,uVar12,0);
          rct_02.m_YMin = (float)extraout_var_18._0_4_;
          rct_02.m_Width = (float)extraout_var_18._4_4_;
          rct_02.m_Height = (float)extraout_var_18._8_4_;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            rct_02.m_XMin = (float)func_0x00bbf674();
            rct_02.m_YMin = (float)extraout_var_19._0_4_;
            rct_02.m_Width = (float)extraout_var_19._4_4_;
            rct_02.m_Height = (float)extraout_var_19._8_4_;
          }
          UISliderIAP.UIIAPIcon::SetOriginal(pUVar6,ui,2,pSVar8,rct_02,(void *)auStack_e0._16_4_);
          if (ui_00 == (UnitUI *)0x0) {
            func_0x00bbf674();
          }
          UnitUI::GetModulePositionRect((UnitUI *)auStack_e0,(int)ui_00,0,0,(void *)0x5);
          pvStack_50 = (void *)auStack_e0._0_4_;
          pvStack_4c = (void *)auStack_e0._4_4_;
          pAStack_48 = (Anim *)auStack_e0._8_4_;
          pFStack_44 = (Frame *)auStack_e0._12_4_;
          pUVar6 = __this->rookieiap;
          iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
          if (iVar16 == 0) {
            func_0x00bbf674();
          }
          if (*(int *)(iVar16 + 0xc) == 0) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          pSVar8 = System.String::Concat
                             ((void *)0x0,_DAT_00e6c7f0,*(System_String **)(iVar16 + 0x10),
                              (void *)0x0);
          uVar3 = func_0x00ae9118(&pvStack_50,0);
          fVar10 = (float)func_0x00ae9138(&pvStack_50,0);
          uVar11 = func_0x00ae9298(&pvStack_50,0);
          uVar12 = func_0x00ae92b8(&pvStack_50,0);
          uStack_e4 = 0;
          uStack_e8 = 0;
          uStack_ec = 0;
          pvStack_f0 = (void *)0x0;
          rct_03.m_XMin = (float)func_0x00ae90c0(&pvStack_f0,uVar3,fVar10 + -20.0,uVar11,uVar12,0);
          rct_03.m_YMin = (float)extraout_var_20._0_4_;
          rct_03.m_Width = (float)extraout_var_20._4_4_;
          rct_03.m_Height = (float)extraout_var_20._8_4_;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            rct_03.m_XMin = (float)func_0x00bbf674();
            rct_03.m_YMin = (float)extraout_var_21._0_4_;
            rct_03.m_Width = (float)extraout_var_21._4_4_;
            rct_03.m_Height = (float)extraout_var_21._8_4_;
          }
          UISliderIAP.UIIAPIcon::SetSaving(pUVar6,ui,3,pSVar8,rct_03,pvStack_f0);
        }
LAB_00188890:
        pUVar6 = __this->rookieiap;
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        pUVar18 = pUVar6->m_buyBtn;
        if (pUVar18 == (UINumericButton *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Id((UIControl *)pUVar18,0,(void *)0x0);
        pUVar6 = __this->rookieiap;
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Id((UIControl *)pUVar6,0,(void *)0x0);
        pUVar6 = __this->rookieiap;
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Enable((UIControl *)pUVar6,true,(void *)0x0);
        pUVar6 = __this->rookieiap;
        if (pUVar5 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = pUVar5->m_background;
        if (pUVar21 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        value_00 = UIImage::get_Rect((UIImage *)auStack_c0,pUVar21);
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_74._0_4_;
          value_00.m_Width = (float)extraout_var_74._4_4_;
          value_00.m_Height = (float)extraout_var_74._8_4_;
        }
        uVar3 = 0;
        pFVar28 = (Frame *)auStack_c0._12_4_;
        UISliderIAP.UIIAPIcon::set_Rect(pUVar6,value_00,(void *)auStack_c0._0_4_);
        pUVar5 = __this->rookieiap;
      }
      if (pUVar4 == (UISliderIAP *)0x0) {
        func_0x00bbf674();
      }
      pcVar14 = *(code **)((int)pUVar4->klass + 0x13c);
      (*pcVar14)(pUVar4,pUVar5,*(undefined4 *)((int)pUVar4->klass + 0x140),pcVar14,pFVar28,uVar3);
    }
    else {
      if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar16 = *(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34);
      }
      if (iVar16 == 0) {
        if (uVar20 != 1) {
          if (uVar20 != 0) {
            if (pUVar5 == (UISliderIAP_UIIAPIcon *)0x0) {
              func_0x00bbf674();
              UISliderIAP.UIIAPIcon::SetBackground
                        ((UISliderIAP_UIIAPIcon *)0x0,ui_00,uVar20 + 2,(void *)0x0);
              func_0x00bbf674();
            }
            else {
              UISliderIAP.UIIAPIcon::SetBackground(pUVar5,ui_00,uVar20 + 2,(void *)0x0);
            }
            UISliderIAP.UIIAPIcon::SetBuyBtn(pUVar5,ui_00,0,9,8,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x14);
            if (iVar16 == 0) {
              func_0x00bbf674();
            }
            if (*(uint *)(iVar16 + 0xc) <= uVar20) {
              uVar3 = func_0x00bc04b4();
              func_0x00bbf534(uVar3,0);
            }
            auStack_e0._16_4_ = *(undefined4 *)(iVar16 + uVar20 * 4 + 0x10);
            pvVar15 = (void *)func_0x00bcd24c(_DAT_00e637f0,auStack_e0 + 0x10);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7f0,pvVar15,(void *)0x0);
            if (pUVar5 == (UISliderIAP_UIIAPIcon *)0x0) {
              func_0x00bbf674();
            }
            UISliderIAP.UIIAPIcon::SetBuyBtnText(pUVar5,ui,1,pSVar8,(void *)0x0);
            if (ui_00 == (UnitUI *)0x0) {
              func_0x00bbf674();
            }
            rct_07 = UnitUI::GetModulePositionRect((UnitUI *)auStack_c0,(int)ui_00,0,0,(void *)0x7);
            auStack_c0._16_4_ = auStack_c0._0_4_;
            auStack_c0._20_4_ = auStack_c0._4_4_;
            auStack_c0._24_4_ = auStack_c0._8_4_;
            auStack_c0._28_4_ = auStack_c0._12_4_;
            iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x10);
            if (iVar16 == 0) {
              rct_07.m_XMin = (float)func_0x00bbf674();
              rct_07.m_YMin = (float)extraout_var_35._0_4_;
              rct_07.m_Width = (float)extraout_var_35._4_4_;
              rct_07.m_Height = (float)extraout_var_35._8_4_;
            }
            if (*(uint *)(iVar16 + 0xc) <= uVar20) {
              uVar3 = func_0x00bc04b4();
              rct_07.m_XMin = (float)func_0x00bbf534(uVar3,0);
              rct_07.m_YMin = (float)extraout_var_36._0_4_;
              rct_07.m_Width = (float)extraout_var_36._4_4_;
              rct_07.m_Height = (float)extraout_var_36._8_4_;
            }
            if (0 < *(int *)(iVar16 + uVar20 * 4 + 0x10)) {
              if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
                rct_07.m_XMin = (float)func_0x00ba83b8();
                rct_07.m_YMin = (float)extraout_var_37._0_4_;
                rct_07.m_Width = (float)extraout_var_37._4_4_;
                rct_07.m_Height = (float)extraout_var_37._8_4_;
              }
              iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x10);
              if (iVar16 == 0) {
                rct_07.m_XMin = (float)func_0x00bbf674();
                rct_07.m_YMin = (float)extraout_var_38._0_4_;
                rct_07.m_Width = (float)extraout_var_38._4_4_;
                rct_07.m_Height = (float)extraout_var_38._8_4_;
              }
              if (*(uint *)(iVar16 + 0xc) <= uVar20) {
                uVar3 = func_0x00bc04b4();
                rct_07.m_XMin = (float)func_0x00bbf534(uVar3,0);
                rct_07.m_YMin = (float)extraout_var_39._0_4_;
                rct_07.m_Width = (float)extraout_var_39._4_4_;
                rct_07.m_Height = (float)extraout_var_39._8_4_;
              }
              iVar16 = *(int *)(iVar16 + uVar20 * 4 + 0x10);
              if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
                rct_07.m_XMin = (float)func_0x00ba83b8();
                rct_07.m_YMin = (float)extraout_var_40._0_4_;
                rct_07.m_Width = (float)extraout_var_40._4_4_;
                rct_07.m_Height = (float)extraout_var_40._8_4_;
              }
              pSVar8 = System.Convert::ToString((void *)0x0,iVar16,(void *)0x0);
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                rct_07.m_XMin = (float)func_0x00ba83b8();
                rct_07.m_YMin = (float)extraout_var_41._0_4_;
                rct_07.m_Width = (float)extraout_var_41._4_4_;
                rct_07.m_Height = (float)extraout_var_41._8_4_;
              }
              pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7ec,pSVar8,(void *)0x0);
              uVar3 = auStack_c0._16_4_;
              if (pUVar5 == (UISliderIAP_UIIAPIcon *)0x0) {
                rct_07.m_XMin = (float)func_0x00bbf674();
                rct_07.m_YMin = (float)extraout_var_42._0_4_;
                rct_07.m_Width = (float)extraout_var_42._4_4_;
                rct_07.m_Height = (float)extraout_var_42._8_4_;
              }
              UISliderIAP.UIIAPIcon::SetMithril(pUVar5,ui,1,pSVar8,rct_07,(void *)uVar3);
            }
            if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
            if (iVar16 == 0) {
              func_0x00bbf674();
            }
            if (*(uint *)(iVar16 + 0xc) <= uVar20) {
              uVar3 = func_0x00bc04b4();
              func_0x00bbf534(uVar3,0);
            }
            pSVar8 = *(System_String **)(iVar16 + uVar20 * 4 + 0x10);
            if (pSVar8 == (System_String *)0x0) {
              func_0x00bbf674();
            }
            iVar16 = System.String::get_Length(pSVar8,(void *)0x0);
            if (0 < iVar16) {
              if (pUVar5 == (UISliderIAP_UIIAPIcon *)0x0) {
                func_0x00bbf674();
              }
              UISliderIAP.UIIAPIcon::SetDecorate(pUVar5,ui_00,1,uVar20,(void *)0x0);
            }
            if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
            if (iVar16 == 0) {
              func_0x00bbf674();
            }
            if (*(uint *)(iVar16 + 0xc) <= uVar20) {
              uVar3 = func_0x00bc04b4();
              func_0x00bbf534(uVar3,0);
            }
            pSVar8 = *(System_String **)(iVar16 + uVar20 * 4 + 0x10);
            if (pSVar8 == (System_String *)0x0) {
              func_0x00bbf674();
            }
            iVar16 = System.String::get_Length(pSVar8,(void *)0x0);
            if (0 < iVar16) {
              if (ui_00 == (UnitUI *)0x0) {
                func_0x00bbf674();
              }
              UnitUI::GetModulePositionRect((UnitUI *)auStack_c0,(int)ui_00,0,0,(void *)0x6);
              auStack_c0._16_4_ = auStack_c0._0_4_;
              auStack_c0._20_4_ = auStack_c0._4_4_;
              auStack_c0._24_4_ = auStack_c0._8_4_;
              auStack_c0._28_4_ = auStack_c0._12_4_;
              if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x1c);
              if (iVar16 == 0) {
                func_0x00bbf674();
              }
              if (*(uint *)(iVar16 + 0xc) <= uVar20) {
                uVar3 = func_0x00bc04b4();
                func_0x00bbf534(uVar3,0);
              }
              pSVar8 = *(System_String **)(iVar16 + uVar20 * 4 + 0x10);
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7f0,pSVar8,(void *)0x0);
              ppvVar23 = (void **)(auStack_c0 + 0x10);
              uVar3 = func_0x00ae9118(ppvVar23,0);
              fVar10 = (float)func_0x00ae9138(ppvVar23,0);
              uVar11 = func_0x00ae9298(ppvVar23,0);
              uVar12 = func_0x00ae92b8(ppvVar23,0);
              uStack_c4 = 0;
              uStack_c8 = 0;
              pvStack_cc = (void *)0x0;
              auStack_e0._16_4_ = (void *)0x0;
              rct_08.m_XMin =
                   (float)func_0x00ae90c0(auStack_e0 + 0x10,uVar3,fVar10 + -20.0,uVar11,uVar12,0);
              rct_08.m_YMin = (float)extraout_var_43._0_4_;
              rct_08.m_Width = (float)extraout_var_43._4_4_;
              rct_08.m_Height = (float)extraout_var_43._8_4_;
              if (pUVar5 == (UISliderIAP_UIIAPIcon *)0x0) {
                rct_08.m_XMin = (float)func_0x00bbf674();
                rct_08.m_YMin = (float)extraout_var_44._0_4_;
                rct_08.m_Width = (float)extraout_var_44._4_4_;
                rct_08.m_Height = (float)extraout_var_44._8_4_;
              }
              UISliderIAP.UIIAPIcon::SetOriginal
                        (pUVar5,ui,2,pSVar8,rct_08,(void *)auStack_e0._16_4_);
              if (ui_00 == (UnitUI *)0x0) {
                func_0x00bbf674();
              }
              UnitUI::GetModulePositionRect((UnitUI *)auStack_e0,(int)ui_00,0,0,(void *)0x5);
              auStack_c0._16_4_ = auStack_e0._0_4_;
              auStack_c0._20_4_ = auStack_e0._4_4_;
              auStack_c0._24_4_ = auStack_e0._8_4_;
              auStack_c0._28_4_ = auStack_e0._12_4_;
              iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
              if (iVar16 == 0) {
                func_0x00bbf674();
              }
              if (*(uint *)(iVar16 + 0xc) <= uVar20) {
                uVar3 = func_0x00bc04b4();
                func_0x00bbf534(uVar3,0);
              }
              pSVar8 = *(System_String **)(iVar16 + uVar20 * 4 + 0x10);
              goto LAB_001877fc;
            }
            goto LAB_001878c4;
          }
          pUVar6 = (UISliderIAP_UIIAPIcon *)func_0x00bcd2dc(_DAT_00e65540);
          UISliderIAP.UIIAPIcon::_ctor(pUVar6,(void *)0x0);
          __this->rookieiap = pUVar6;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            func_0x00bbf674();
          }
          UISliderIAP.UIIAPIcon::SetBackground(pUVar6,ui_00,2,(void *)0x0);
          pUVar6 = __this->rookieiap;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            func_0x00bbf674();
          }
          UISliderIAP.UIIAPIcon::SetBuyBtn(pUVar6,ui_00,0,9,8,(void *)0x0);
          pUVar6 = __this->rookieiap;
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x14);
          if (iVar16 == 0) {
            func_0x00bbf674();
          }
          if (*(int *)(iVar16 + 0xc) == 0) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          auStack_c0._0_4_ = *(undefined4 *)(iVar16 + 0x10);
          pvVar15 = (void *)func_0x00bcd24c(_DAT_00e637f0,auStack_c0);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7f0,pvVar15,(void *)0x0);
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            func_0x00bbf674();
          }
          UISliderIAP.UIIAPIcon::SetBuyBtnText(pUVar6,ui,1,pSVar8,(void *)0x0);
          uVar27 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
             (uVar27 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
             *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
            uVar27 = func_0x00ba83b8();
          }
          pGVar9 = GameApp::GetInstance((void *)uVar27,(void *)(uVar27 >> 0x20));
          if (pGVar9 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pUVar17 = pGVar9->userState;
          if (pUVar17 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          if (pUVar17->bPurchaseRookie != false) {
            pUVar6 = __this->rookieiap;
            if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
              func_0x00bbf674();
            }
            UISliderIAP.UIIAPIcon::SetBuyBtnPress(pUVar6,ui_00,0,8,(void *)0x0);
          }
          if (ui_00 == (UnitUI *)0x0) {
            func_0x00bbf674();
          }
          rct_10 = UnitUI::GetModulePositionRect((UnitUI *)auStack_c0,(int)ui_00,0,0,(void *)0x7);
          pvStack_90 = (void *)auStack_c0._0_4_;
          pvStack_8c = (void *)auStack_c0._4_4_;
          pAStack_88 = (Anim *)auStack_c0._8_4_;
          pFStack_84 = (Frame *)auStack_c0._12_4_;
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            rct_10.m_XMin = (float)func_0x00ba83b8();
            rct_10.m_YMin = (float)extraout_var_47._0_4_;
            rct_10.m_Width = (float)extraout_var_47._4_4_;
            rct_10.m_Height = (float)extraout_var_47._8_4_;
          }
          iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x10);
          if (iVar16 == 0) {
            rct_10.m_XMin = (float)func_0x00bbf674();
            rct_10.m_YMin = (float)extraout_var_48._0_4_;
            rct_10.m_Width = (float)extraout_var_48._4_4_;
            rct_10.m_Height = (float)extraout_var_48._8_4_;
          }
          if (*(int *)(iVar16 + 0xc) == 0) {
            uVar3 = func_0x00bc04b4();
            rct_10.m_XMin = (float)func_0x00bbf534(uVar3,0);
            rct_10.m_YMin = (float)extraout_var_49._0_4_;
            rct_10.m_Width = (float)extraout_var_49._4_4_;
            rct_10.m_Height = (float)extraout_var_49._8_4_;
          }
          if (0 < *(int *)(iVar16 + 0x10)) {
            pUVar6 = __this->rookieiap;
            if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
              rct_10.m_XMin = (float)func_0x00ba83b8();
              rct_10.m_YMin = (float)extraout_var_50._0_4_;
              rct_10.m_Width = (float)extraout_var_50._4_4_;
              rct_10.m_Height = (float)extraout_var_50._8_4_;
            }
            iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x10);
            if (iVar16 == 0) {
              rct_10.m_XMin = (float)func_0x00bbf674();
              rct_10.m_YMin = (float)extraout_var_51._0_4_;
              rct_10.m_Width = (float)extraout_var_51._4_4_;
              rct_10.m_Height = (float)extraout_var_51._8_4_;
            }
            if (*(int *)(iVar16 + 0xc) == 0) {
              uVar3 = func_0x00bc04b4();
              rct_10.m_XMin = (float)func_0x00bbf534(uVar3,0);
              rct_10.m_YMin = (float)extraout_var_52._0_4_;
              rct_10.m_Width = (float)extraout_var_52._4_4_;
              rct_10.m_Height = (float)extraout_var_52._8_4_;
            }
            iVar16 = *(int *)(iVar16 + 0x10);
            if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
              rct_10.m_XMin = (float)func_0x00ba83b8();
              rct_10.m_YMin = (float)extraout_var_53._0_4_;
              rct_10.m_Width = (float)extraout_var_53._4_4_;
              rct_10.m_Height = (float)extraout_var_53._8_4_;
            }
            pSVar8 = System.Convert::ToString((void *)0x0,iVar16,(void *)0x0);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              rct_10.m_XMin = (float)func_0x00ba83b8();
              rct_10.m_YMin = (float)extraout_var_54._0_4_;
              rct_10.m_Width = (float)extraout_var_54._4_4_;
              rct_10.m_Height = (float)extraout_var_54._8_4_;
            }
            pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7ec,pSVar8,(void *)0x0);
            pvVar15 = pvStack_90;
            if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
              rct_10.m_XMin = (float)func_0x00bbf674();
              rct_10.m_YMin = (float)extraout_var_55._0_4_;
              rct_10.m_Width = (float)extraout_var_55._4_4_;
              rct_10.m_Height = (float)extraout_var_55._8_4_;
            }
            UISliderIAP.UIIAPIcon::SetMithril(pUVar6,ui,1,pSVar8,rct_10,pvVar15);
          }
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
          if (iVar16 == 0) {
            func_0x00bbf674();
          }
          if (*(int *)(iVar16 + 0xc) == 0) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          pSVar8 = *(System_String **)(iVar16 + 0x10);
          if (pSVar8 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          System.String::get_Length(pSVar8,(void *)0x0);
          pUVar6 = __this->rookieiap;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            func_0x00bbf674();
          }
          UISliderIAP.UIIAPIcon::SetDecorate(pUVar6,ui_00,1,0,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
          if (iVar16 == 0) {
            func_0x00bbf674();
          }
          if (*(int *)(iVar16 + 0xc) == 0) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          pSVar8 = *(System_String **)(iVar16 + 0x10);
          if (pSVar8 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          iVar16 = System.String::get_Length(pSVar8,(void *)0x0);
          if (0 < iVar16) {
            if (ui_00 == (UnitUI *)0x0) {
              func_0x00bbf674();
            }
            UnitUI::GetModulePositionRect((UnitUI *)auStack_c0,(int)ui_00,0,0,(void *)0x6);
            pvStack_90 = (void *)auStack_c0._0_4_;
            pvStack_8c = (void *)auStack_c0._4_4_;
            pAStack_88 = (Anim *)auStack_c0._8_4_;
            pFStack_84 = (Frame *)auStack_c0._12_4_;
            pUVar6 = __this->rookieiap;
            if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x1c);
            if (iVar16 == 0) {
              func_0x00bbf674();
            }
            if (*(int *)(iVar16 + 0xc) == 0) {
              uVar3 = func_0x00bc04b4();
              func_0x00bbf534(uVar3,0);
            }
            pSVar8 = *(System_String **)(iVar16 + 0x10);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7f0,pSVar8,(void *)0x0);
            uVar3 = func_0x00ae9118(&pvStack_90,0);
            fVar10 = (float)func_0x00ae9138(&pvStack_90,0);
            uVar11 = func_0x00ae9298(&pvStack_90,0);
            uVar12 = func_0x00ae92b8(&pvStack_90,0);
            uStack_c4 = 0;
            uStack_c8 = 0;
            pvStack_cc = (void *)0x0;
            auStack_e0._16_4_ = (void *)0x0;
            rct_14.m_XMin =
                 (float)func_0x00ae90c0(auStack_e0 + 0x10,uVar3,fVar10 + -20.0,uVar11,uVar12,0);
            rct_14.m_YMin = (float)extraout_var_70._0_4_;
            rct_14.m_Width = (float)extraout_var_70._4_4_;
            rct_14.m_Height = (float)extraout_var_70._8_4_;
            if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
              rct_14.m_XMin = (float)func_0x00bbf674();
              rct_14.m_YMin = (float)extraout_var_71._0_4_;
              rct_14.m_Width = (float)extraout_var_71._4_4_;
              rct_14.m_Height = (float)extraout_var_71._8_4_;
            }
            UISliderIAP.UIIAPIcon::SetOriginal(pUVar6,ui,2,pSVar8,rct_14,(void *)auStack_e0._16_4_);
            if (ui_00 == (UnitUI *)0x0) {
              func_0x00bbf674();
            }
            UnitUI::GetModulePositionRect((UnitUI *)auStack_e0,(int)ui_00,0,0,(void *)0x5);
            pvStack_90 = (void *)auStack_e0._0_4_;
            pvStack_8c = (void *)auStack_e0._4_4_;
            pAStack_88 = (Anim *)auStack_e0._8_4_;
            pFStack_84 = (Frame *)auStack_e0._12_4_;
            pUVar6 = __this->rookieiap;
            iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
            if (iVar16 == 0) {
              func_0x00bbf674();
            }
            if (*(int *)(iVar16 + 0xc) == 0) {
              uVar3 = func_0x00bc04b4();
              func_0x00bbf534(uVar3,0);
            }
            pSVar8 = System.String::Concat
                               ((void *)0x0,_DAT_00e6c7f0,*(System_String **)(iVar16 + 0x10),
                                (void *)0x0);
            uVar3 = func_0x00ae9118(&pvStack_90,0);
            fVar10 = (float)func_0x00ae9138(&pvStack_90,0);
            uVar11 = func_0x00ae9298(&pvStack_90,0);
            uVar12 = func_0x00ae92b8(&pvStack_90,0);
            uStack_e4 = 0;
            uStack_e8 = 0;
            uStack_ec = 0;
            pvStack_f0 = (void *)0x0;
            rct_15.m_XMin = (float)func_0x00ae90c0(&pvStack_f0,uVar3,fVar10 + -20.0,uVar11,uVar12,0)
            ;
            rct_15.m_YMin = (float)extraout_var_72._0_4_;
            rct_15.m_Width = (float)extraout_var_72._4_4_;
            rct_15.m_Height = (float)extraout_var_72._8_4_;
            if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
              rct_15.m_XMin = (float)func_0x00bbf674();
              rct_15.m_YMin = (float)extraout_var_73._0_4_;
              rct_15.m_Width = (float)extraout_var_73._4_4_;
              rct_15.m_Height = (float)extraout_var_73._8_4_;
            }
            UISliderIAP.UIIAPIcon::SetSaving(pUVar6,ui,3,pSVar8,rct_15,pvStack_f0);
          }
          goto LAB_00188890;
        }
        pUVar6 = (UISliderIAP_UIIAPIcon *)func_0x00bcd2dc(_DAT_00e65540);
        UISliderIAP.UIIAPIcon::_ctor(pUVar6,(void *)0x0);
        __this->rankiap = pUVar6;
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        UISliderIAP.UIIAPIcon::SetBackground(pUVar6,ui_00,3,(void *)0x0);
        pUVar6 = __this->rankiap;
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        UISliderIAP.UIIAPIcon::SetBuyBtn(pUVar6,ui_00,0,9,8,(void *)0x0);
        pUVar6 = __this->rankiap;
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x14);
        if (iVar16 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar16 + 0xc) < 2) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        auStack_c0._0_4_ = *(undefined4 *)(iVar16 + 0x14);
        pvVar15 = (void *)func_0x00bcd24c(_DAT_00e637f0,auStack_c0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7f0,pvVar15,(void *)0x0);
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        UISliderIAP.UIIAPIcon::SetBuyBtnText(pUVar6,ui,1,pSVar8,(void *)0x0);
        uVar27 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
           (uVar27 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
           *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          uVar27 = func_0x00ba83b8();
        }
        pGVar9 = GameApp::GetInstance((void *)uVar27,(void *)(uVar27 >> 0x20));
        if (pGVar9 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pUVar17 = pGVar9->userState;
        if (pUVar17 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        if (pUVar17->bPurchaseSergeant != false) {
          pUVar6 = __this->rankiap;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            func_0x00bbf674();
          }
          UISliderIAP.UIIAPIcon::SetBuyBtnPress(pUVar6,ui_00,0,8,(void *)0x0);
        }
        if (ui_00 == (UnitUI *)0x0) {
          func_0x00bbf674();
        }
        rct_11 = UnitUI::GetModulePositionRect((UnitUI *)auStack_c0,(int)ui_00,0,0,(void *)0x7);
        pvStack_a0 = (void *)auStack_c0._0_4_;
        pvStack_9c = (void *)auStack_c0._4_4_;
        pAStack_98 = (Anim *)auStack_c0._8_4_;
        pFStack_94 = (Frame *)auStack_c0._12_4_;
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          rct_11.m_XMin = (float)func_0x00ba83b8();
          rct_11.m_YMin = (float)extraout_var_56._0_4_;
          rct_11.m_Width = (float)extraout_var_56._4_4_;
          rct_11.m_Height = (float)extraout_var_56._8_4_;
        }
        iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x10);
        if (iVar16 == 0) {
          rct_11.m_XMin = (float)func_0x00bbf674();
          rct_11.m_YMin = (float)extraout_var_57._0_4_;
          rct_11.m_Width = (float)extraout_var_57._4_4_;
          rct_11.m_Height = (float)extraout_var_57._8_4_;
        }
        if (*(uint *)(iVar16 + 0xc) < 2) {
          uVar3 = func_0x00bc04b4();
          rct_11.m_XMin = (float)func_0x00bbf534(uVar3,0);
          rct_11.m_YMin = (float)extraout_var_58._0_4_;
          rct_11.m_Width = (float)extraout_var_58._4_4_;
          rct_11.m_Height = (float)extraout_var_58._8_4_;
        }
        if (0 < *(int *)(iVar16 + 0x14)) {
          pUVar6 = __this->rankiap;
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            rct_11.m_XMin = (float)func_0x00ba83b8();
            rct_11.m_YMin = (float)extraout_var_59._0_4_;
            rct_11.m_Width = (float)extraout_var_59._4_4_;
            rct_11.m_Height = (float)extraout_var_59._8_4_;
          }
          iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x10);
          if (iVar16 == 0) {
            rct_11.m_XMin = (float)func_0x00bbf674();
            rct_11.m_YMin = (float)extraout_var_60._0_4_;
            rct_11.m_Width = (float)extraout_var_60._4_4_;
            rct_11.m_Height = (float)extraout_var_60._8_4_;
          }
          if (*(uint *)(iVar16 + 0xc) < 2) {
            uVar3 = func_0x00bc04b4();
            rct_11.m_XMin = (float)func_0x00bbf534(uVar3,0);
            rct_11.m_YMin = (float)extraout_var_61._0_4_;
            rct_11.m_Width = (float)extraout_var_61._4_4_;
            rct_11.m_Height = (float)extraout_var_61._8_4_;
          }
          iVar16 = *(int *)(iVar16 + 0x14);
          if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0))
          {
            rct_11.m_XMin = (float)func_0x00ba83b8();
            rct_11.m_YMin = (float)extraout_var_62._0_4_;
            rct_11.m_Width = (float)extraout_var_62._4_4_;
            rct_11.m_Height = (float)extraout_var_62._8_4_;
          }
          pSVar8 = System.Convert::ToString((void *)0x0,iVar16,(void *)0x0);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            rct_11.m_XMin = (float)func_0x00ba83b8();
            rct_11.m_YMin = (float)extraout_var_63._0_4_;
            rct_11.m_Width = (float)extraout_var_63._4_4_;
            rct_11.m_Height = (float)extraout_var_63._8_4_;
          }
          pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7ec,pSVar8,(void *)0x0);
          pvVar15 = pvStack_a0;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            rct_11.m_XMin = (float)func_0x00bbf674();
            rct_11.m_YMin = (float)extraout_var_64._0_4_;
            rct_11.m_Width = (float)extraout_var_64._4_4_;
            rct_11.m_Height = (float)extraout_var_64._8_4_;
          }
          UISliderIAP.UIIAPIcon::SetMithril(pUVar6,ui,1,pSVar8,rct_11,pvVar15);
        }
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
        if (iVar16 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar16 + 0xc) < 2) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        pSVar8 = *(System_String **)(iVar16 + 0x14);
        if (pSVar8 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar16 = System.String::get_Length(pSVar8,(void *)0x0);
        if (0 < iVar16) {
          pUVar6 = __this->rankiap;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            func_0x00bbf674();
          }
          UISliderIAP.UIIAPIcon::SetDecorate(pUVar6,ui_00,1,1,(void *)0x0);
        }
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
        if (iVar16 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar16 + 0xc) < 2) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        pSVar8 = *(System_String **)(iVar16 + 0x14);
        if (pSVar8 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar16 = System.String::get_Length(pSVar8,(void *)0x0);
        if (0 < iVar16) {
          if (ui_00 == (UnitUI *)0x0) {
            func_0x00bbf674();
          }
          UnitUI::GetModulePositionRect((UnitUI *)auStack_c0,(int)ui_00,0,0,(void *)0x6);
          pvStack_a0 = (void *)auStack_c0._0_4_;
          pvStack_9c = (void *)auStack_c0._4_4_;
          pAStack_98 = (Anim *)auStack_c0._8_4_;
          pFStack_94 = (Frame *)auStack_c0._12_4_;
          pUVar6 = __this->rankiap;
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x1c);
          if (iVar16 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar16 + 0xc) < 2) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          pSVar8 = *(System_String **)(iVar16 + 0x14);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar8 = System.String::Concat((void *)0x0,_DAT_00e6c7f0,pSVar8,(void *)0x0);
          uVar3 = func_0x00ae9118(&pvStack_a0,0);
          fVar10 = (float)func_0x00ae9138(&pvStack_a0,0);
          uVar11 = func_0x00ae9298(&pvStack_a0,0);
          uVar12 = func_0x00ae92b8(&pvStack_a0,0);
          uStack_c4 = 0;
          uStack_c8 = 0;
          pvStack_cc = (void *)0x0;
          auStack_e0._16_4_ = (void *)0x0;
          rct_12.m_XMin =
               (float)func_0x00ae90c0(auStack_e0 + 0x10,uVar3,fVar10 + -20.0,uVar11,uVar12,0);
          rct_12.m_YMin = (float)extraout_var_65._0_4_;
          rct_12.m_Width = (float)extraout_var_65._4_4_;
          rct_12.m_Height = (float)extraout_var_65._8_4_;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            rct_12.m_XMin = (float)func_0x00bbf674();
            rct_12.m_YMin = (float)extraout_var_66._0_4_;
            rct_12.m_Width = (float)extraout_var_66._4_4_;
            rct_12.m_Height = (float)extraout_var_66._8_4_;
          }
          UISliderIAP.UIIAPIcon::SetOriginal(pUVar6,ui,2,pSVar8,rct_12,(void *)auStack_e0._16_4_);
          if (ui_00 == (UnitUI *)0x0) {
            func_0x00bbf674();
          }
          UnitUI::GetModulePositionRect((UnitUI *)auStack_e0,(int)ui_00,0,0,(void *)0x5);
          pvStack_a0 = (void *)auStack_e0._0_4_;
          pvStack_9c = (void *)auStack_e0._4_4_;
          pAStack_98 = (Anim *)auStack_e0._8_4_;
          pFStack_94 = (Frame *)auStack_e0._12_4_;
          pUVar6 = __this->rankiap;
          iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
          if (iVar16 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar16 + 0xc) < 2) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          pSVar8 = System.String::Concat
                             ((void *)0x0,_DAT_00e6c7f0,*(System_String **)(iVar16 + 0x14),
                              (void *)0x0);
          uVar3 = func_0x00ae9118(&pvStack_a0,0);
          fVar10 = (float)func_0x00ae9138(&pvStack_a0,0);
          uVar11 = func_0x00ae9298(&pvStack_a0,0);
          uVar12 = func_0x00ae92b8(&pvStack_a0,0);
          uStack_e4 = 0;
          uStack_e8 = 0;
          uStack_ec = 0;
          pvStack_f0 = (void *)0x0;
          rct_13.m_XMin = (float)func_0x00ae90c0(&pvStack_f0,uVar3,fVar10 + -20.0,uVar11,uVar12,0);
          rct_13.m_YMin = (float)extraout_var_67._0_4_;
          rct_13.m_Width = (float)extraout_var_67._4_4_;
          rct_13.m_Height = (float)extraout_var_67._8_4_;
          if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
            rct_13.m_XMin = (float)func_0x00bbf674();
            rct_13.m_YMin = (float)extraout_var_68._0_4_;
            rct_13.m_Width = (float)extraout_var_68._4_4_;
            rct_13.m_Height = (float)extraout_var_68._8_4_;
          }
          UISliderIAP.UIIAPIcon::SetSaving(pUVar6,ui,3,pSVar8,rct_13,pvStack_f0);
        }
        pUVar6 = __this->rankiap;
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        pUVar18 = pUVar6->m_buyBtn;
        if (pUVar18 == (UINumericButton *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Id((UIControl *)pUVar18,1,(void *)0x0);
        pUVar6 = __this->rankiap;
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Id((UIControl *)pUVar6,1,(void *)0x0);
        pUVar6 = __this->rankiap;
        if (pUVar6 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Enable((UIControl *)pUVar6,true,(void *)0x0);
        pUVar6 = __this->rankiap;
        if (pUVar5 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        pUVar21 = pUVar5->m_background;
        if (pUVar21 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        value = UIImage::get_Rect((UIImage *)auStack_c0,pUVar21);
        goto joined_r0x00188604;
      }
    }
LAB_001853b8:
    uVar20 = uVar20 + 1;
  } while( true );
}
