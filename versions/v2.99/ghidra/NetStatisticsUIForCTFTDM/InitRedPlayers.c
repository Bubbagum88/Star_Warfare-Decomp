// NetStatisticsUIForCTFTDM - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCTFTDM__InitRedPlayers (NetStatisticsUIForCTFTDM_o* __this, const MethodInfo* method);
// RVA 0x4512e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::InitRedPlayers(NetStatisticsUIForCTFTDM *__this,void *method)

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
  UIImage *pUVar17;
  UINumeric *pUVar18;
  int index;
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
  UnityEngine_Rect value_02;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_19 [12];
  float fVar19;
  undefined8 uVar20;
  void *pvStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 auStack_200 [20];
  void *pvStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  void *pvStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  undefined1 auStack_1d0 [20];
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  void *pvStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  undefined1 auStack_1a0 [20];
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  void *pvStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  undefined1 auStack_170 [20];
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  void *pvStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [20];
  void *pvStack_11c;
  float fStack_118;
  float fStack_114;
  void *pvStack_110;
  void *pvStack_10c;
  void *pvStack_108;
  float fStack_104;
  void *pvStack_100;
  void *pvStack_fc;
  float fStack_f8;
  float fStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  void *pvStack_e8;
  int iStack_e4;
  void *pvStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  void *pvStack_c8;
  int iStack_c4;
  void *pvStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  void *pvStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  int iStack_a4;
  void *pvStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  int iStack_84;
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
  float fStack_58;
  float fStack_54;
  
  if (cRam00e72eb2 == '\0') {
    func_0x00b9583c(0x1cb3);
    cRam00e72eb2 = '\x01';
  }
  fStack_54 = 0.0;
  fStack_58 = 0.0;
  pvStack_5c = (void *)0x0;
  pFStack_64 = (Frame *)0x0;
  pAStack_68 = (Anim *)0x0;
  pvStack_6c = (void *)0x0;
  pFStack_74 = (Frame *)0x0;
  pAStack_78 = (Anim *)0x0;
  pvStack_7c = (void *)0x0;
  iStack_84 = 0;
  pvStack_88 = (void *)0x0;
  pvStack_8c = (void *)0x0;
  fStack_94 = 0.0;
  fStack_98 = 0.0;
  fStack_9c = 0.0;
  iStack_a4 = 0;
  pvStack_a8 = (void *)0x0;
  pvStack_ac = (void *)0x0;
  fStack_b4 = 0.0;
  fStack_b8 = 0.0;
  fStack_bc = 0.0;
  iStack_c4 = 0;
  pvStack_c8 = (void *)0x0;
  pvStack_cc = (void *)0x0;
  fStack_d4 = 0.0;
  fStack_d8 = 0.0;
  fStack_dc = 0.0;
  iStack_e4 = 0;
  pvStack_e8 = (void *)0x0;
  pvStack_ec = (void *)0x0;
  fStack_f4 = 0.0;
  fStack_f8 = 0.0;
  pvStack_fc = (void *)0x0;
  fStack_104 = 0.0;
  pvStack_108 = (void *)0x0;
  pvStack_10c = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  pvStack_b0 = (void *)0x0;
  pvStack_c0 = (void *)0x0;
  pvStack_d0 = (void *)0x0;
  pvStack_e0 = (void *)0x0;
  pvStack_f0 = (void *)0x0;
  pvStack_100 = (void *)0x0;
  pvStack_110 = (void *)0x0;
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
  pvVar14 = GetPlayers(__this,false,pvVar14);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar14,_DAT_00e69038);
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_130 + 0x10),(int)ui_00,0,10,(void *)0x26);
  pvStack_60 = (void *)auStack_130._16_4_;
  pvStack_5c = pvStack_11c;
  fStack_58 = fStack_118;
  fStack_54 = fStack_114;
  fVar5 = (float)func_0x00ae92b8(&pvStack_60,0);
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_130,(int)ui_00,0,10,(void *)0x18);
  index = 0;
  pvStack_70 = (void *)auStack_130._0_4_;
  pvStack_6c = (void *)auStack_130._4_4_;
  pAStack_68 = (Anim *)auStack_130._8_4_;
  pFStack_64 = (Frame *)auStack_130._12_4_;
  fVar19 = 0.0;
  do {
    uVar20 = func_0x00bcd2dc(_DAT_00e657ac);
    __this_00 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)uVar20;
    NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor(__this_00,(void *)((ulonglong)uVar20 >> 0x20))
    ;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar14,_DAT_00e69038);
    if (index < iVar6) {
      pPVar16 = __this->player;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar14,index,_DAT_00e6903c);
      if (pPVar16 != pPVar7) goto LAB_0046165c;
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = __this_00->m_background;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar17,ui_00,10,0x27,(void *)0x0);
      bVar1 = true;
    }
    else {
LAB_0046165c:
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = __this_00->m_background;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = false;
      UIImage::AddObject(pUVar17,ui_00,10,0x26,(void *)0x0);
    }
    if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = __this_00->m_background;
    uVar4 = func_0x00ae9118(&pvStack_60,0);
    fVar8 = (float)func_0x00ae9138(&pvStack_60,0);
    uVar9 = func_0x00ae9298(&pvStack_60,0);
    uVar10 = func_0x00ae92b8(&pvStack_60,0);
    fStack_114 = 0.0;
    fStack_118 = 0.0;
    pvStack_11c = (void *)0x0;
    auStack_130._16_4_ = (void *)0x0;
    value.m_XMin = (float)func_0x00ae90c0(auStack_130 + 0x10,uVar4,fVar8 - fVar19,uVar9,uVar10,0);
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
    if (pUVar17 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_00._0_4_;
      value.m_Width = (float)extraout_var_00._4_4_;
      value.m_Height = (float)extraout_var_00._8_4_;
    }
    UIImage::set_Rect(pUVar17,value,(void *)auStack_130._16_4_);
    pUVar17 = __this_00->m_ranking;
    if (pUVar17 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar17,ui_00,10,index + 0x18,(void *)0x0);
    pUVar17 = __this_00->m_ranking;
    uVar4 = func_0x00ae9118(&pvStack_70,0);
    fVar8 = (float)func_0x00ae9138(&pvStack_60,0);
    uVar9 = func_0x00ae9298(&pvStack_70,0);
    uVar10 = func_0x00ae92b8(&pvStack_60,0);
    auStack_130._12_4_ = (Frame *)0x0;
    auStack_130._8_4_ = (Anim *)0x0;
    auStack_130._4_4_ = (void *)0x0;
    auStack_130._0_4_ = (void *)0x0;
    value_00.m_XMin = (float)func_0x00ae90c0(auStack_130,uVar4,fVar8 - fVar19,uVar9,uVar10,0);
    value_00.m_YMin = (float)extraout_var_01._0_4_;
    value_00.m_Width = (float)extraout_var_01._4_4_;
    value_00.m_Height = (float)extraout_var_01._8_4_;
    if (pUVar17 == (UIImage *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_02._0_4_;
      value_00.m_Width = (float)extraout_var_02._4_4_;
      value_00.m_Height = (float)extraout_var_02._8_4_;
    }
    UIImage::set_Rect(pUVar17,value_00,(void *)auStack_130._0_4_);
    if (pvVar14 == (void *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_03._0_4_;
      value_00.m_Width = (float)extraout_var_03._4_4_;
      value_00.m_Height = (float)extraout_var_03._8_4_;
    }
    iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar14,_DAT_00e69038);
    fVar8 = value_00.m_XMin;
    if (index < iVar6) {
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = __this_00->m_flagIcon;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,index,_DAT_00e6903c);
      if (pPVar16 == (Player *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = Player::GetSeatID(pPVar16,(void *)0x0);
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar17,ui,1,(uint)bVar2,(void *)0x0);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = __this_00->m_flagIcon;
      fVar8 = (float)func_0x00ae9118(&pvStack_70,0);
      fVar11 = (float)func_0x00ae9138(&pvStack_60,0);
      uVar4 = func_0x00ae92b8(&pvStack_60,0);
      fStack_114 = 0.0;
      fStack_118 = 0.0;
      pvStack_11c = (void *)0x0;
      auStack_130._16_4_ = (void *)0x0;
      value_01.m_XMin =
           (float)func_0x00ae90c0(auStack_130 + 0x10,fVar8 + 60.0,fVar11 - fVar19,0x41a00000,uVar4,0
                                 );
      value_01.m_YMin = (float)extraout_var_04._0_4_;
      value_01.m_Width = (float)extraout_var_04._4_4_;
      value_01.m_Height = (float)extraout_var_04._8_4_;
      if (pUVar17 == (UIImage *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_05._0_4_;
        value_01.m_Width = (float)extraout_var_05._4_4_;
        value_01.m_Height = (float)extraout_var_05._8_4_;
      }
      UIImage::set_Rect(pUVar17,value_01,(void *)auStack_130._16_4_);
      pUVar17 = __this_00->m_flagIcon;
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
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
      if (pUVar17 == (UIImage *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_08._0_4_;
        value_01.m_Width = (float)extraout_var_08._4_4_;
        value_01.m_Height = (float)extraout_var_08._8_4_;
      }
      if (*(uint *)(iVar6 + 0xc) < 2) {
        uVar4 = func_0x00bc04b4();
        value_01.m_XMin = (float)func_0x00bbf534(uVar4,0);
        value_01.m_YMin = (float)extraout_var_09._0_4_;
        value_01.m_Width = (float)extraout_var_09._4_4_;
        value_01.m_Height = (float)extraout_var_09._8_4_;
      }
      UIImage::SetColor(pUVar17,(UnityEngine_Color)value_01,*(void **)(iVar6 + 0x20));
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar18 = __this_00->m_secureFlagsNum;
      if (pUVar18 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar18,1,(void *)0x0);
      pUVar18 = __this_00->m_secureFlagsNum;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,index,_DAT_00e6903c);
      if (pPVar16 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = Player::get_VSStatistics(pPVar16,(void *)0x0);
      if (pPVar12 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = PlayerVSStatistics::get_SecureFlags(pPVar12,(void *)0x0);
      pSVar13 = UIConstant::FormatNum((void *)0x0,iVar6,(void *)0x0);
      if (pUVar18 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar18,ui_00,4,pSVar13,(void *)0x0);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = __this->secureFlagsTitleImg;
      pUVar18 = __this_00->m_secureFlagsNum;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_130,pUVar17);
      pvStack_80 = (void *)auStack_130._0_4_;
      pvStack_7c = (void *)auStack_130._4_4_;
      pAStack_78 = (Anim *)auStack_130._8_4_;
      pFStack_74 = (Frame *)auStack_130._12_4_;
      uVar4 = func_0x00ae9118(&pvStack_80,0);
      fVar8 = (float)func_0x00ae9138(&pvStack_60,0);
      pUVar17 = __this->secureFlagsTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_140,pUVar17);
      pvStack_90 = (void *)auStack_140._0_4_;
      pvStack_8c = (void *)auStack_140._4_4_;
      pvStack_88 = (void *)auStack_140._8_4_;
      iStack_84 = auStack_140._12_4_;
      uVar9 = func_0x00ae9298(&pvStack_90,0);
      uVar10 = func_0x00ae92b8(&pvStack_60,0);
      fStack_144 = 0.0;
      fStack_148 = 0.0;
      fStack_14c = 0.0;
      pvStack_150 = (void *)0x0;
      value_02.m_XMin = (float)func_0x00ae90c0(&pvStack_150,uVar4,fVar8 - fVar19,uVar9,uVar10,0);
      value_02.m_YMin = (float)extraout_var_10._0_4_;
      value_02.m_Width = (float)extraout_var_10._4_4_;
      value_02.m_Height = (float)extraout_var_10._8_4_;
      if (pUVar18 == (UINumeric *)0x0) {
        value_02.m_XMin = (float)func_0x00bbf674();
        value_02.m_YMin = (float)extraout_var_11._0_4_;
        value_02.m_Width = (float)extraout_var_11._4_4_;
        value_02.m_Height = (float)extraout_var_11._8_4_;
      }
      UINumeric::set_Rect(pUVar18,value_02,pvStack_150);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar18 = __this_00->m_assistFlagsNum;
      if (pUVar18 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar18,1,(void *)0x0);
      pUVar18 = __this_00->m_assistFlagsNum;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,index,_DAT_00e6903c);
      if (pPVar16 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = Player::get_VSStatistics(pPVar16,(void *)0x0);
      if (pPVar12 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = PlayerVSStatistics::get_AssistFlags(pPVar12,(void *)0x0);
      pSVar13 = UIConstant::FormatNum((void *)0x0,iVar6,(void *)0x0);
      if (pUVar18 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar18,ui_00,3,pSVar13,(void *)0x0);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar17 = __this->assistFlagsTitleImg;
      pUVar18 = __this_00->m_assistFlagsNum;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(auStack_170 + 0x10),pUVar17);
      pvStack_a0 = (void *)auStack_170._16_4_;
      fStack_9c = fStack_15c;
      fStack_98 = fStack_158;
      fStack_94 = fStack_154;
      uVar4 = func_0x00ae9118(&pvStack_a0,0);
      fVar8 = (float)func_0x00ae9138(&pvStack_60,0);
      pUVar17 = __this->assistFlagsTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_170,pUVar17);
      pvStack_b0 = (void *)auStack_170._0_4_;
      pvStack_ac = (void *)auStack_170._4_4_;
      pvStack_a8 = (void *)auStack_170._8_4_;
      iStack_a4 = auStack_170._12_4_;
      uVar9 = func_0x00ae9298(&pvStack_b0,0);
      uVar10 = func_0x00ae92b8(&pvStack_60,0);
      fStack_174 = 0.0;
      fStack_178 = 0.0;
      fStack_17c = 0.0;
      pvStack_180 = (void *)0x0;
      value_03.m_XMin = (float)func_0x00ae90c0(&pvStack_180,uVar4,fVar8 - fVar19,uVar9,uVar10,0);
      value_03.m_YMin = (float)extraout_var_12._0_4_;
      value_03.m_Width = (float)extraout_var_12._4_4_;
      value_03.m_Height = (float)extraout_var_12._8_4_;
      if (pUVar18 == (UINumeric *)0x0) {
        value_03.m_XMin = (float)func_0x00bbf674();
        value_03.m_YMin = (float)extraout_var_13._0_4_;
        value_03.m_Width = (float)extraout_var_13._4_4_;
        value_03.m_Height = (float)extraout_var_13._8_4_;
      }
      UINumeric::set_Rect(pUVar18,value_03,pvStack_180);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar18 = __this_00->m_killsNum;
      if (pUVar18 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar18,1,(void *)0x0);
      pUVar18 = __this_00->m_killsNum;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,index,_DAT_00e6903c);
      if (pPVar16 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = Player::get_VSStatistics(pPVar16,(void *)0x0);
      if (pPVar12 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = PlayerVSStatistics::get_Kills(pPVar12,(void *)0x0);
      pSVar13 = UIConstant::FormatNum((void *)0x0,iVar6,(void *)0x0);
      if (pUVar18 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar18,ui_00,4,pSVar13,(void *)0x0);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar18 = __this_00->m_killsNum;
      pUVar17 = __this->killsTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(auStack_1a0 + 0x10),pUVar17);
      pvStack_c0 = (void *)auStack_1a0._16_4_;
      fStack_bc = fStack_18c;
      fStack_b8 = fStack_188;
      fStack_b4 = fStack_184;
      uVar4 = func_0x00ae9118(&pvStack_c0,0);
      fVar8 = (float)func_0x00ae9138(&pvStack_60,0);
      pUVar17 = __this->killsTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_1a0,pUVar17);
      pvStack_d0 = (void *)auStack_1a0._0_4_;
      pvStack_cc = (void *)auStack_1a0._4_4_;
      pvStack_c8 = (void *)auStack_1a0._8_4_;
      iStack_c4 = auStack_1a0._12_4_;
      uVar9 = func_0x00ae9298(&pvStack_d0,0);
      uVar10 = func_0x00ae92b8(&pvStack_60,0);
      fStack_1a4 = 0.0;
      fStack_1a8 = 0.0;
      fStack_1ac = 0.0;
      pvStack_1b0 = (void *)0x0;
      value_04.m_XMin = (float)func_0x00ae90c0(&pvStack_1b0,uVar4,fVar8 - fVar19,uVar9,uVar10,0);
      value_04.m_YMin = (float)extraout_var_14._0_4_;
      value_04.m_Width = (float)extraout_var_14._4_4_;
      value_04.m_Height = (float)extraout_var_14._8_4_;
      if (pUVar18 == (UINumeric *)0x0) {
        value_04.m_XMin = (float)func_0x00bbf674();
        value_04.m_YMin = (float)extraout_var_15._0_4_;
        value_04.m_Width = (float)extraout_var_15._4_4_;
        value_04.m_Height = (float)extraout_var_15._8_4_;
      }
      UINumeric::set_Rect(pUVar18,value_04,pvStack_1b0);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar18 = __this_00->m_scoreNum;
      if (pUVar18 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar18,1,(void *)0x0);
      pUVar18 = __this_00->m_scoreNum;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pl = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar14,index,_DAT_00e6903c);
      iVar6 = GetTotalScore(pl,(Player *)pl,method_00);
      pSVar13 = UIConstant::FormatNum((void *)0x0,iVar6,(void *)0x0);
      if (pUVar18 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar18,ui_00,3,pSVar13,(void *)0x0);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar18 = __this_00->m_scoreNum;
      pUVar17 = __this->scoreTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(auStack_1d0 + 0x10),pUVar17);
      pvStack_e0 = (void *)auStack_1d0._16_4_;
      fStack_dc = fStack_1bc;
      fStack_d8 = fStack_1b8;
      fStack_d4 = fStack_1b4;
      uVar4 = func_0x00ae9118(&pvStack_e0,0);
      fVar8 = (float)func_0x00ae9138(&pvStack_60,0);
      pUVar17 = __this->scoreTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_1d0,pUVar17);
      pvStack_f0 = (void *)auStack_1d0._0_4_;
      pvStack_ec = (void *)auStack_1d0._4_4_;
      pvStack_e8 = (void *)auStack_1d0._8_4_;
      iStack_e4 = auStack_1d0._12_4_;
      uVar9 = func_0x00ae9298(&pvStack_f0,0);
      uVar10 = func_0x00ae92b8(&pvStack_60,0);
      fStack_1d4 = 0.0;
      fStack_1d8 = 0.0;
      fStack_1dc = 0.0;
      pvStack_1e0 = (void *)0x0;
      value_05.m_XMin = (float)func_0x00ae90c0(&pvStack_1e0,uVar4,fVar8 - fVar19,uVar9,uVar10,0);
      value_05.m_YMin = (float)extraout_var_16._0_4_;
      value_05.m_Width = (float)extraout_var_16._4_4_;
      value_05.m_Height = (float)extraout_var_16._8_4_;
      if (pUVar18 == (UINumeric *)0x0) {
        value_05.m_XMin = (float)func_0x00bbf674();
        value_05.m_YMin = (float)extraout_var_17._0_4_;
        value_05.m_Width = (float)extraout_var_17._4_4_;
        value_05.m_Height = (float)extraout_var_17._8_4_;
      }
      UINumeric::set_Rect(pUVar18,value_05,pvStack_1e0);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar18 = __this_00->m_cashNum;
      if (pUVar18 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar18,1,(void *)0x0);
      pUVar18 = __this_00->m_cashNum;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar16 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,index,_DAT_00e6903c);
      if (pPVar16 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = Player::get_VSStatistics(pPVar16,(void *)0x0);
      if (pPVar12 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = PlayerVSStatistics::get_CashReward(pPVar12,(void *)0x0);
      pSVar13 = UIConstant::FormatNum((void *)0x0,iVar6,(void *)0x0);
      if (pUVar18 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar18,ui_00,3,pSVar13,(void *)0x0);
      if (__this_00 == (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar18 = __this_00->m_cashNum;
      pUVar17 = __this->cashTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(auStack_200 + 0x10),pUVar17);
      pvStack_100 = (void *)auStack_200._16_4_;
      pvStack_fc = pvStack_1ec;
      fStack_f8 = fStack_1e8;
      fStack_f4 = fStack_1e4;
      uVar4 = func_0x00ae9118(&pvStack_100,0);
      fVar8 = (float)func_0x00ae9138(&pvStack_60,0);
      pUVar17 = __this->cashTitleImg;
      if (pUVar17 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_200,pUVar17);
      pvStack_110 = (void *)auStack_200._0_4_;
      pvStack_10c = (void *)auStack_200._4_4_;
      pvStack_108 = (void *)auStack_200._8_4_;
      fStack_104 = (float)auStack_200._12_4_;
      uVar9 = func_0x00ae9298(&pvStack_110,0);
      uVar10 = func_0x00ae92b8(&pvStack_60,0);
      uStack_204 = 0;
      uStack_208 = 0;
      uStack_20c = 0;
      pvStack_210 = (void *)0x0;
      value_06.m_XMin = (float)func_0x00ae90c0(&pvStack_210,uVar4,fVar8 - fVar19,uVar9,uVar10,0);
      value_06.m_YMin = (float)extraout_var_18._0_4_;
      value_06.m_Width = (float)extraout_var_18._4_4_;
      value_06.m_Height = (float)extraout_var_18._8_4_;
      if (pUVar18 == (UINumeric *)0x0) {
        value_06.m_XMin = (float)func_0x00bbf674();
        value_06.m_YMin = (float)extraout_var_19._0_4_;
        value_06.m_Width = (float)extraout_var_19._4_4_;
        value_06.m_Height = (float)extraout_var_19._8_4_;
      }
      UINumeric::set_Rect(pUVar18,value_06,pvStack_210);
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
    index = index + 1;
    if (index == 4) {
      return;
    }
  } while( true );
}
