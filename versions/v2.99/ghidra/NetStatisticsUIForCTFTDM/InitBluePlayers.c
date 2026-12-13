// NetStatisticsUIForCTFTDM - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCTFTDM__InitBluePlayers (NetStatisticsUIForCTFTDM_o* __this, const MethodInfo* method);
// RVA 0x44fff0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::InitBluePlayers(NetStatisticsUIForCTFTDM *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UnitUI *ui;
  float fVar5;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this_00;
  int iVar6;
  Player *pPVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  PlayerVSStatistics *pPVar12;
  System_String *pSVar13;
  NetStatisticsUIForCTFTDM *pl;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_00;
  void *method_01;
  void *pvVar14;
  void *pvVar15;
  Player *pPVar16;
  UINumeric *pUVar17;
  UIImage *pUVar18;
  UnitUI *ui_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_21 [12];
  float fVar19;
  undefined8 uVar20;
  int iStack_20c;
  void *pvStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [20];
  void *pvStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  void *pvStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  undefined1 auStack_1c8 [20];
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  void *pvStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  undefined1 auStack_198 [20];
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  void *pvStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  undefined1 auStack_168 [20];
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  void *pvStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [32];
  void *pvStack_108;
  void *pvStack_104;
  float fStack_100;
  float fStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  int iStack_ec;
  void *pvStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  void *pvStack_d8;
  void *pvStack_d4;
  void *pvStack_d0;
  int iStack_cc;
  void *pvStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  void *pvStack_b0;
  int iStack_ac;
  void *pvStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  Anim *pAStack_90;
  Frame *pFStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  Anim *pAStack_80;
  Frame *pFStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  Anim *pAStack_70;
  Frame *pFStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  Anim *pAStack_60;
  Frame *pFStack_5c;
  
  if (cRam00e72eb1 == '\0') {
    func_0x00b9583c(0x1cb2);
    cRam00e72eb1 = '\x01';
  }
  pFStack_5c = (Frame *)0x0;
  pAStack_60 = (Anim *)0x0;
  pvStack_64 = (void *)0x0;
  pFStack_6c = (Frame *)0x0;
  pAStack_70 = (Anim *)0x0;
  pvStack_74 = (void *)0x0;
  pFStack_7c = (Frame *)0x0;
  pAStack_80 = (Anim *)0x0;
  pvStack_84 = (void *)0x0;
  pFStack_8c = (Frame *)0x0;
  pAStack_90 = (Anim *)0x0;
  pvStack_94 = (void *)0x0;
  fStack_9c = 0.0;
  fStack_a0 = 0.0;
  fStack_a4 = 0.0;
  iStack_ac = 0;
  pvStack_b0 = (void *)0x0;
  pvStack_b4 = (void *)0x0;
  fStack_bc = 0.0;
  fStack_c0 = 0.0;
  fStack_c4 = 0.0;
  iStack_cc = 0;
  pvStack_d0 = (void *)0x0;
  pvStack_d4 = (void *)0x0;
  fStack_dc = 0.0;
  fStack_e0 = 0.0;
  fStack_e4 = 0.0;
  iStack_ec = 0;
  pvStack_f0 = (void *)0x0;
  pvStack_f4 = (void *)0x0;
  fStack_fc = 0.0;
  fStack_100 = 0.0;
  pvStack_104 = (void *)0x0;
  auStack_128._28_4_ = 0.0;
  auStack_128._24_4_ = (void *)0x0;
  auStack_128._20_4_ = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pvStack_e8 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  auStack_128._16_4_ = (void *)0x0;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = pRVar3->vUI;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 0x10) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui_00 = *(UnitUI **)((int)pvVar14 + 0x4c);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar14 = extraout_r2;
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
    pvVar14 = extraout_r2_00;
  }
  pvVar15 = pRVar3->vUI;
  if (pvVar15 == (void *)0x0) {
    func_0x00bbf674();
    pvVar14 = extraout_r2_01;
  }
  if (*(uint *)((int)pvVar15 + 0xc) < 0x1c) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    pvVar14 = extraout_r2_02;
  }
  ui = *(UnitUI **)((int)pvVar15 + 0x7c);
  pvVar14 = GetPlayers(__this,true,pvVar14);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar14,_DAT_00e69038);
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_128,(int)ui_00,0,10,(void *)0x24);
  pvStack_68 = (void *)auStack_128._0_4_;
  pvStack_64 = (void *)auStack_128._4_4_;
  pAStack_60 = (Anim *)auStack_128._8_4_;
  pFStack_5c = (Frame *)auStack_128._12_4_;
  fVar5 = (float)func_0x00ae92b8(&pvStack_68,0);
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_138,(int)ui_00,0,10,(void *)0x18);
  pvStack_78 = (void *)auStack_138._0_4_;
  pvStack_74 = (void *)auStack_138._4_4_;
  pAStack_70 = (Anim *)auStack_138._8_4_;
  pFStack_6c = (Frame *)auStack_138._12_4_;
  fVar19 = 0.0;
  iStack_20c = 0;
  do {
    uVar20 = func_0x00bcd2dc(_DAT_00e657ac);
    __this_00 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)uVar20;
    NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor(__this_00,(void *)((ulonglong)uVar20 >> 0x20))
    ;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar14,_DAT_00e69038);
    if (iStack_20c < iVar6) {
      pPVar16 = __this->player;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar14,iStack_20c,_DAT_00e6903c);
      if (pPVar16 != pPVar7) goto LAB_004603ac;
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar18 = __this_00->m_background;
      if (pUVar18 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar18,ui_00,10,0x25,(void *)0x0);
      bVar1 = true;
    }
    else {
LAB_004603ac:
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar18 = __this_00->m_background;
      if (pUVar18 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = false;
      UIImage::AddObject(pUVar18,ui_00,10,0x24,(void *)0x0);
    }
    if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = __this_00->m_background;
    uVar4 = func_0x00ae9118(&pvStack_68,0);
    fVar8 = (float)func_0x00ae9138(&pvStack_68,0);
    uVar9 = func_0x00ae9298(&pvStack_68,0);
    uVar10 = func_0x00ae92b8(&pvStack_68,0);
    auStack_128._12_4_ = (Frame *)0x0;
    auStack_128._8_4_ = (Anim *)0x0;
    auStack_128._4_4_ = (void *)0x0;
    auStack_128._0_4_ = (void *)0x0;
    value.m_XMin = (float)func_0x00ae90c0(auStack_128,uVar4,fVar8 - fVar19,uVar9,uVar10,0);
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
    if (pUVar18 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_00._0_4_;
      value.m_Width = (float)extraout_var_00._4_4_;
      value.m_Height = (float)extraout_var_00._8_4_;
    }
    UIImage::set_Rect(pUVar18,value,(void *)auStack_128._0_4_);
    pUVar18 = __this_00->m_ranking;
    if (pUVar18 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar18,ui_00,10,iStack_20c + 0x18,(void *)0x0);
    pUVar18 = __this_00->m_ranking;
    uVar4 = func_0x00ae9118(&pvStack_78,0);
    fVar8 = (float)func_0x00ae9138(&pvStack_68,0);
    uVar9 = func_0x00ae9298(&pvStack_78,0);
    uVar10 = func_0x00ae92b8(&pvStack_68,0);
    auStack_138._12_4_ = (Frame *)0x0;
    auStack_138._8_4_ = (Anim *)0x0;
    auStack_138._4_4_ = (void *)0x0;
    auStack_138._0_4_ = (void *)0x0;
    value_00.m_XMin = (float)func_0x00ae90c0(auStack_138,uVar4,fVar8 - fVar19,uVar9,uVar10,0);
    value_00.m_YMin = (float)extraout_var_01._0_4_;
    value_00.m_Width = (float)extraout_var_01._4_4_;
    value_00.m_Height = (float)extraout_var_01._8_4_;
    if (pUVar18 == (UIImage *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_02._0_4_;
      value_00.m_Width = (float)extraout_var_02._4_4_;
      value_00.m_Height = (float)extraout_var_02._8_4_;
    }
    UIImage::set_Rect(pUVar18,value_00,(void *)auStack_138._0_4_);
    if (pvVar14 == (void *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_03._0_4_;
      value_00.m_Width = (float)extraout_var_03._4_4_;
      value_00.m_Height = (float)extraout_var_03._8_4_;
    }
    iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar14,_DAT_00e69038);
    fVar8 = value_00.m_XMin;
    if (iStack_20c < iVar6) {
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar18 = __this_00->m_flagIcon;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,iStack_20c,_DAT_00e6903c);
      if (pPVar16 == (Player *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = Player::GetSeatID(pPVar16,(void *)0x0);
      if (pUVar18 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar18,ui,1,(uint)bVar2,(void *)0x0);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar18 = __this_00->m_flagIcon;
      fVar8 = (float)func_0x00ae9118(&pvStack_78,0);
      fVar11 = (float)func_0x00ae9138(&pvStack_68,0);
      uVar4 = func_0x00ae92b8(&pvStack_68,0);
      auStack_128._12_4_ = (Frame *)0x0;
      auStack_128._8_4_ = (Anim *)0x0;
      auStack_128._4_4_ = (void *)0x0;
      auStack_128._0_4_ = (void *)0x0;
      value_01.m_XMin =
           (float)func_0x00ae90c0(auStack_128,fVar8 + 60.0,fVar11 - fVar19,0x41a00000,uVar4,0);
      value_01.m_YMin = (float)extraout_var_04._0_4_;
      value_01.m_Width = (float)extraout_var_04._4_4_;
      value_01.m_Height = (float)extraout_var_04._8_4_;
      if (pUVar18 == (UIImage *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_05._0_4_;
        value_01.m_Width = (float)extraout_var_05._4_4_;
        value_01.m_Height = (float)extraout_var_05._8_4_;
      }
      UIImage::set_Rect(pUVar18,value_01,(void *)auStack_128._0_4_);
      pUVar18 = __this_00->m_flagIcon;
      if (bVar1) {
        if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          value_01.m_XMin = (float)func_0x00ba83b8();
          value_01.m_YMin = (float)extraout_var_06._0_4_;
          value_01.m_Width = (float)extraout_var_06._4_4_;
          value_01.m_Height = (float)extraout_var_06._8_4_;
        }
        iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
        if (iVar6 == 0) {
          value_01.m_XMin = (float)func_0x00bbf674();
          value_01.m_YMin = (float)extraout_var_07._0_4_;
          value_01.m_Width = (float)extraout_var_07._4_4_;
          value_01.m_Height = (float)extraout_var_07._8_4_;
        }
        if (pUVar18 == (UIImage *)0x0) {
          value_01.m_XMin = (float)func_0x00bbf674();
          value_01.m_YMin = (float)extraout_var_08._0_4_;
          value_01.m_Width = (float)extraout_var_08._4_4_;
          value_01.m_Height = (float)extraout_var_08._8_4_;
        }
        if (*(int *)(iVar6 + 0xc) == 0) {
          uVar4 = func_0x00bc04b4();
          value_01.m_XMin = (float)func_0x00bbf534(uVar4,0);
          value_01.m_YMin = (float)extraout_var_09._0_4_;
          value_01.m_Width = (float)extraout_var_09._4_4_;
          value_01.m_Height = (float)extraout_var_09._8_4_;
        }
        pvVar15 = *(void **)(iVar6 + 0x10);
      }
      else {
        if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
        if (iVar6 == 0) {
          func_0x00bbf674();
        }
        if (*(int *)(iVar6 + 0xc) == 0) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        uVar4 = *(undefined4 *)(iVar6 + 0x10);
        iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
        if (iVar6 == 0) {
          func_0x00bbf674();
        }
        if (*(int *)(iVar6 + 0xc) == 0) {
          uVar9 = func_0x00bc04b4();
          func_0x00bbf534(uVar9,0);
        }
        uVar9 = *(undefined4 *)(iVar6 + 0x14);
        iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
        if (iVar6 == 0) {
          func_0x00bbf674();
        }
        if (*(int *)(iVar6 + 0xc) == 0) {
          uVar10 = func_0x00bc04b4();
          func_0x00bbf534(uVar10,0);
        }
        auStack_128._12_4_ = (Frame *)0x0;
        auStack_128._8_4_ = (Anim *)0x0;
        auStack_128._4_4_ = (void *)0x0;
        auStack_128._0_4_ = (void *)0x0;
        value_01.m_XMin =
             (float)func_0x0091c4f0(auStack_128,uVar4,uVar9,*(undefined4 *)(iVar6 + 0x18),0x3ecccccd
                                    ,0);
        value_01.m_YMin = (float)extraout_var_10._0_4_;
        value_01.m_Width = (float)extraout_var_10._4_4_;
        value_01.m_Height = (float)extraout_var_10._8_4_;
        if (pUVar18 == (UIImage *)0x0) {
          value_01.m_XMin = (float)func_0x00bbf674();
          value_01.m_YMin = (float)extraout_var_11._0_4_;
          value_01.m_Width = (float)extraout_var_11._4_4_;
          value_01.m_Height = (float)extraout_var_11._8_4_;
        }
        pvVar15 = (void *)auStack_128._0_4_;
      }
      UIImage::SetColor(pUVar18,(UnityEngine_Color)value_01,pvVar15);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = __this_00->m_secureFlagsNum;
      if (pUVar17 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar17,1,(void *)0x0);
      pUVar17 = __this_00->m_secureFlagsNum;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,iStack_20c,_DAT_00e6903c);
      if (pPVar16 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = Player::get_VSStatistics(pPVar16,(void *)0x0);
      if (pPVar12 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = PlayerVSStatistics::get_SecureFlags(pPVar12,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar13 = UIConstant::FormatNum((void *)0x0,iVar6,(void *)0x0);
      if (pUVar17 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar17,ui_00,4,pSVar13,(void *)0x0);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = __this_00->m_secureFlagsNum;
      pUVar18 = __this->secureFlagsTitleImg;
      if (pUVar18 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_128,pUVar18);
      pvStack_88 = (void *)auStack_128._0_4_;
      pvStack_84 = (void *)auStack_128._4_4_;
      pAStack_80 = (Anim *)auStack_128._8_4_;
      pFStack_7c = (Frame *)auStack_128._12_4_;
      uVar4 = func_0x00ae9118(&pvStack_88,0);
      fVar8 = (float)func_0x00ae9138(&pvStack_68,0);
      pUVar18 = __this->secureFlagsTitleImg;
      if (pUVar18 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_138,pUVar18);
      pvStack_98 = (void *)auStack_138._0_4_;
      pvStack_94 = (void *)auStack_138._4_4_;
      pAStack_90 = (Anim *)auStack_138._8_4_;
      pFStack_8c = (Frame *)auStack_138._12_4_;
      uVar9 = func_0x00ae9298(&pvStack_98,0);
      uVar10 = func_0x00ae92b8(&pvStack_68,0);
      fStack_13c = 0.0;
      fStack_140 = 0.0;
      fStack_144 = 0.0;
      pvStack_148 = (void *)0x0;
      value_02.m_XMin = (float)func_0x00ae90c0(&pvStack_148,uVar4,fVar8 - fVar19,uVar9,uVar10,0);
      value_02.m_YMin = (float)extraout_var_12._0_4_;
      value_02.m_Width = (float)extraout_var_12._4_4_;
      value_02.m_Height = (float)extraout_var_12._8_4_;
      if (pUVar17 == (UINumeric *)0x0) {
        value_02.m_XMin = (float)func_0x00bbf674();
        value_02.m_YMin = (float)extraout_var_13._0_4_;
        value_02.m_Width = (float)extraout_var_13._4_4_;
        value_02.m_Height = (float)extraout_var_13._8_4_;
      }
      UINumeric::set_Rect(pUVar17,value_02,pvStack_148);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = __this_00->m_assistFlagsNum;
      if (pUVar17 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar17,1,(void *)0x0);
      pUVar17 = __this_00->m_assistFlagsNum;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,iStack_20c,_DAT_00e6903c);
      if (pPVar16 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = Player::get_VSStatistics(pPVar16,(void *)0x0);
      if (pPVar12 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = PlayerVSStatistics::get_AssistFlags(pPVar12,(void *)0x0);
      pSVar13 = UIConstant::FormatNum((void *)0x0,iVar6,(void *)0x0);
      if (pUVar17 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar17,ui_00,3,pSVar13,(void *)0x0);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar18 = __this->assistFlagsTitleImg;
      pUVar17 = __this_00->m_assistFlagsNum;
      if (pUVar18 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(auStack_168 + 0x10),pUVar18);
      pvStack_a8 = (void *)auStack_168._16_4_;
      fStack_a4 = fStack_154;
      fStack_a0 = fStack_150;
      fStack_9c = fStack_14c;
      uVar4 = func_0x00ae9118(&pvStack_a8,0);
      fVar8 = (float)func_0x00ae9138(&pvStack_68,0);
      pUVar18 = __this->assistFlagsTitleImg;
      if (pUVar18 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_168,pUVar18);
      pvStack_b8 = (void *)auStack_168._0_4_;
      pvStack_b4 = (void *)auStack_168._4_4_;
      pvStack_b0 = (void *)auStack_168._8_4_;
      iStack_ac = auStack_168._12_4_;
      uVar9 = func_0x00ae9298(&pvStack_b8,0);
      uVar10 = func_0x00ae92b8(&pvStack_68,0);
      fStack_16c = 0.0;
      fStack_170 = 0.0;
      fStack_174 = 0.0;
      pvStack_178 = (void *)0x0;
      value_03.m_XMin = (float)func_0x00ae90c0(&pvStack_178,uVar4,fVar8 - fVar19,uVar9,uVar10,0);
      value_03.m_YMin = (float)extraout_var_14._0_4_;
      value_03.m_Width = (float)extraout_var_14._4_4_;
      value_03.m_Height = (float)extraout_var_14._8_4_;
      if (pUVar17 == (UINumeric *)0x0) {
        value_03.m_XMin = (float)func_0x00bbf674();
        value_03.m_YMin = (float)extraout_var_15._0_4_;
        value_03.m_Width = (float)extraout_var_15._4_4_;
        value_03.m_Height = (float)extraout_var_15._8_4_;
      }
      UINumeric::set_Rect(pUVar17,value_03,pvStack_178);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = __this_00->m_killsNum;
      if (pUVar17 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar17,1,(void *)0x0);
      pUVar17 = __this_00->m_killsNum;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,iStack_20c,_DAT_00e6903c);
      if (pPVar16 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = Player::get_VSStatistics(pPVar16,(void *)0x0);
      if (pPVar12 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = PlayerVSStatistics::get_Kills(pPVar12,(void *)0x0);
      pSVar13 = UIConstant::FormatNum((void *)0x0,iVar6,(void *)0x0);
      if (pUVar17 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar17,ui_00,4,pSVar13,(void *)0x0);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar18 = __this->killsTitleImg;
      pUVar17 = __this_00->m_killsNum;
      if (pUVar18 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(auStack_198 + 0x10),pUVar18);
      pvStack_c8 = (void *)auStack_198._16_4_;
      fStack_c4 = fStack_184;
      fStack_c0 = fStack_180;
      fStack_bc = fStack_17c;
      uVar4 = func_0x00ae9118(&pvStack_c8,0);
      fVar8 = (float)func_0x00ae9138(&pvStack_68,0);
      pUVar18 = __this->killsTitleImg;
      if (pUVar18 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_198,pUVar18);
      pvStack_d8 = (void *)auStack_198._0_4_;
      pvStack_d4 = (void *)auStack_198._4_4_;
      pvStack_d0 = (void *)auStack_198._8_4_;
      iStack_cc = auStack_198._12_4_;
      uVar9 = func_0x00ae9298(&pvStack_d8,0);
      uVar10 = func_0x00ae92b8(&pvStack_68,0);
      fStack_19c = 0.0;
      fStack_1a0 = 0.0;
      fStack_1a4 = 0.0;
      pvStack_1a8 = (void *)0x0;
      value_04.m_XMin = (float)func_0x00ae90c0(&pvStack_1a8,uVar4,fVar8 - fVar19,uVar9,uVar10,0);
      value_04.m_YMin = (float)extraout_var_16._0_4_;
      value_04.m_Width = (float)extraout_var_16._4_4_;
      value_04.m_Height = (float)extraout_var_16._8_4_;
      if (pUVar17 == (UINumeric *)0x0) {
        value_04.m_XMin = (float)func_0x00bbf674();
        value_04.m_YMin = (float)extraout_var_17._0_4_;
        value_04.m_Width = (float)extraout_var_17._4_4_;
        value_04.m_Height = (float)extraout_var_17._8_4_;
      }
      UINumeric::set_Rect(pUVar17,value_04,pvStack_1a8);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = __this_00->m_scoreNum;
      if (pUVar17 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar17,1,(void *)0x0);
      pUVar17 = __this_00->m_scoreNum;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pl = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar14,iStack_20c,_DAT_00e6903c);
      iVar6 = GetTotalScore(pl,(Player *)pl,method_00);
      pSVar13 = UIConstant::FormatNum((void *)0x0,iVar6,(void *)0x0);
      if (pUVar17 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar17,ui_00,3,pSVar13,(void *)0x0);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar18 = __this->scoreTitleImg;
      pUVar17 = __this_00->m_scoreNum;
      if (pUVar18 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(auStack_1c8 + 0x10),pUVar18);
      pvStack_e8 = (void *)auStack_1c8._16_4_;
      fStack_e4 = fStack_1b4;
      fStack_e0 = fStack_1b0;
      fStack_dc = fStack_1ac;
      uVar4 = func_0x00ae9118(&pvStack_e8,0);
      fVar8 = (float)func_0x00ae9138(&pvStack_68,0);
      pUVar18 = __this->scoreTitleImg;
      if (pUVar18 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_1c8,pUVar18);
      pvStack_f8 = (void *)auStack_1c8._0_4_;
      pvStack_f4 = (void *)auStack_1c8._4_4_;
      pvStack_f0 = (void *)auStack_1c8._8_4_;
      iStack_ec = auStack_1c8._12_4_;
      uVar9 = func_0x00ae9298(&pvStack_f8,0);
      uVar10 = func_0x00ae92b8(&pvStack_68,0);
      fStack_1cc = 0.0;
      fStack_1d0 = 0.0;
      fStack_1d4 = 0.0;
      pvStack_1d8 = (void *)0x0;
      value_05.m_XMin = (float)func_0x00ae90c0(&pvStack_1d8,uVar4,fVar8 - fVar19,uVar9,uVar10,0);
      value_05.m_YMin = (float)extraout_var_18._0_4_;
      value_05.m_Width = (float)extraout_var_18._4_4_;
      value_05.m_Height = (float)extraout_var_18._8_4_;
      if (pUVar17 == (UINumeric *)0x0) {
        value_05.m_XMin = (float)func_0x00bbf674();
        value_05.m_YMin = (float)extraout_var_19._0_4_;
        value_05.m_Width = (float)extraout_var_19._4_4_;
        value_05.m_Height = (float)extraout_var_19._8_4_;
      }
      UINumeric::set_Rect(pUVar17,value_05,pvStack_1d8);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = __this_00->m_cashNum;
      if (pUVar17 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar17,1,(void *)0x0);
      pUVar17 = __this_00->m_cashNum;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,iStack_20c,_DAT_00e6903c);
      if (pPVar16 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = Player::get_VSStatistics(pPVar16,(void *)0x0);
      if (pPVar12 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = PlayerVSStatistics::get_CashReward(pPVar12,(void *)0x0);
      pSVar13 = UIConstant::FormatNum((void *)0x0,iVar6,(void *)0x0);
      if (pUVar17 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar17,ui_00,3,pSVar13,(void *)0x0);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar18 = __this->cashTitleImg;
      pUVar17 = __this_00->m_cashNum;
      if (pUVar18 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(auStack_1f8 + 0x10),pUVar18);
      pvStack_108 = (void *)auStack_1f8._16_4_;
      pvStack_104 = pvStack_1e4;
      fStack_100 = fStack_1e0;
      fStack_fc = fStack_1dc;
      uVar4 = func_0x00ae9118(&pvStack_108,0);
      fVar8 = (float)func_0x00ae9138(&pvStack_68,0);
      pUVar18 = __this->cashTitleImg;
      if (pUVar18 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_1f8,pUVar18);
      auStack_128._16_4_ = auStack_1f8._0_4_;
      auStack_128._20_4_ = auStack_1f8._4_4_;
      auStack_128._24_4_ = auStack_1f8._8_4_;
      auStack_128._28_4_ = auStack_1f8._12_4_;
      uVar9 = func_0x00ae9298(auStack_128 + 0x10,0);
      uVar10 = func_0x00ae92b8(&pvStack_68,0);
      uStack_1fc = 0;
      uStack_200 = 0;
      uStack_204 = 0;
      pvStack_208 = (void *)0x0;
      value_06.m_XMin = (float)func_0x00ae90c0(&pvStack_208,uVar4,fVar8 - fVar19,uVar9,uVar10,0);
      value_06.m_YMin = (float)extraout_var_20._0_4_;
      value_06.m_Width = (float)extraout_var_20._4_4_;
      value_06.m_Height = (float)extraout_var_20._8_4_;
      if (pUVar17 == (UINumeric *)0x0) {
        value_06.m_XMin = (float)func_0x00bbf674();
        value_06.m_YMin = (float)extraout_var_21._0_4_;
        value_06.m_Width = (float)extraout_var_21._4_4_;
        value_06.m_Height = (float)extraout_var_21._8_4_;
      }
      UINumeric::set_Rect(pUVar17,value_06,pvStack_208);
      fVar8 = value_06.m_XMin;
    }
    if (!bVar1) {
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        fVar8 = (float)func_0x00bbf674();
      }
      NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetAlpha(__this_00,fVar8,(void *)0x3ecccccd);
    }
    if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
      func_0x00bbf674();
      UIControl::set_Enable((UIControl *)0x0,false,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
    }
    (**(code **)((int)__this_00->klass + 0x124))
              (__this_00,*(undefined4 *)((int)__this_00->klass + 0x128));
    Add(__this,__this_00,method_01);
    fVar19 = fVar5 + -2.0 + fVar19;
    iStack_20c = iStack_20c + 1;
    if (iStack_20c == 4) {
      return;
    }
  } while( true );
}
