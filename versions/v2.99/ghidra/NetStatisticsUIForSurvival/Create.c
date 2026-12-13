// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForSurvival__Create (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x457cec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::Create(NetStatisticsUIForSurvival *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  uint uVar5;
  UIImage *pUVar6;
  GameApp *__this_00;
  GameWorld *__this_01;
  Player *pPVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  UINumeric *pUVar14;
  System_String *pSVar15;
  Rank *pRVar16;
  UIMarquee *pUVar17;
  UIMarquee_UINumIcon *__this_02;
  int iVar18;
  UIDialog *pUVar19;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_03;
  void *method_04;
  void *method_05;
  code *pcVar20;
  void *pvVar21;
  void *pvVar22;
  UIImage *method_06;
  UIStateManager *pUVar23;
  undefined1 *puVar24;
  NavigationBarUI *pNVar25;
  UIClickButton *pUVar26;
  MessageBoxUI *control;
  int iVar27;
  uint uVar28;
  UserState *pUVar29;
  UIManager *pUVar30;
  UIControl *pUVar31;
  UnitUI *ui;
  UnitUI *ui_00;
  UIImage **ppUVar32;
  uint in_fpscr;
  float fVar33;
  float extraout_s0;
  float extraout_s0_00;
  float fVar34;
  UnityEngine_Vector2 size;
  float extraout_s1_05;
  float extraout_s1_06;
  float fVar37;
  float extraout_s2_05;
  float extraout_s2_06;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Color color;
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
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_27 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect value_08;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect value_09;
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect value_10;
  undefined1 extraout_var_35 [12];
  UnityEngine_Rect value_11;
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect value_12;
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect value_13;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect value_14;
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect value_15;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect value_16;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect value_17;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect value_18;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined1 extraout_var_44 [12];
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s3;
  float extraout_s3_00;
  UnityEngine_Rect value_19;
  undefined1 extraout_var_45 [12];
  float extraout_s3_01;
  float extraout_s3_02;
  Frame *pFVar38;
  int iStack_18c;
  uint uStack_188;
  undefined1 auStack_180 [20];
  void *pvStack_16c;
  float fStack_168;
  float fStack_164;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [32];
  void *pvStack_120;
  void *pvStack_11c;
  float fStack_118;
  float fStack_114;
  void *pvStack_110;
  void *pvStack_10c;
  Anim *pAStack_108;
  Frame *pFStack_104;
  void *pvStack_100;
  void *pvStack_fc;
  Anim *pAStack_f8;
  Frame *pFStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  Anim *pAStack_e8;
  Frame *pFStack_e4;
  void *pvStack_e0;
  void *pvStack_dc;
  Anim *pAStack_d8;
  Frame *pFStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  Anim *pAStack_c8;
  Frame *pFStack_c4;
  void *pvStack_c0;
  void *pvStack_bc;
  Anim *pAStack_b8;
  Frame *pFStack_b4;
  void *pvStack_b0;
  void *pvStack_ac;
  Anim *pAStack_a8;
  Frame *pFStack_a4;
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
  
  if (cRam00e72ecc == '\0') {
    func_0x00b9583c(0x1cc8);
    method = (void *)0x1;
    cRam00e72ecc = '\x01';
  }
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
  pFStack_a4 = (Frame *)0x0;
  pAStack_a8 = (Anim *)0x0;
  pvStack_ac = (void *)0x0;
  pFStack_b4 = (Frame *)0x0;
  pAStack_b8 = (Anim *)0x0;
  pvStack_bc = (void *)0x0;
  pFStack_c4 = (Frame *)0x0;
  pAStack_c8 = (Anim *)0x0;
  pvStack_cc = (void *)0x0;
  pFStack_d4 = (Frame *)0x0;
  pAStack_d8 = (Anim *)0x0;
  pvStack_dc = (void *)0x0;
  pFStack_e4 = (Frame *)0x0;
  pAStack_e8 = (Anim *)0x0;
  pvStack_ec = (void *)0x0;
  pFStack_f4 = (Frame *)0x0;
  pAStack_f8 = (Anim *)0x0;
  pvStack_fc = (void *)0x0;
  pFStack_104 = (Frame *)0x0;
  pAStack_108 = (Anim *)0x0;
  pvStack_10c = (void *)0x0;
  fStack_114 = 0.0;
  fStack_118 = 0.0;
  pvStack_11c = (void *)0x0;
  auStack_140._28_4_ = 0.0;
  auStack_140._24_4_ = 0.0;
  auStack_140._20_4_ = (void *)0x0;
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
  pvStack_120 = (void *)0x0;
  auStack_140._16_4_ = (void *)0x0;
  NetStatisticsUIBase::Create((NetStatisticsUIBase *)__this,method);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar21 = pRVar3->vUI;
  if (pvVar21 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar21 + 0xc) < 0x10) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui_00 = *(UnitUI **)((int)pvVar21 + 0x4c);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar21 = pRVar3->vUI;
  if (pvVar21 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar21 + 0xc) < 0x1c) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  uVar4 = _DAT_00e635d8;
  ui = *(UnitUI **)((int)pvVar21 + 0x7c);
  func_0x00b89484(_DAT_00e635d8);
  pvVar21 = (void *)func_0x00bd28a4(uVar4,2);
  if (pvVar21 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = *(uint *)((int)pvVar21 + 0xc);
  if (uVar5 == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    uVar5 = *(uint *)((int)pvVar21 + 0xc);
  }
  *(undefined1 *)((int)pvVar21 + 0x10) = 0x15;
  if (uVar5 < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(undefined1 *)((int)pvVar21 + 0x11) = 0x16;
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->rankingTitleImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui_00,7,pvVar21,(void *)0x0);
  pUVar6 = __this->rankingTitleImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_140,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)auStack_140,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value,(void *)auStack_140._0_4_);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->monsterTitleImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui_00,7,0x17,(void *)0x0);
  pUVar6 = __this->monsterTitleImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_150,(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_00._0_4_;
    value_00.m_Width = (float)extraout_var_00._4_4_;
    value_00.m_Height = (float)extraout_var_00._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)auStack_150,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_00,(void *)auStack_150._0_4_);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->pickupTitleImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui_00,7,0x18,(void *)0x0);
  pUVar6 = __this->pickupTitleImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_160,(void *)0x0);
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_01._0_4_;
    value_01.m_Width = (float)extraout_var_01._4_4_;
    value_01.m_Height = (float)extraout_var_01._8_4_;
  }
  else {
    value_01 = UIImage::GetObjectRect((UIImage *)auStack_160,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_01,(void *)auStack_160._0_4_);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->energyTitleImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui_00,7,0x19,(void *)0x0);
  pUVar6 = __this->energyTitleImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_180 + 0x10),(void *)0x0);
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_02._0_4_;
    value_02.m_Width = (float)extraout_var_02._4_4_;
    value_02.m_Height = (float)extraout_var_02._8_4_;
  }
  else {
    value_02 = UIImage::GetObjectRect((UIImage *)(auStack_180 + 0x10),pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_02,(void *)auStack_180._16_4_);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->bonusTitleImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui_00,7,0x1a,(void *)0x0);
  pUVar6 = __this->bonusTitleImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_180,(void *)0x0);
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_03._0_4_;
    value_03.m_Width = (float)extraout_var_03._4_4_;
    value_03.m_Height = (float)extraout_var_03._8_4_;
  }
  else {
    value_03 = UIImage::GetObjectRect((UIImage *)auStack_180,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_03,(void *)auStack_180._0_4_);
  pvVar21 = __this->players;
  if (pvVar21 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar21,_DAT_00e6902c);
  Sort(__this,__this->player,method_00);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  iVar27 = 0;
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 != (GameWorld *)0x0) {
    pvVar21 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
    uVar5 = 0x9cf4a4;
    while( true ) {
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674(uVar5);
      }
      iVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar21,_DAT_00e68a50)
      ;
      if (iVar8 <= iVar27) break;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar21,iVar27,_DAT_00e68a4c);
      bVar1 = Sort(__this,pPVar7,method_01);
      uVar5 = (uint)bVar1;
      iVar27 = iVar27 + 1;
    }
  }
  pvVar21 = __this->players;
  if (pvVar21 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar21,_DAT_00e69038);
  uVar28 = 0;
  uStack_188 = 0;
  while( true ) {
    pvVar21 = __this->players;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar27 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar21,_DAT_00e69038);
    if (iVar27 <= (int)uVar28) break;
    pvVar21 = __this->players;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    pPVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar21,uVar28,_DAT_00e6903c);
    AddExtraBonus(__this,pPVar7,method_02);
    pvVar21 = __this->players;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    pPVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar21,uVar28,_DAT_00e6903c);
    if (pPVar7 == __this->player) {
      uStack_188 = uVar28;
    }
    uVar28 = uVar28 + 1;
  }
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_140,(int)ui_00,0,7,(void *)0x1f);
  uVar4 = _DAT_00e65190;
  pvStack_60 = (void *)auStack_140._0_4_;
  pvStack_5c = (void *)auStack_140._4_4_;
  pAStack_58 = (Anim *)auStack_140._8_4_;
  pFStack_54 = (Frame *)auStack_140._12_4_;
  func_0x00b89484(_DAT_00e65190);
  piVar9 = (int *)func_0x00bd28a4(uVar4,uVar5);
  __this->rankingImg = piVar9;
  if (0 < (int)uVar5) {
    iVar8 = 4;
    iVar27 = 0;
    while( true ) {
      pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar6,(void *)0x0);
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((pUVar6 != (UIImage *)0x0) &&
         (iVar10 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar9 + 0x18)), iVar10 == 0)) {
        uVar4 = func_0x00bc061c();
        func_0x00bbf534(uVar4,0);
      }
      if ((uint)piVar9[3] <= iVar8 - 4U) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      piVar9[iVar8] = (int)pUVar6;
      pvVar21 = __this->rankingImg;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= iVar8 - 4U) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar6 = *(UIImage **)((int)pvVar21 + iVar8 * 4);
      if (pUVar6 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar6,ui_00,7,iVar8 + 0x1b,(void *)0x0);
      pvVar21 = __this->rankingImg;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= iVar8 - 4U) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar6 = *(UIImage **)((int)pvVar21 + iVar8 * 4);
      uVar4 = func_0x00ae9118(&pvStack_60,0);
      fVar11 = (float)func_0x00ae9138(&pvStack_60,0);
      uVar12 = func_0x00ae9298(&pvStack_60,0);
      uVar13 = func_0x00ae92b8(&pvStack_60,0);
      fVar33 = (float)VectorSignedToFloat(iVar27,(byte)(in_fpscr >> 0x16) & 3);
      auStack_140._12_4_ = (Frame *)0x0;
      auStack_140._8_4_ = (Anim *)0x0;
      auStack_140._4_4_ = (void *)0x0;
      auStack_140._0_4_ = (void *)0x0;
      value_04.m_XMin = (float)func_0x00ae90c0(auStack_140,uVar4,fVar11 - fVar33,uVar12,uVar13,0);
      value_04.m_YMin = (float)extraout_var_04._0_4_;
      value_04.m_Width = (float)extraout_var_04._4_4_;
      value_04.m_Height = (float)extraout_var_04._8_4_;
      if (pUVar6 == (UIImage *)0x0) {
        value_04.m_XMin = (float)func_0x00bbf674();
        value_04.m_YMin = (float)extraout_var_05._0_4_;
        value_04.m_Width = (float)extraout_var_05._4_4_;
        value_04.m_Height = (float)extraout_var_05._8_4_;
      }
      UIImage::set_Rect(pUVar6,value_04,(void *)auStack_140._0_4_);
      if (iVar8 - 3U == uVar5) break;
      iVar27 = iVar27 + 0x3c;
      iVar8 = iVar8 + 1;
      piVar9 = __this->rankingImg;
    }
  }
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_140,(int)ui,0,0,(void *)0x0);
  uVar4 = _DAT_00e65190;
  pvStack_70 = (void *)auStack_140._0_4_;
  pvStack_6c = (void *)auStack_140._4_4_;
  pAStack_68 = (Anim *)auStack_140._8_4_;
  pFStack_64 = (Frame *)auStack_140._12_4_;
  func_0x00b89484(_DAT_00e65190);
  piVar9 = (int *)func_0x00bd28a4(uVar4,uVar5);
  __this->playerFlagImg = piVar9;
  if (0 < (int)uVar5) {
    uVar28 = 0;
    iStack_18c = 0;
    while( true ) {
      pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      color.g = (float)extraout_var_06._0_4_;
      color.b = (float)extraout_var_06._4_4_;
      color.a = (float)extraout_var_06._8_4_;
      color.r = extraout_s0;
      UIImage::_ctor(pUVar6,(void *)0x0);
      if (piVar9 == (int *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_07._0_4_;
        color.b = (float)extraout_var_07._4_4_;
        color.a = (float)extraout_var_07._8_4_;
      }
      if (pUVar6 != (UIImage *)0x0) {
        iVar27 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar9 + 0x18));
        color.g = (float)extraout_var_08._0_4_;
        color.b = (float)extraout_var_08._4_4_;
        color.a = (float)extraout_var_08._8_4_;
        color.r = extraout_s0_00;
        if (iVar27 == 0) {
          uVar4 = func_0x00bc061c();
          color.r = (float)func_0x00bbf534(uVar4,0);
          color.g = (float)extraout_var_09._0_4_;
          color.b = (float)extraout_var_09._4_4_;
          color.a = (float)extraout_var_09._8_4_;
        }
      }
      if ((uint)piVar9[3] <= uVar28) {
        uVar4 = func_0x00bc04b4();
        color.r = (float)func_0x00bbf534(uVar4,0);
        color.g = (float)extraout_var_10._0_4_;
        color.b = (float)extraout_var_10._4_4_;
        color.a = (float)extraout_var_10._8_4_;
      }
      piVar9[uVar28 + 4] = (int)pUVar6;
      pvVar21 = __this->playerFlagImg;
      if (pvVar21 == (void *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_11._0_4_;
        color.b = (float)extraout_var_11._4_4_;
        color.a = (float)extraout_var_11._8_4_;
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        color.r = (float)func_0x00bbf534(uVar4,0);
        color.g = (float)extraout_var_12._0_4_;
        color.b = (float)extraout_var_12._4_4_;
        color.a = (float)extraout_var_12._8_4_;
      }
      pvVar22 = __this->players;
      pUVar6 = *(UIImage **)((int)pvVar21 + uVar28 * 4 + 0x10);
      if (pvVar22 == (void *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_13._0_4_;
        color.b = (float)extraout_var_13._4_4_;
        color.a = (float)extraout_var_13._8_4_;
      }
      pPVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar22,uVar28,_DAT_00e6903c);
      if (pPVar7 == (Player *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_14._0_4_;
        color.b = (float)extraout_var_14._4_4_;
        color.a = (float)extraout_var_14._8_4_;
      }
      bVar2 = Player::GetSeatID(pPVar7,(void *)0x0);
      if (pUVar6 == (UIImage *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_15._0_4_;
        color.b = (float)extraout_var_15._4_4_;
        color.a = (float)extraout_var_15._8_4_;
      }
      UIImage::AddObject(pUVar6,ui,0,(uint)bVar2,(void *)0x0);
      pvVar21 = __this->playerFlagImg;
      if (pvVar21 == (void *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_16._0_4_;
        color.b = (float)extraout_var_16._4_4_;
        color.a = (float)extraout_var_16._8_4_;
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        color.r = (float)func_0x00bbf534(uVar4,0);
        color.g = (float)extraout_var_17._0_4_;
        color.b = (float)extraout_var_17._4_4_;
        color.a = (float)extraout_var_17._8_4_;
      }
      pUVar6 = *(UIImage **)((int)pvVar21 + uVar28 * 4 + 0x10);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        color.r = (float)func_0x00ba83b8();
        color.g = (float)extraout_var_18._0_4_;
        color.b = (float)extraout_var_18._4_4_;
        color.a = (float)extraout_var_18._8_4_;
      }
      pvVar21 = __this->players;
      iVar27 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
      if (pvVar21 == (void *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_19._0_4_;
        color.b = (float)extraout_var_19._4_4_;
        color.a = (float)extraout_var_19._8_4_;
      }
      pPVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar21,uVar28,_DAT_00e6903c);
      if (pPVar7 == (Player *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_20._0_4_;
        color.b = (float)extraout_var_20._4_4_;
        color.a = (float)extraout_var_20._8_4_;
      }
      bVar2 = Player::GetSeatID(pPVar7,(void *)0x0);
      if (iVar27 == 0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_21._0_4_;
        color.b = (float)extraout_var_21._4_4_;
        color.a = (float)extraout_var_21._8_4_;
      }
      if (pUVar6 == (UIImage *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_22._0_4_;
        color.b = (float)extraout_var_22._4_4_;
        color.a = (float)extraout_var_22._8_4_;
      }
      if (*(uint *)(iVar27 + 0xc) <= (uint)bVar2) {
        uVar4 = func_0x00bc04b4();
        color.r = (float)func_0x00bbf534(uVar4,0);
        color.g = (float)extraout_var_23._0_4_;
        color.b = (float)extraout_var_23._4_4_;
        color.a = (float)extraout_var_23._8_4_;
      }
      UIImage::SetColor(pUVar6,color,*(void **)(iVar27 + (uint)bVar2 * 0x10 + 0x10));
      pvVar21 = __this->playerFlagImg;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar6 = *(UIImage **)((int)pvVar21 + uVar28 * 4 + 0x10);
      fVar11 = (float)func_0x00ae9118(&pvStack_60,0);
      fVar33 = (float)func_0x00ae9138(&pvStack_60,0);
      uVar4 = func_0x00ae9298(&pvStack_70,0);
      uVar12 = func_0x00ae92b8(&pvStack_70,0);
      fVar37 = (float)VectorSignedToFloat(iStack_18c,(byte)(in_fpscr >> 0x16) & 3);
      auStack_140._12_4_ = (Frame *)0x0;
      auStack_140._8_4_ = (Anim *)0x0;
      auStack_140._4_4_ = (void *)0x0;
      auStack_140._0_4_ = (void *)0x0;
      value_05.m_XMin =
           (float)func_0x00ae90c0(auStack_140,fVar11 + 40.0,(fVar33 + -10.0) - fVar37,uVar4,uVar12,0
                                 );
      value_05.m_YMin = (float)extraout_var_24._0_4_;
      value_05.m_Width = (float)extraout_var_24._4_4_;
      value_05.m_Height = (float)extraout_var_24._8_4_;
      if (pUVar6 == (UIImage *)0x0) {
        value_05.m_XMin = (float)func_0x00bbf674();
        value_05.m_YMin = (float)extraout_var_25._0_4_;
        value_05.m_Width = (float)extraout_var_25._4_4_;
        value_05.m_Height = (float)extraout_var_25._8_4_;
      }
      UIImage::set_Rect(pUVar6,value_05,(void *)auStack_140._0_4_);
      if (uStack_188 == uVar28) {
        pvVar21 = __this->playerFlagImg;
        if (pvVar21 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar21 + 0xc) <= uStack_188) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        pvVar22 = __this->playerFlagImg;
        pUVar6 = *(UIImage **)((int)pvVar21 + uStack_188 * 4 + 0x10);
        if (pvVar22 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar22 + 0xc) <= uStack_188) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        pvVar21 = *(void **)((int)pvVar22 + uStack_188 * 4 + 0x10);
        if (pvVar21 == (void *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)auStack_140,pvVar21);
        pvStack_80 = (void *)auStack_140._0_4_;
        pvStack_7c = (void *)auStack_140._4_4_;
        pAStack_78 = (Anim *)auStack_140._8_4_;
        pFStack_74 = (Frame *)auStack_140._12_4_;
        fVar11 = (float)func_0x00ae9298(&pvStack_80,0);
        pvVar21 = __this->playerFlagImg;
        if (pvVar21 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar21 + 0xc) <= uStack_188) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        pvVar21 = *(void **)((int)pvVar21 + uStack_188 * 4 + 0x10);
        if (pvVar21 == (void *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)auStack_150,pvVar21);
        pvStack_90 = (void *)auStack_150._0_4_;
        pvStack_8c = (void *)auStack_150._4_4_;
        pAStack_88 = (Anim *)auStack_150._8_4_;
        pFStack_84 = (Frame *)auStack_150._12_4_;
        fVar33 = (float)func_0x00ae92b8(&pvStack_90,0);
        auStack_160._4_4_ = (void *)0x0;
        auStack_160._0_4_ = (void *)0x0;
        auVar35._0_4_ = func_0x00ae916c(auStack_160,fVar11 * 1.5,fVar33 * 1.5,0);
        auVar35._4_12_ = extraout_var_26;
        size = auVar35._0_8_;
        if (pUVar6 == (UIImage *)0x0) {
          auVar36._0_4_ = func_0x00bbf674();
          auVar36._4_12_ = extraout_var_27;
          size = auVar36._0_8_;
        }
        UIImage::SetSize(pUVar6,size,(void *)auStack_160._0_4_);
      }
      uVar28 = uVar28 + 1;
      if (uVar5 == uVar28) break;
      piVar9 = __this->playerFlagImg;
      iStack_18c = iStack_18c + 0x3c;
    }
  }
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_140,(int)ui_00,0,7,(void *)0x1b);
  uVar4 = _DAT_00e65190;
  pvStack_a0 = (void *)auStack_140._0_4_;
  pvStack_9c = (void *)auStack_140._4_4_;
  pAStack_98 = (Anim *)auStack_140._8_4_;
  pFStack_94 = (Frame *)auStack_140._12_4_;
  func_0x00b89484(_DAT_00e65190);
  piVar9 = (int *)func_0x00bd28a4(uVar4,uVar5);
  __this->monsterCashBGImg = piVar9;
  if (0 < (int)uVar5) {
    iVar27 = 4;
    iVar8 = 0;
    while( true ) {
      pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar6,(void *)0x0);
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      uVar28 = iVar27 - 4;
      if ((pUVar6 != (UIImage *)0x0) &&
         (iVar10 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar9 + 0x18)), iVar10 == 0)) {
        uVar4 = func_0x00bc061c();
        func_0x00bbf534(uVar4,0);
      }
      if ((uint)piVar9[3] <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      piVar9[iVar27] = (int)pUVar6;
      pvVar21 = __this->monsterCashBGImg;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar6 = *(UIImage **)((int)pvVar21 + iVar27 * 4);
      if (pUVar6 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar6,ui_00,7,0x1b,(void *)0x0);
      pvVar21 = __this->monsterCashBGImg;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar6 = *(UIImage **)((int)pvVar21 + iVar27 * 4);
      uVar4 = func_0x00ae9118(&pvStack_a0,0);
      fVar11 = (float)func_0x00ae9138(&pvStack_a0,0);
      uVar12 = func_0x00ae9298(&pvStack_a0,0);
      uVar13 = func_0x00ae92b8(&pvStack_a0,0);
      fVar33 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      auStack_140._12_4_ = (Frame *)0x0;
      auStack_140._8_4_ = (Anim *)0x0;
      auStack_140._4_4_ = (void *)0x0;
      auStack_140._0_4_ = (void *)0x0;
      value_06.m_XMin = (float)func_0x00ae90c0(auStack_140,uVar4,fVar11 - fVar33,uVar12,uVar13,0);
      value_06.m_YMin = (float)extraout_var_28._0_4_;
      value_06.m_Width = (float)extraout_var_28._4_4_;
      value_06.m_Height = (float)extraout_var_28._8_4_;
      if (pUVar6 == (UIImage *)0x0) {
        value_06.m_XMin = (float)func_0x00bbf674();
        value_06.m_YMin = (float)extraout_var_29._0_4_;
        value_06.m_Width = (float)extraout_var_29._4_4_;
        value_06.m_Height = (float)extraout_var_29._8_4_;
      }
      UIImage::set_Rect(pUVar6,value_06,(void *)auStack_140._0_4_);
      iVar27 = iVar27 + 1;
      if (iVar27 - uVar5 == 4) break;
      iVar8 = iVar8 + 0x3c;
      piVar9 = __this->monsterCashBGImg;
    }
  }
  uVar4 = _DAT_00e65784;
  func_0x00b89484(_DAT_00e65784);
  piVar9 = (int *)func_0x00bd28a4(uVar4,uVar5);
  __this->monsterCashNum = piVar9;
  if (0 < (int)uVar5) {
    iVar27 = 4;
    while( true ) {
      pUVar14 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
      UINumeric::_ctor(pUVar14,(void *)0x0);
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      uVar28 = iVar27 - 4;
      if ((pUVar14 != (UINumeric *)0x0) &&
         (iVar8 = func_0x00bcd4d4(pUVar14,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
        uVar4 = func_0x00bc061c();
        func_0x00bbf534(uVar4,0);
      }
      if ((uint)piVar9[3] <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      piVar9[iVar27] = (int)pUVar14;
      pvVar21 = __this->monsterCashNum;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar14 = *(UINumeric **)((int)pvVar21 + iVar27 * 4);
      if (pUVar14 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar14,1,(void *)0x0);
      pvVar21 = __this->monsterCashNum;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar14 = *(UINumeric **)((int)pvVar21 + iVar27 * 4);
      pvVar21 = __this->players;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar21,uVar28,_DAT_00e6903c);
      if (pPVar7 == (Player *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = Player::GetMonsterCash(pPVar7,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar15 = UIConstant::FormatNum((void *)0x0,iVar8,(void *)0x0);
      if (pUVar14 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar14,ui_00,3,pSVar15,(void *)0x0);
      pvVar21 = __this->monsterCashNum;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar14 = *(UINumeric **)((int)pvVar21 + iVar27 * 4);
      pvVar21 = __this->monsterCashBGImg;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pvVar21 = *(void **)((int)pvVar21 + iVar27 * 4);
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      value_07 = UIImage::get_Rect((UIImage *)auStack_140,pvVar21);
      if (pUVar14 == (UINumeric *)0x0) {
        value_07.m_XMin = (float)func_0x00bbf674();
        value_07.m_YMin = (float)extraout_var_30._0_4_;
        value_07.m_Width = (float)extraout_var_30._4_4_;
        value_07.m_Height = (float)extraout_var_30._8_4_;
      }
      UINumeric::set_Rect(pUVar14,value_07,(void *)auStack_140._0_4_);
      iVar27 = iVar27 + 1;
      if (iVar27 - uVar5 == 4) break;
      piVar9 = __this->monsterCashNum;
    }
  }
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_140,(int)ui_00,0,7,(void *)0x1c);
  uVar4 = _DAT_00e65190;
  pvStack_b0 = (void *)auStack_140._0_4_;
  pvStack_ac = (void *)auStack_140._4_4_;
  pAStack_a8 = (Anim *)auStack_140._8_4_;
  pFStack_a4 = (Frame *)auStack_140._12_4_;
  func_0x00b89484(_DAT_00e65190);
  piVar9 = (int *)func_0x00bd28a4(uVar4,uVar5);
  __this->pickupCashBGImg = piVar9;
  if (0 < (int)uVar5) {
    iVar8 = 4;
    iVar27 = 0;
    while( true ) {
      pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar6,(void *)0x0);
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      uVar28 = iVar8 - 4;
      if ((pUVar6 != (UIImage *)0x0) &&
         (iVar10 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar9 + 0x18)), iVar10 == 0)) {
        uVar4 = func_0x00bc061c();
        func_0x00bbf534(uVar4,0);
      }
      if ((uint)piVar9[3] <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      piVar9[iVar8] = (int)pUVar6;
      pvVar21 = __this->pickupCashBGImg;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar6 = *(UIImage **)((int)pvVar21 + iVar8 * 4);
      if (pUVar6 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar6,ui_00,7,0x1c,(void *)0x0);
      pvVar21 = __this->pickupCashBGImg;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar6 = *(UIImage **)((int)pvVar21 + iVar8 * 4);
      uVar4 = func_0x00ae9118(&pvStack_b0,0);
      fVar11 = (float)func_0x00ae9138(&pvStack_b0,0);
      uVar12 = func_0x00ae9298(&pvStack_b0,0);
      uVar13 = func_0x00ae92b8(&pvStack_b0,0);
      fVar33 = (float)VectorSignedToFloat(iVar27,(byte)(in_fpscr >> 0x16) & 3);
      auStack_140._12_4_ = (Frame *)0x0;
      auStack_140._8_4_ = (Anim *)0x0;
      auStack_140._4_4_ = (void *)0x0;
      auStack_140._0_4_ = (void *)0x0;
      value_08.m_XMin = (float)func_0x00ae90c0(auStack_140,uVar4,fVar11 - fVar33,uVar12,uVar13,0);
      value_08.m_YMin = (float)extraout_var_31._0_4_;
      value_08.m_Width = (float)extraout_var_31._4_4_;
      value_08.m_Height = (float)extraout_var_31._8_4_;
      if (pUVar6 == (UIImage *)0x0) {
        value_08.m_XMin = (float)func_0x00bbf674();
        value_08.m_YMin = (float)extraout_var_32._0_4_;
        value_08.m_Width = (float)extraout_var_32._4_4_;
        value_08.m_Height = (float)extraout_var_32._8_4_;
      }
      UIImage::set_Rect(pUVar6,value_08,(void *)auStack_140._0_4_);
      iVar8 = iVar8 + 1;
      if (iVar8 - uVar5 == 4) break;
      iVar27 = iVar27 + 0x3c;
      piVar9 = __this->pickupCashBGImg;
    }
  }
  uVar4 = _DAT_00e65784;
  func_0x00b89484(_DAT_00e65784);
  piVar9 = (int *)func_0x00bd28a4(uVar4,uVar5);
  __this->pickupCashNum = piVar9;
  if (0 < (int)uVar5) {
    iVar27 = 4;
    while( true ) {
      pUVar14 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
      UINumeric::_ctor(pUVar14,(void *)0x0);
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      uVar28 = iVar27 - 4;
      if ((pUVar14 != (UINumeric *)0x0) &&
         (iVar8 = func_0x00bcd4d4(pUVar14,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
        uVar4 = func_0x00bc061c();
        func_0x00bbf534(uVar4,0);
      }
      if ((uint)piVar9[3] <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      piVar9[iVar27] = (int)pUVar14;
      pvVar21 = __this->pickupCashNum;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar14 = *(UINumeric **)((int)pvVar21 + iVar27 * 4);
      if (pUVar14 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar14,1,(void *)0x0);
      pvVar21 = __this->pickupCashNum;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar14 = *(UINumeric **)((int)pvVar21 + iVar27 * 4);
      pvVar21 = __this->players;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar21,uVar28,_DAT_00e6903c);
      if (pPVar7 == (Player *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = Player::GetPickupCash(pPVar7,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar15 = UIConstant::FormatNum((void *)0x0,iVar8,(void *)0x0);
      if (pUVar14 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar14,ui_00,3,pSVar15,(void *)0x0);
      pvVar21 = __this->pickupCashNum;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar14 = *(UINumeric **)((int)pvVar21 + iVar27 * 4);
      pvVar21 = __this->pickupCashBGImg;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pvVar21 = *(void **)((int)pvVar21 + iVar27 * 4);
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      value_09 = UIImage::get_Rect((UIImage *)auStack_140,pvVar21);
      if (pUVar14 == (UINumeric *)0x0) {
        value_09.m_XMin = (float)func_0x00bbf674();
        value_09.m_YMin = (float)extraout_var_33._0_4_;
        value_09.m_Width = (float)extraout_var_33._4_4_;
        value_09.m_Height = (float)extraout_var_33._8_4_;
      }
      UINumeric::set_Rect(pUVar14,value_09,(void *)auStack_140._0_4_);
      iVar27 = iVar27 + 1;
      if (iVar27 - uVar5 == 4) break;
      piVar9 = __this->pickupCashNum;
    }
  }
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_140,(int)ui_00,0,7,(void *)0x1d);
  uVar4 = _DAT_00e65190;
  pvStack_c0 = (void *)auStack_140._0_4_;
  pvStack_bc = (void *)auStack_140._4_4_;
  pAStack_b8 = (Anim *)auStack_140._8_4_;
  pFStack_b4 = (Frame *)auStack_140._12_4_;
  func_0x00b89484(_DAT_00e65190);
  piVar9 = (int *)func_0x00bd28a4(uVar4,uVar5);
  __this->pickupEnergyBGImg = piVar9;
  if (0 < (int)uVar5) {
    iVar8 = 4;
    iVar27 = 0;
    while( true ) {
      pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar6,(void *)0x0);
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      uVar28 = iVar8 - 4;
      if ((pUVar6 != (UIImage *)0x0) &&
         (iVar10 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar9 + 0x18)), iVar10 == 0)) {
        uVar4 = func_0x00bc061c();
        func_0x00bbf534(uVar4,0);
      }
      if ((uint)piVar9[3] <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      piVar9[iVar8] = (int)pUVar6;
      pvVar21 = __this->pickupEnergyBGImg;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar6 = *(UIImage **)((int)pvVar21 + iVar8 * 4);
      if (pUVar6 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar6,ui_00,7,0x1d,(void *)0x0);
      pvVar21 = __this->pickupEnergyBGImg;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar6 = *(UIImage **)((int)pvVar21 + iVar8 * 4);
      uVar4 = func_0x00ae9118(&pvStack_c0,0);
      fVar11 = (float)func_0x00ae9138(&pvStack_c0,0);
      uVar12 = func_0x00ae9298(&pvStack_c0,0);
      uVar13 = func_0x00ae92b8(&pvStack_c0,0);
      fVar33 = (float)VectorSignedToFloat(iVar27,(byte)(in_fpscr >> 0x16) & 3);
      auStack_140._12_4_ = (Frame *)0x0;
      auStack_140._8_4_ = (Anim *)0x0;
      auStack_140._4_4_ = (void *)0x0;
      auStack_140._0_4_ = (void *)0x0;
      value_10.m_XMin = (float)func_0x00ae90c0(auStack_140,uVar4,fVar11 - fVar33,uVar12,uVar13,0);
      value_10.m_YMin = (float)extraout_var_34._0_4_;
      value_10.m_Width = (float)extraout_var_34._4_4_;
      value_10.m_Height = (float)extraout_var_34._8_4_;
      if (pUVar6 == (UIImage *)0x0) {
        value_10.m_XMin = (float)func_0x00bbf674();
        value_10.m_YMin = (float)extraout_var_35._0_4_;
        value_10.m_Width = (float)extraout_var_35._4_4_;
        value_10.m_Height = (float)extraout_var_35._8_4_;
      }
      UIImage::set_Rect(pUVar6,value_10,(void *)auStack_140._0_4_);
      iVar8 = iVar8 + 1;
      if (iVar8 - uVar5 == 4) break;
      iVar27 = iVar27 + 0x3c;
      piVar9 = __this->pickupEnergyBGImg;
    }
  }
  uVar4 = _DAT_00e65784;
  func_0x00b89484(_DAT_00e65784);
  piVar9 = (int *)func_0x00bd28a4(uVar4,uVar5);
  __this->pickupEnergyNum = piVar9;
  if (0 < (int)uVar5) {
    iVar27 = 4;
    while( true ) {
      pUVar14 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
      UINumeric::_ctor(pUVar14,(void *)0x0);
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      uVar28 = iVar27 - 4;
      if ((pUVar14 != (UINumeric *)0x0) &&
         (iVar8 = func_0x00bcd4d4(pUVar14,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
        uVar4 = func_0x00bc061c();
        func_0x00bbf534(uVar4,0);
      }
      if ((uint)piVar9[3] <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      piVar9[iVar27] = (int)pUVar14;
      pvVar21 = __this->pickupEnergyNum;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar14 = *(UINumeric **)((int)pvVar21 + iVar27 * 4);
      if (pUVar14 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar14,1,(void *)0x0);
      pvVar21 = __this->pickupEnergyNum;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar14 = *(UINumeric **)((int)pvVar21 + iVar27 * 4);
      pvVar21 = __this->players;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar21,uVar28,_DAT_00e6903c);
      if (pPVar7 == (Player *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = Player::GetPickupEnegy(pPVar7,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar15 = UIConstant::FormatNum((void *)0x0,iVar8,(void *)0x0);
      if (pUVar14 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar14,ui_00,3,pSVar15,(void *)0x0);
      pvVar21 = __this->pickupEnergyNum;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar14 = *(UINumeric **)((int)pvVar21 + iVar27 * 4);
      pvVar21 = __this->pickupEnergyBGImg;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pvVar21 = *(void **)((int)pvVar21 + iVar27 * 4);
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      value_11 = UIImage::get_Rect((UIImage *)auStack_140,pvVar21);
      if (pUVar14 == (UINumeric *)0x0) {
        value_11.m_XMin = (float)func_0x00bbf674();
        value_11.m_YMin = (float)extraout_var_36._0_4_;
        value_11.m_Width = (float)extraout_var_36._4_4_;
        value_11.m_Height = (float)extraout_var_36._8_4_;
      }
      UINumeric::set_Rect(pUVar14,value_11,(void *)auStack_140._0_4_);
      iVar27 = iVar27 + 1;
      if (iVar27 - uVar5 == 4) break;
      piVar9 = __this->pickupEnergyNum;
    }
  }
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_140,(int)ui_00,0,7,(void *)0x1e);
  uVar4 = _DAT_00e65190;
  pvStack_d0 = (void *)auStack_140._0_4_;
  pvStack_cc = (void *)auStack_140._4_4_;
  pAStack_c8 = (Anim *)auStack_140._8_4_;
  pFStack_c4 = (Frame *)auStack_140._12_4_;
  func_0x00b89484(_DAT_00e65190);
  piVar9 = (int *)func_0x00bd28a4(uVar4,uVar5);
  __this->bonusBGImg = piVar9;
  if (0 < (int)uVar5) {
    iVar8 = 4;
    iVar27 = 0;
    while( true ) {
      pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar6,(void *)0x0);
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      uVar28 = iVar8 - 4;
      if ((pUVar6 != (UIImage *)0x0) &&
         (iVar10 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar9 + 0x18)), iVar10 == 0)) {
        uVar4 = func_0x00bc061c();
        func_0x00bbf534(uVar4,0);
      }
      if ((uint)piVar9[3] <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      piVar9[iVar8] = (int)pUVar6;
      pvVar21 = __this->bonusBGImg;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar6 = *(UIImage **)((int)pvVar21 + iVar8 * 4);
      if (pUVar6 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar6,ui_00,7,0x1e,(void *)0x0);
      pvVar21 = __this->bonusBGImg;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar6 = *(UIImage **)((int)pvVar21 + iVar8 * 4);
      uVar4 = func_0x00ae9118(&pvStack_d0,0);
      fVar11 = (float)func_0x00ae9138(&pvStack_d0,0);
      uVar12 = func_0x00ae9298(&pvStack_d0,0);
      uVar13 = func_0x00ae92b8(&pvStack_d0,0);
      fVar33 = (float)VectorSignedToFloat(iVar27,(byte)(in_fpscr >> 0x16) & 3);
      auStack_140._12_4_ = (Frame *)0x0;
      auStack_140._8_4_ = (Anim *)0x0;
      auStack_140._4_4_ = (void *)0x0;
      auStack_140._0_4_ = (void *)0x0;
      value_12.m_XMin = (float)func_0x00ae90c0(auStack_140,uVar4,fVar11 - fVar33,uVar12,uVar13,0);
      value_12.m_YMin = (float)extraout_var_37._0_4_;
      value_12.m_Width = (float)extraout_var_37._4_4_;
      value_12.m_Height = (float)extraout_var_37._8_4_;
      if (pUVar6 == (UIImage *)0x0) {
        value_12.m_XMin = (float)func_0x00bbf674();
        value_12.m_YMin = (float)extraout_var_38._0_4_;
        value_12.m_Width = (float)extraout_var_38._4_4_;
        value_12.m_Height = (float)extraout_var_38._8_4_;
      }
      UIImage::set_Rect(pUVar6,value_12,(void *)auStack_140._0_4_);
      iVar8 = iVar8 + 1;
      if (iVar8 - uVar5 == 4) break;
      iVar27 = iVar27 + 0x3c;
      piVar9 = __this->bonusBGImg;
    }
  }
  uVar4 = _DAT_00e65784;
  func_0x00b89484(_DAT_00e65784);
  piVar9 = (int *)func_0x00bd28a4(uVar4,uVar5);
  __this->bonusNum = piVar9;
  if (0 < (int)uVar5) {
    iVar27 = 4;
    while( true ) {
      pUVar14 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
      UINumeric::_ctor(pUVar14,(void *)0x0);
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      uVar28 = iVar27 - 4;
      if ((pUVar14 != (UINumeric *)0x0) &&
         (iVar8 = func_0x00bcd4d4(pUVar14,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
        uVar4 = func_0x00bc061c();
        func_0x00bbf534(uVar4,0);
      }
      if ((uint)piVar9[3] <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      piVar9[iVar27] = (int)pUVar14;
      pvVar21 = __this->bonusNum;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar14 = *(UINumeric **)((int)pvVar21 + iVar27 * 4);
      if (pUVar14 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar14,1,(void *)0x0);
      pvVar21 = __this->bonusNum;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar14 = *(UINumeric **)((int)pvVar21 + iVar27 * 4);
      pvVar21 = __this->players;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar21,uVar28,_DAT_00e6903c);
      if (pPVar7 == (Player *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = Player::GetBounsCash(pPVar7,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar15 = UIConstant::FormatNum((void *)0x0,iVar8,(void *)0x0);
      if (pUVar14 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar14,ui_00,3,pSVar15,(void *)0x0);
      pvVar21 = __this->bonusNum;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar14 = *(UINumeric **)((int)pvVar21 + iVar27 * 4);
      pvVar21 = __this->bonusBGImg;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pvVar21 = *(void **)((int)pvVar21 + iVar27 * 4);
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      value_13 = UIImage::get_Rect((UIImage *)auStack_140,pvVar21);
      if (pUVar14 == (UINumeric *)0x0) {
        value_13.m_XMin = (float)func_0x00bbf674();
        value_13.m_YMin = (float)extraout_var_39._0_4_;
        value_13.m_Width = (float)extraout_var_39._4_4_;
        value_13.m_Height = (float)extraout_var_39._8_4_;
      }
      UINumeric::set_Rect(pUVar14,value_13,(void *)auStack_140._0_4_);
      iVar27 = iVar27 + 1;
      if (iVar27 - uVar5 == 4) break;
      piVar9 = __this->bonusNum;
    }
  }
  pUVar29 = __this->userState;
  if (pUVar29 == (UserState *)0x0) {
    func_0x00bbf674();
    iVar27 = UserState::GetExp((UserState *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar27 = UserState::GetExp(pUVar29,(void *)0x0);
  }
  pRVar16 = UserState::GetRank(pUVar29,iVar27,(void *)0x0);
  if (pRVar16 == (Rank *)0x0) {
    func_0x00bbf674();
  }
  __this->curRank = (uint)pRVar16->rankID;
  pUVar29 = __this->userState;
  if (pUVar29 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar21 = UserState::GetRankList(pUVar29,(void *)0x0);
  pUVar29 = __this->userState;
  if (pUVar29 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar27 = UserState::GetExp(pUVar29,(void *)0x0);
  pPVar7 = __this->player;
  if (pPVar7 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = Player::GetExp(pPVar7,(void *)0x0);
  __this->totalExp = iVar8 + iVar27;
  if (pvVar21 == (void *)0x0) {
    func_0x00bbf674();
    iVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                       ((void *)0x0,_DAT_00e68a78);
    func_0x00bbf674();
    pvVar21 = (void *)0x0;
  }
  else {
    iVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar21,_DAT_00e68a78);
  }
  pvVar21 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar21,iVar10 + -1,_DAT_00e68e84);
  if (pvVar21 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar10 = *(int *)((int)pvVar21 + 0xc);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar27 = UnityEngine.Mathf::Min((void *)0x0,iVar8 + iVar27,iVar10,(void *)0x0);
  __this->totalExp = iVar27;
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->cashImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui_00,7,0x2b,3,(void *)0x0);
  pUVar6 = __this->cashImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_140,(void *)0x0);
    value_14.m_XMin = (float)func_0x00bbf674();
    value_14.m_YMin = (float)extraout_var_40._0_4_;
    value_14.m_Width = (float)extraout_var_40._4_4_;
    value_14.m_Height = (float)extraout_var_40._8_4_;
  }
  else {
    value_14 = UIImage::GetObjectRect((UIImage *)auStack_140,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_14,(void *)auStack_140._0_4_);
  uVar4 = _DAT_00e65190;
  func_0x00b89484(_DAT_00e65190);
  piVar9 = (int *)func_0x00bd28a4(uVar4,3);
  iVar27 = 4;
  __this->cashMarqueeImg = piVar9;
  while( true ) {
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UIImage *)0x0) &&
       (iVar8 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar9[3] <= iVar27 - 4U) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar9[iVar27] = (int)pUVar6;
    pvVar21 = __this->cashMarqueeImg;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) <= iVar27 - 4U) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar6 = *(UIImage **)((int)pvVar21 + iVar27 * 4);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar6,ui_00,7,iVar27 + 0x2a,(void *)0x0);
    pvVar21 = __this->cashMarqueeImg;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar5 = iVar27 - 4;
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar6 = *(UIImage **)((int)pvVar21 + iVar27 * 4);
    pvVar21 = __this->cashMarqueeImg;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pvVar21 = *(void **)((int)pvVar21 + iVar27 * 4);
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    value_15 = UIImage::GetObjectRect((UIImage *)auStack_140,pvVar21);
    if (pUVar6 == (UIImage *)0x0) {
      value_15.m_XMin = (float)func_0x00bbf674();
      value_15.m_YMin = (float)extraout_var_41._0_4_;
      value_15.m_Width = (float)extraout_var_41._4_4_;
      value_15.m_Height = (float)extraout_var_41._8_4_;
    }
    UIImage::set_Rect(pUVar6,value_15,(void *)auStack_140._0_4_);
    uVar4 = _DAT_00e65190;
    if (uVar5 == 2) break;
    iVar27 = iVar27 + 1;
    piVar9 = __this->cashMarqueeImg;
  }
  func_0x00b89484(_DAT_00e65190);
  piVar9 = (int *)func_0x00bd28a4(uVar4,9);
  iVar27 = 4;
  __this->cashMarqueeMaskImg = piVar9;
  while( true ) {
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UIImage *)0x0) &&
       (iVar8 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar9 + 0x18)), iVar8 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar9[3] <= iVar27 - 4U) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar9[iVar27] = (int)pUVar6;
    pvVar21 = __this->cashMarqueeMaskImg;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) <= iVar27 - 4U) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar6 = *(UIImage **)((int)pvVar21 + iVar27 * 4);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar6,ui_00,7,iVar27 + 0x2d,(void *)0x0);
    pvVar21 = __this->cashMarqueeMaskImg;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar5 = iVar27 - 4;
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar6 = *(UIImage **)((int)pvVar21 + iVar27 * 4);
    pvVar21 = __this->cashMarqueeMaskImg;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pvVar21 = *(void **)((int)pvVar21 + iVar27 * 4);
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    value_16 = UIImage::GetObjectRect((UIImage *)auStack_140,pvVar21);
    if (pUVar6 == (UIImage *)0x0) {
      value_16.m_XMin = (float)func_0x00bbf674();
      value_16.m_YMin = (float)extraout_var_42._0_4_;
      value_16.m_Width = (float)extraout_var_42._4_4_;
      value_16.m_Height = (float)extraout_var_42._8_4_;
    }
    UIImage::set_Rect(pUVar6,value_16,(void *)auStack_140._0_4_);
    uVar4 = _DAT_00e65788;
    if (uVar5 == 8) break;
    iVar27 = iVar27 + 1;
    piVar9 = __this->cashMarqueeMaskImg;
  }
  func_0x00b89484(_DAT_00e65788);
  pvVar21 = (void *)func_0x00bd28a4(uVar4,9);
  __this->marqueeNum = pvVar21;
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_140,(int)ui_00,0,1,(void *)0x0);
  uVar5 = 0;
  pvStack_e0 = (void *)auStack_140._0_4_;
  pvStack_dc = (void *)auStack_140._4_4_;
  pAStack_d8 = (Anim *)auStack_140._8_4_;
  pFStack_d4 = (Frame *)auStack_140._12_4_;
  do {
    piVar9 = __this->marqueeNum;
    pUVar17 = (UIMarquee *)func_0x00bcd2dc(_DAT_00e6578c);
    UIMarquee::_ctor(pUVar17,(void *)0x0);
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar17 != (UIMarquee *)0x0) &&
       (iVar27 = func_0x00bcd4d4(pUVar17,*(undefined4 *)(*piVar9 + 0x18)), iVar27 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar9[3] <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar9[uVar5 + 4] = (int)pUVar17;
    pvVar21 = __this->marqueeNum;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar17 = *(UIMarquee **)((int)pvVar21 + uVar5 * 4 + 0x10);
    if (pUVar17 == (UIMarquee *)0x0) {
      func_0x00bbf674();
    }
    iVar27 = 0;
    UIMarquee::Create(pUVar17,ui_00,(void *)0x0);
    do {
      __this_02 = (UIMarquee_UINumIcon *)func_0x00bcd2dc(_DAT_00e65790);
      UIMarquee.UINumIcon::_ctor(__this_02,(void *)0x0);
      pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar6,(void *)0x0);
      if (__this_02 == (UIMarquee_UINumIcon *)0x0) {
        func_0x00bbf674();
        ppUVar32 = (UIImage **)0x3c;
        pURam0000003c = pUVar6;
        func_0x00bbf674();
      }
      else {
        ppUVar32 = &__this_02->m_background;
        *ppUVar32 = pUVar6;
      }
      pUVar6 = *ppUVar32;
      if (pUVar6 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar6,ui_00,1,iVar27,(void *)0x0);
      if (__this_02 == (UIMarquee_UINumIcon *)0x0) {
        func_0x00bbf674();
        pUVar6 = *ppUVar32;
        func_0x00bbf674();
        method_06 = *ppUVar32;
      }
      else {
        method_06 = *ppUVar32;
        pUVar6 = method_06;
      }
      if (method_06 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value_17 = UIImage::GetObjectRect((UIImage *)auStack_140,method_06);
      if (pUVar6 == (UIImage *)0x0) {
        value_17.m_XMin = (float)func_0x00bbf674();
        value_17.m_YMin = (float)extraout_var_43._0_4_;
        value_17.m_Width = (float)extraout_var_43._4_4_;
        value_17.m_Height = (float)extraout_var_43._8_4_;
      }
      UIImage::set_Rect(pUVar6,value_17,(void *)auStack_140._0_4_);
      if (__this_02 == (UIMarquee_UINumIcon *)0x0) {
        func_0x00bbf674();
        UIControl::set_Visible((UIControl *)0x0,false,(void *)0x0);
        func_0x00bbf674();
        UIControl::set_Enable((UIControl *)0x0,false,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UIControl::set_Visible((UIControl *)__this_02,false,(void *)0x0);
        UIControl::set_Enable((UIControl *)__this_02,false,(void *)0x0);
      }
      pUVar6 = *ppUVar32;
      if (pUVar6 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value_18 = UIImage::get_Rect((UIImage *)auStack_150,pUVar6);
      if (__this_02 == (UIMarquee_UINumIcon *)0x0) {
        value_18.m_XMin = (float)func_0x00bbf674();
        value_18.m_YMin = (float)extraout_var_44._0_4_;
        value_18.m_Width = (float)extraout_var_44._4_4_;
        value_18.m_Height = (float)extraout_var_44._8_4_;
      }
      uVar4 = 0;
      pFVar38 = (Frame *)auStack_150._12_4_;
      UIMarquee.UINumIcon::set_Rect(__this_02,value_18,(void *)auStack_150._0_4_);
      pvVar21 = __this->marqueeNum;
      if (pvVar21 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
        uVar12 = func_0x00bc04b4();
        func_0x00bbf534(uVar12,0);
      }
      piVar9 = *(int **)((int)pvVar21 + uVar5 * 4 + 0x10);
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      pcVar20 = *(code **)(*piVar9 + 0x13c);
      (*pcVar20)(piVar9,__this_02,*(undefined4 *)(*piVar9 + 0x140),pcVar20,pFVar38,uVar4);
      iVar27 = iVar27 + 1;
    } while (iVar27 != 10);
    pvVar21 = __this->marqueeNum;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pvVar22 = __this->cashMarqueeMaskImg;
    pUVar17 = *(UIMarquee **)((int)pvVar21 + uVar5 * 4 + 0x10);
    if (pvVar22 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar22 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pvVar21 = *(void **)((int)pvVar22 + uVar5 * 4 + 0x10);
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_140,pvVar21);
    pvStack_f0 = (void *)auStack_140._0_4_;
    pvStack_ec = (void *)auStack_140._4_4_;
    pAStack_e8 = (Anim *)auStack_140._8_4_;
    pFStack_e4 = (Frame *)auStack_140._12_4_;
    pvVar21 = (void *)func_0x00ae9118(&pvStack_f0,0);
    pvVar22 = __this->cashMarqueeMaskImg;
    if (pvVar22 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar22 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pvVar22 = *(void **)((int)pvVar22 + uVar5 * 4 + 0x10);
    if (pvVar22 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_150,pvVar22);
    pvStack_100 = (void *)auStack_150._0_4_;
    pvStack_fc = (void *)auStack_150._4_4_;
    pAStack_f8 = (Anim *)auStack_150._8_4_;
    pFStack_f4 = (Frame *)auStack_150._12_4_;
    func_0x00ae9138(&pvStack_100,0);
    pvVar22 = __this->cashMarqueeMaskImg;
    if (pvVar22 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar22 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pvVar22 = *(void **)((int)pvVar22 + uVar5 * 4 + 0x10);
    if (pvVar22 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_160,pvVar22);
    pvStack_110 = (void *)auStack_160._0_4_;
    pvStack_10c = (void *)auStack_160._4_4_;
    pAStack_108 = (Anim *)auStack_160._8_4_;
    pFStack_104 = (Frame *)auStack_160._12_4_;
    func_0x00ae9298(&pvStack_110,0);
    pvVar22 = __this->cashMarqueeMaskImg;
    if (pvVar22 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar22 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pvVar22 = *(void **)((int)pvVar22 + uVar5 * 4 + 0x10);
    if (pvVar22 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_180 + 0x10),pvVar22);
    pvStack_120 = (void *)auStack_180._16_4_;
    pvStack_11c = pvStack_16c;
    fStack_118 = fStack_168;
    fStack_114 = fStack_164;
    fVar34 = (float)func_0x00ae92b8(&pvStack_120,0);
    fVar11 = extraout_s1;
    fVar33 = extraout_s2;
    fVar37 = extraout_s3;
    if (pUVar17 == (UIMarquee *)0x0) {
      fVar34 = (float)func_0x00bbf674();
      fVar11 = extraout_s1_00;
      fVar33 = extraout_s2_00;
      fVar37 = extraout_s3_00;
    }
    UIMarquee::SetClipRect(pUVar17,fVar34,fVar11,fVar33,fVar37,pvVar21);
    fVar37 = (float)func_0x00ae92b8(&pvStack_e0,0);
    pvVar21 = __this->marqueeNum;
    fVar11 = extraout_s1_01;
    fVar33 = extraout_s2_01;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
      fVar11 = extraout_s1_02;
      fVar33 = extraout_s2_02;
    }
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
      fVar11 = extraout_s1_03;
      fVar33 = extraout_s2_03;
    }
    pUVar17 = *(UIMarquee **)((int)pvVar21 + uVar5 * 4 + 0x10);
    if (pUVar17 == (UIMarquee *)0x0) {
      func_0x00bbf674();
      fVar11 = extraout_s1_04;
      fVar33 = extraout_s2_04;
    }
    UIMarquee::SetMarquee(pUVar17,(fVar37 + 5.0) * 10.0,fVar11,fVar33,(void *)0x0);
    pvVar21 = __this->marqueeNum;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar17 = *(UIMarquee **)((int)pvVar21 + uVar5 * 4 + 0x10);
    if (pUVar17 == (UIMarquee *)0x0) {
      func_0x00bbf674();
    }
    UIMarquee::SetSelection(pUVar17,0,(void *)0x0);
    uVar5 = uVar5 + 1;
  } while (uVar5 != 9);
  pUVar29 = __this->userState;
  if (pUVar29 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar27 = UserState::GetCash(pUVar29,(void *)0x0);
  pPVar7 = __this->player;
  if (pPVar7 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = Player::GetMonsterCash(pPVar7,(void *)0x0);
  pPVar7 = __this->player;
  if (pPVar7 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar10 = Player::GetBounsCash(pPVar7,(void *)0x0);
  pPVar7 = __this->player;
  if (pPVar7 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar18 = Player::GetPickupCash(pPVar7,(void *)0x0);
  iVar18 = iVar8 + iVar27 + iVar10 + iVar18;
  __this->totalCash = iVar18;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar27 = UnityEngine.Mathf::Min((void *)0x0,iVar18,999999999,(void *)0x0);
  __this->totalCash = iVar27;
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->congratulationImg = pUVar6;
  if (((*(byte *)(_DAT_00e65560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65560 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar21 = (void *)**(undefined4 **)(_DAT_00e65560 + 0x50);
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui_00,6,pvVar21,(void *)0x0);
  pUVar6 = __this->congratulationImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_140,(void *)0x0);
    value_19.m_XMin = (float)func_0x00bbf674();
    value_19.m_YMin = (float)extraout_var_45._0_4_;
    value_19.m_Width = (float)extraout_var_45._4_4_;
    value_19.m_Height = (float)extraout_var_45._8_4_;
  }
  else {
    value_19 = UIImage::GetObjectRect((UIImage *)auStack_140,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_19,(void *)auStack_140._0_4_);
  pUVar6 = __this->congratulationImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_150,(int)ui_00,0,6,(void *)0x2);
  pUVar23 = __this->stateMgr;
  pUVar19 = (UIDialog *)func_0x00bcd2dc(_DAT_00e651e8);
  UIDialog::_ctor(pUVar19,pUVar23,0,(void *)0x0);
  __this->newsTxt = pUVar19;
  if (pUVar19 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::Create(pUVar19,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_160,(int)ui_00,0,6,(void *)0x2);
  puVar24 = auStack_140 + 0x10;
  auStack_140._16_4_ = auStack_160._0_4_;
  auStack_140._20_4_ = auStack_160._4_4_;
  auStack_140._24_4_ = auStack_160._8_4_;
  auStack_140._28_4_ = auStack_160._12_4_;
  pUVar19 = __this->newsTxt;
  pvVar21 = (void *)func_0x00ae9118(puVar24,0);
  func_0x00ae9138(puVar24,0);
  func_0x00ae9298(puVar24,0);
  fVar34 = (float)func_0x00ae92b8(puVar24,0);
  fVar11 = extraout_s1_05;
  fVar33 = extraout_s2_05;
  fVar37 = extraout_s3_01;
  if (pUVar19 == (UIDialog *)0x0) {
    fVar34 = (float)func_0x00bbf674();
    fVar11 = extraout_s1_06;
    fVar33 = extraout_s2_06;
    fVar37 = extraout_s3_02;
  }
  UIDialog::SetTextShowRect(pUVar19,fVar34,fVar11,fVar33,fVar37,pvVar21);
  pUVar19 = __this->newsTxt;
  if (pUVar19 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar19->klass + 0x11c))(pUVar19,*(undefined4 *)((int)pUVar19->klass + 0x120));
  pUVar19 = __this->newsTxt;
  if (pUVar19 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::SetBlock(pUVar19,false,(void *)0x0);
  pNVar25 = __this->navigationBar;
  pvVar21 = extraout_r1;
  if (pNVar25 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
    pvVar21 = extraout_r1_00;
  }
  NavigationBarUI::SetDisabledForBackBtn(pNVar25,pvVar21);
  pUVar23 = __this->stateMgr;
  if (pUVar23 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = pUVar23->m_UIManager;
  pUVar6 = __this->shadowImg;
  if (pUVar30 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar30,(UIControl *)pUVar6,(void *)0x0);
  pUVar23 = __this->stateMgr;
  if (pUVar23 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = pUVar23->m_UIManager;
  pNVar25 = __this->navigationBar;
  if (pUVar30 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar30,(UIControl *)pNVar25,(void *)0x0);
  pUVar23 = __this->stateMgr;
  if (pUVar23 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = pUVar23->m_UIManager;
  pUVar6 = __this->statisticsImg;
  if (pUVar30 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar30,(UIControl *)pUVar6,(void *)0x0);
  pUVar23 = __this->stateMgr;
  if (pUVar23 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = pUVar23->m_UIManager;
  pUVar6 = __this->statisticsBGImg;
  if (pUVar30 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar30,(UIControl *)pUVar6,(void *)0x0);
  pUVar23 = __this->stateMgr;
  if (pUVar23 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = pUVar23->m_UIManager;
  pUVar26 = __this->skipBtn;
  if (pUVar30 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar30,(UIControl *)pUVar26,(void *)0x0);
  pUVar23 = __this->stateMgr;
  if (pUVar23 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = pUVar23->m_UIManager;
  pUVar26 = __this->continueBtn;
  if (pUVar30 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar30,(UIControl *)pUVar26,(void *)0x0);
  pUVar23 = __this->stateMgr;
  if (pUVar23 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = pUVar23->m_UIManager;
  pUVar6 = __this->rankingTitleImg;
  if (pUVar30 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar30,(UIControl *)pUVar6,(void *)0x0);
  pUVar23 = __this->stateMgr;
  if (pUVar23 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = pUVar23->m_UIManager;
  pUVar6 = __this->monsterTitleImg;
  if (pUVar30 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar30,(UIControl *)pUVar6,(void *)0x0);
  pUVar23 = __this->stateMgr;
  if (pUVar23 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = pUVar23->m_UIManager;
  pUVar6 = __this->pickupTitleImg;
  if (pUVar30 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar30,(UIControl *)pUVar6,(void *)0x0);
  pUVar23 = __this->stateMgr;
  if (pUVar23 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = pUVar23->m_UIManager;
  pUVar6 = __this->energyTitleImg;
  if (pUVar30 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar30,(UIControl *)pUVar6,(void *)0x0);
  pUVar23 = __this->stateMgr;
  if (pUVar23 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = pUVar23->m_UIManager;
  pUVar6 = __this->bonusTitleImg;
  if (pUVar30 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = 0;
  UIManager::Add(pUVar30,(UIControl *)pUVar6,(void *)0x0);
  pvVar21 = __this->rankingImg;
  while( true ) {
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar21 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar31 = *(UIControl **)((int)pvVar21 + uVar5 * 4 + 0x10);
    pUVar23 = __this->stateMgr;
    if (pUVar23 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar30 = pUVar23->m_UIManager;
    if (pUVar30 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar30,pUVar31,(void *)0x0);
    uVar5 = uVar5 + 1;
  }
  pvVar21 = __this->playerFlagImg;
  uVar5 = 0;
  while( true ) {
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar21 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar31 = *(UIControl **)((int)pvVar21 + uVar5 * 4 + 0x10);
    pUVar23 = __this->stateMgr;
    if (pUVar23 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar30 = pUVar23->m_UIManager;
    if (pUVar30 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar30,pUVar31,(void *)0x0);
    uVar5 = uVar5 + 1;
  }
  pvVar21 = __this->monsterCashBGImg;
  uVar5 = 0;
  while( true ) {
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar21 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar31 = *(UIControl **)((int)pvVar21 + uVar5 * 4 + 0x10);
    pUVar23 = __this->stateMgr;
    if (pUVar23 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar30 = pUVar23->m_UIManager;
    if (pUVar30 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar30,pUVar31,(void *)0x0);
    uVar5 = uVar5 + 1;
  }
  pvVar21 = __this->monsterCashNum;
  uVar5 = 0;
  while( true ) {
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar21 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar31 = *(UIControl **)((int)pvVar21 + uVar5 * 4 + 0x10);
    pUVar23 = __this->stateMgr;
    if (pUVar23 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar30 = pUVar23->m_UIManager;
    if (pUVar30 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar30,pUVar31,(void *)0x0);
    uVar5 = uVar5 + 1;
  }
  pvVar21 = __this->pickupCashBGImg;
  uVar5 = 0;
  while( true ) {
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar21 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar31 = *(UIControl **)((int)pvVar21 + uVar5 * 4 + 0x10);
    pUVar23 = __this->stateMgr;
    if (pUVar23 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar30 = pUVar23->m_UIManager;
    if (pUVar30 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar30,pUVar31,(void *)0x0);
    uVar5 = uVar5 + 1;
  }
  pvVar21 = __this->pickupCashNum;
  uVar5 = 0;
  while( true ) {
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar21 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar31 = *(UIControl **)((int)pvVar21 + uVar5 * 4 + 0x10);
    pUVar23 = __this->stateMgr;
    if (pUVar23 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar30 = pUVar23->m_UIManager;
    if (pUVar30 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar30,pUVar31,(void *)0x0);
    uVar5 = uVar5 + 1;
  }
  pvVar21 = __this->pickupEnergyBGImg;
  uVar5 = 0;
  while( true ) {
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar21 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar31 = *(UIControl **)((int)pvVar21 + uVar5 * 4 + 0x10);
    pUVar23 = __this->stateMgr;
    if (pUVar23 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar30 = pUVar23->m_UIManager;
    if (pUVar30 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar30,pUVar31,(void *)0x0);
    uVar5 = uVar5 + 1;
  }
  pvVar21 = __this->pickupEnergyNum;
  uVar5 = 0;
  while( true ) {
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar21 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar31 = *(UIControl **)((int)pvVar21 + uVar5 * 4 + 0x10);
    pUVar23 = __this->stateMgr;
    if (pUVar23 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar30 = pUVar23->m_UIManager;
    if (pUVar30 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar30,pUVar31,(void *)0x0);
    uVar5 = uVar5 + 1;
  }
  pvVar21 = __this->bonusBGImg;
  uVar5 = 0;
  while( true ) {
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar21 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar31 = *(UIControl **)((int)pvVar21 + uVar5 * 4 + 0x10);
    pUVar23 = __this->stateMgr;
    if (pUVar23 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar30 = pUVar23->m_UIManager;
    if (pUVar30 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar30,pUVar31,(void *)0x0);
    uVar5 = uVar5 + 1;
  }
  pvVar21 = __this->bonusNum;
  uVar5 = 0;
  while( true ) {
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar21 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar31 = *(UIControl **)((int)pvVar21 + uVar5 * 4 + 0x10);
    pUVar23 = __this->stateMgr;
    if (pUVar23 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar30 = pUVar23->m_UIManager;
    if (pUVar30 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar30,pUVar31,(void *)0x0);
    uVar5 = uVar5 + 1;
  }
  pUVar23 = __this->stateMgr;
  if (pUVar23 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = pUVar23->m_UIManager;
  pUVar6 = __this->cashImg;
  if (pUVar30 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = 0;
  UIManager::Add(pUVar30,(UIControl *)pUVar6,(void *)0x0);
  pvVar21 = __this->cashMarqueeImg;
  while( true ) {
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar21 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar31 = *(UIControl **)((int)pvVar21 + uVar5 * 4 + 0x10);
    pUVar23 = __this->stateMgr;
    if (pUVar23 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar30 = pUVar23->m_UIManager;
    if (pUVar30 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar30,pUVar31,(void *)0x0);
    uVar5 = uVar5 + 1;
  }
  pvVar21 = __this->marqueeNum;
  uVar5 = 0;
  while( true ) {
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar21 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar31 = *(UIControl **)((int)pvVar21 + uVar5 * 4 + 0x10);
    pUVar23 = __this->stateMgr;
    if (pUVar23 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar30 = pUVar23->m_UIManager;
    if (pUVar30 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar30,pUVar31,(void *)0x0);
    uVar5 = uVar5 + 1;
  }
  pvVar21 = __this->cashMarqueeMaskImg;
  uVar5 = 0;
  while( true ) {
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar21 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar31 = *(UIControl **)((int)pvVar21 + uVar5 * 4 + 0x10);
    pUVar23 = __this->stateMgr;
    if (pUVar23 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar30 = pUVar23->m_UIManager;
    if (pUVar30 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar30,pUVar31,(void *)0x0);
    uVar5 = uVar5 + 1;
  }
  pUVar23 = __this->stateMgr;
  if (pUVar23 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = pUVar23->m_UIManager;
  pUVar6 = __this->congratulationImg;
  if (pUVar30 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar30,(UIControl *)pUVar6,(void *)0x0);
  pUVar23 = __this->stateMgr;
  if (pUVar23 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = pUVar23->m_UIManager;
  pUVar19 = __this->newsTxt;
  if (pUVar30 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar30,(UIControl *)pUVar19,(void *)0x0);
  pUVar23 = __this->stateMgr;
  if (pUVar23 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = pUVar23->m_UIManager;
  pUVar26 = __this->twitterImg;
  if (pUVar30 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar30,(UIControl *)pUVar26,(void *)0x0);
  pUVar23 = __this->stateMgr;
  if (pUVar23 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = pUVar23->m_UIManager;
  pUVar26 = __this->facebookImg;
  if (pUVar30 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar30,(UIControl *)pUVar26,(void *)0x0);
  pUVar23 = __this->stateMgr;
  if (pUVar23 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = pUVar23->m_UIPopupManager;
  control = __this->msgUI;
  if (pUVar30 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar30,(UIControl *)control,(void *)0x0);
  pUVar6 = __this->ipadImg;
  pvVar21 = extraout_r2;
  if (pUVar6 != (UIImage *)0x0) {
    pUVar23 = __this->stateMgr;
    if (pUVar23 == (UIStateManager *)0x0) {
      func_0x00bbf674();
      pUVar6 = __this->ipadImg;
    }
    pUVar30 = pUVar23->m_UIPopupManager;
    if (pUVar30 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar30,(UIControl *)pUVar6,(void *)0x0);
    pvVar21 = extraout_r2_00;
  }
  SetMonsterCashVisible(__this,false,pvVar21);
  SetPickupCashVisible(__this,false,method_03);
  SetPickupEnergyVisible(__this,false,method_04);
  SetBonusVisible(__this,false,method_05);
  return;
}
