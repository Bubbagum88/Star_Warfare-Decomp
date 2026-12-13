// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForBoss__Create (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x43e0e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::Create(NetStatisticsUIForBoss *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte bVar3;
  bool bVar4;
  Res2DManager *pRVar5;
  undefined4 uVar6;
  uint uVar7;
  UIImage *pUVar8;
  GameApp *pGVar9;
  GameWorld *__this_00;
  Player *pPVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  UINumeric *pUVar17;
  System_String *pSVar18;
  Rank *pRVar19;
  UIMarquee *pUVar20;
  UIMarquee_UINumIcon *__this_01;
  int iVar21;
  int iVar22;
  UIDialog *pUVar23;
  FrUIText *pFVar24;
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
  code *pcVar25;
  void *pvVar26;
  UserState *pUVar27;
  int iVar28;
  void *pvVar29;
  UIImage *method_06;
  UIStateManager *pUVar30;
  undefined1 *puVar31;
  NavigationBarUI *pNVar32;
  UIClickButton *pUVar33;
  MessageBoxUI *control;
  uint uVar34;
  UIManager *pUVar35;
  UIControl *pUVar36;
  UnitUI *ui;
  UnitUI *ui_00;
  UIImage **ppUVar37;
  uint in_fpscr;
  float extraout_s0;
  UnityEngine_Vector2 size;
  float fVar43;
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
  float extraout_s0_00;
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
  undefined1 auVar39 [16];
  undefined1 extraout_var_27 [12];
  undefined1 auVar40 [16];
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
  float fVar38;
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
  float extraout_s1_05;
  float extraout_s1_06;
  undefined1 extraout_var_45 [12];
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s3_01;
  float extraout_s3_02;
  undefined1 extraout_var_46 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_47 [12];
  undefined1 extraout_var_48 [12];
  undefined1 auVar42 [12];
  undefined1 extraout_var_49 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect value_20;
  undefined1 extraout_var_51 [12];
  float extraout_s4;
  float extraout_s4_00;
  Frame *pFVar44;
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
  
  if (cRam00e72e83 == '\0') {
    func_0x00b9583c(0x1c83);
    method = (void *)0x1;
    cRam00e72e83 = '\x01';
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
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar26 = pRVar5->vUI;
  if (pvVar26 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar26 + 0xc) < 0x10) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  ui_00 = *(UnitUI **)((int)pvVar26 + 0x4c);
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar26 = pRVar5->vUI;
  if (pvVar26 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar26 + 0xc) < 0x1c) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  ui = *(UnitUI **)((int)pvVar26 + 0x7c);
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar26 = pRVar5->vUI;
  if (pvVar26 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar26 + 0xc) < 0x17) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  uVar6 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar26 = (void *)func_0x00bd28a4(uVar6,2);
  if (pvVar26 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = *(uint *)((int)pvVar26 + 0xc);
  if (uVar7 == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    uVar7 = *(uint *)((int)pvVar26 + 0xc);
  }
  *(undefined1 *)((int)pvVar26 + 0x10) = 0x15;
  if (uVar7 < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  *(undefined1 *)((int)pvVar26 + 0x11) = 0x16;
  pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar8,(void *)0x0);
  __this->rankingTitleImg = pUVar8;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar8,ui_00,7,pvVar26,(void *)0x0);
  pUVar8 = __this->rankingTitleImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_140,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)auStack_140,pUVar8);
  }
  UIImage::set_Rect(pUVar8,value,(void *)auStack_140._0_4_);
  pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar8,(void *)0x0);
  __this->bossTitleImg = pUVar8;
  pUVar27 = __this->userState;
  if (pUVar27 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = UserState::GetNetStage(pUVar27,(void *)0x0);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar28 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar8,ui_00,7,(bVar3 + 0x3a) - iVar28,(void *)0x0);
  pUVar8 = __this->bossTitleImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_150,(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_00._0_4_;
    value_00.m_Width = (float)extraout_var_00._4_4_;
    value_00.m_Height = (float)extraout_var_00._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)auStack_150,pUVar8);
  }
  UIImage::set_Rect(pUVar8,value_00,(void *)auStack_150._0_4_);
  pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar8,(void *)0x0);
  __this->monsterTitleImg = pUVar8;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar8,ui_00,7,0x40,(void *)0x0);
  pUVar8 = __this->monsterTitleImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_160,(void *)0x0);
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_01._0_4_;
    value_01.m_Width = (float)extraout_var_01._4_4_;
    value_01.m_Height = (float)extraout_var_01._8_4_;
  }
  else {
    value_01 = UIImage::GetObjectRect((UIImage *)auStack_160,pUVar8);
  }
  UIImage::set_Rect(pUVar8,value_01,(void *)auStack_160._0_4_);
  pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar8,(void *)0x0);
  __this->pickupTitleImg = pUVar8;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar8,ui_00,7,0x42,(void *)0x0);
  pUVar8 = __this->pickupTitleImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_180 + 0x10),(void *)0x0);
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_02._0_4_;
    value_02.m_Width = (float)extraout_var_02._4_4_;
    value_02.m_Height = (float)extraout_var_02._8_4_;
  }
  else {
    value_02 = UIImage::GetObjectRect((UIImage *)(auStack_180 + 0x10),pUVar8);
  }
  UIImage::set_Rect(pUVar8,value_02,(void *)auStack_180._16_4_);
  pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar8,(void *)0x0);
  __this->bonusTitleImg = pUVar8;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar8,ui_00,7,0x1a,(void *)0x0);
  pUVar8 = __this->bonusTitleImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_180,(void *)0x0);
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_03._0_4_;
    value_03.m_Width = (float)extraout_var_03._4_4_;
    value_03.m_Height = (float)extraout_var_03._8_4_;
  }
  else {
    value_03 = UIImage::GetObjectRect((UIImage *)auStack_180,pUVar8);
  }
  UIImage::set_Rect(pUVar8,value_03,(void *)auStack_180._0_4_);
  pvVar26 = __this->players;
  if (pvVar26 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar26,_DAT_00e6902c);
  Sort(__this,__this->player,method_00);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  iVar28 = 0;
  __this_00 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
  if (__this_00 != (GameWorld *)0x0) {
    pvVar26 = GameWorld::GetRemotePlayers(__this_00,(void *)0x0);
    uVar7 = 0x9e9008;
    while( true ) {
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674(uVar7);
      }
      iVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                         (pvVar26,_DAT_00e68a50);
      if (iVar11 <= iVar28) break;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,iVar28,_DAT_00e68a4c);
      bVar4 = Sort(__this,pPVar10,method_01);
      uVar7 = (uint)bVar4;
      iVar28 = iVar28 + 1;
    }
  }
  pvVar26 = __this->players;
  if (pvVar26 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar26,_DAT_00e69038);
  uVar34 = 0;
  uStack_188 = 0;
  while( true ) {
    pvVar26 = __this->players;
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar28 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar26,_DAT_00e69038);
    if (iVar28 <= (int)uVar34) break;
    pvVar26 = __this->players;
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    pPVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar26,uVar34,_DAT_00e6903c);
    AddExtraBonus(__this,pPVar10,method_02);
    pvVar26 = __this->players;
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    pPVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar26,uVar34,_DAT_00e6903c);
    if (pPVar10 == __this->player) {
      uStack_188 = uVar34;
    }
    uVar34 = uVar34 + 1;
  }
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_140,(int)ui_00,0,7,(void *)0x1f);
  uVar6 = _DAT_00e65190;
  pvStack_60 = (void *)auStack_140._0_4_;
  pvStack_5c = (void *)auStack_140._4_4_;
  pAStack_58 = (Anim *)auStack_140._8_4_;
  pFStack_54 = (Frame *)auStack_140._12_4_;
  func_0x00b89484(_DAT_00e65190);
  piVar12 = (int *)func_0x00bd28a4(uVar6,uVar7);
  __this->rankingImg = piVar12;
  if (0 < (int)uVar7) {
    iVar11 = 4;
    iVar28 = 0;
    while( true ) {
      pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar8,(void *)0x0);
      if (piVar12 == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((pUVar8 != (UIImage *)0x0) &&
         (iVar13 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar12 + 0x18)), iVar13 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      if ((uint)piVar12[3] <= iVar11 - 4U) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      piVar12[iVar11] = (int)pUVar8;
      pvVar26 = __this->rankingImg;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= iVar11 - 4U) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar8 = *(UIImage **)((int)pvVar26 + iVar11 * 4);
      if (pUVar8 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar8,ui_00,7,iVar11 + 0x1b,(void *)0x0);
      pvVar26 = __this->rankingImg;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= iVar11 - 4U) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar8 = *(UIImage **)((int)pvVar26 + iVar11 * 4);
      uVar6 = func_0x00ae9118(&pvStack_60,0);
      fVar14 = (float)func_0x00ae9138(&pvStack_60,0);
      uVar15 = func_0x00ae9298(&pvStack_60,0);
      uVar16 = func_0x00ae92b8(&pvStack_60,0);
      color_00.r = (float)VectorSignedToFloat(iVar28,(byte)(in_fpscr >> 0x16) & 3);
      auStack_140._12_4_ = (Frame *)0x0;
      auStack_140._8_4_ = (Anim *)0x0;
      auStack_140._4_4_ = (void *)0x0;
      auStack_140._0_4_ = (void *)0x0;
      value_04.m_XMin =
           (float)func_0x00ae90c0(auStack_140,uVar6,fVar14 - color_00.r,uVar15,uVar16,0);
      value_04.m_YMin = (float)extraout_var_04._0_4_;
      value_04.m_Width = (float)extraout_var_04._4_4_;
      value_04.m_Height = (float)extraout_var_04._8_4_;
      if (pUVar8 == (UIImage *)0x0) {
        value_04.m_XMin = (float)func_0x00bbf674();
        value_04.m_YMin = (float)extraout_var_05._0_4_;
        value_04.m_Width = (float)extraout_var_05._4_4_;
        value_04.m_Height = (float)extraout_var_05._8_4_;
      }
      UIImage::set_Rect(pUVar8,value_04,(void *)auStack_140._0_4_);
      if (iVar11 - 3U == uVar7) break;
      iVar28 = iVar28 + 0x3c;
      iVar11 = iVar11 + 1;
      piVar12 = __this->rankingImg;
    }
  }
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_140,(int)ui,0,0,(void *)0x0);
  uVar6 = _DAT_00e65190;
  pvStack_70 = (void *)auStack_140._0_4_;
  pvStack_6c = (void *)auStack_140._4_4_;
  pAStack_68 = (Anim *)auStack_140._8_4_;
  pFStack_64 = (Frame *)auStack_140._12_4_;
  func_0x00b89484(_DAT_00e65190);
  piVar12 = (int *)func_0x00bd28a4(uVar6,uVar7);
  __this->playerFlagImg = piVar12;
  if (0 < (int)uVar7) {
    uVar34 = 0;
    iStack_18c = 0;
    while( true ) {
      pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      color.g = (float)extraout_var_06._0_4_;
      color.b = (float)extraout_var_06._4_4_;
      color.a = (float)extraout_var_06._8_4_;
      color.r = extraout_s0;
      UIImage::_ctor(pUVar8,(void *)0x0);
      if (piVar12 == (int *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_07._0_4_;
        color.b = (float)extraout_var_07._4_4_;
        color.a = (float)extraout_var_07._8_4_;
      }
      if (pUVar8 != (UIImage *)0x0) {
        iVar28 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar12 + 0x18));
        color.g = (float)extraout_var_08._0_4_;
        color.b = (float)extraout_var_08._4_4_;
        color.a = (float)extraout_var_08._8_4_;
        color.r = extraout_s0_00;
        if (iVar28 == 0) {
          uVar6 = func_0x00bc061c();
          color.r = (float)func_0x00bbf534(uVar6,0);
          color.g = (float)extraout_var_09._0_4_;
          color.b = (float)extraout_var_09._4_4_;
          color.a = (float)extraout_var_09._8_4_;
        }
      }
      if ((uint)piVar12[3] <= uVar34) {
        uVar6 = func_0x00bc04b4();
        color.r = (float)func_0x00bbf534(uVar6,0);
        color.g = (float)extraout_var_10._0_4_;
        color.b = (float)extraout_var_10._4_4_;
        color.a = (float)extraout_var_10._8_4_;
      }
      piVar12[uVar34 + 4] = (int)pUVar8;
      pvVar26 = __this->playerFlagImg;
      if (pvVar26 == (void *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_11._0_4_;
        color.b = (float)extraout_var_11._4_4_;
        color.a = (float)extraout_var_11._8_4_;
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        color.r = (float)func_0x00bbf534(uVar6,0);
        color.g = (float)extraout_var_12._0_4_;
        color.b = (float)extraout_var_12._4_4_;
        color.a = (float)extraout_var_12._8_4_;
      }
      pvVar29 = __this->players;
      pUVar8 = *(UIImage **)((int)pvVar26 + uVar34 * 4 + 0x10);
      if (pvVar29 == (void *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_13._0_4_;
        color.b = (float)extraout_var_13._4_4_;
        color.a = (float)extraout_var_13._8_4_;
      }
      pPVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar29,uVar34,_DAT_00e6903c);
      if (pPVar10 == (Player *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_14._0_4_;
        color.b = (float)extraout_var_14._4_4_;
        color.a = (float)extraout_var_14._8_4_;
      }
      bVar3 = Player::GetSeatID(pPVar10,(void *)0x0);
      if (pUVar8 == (UIImage *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_15._0_4_;
        color.b = (float)extraout_var_15._4_4_;
        color.a = (float)extraout_var_15._8_4_;
      }
      UIImage::AddObject(pUVar8,ui,0,(uint)bVar3,(void *)0x0);
      pvVar26 = __this->playerFlagImg;
      if (pvVar26 == (void *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_16._0_4_;
        color.b = (float)extraout_var_16._4_4_;
        color.a = (float)extraout_var_16._8_4_;
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        color.r = (float)func_0x00bbf534(uVar6,0);
        color.g = (float)extraout_var_17._0_4_;
        color.b = (float)extraout_var_17._4_4_;
        color.a = (float)extraout_var_17._8_4_;
      }
      pUVar8 = *(UIImage **)((int)pvVar26 + uVar34 * 4 + 0x10);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        color.r = (float)func_0x00ba83b8();
        color.g = (float)extraout_var_18._0_4_;
        color.b = (float)extraout_var_18._4_4_;
        color.a = (float)extraout_var_18._8_4_;
      }
      pvVar26 = __this->players;
      iVar28 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
      if (pvVar26 == (void *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_19._0_4_;
        color.b = (float)extraout_var_19._4_4_;
        color.a = (float)extraout_var_19._8_4_;
      }
      pPVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,uVar34,_DAT_00e6903c);
      if (pPVar10 == (Player *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_20._0_4_;
        color.b = (float)extraout_var_20._4_4_;
        color.a = (float)extraout_var_20._8_4_;
      }
      bVar3 = Player::GetSeatID(pPVar10,(void *)0x0);
      if (iVar28 == 0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_21._0_4_;
        color.b = (float)extraout_var_21._4_4_;
        color.a = (float)extraout_var_21._8_4_;
      }
      if (pUVar8 == (UIImage *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_22._0_4_;
        color.b = (float)extraout_var_22._4_4_;
        color.a = (float)extraout_var_22._8_4_;
      }
      if (*(uint *)(iVar28 + 0xc) <= (uint)bVar3) {
        uVar6 = func_0x00bc04b4();
        color.r = (float)func_0x00bbf534(uVar6,0);
        color.g = (float)extraout_var_23._0_4_;
        color.b = (float)extraout_var_23._4_4_;
        color.a = (float)extraout_var_23._8_4_;
      }
      UIImage::SetColor(pUVar8,color,*(void **)(iVar28 + (uint)bVar3 * 0x10 + 0x10));
      pvVar26 = __this->playerFlagImg;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar8 = *(UIImage **)((int)pvVar26 + uVar34 * 4 + 0x10);
      fVar14 = (float)func_0x00ae9118(&pvStack_60,0);
      color_00.r = (float)func_0x00ae9138(&pvStack_60,0);
      uVar6 = func_0x00ae9298(&pvStack_70,0);
      uVar15 = func_0x00ae92b8(&pvStack_70,0);
      fVar43 = (float)VectorSignedToFloat(iStack_18c,(byte)(in_fpscr >> 0x16) & 3);
      auStack_140._12_4_ = (Frame *)0x0;
      auStack_140._8_4_ = (Anim *)0x0;
      auStack_140._4_4_ = (void *)0x0;
      auStack_140._0_4_ = (void *)0x0;
      value_05.m_XMin =
           (float)func_0x00ae90c0(auStack_140,fVar14 + 40.0,(color_00.r + -10.0) - fVar43,uVar6,
                                  uVar15,0);
      value_05.m_YMin = (float)extraout_var_24._0_4_;
      value_05.m_Width = (float)extraout_var_24._4_4_;
      value_05.m_Height = (float)extraout_var_24._8_4_;
      if (pUVar8 == (UIImage *)0x0) {
        value_05.m_XMin = (float)func_0x00bbf674();
        value_05.m_YMin = (float)extraout_var_25._0_4_;
        value_05.m_Width = (float)extraout_var_25._4_4_;
        value_05.m_Height = (float)extraout_var_25._8_4_;
      }
      UIImage::set_Rect(pUVar8,value_05,(void *)auStack_140._0_4_);
      if (uStack_188 == uVar34) {
        pvVar26 = __this->playerFlagImg;
        if (pvVar26 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar26 + 0xc) <= uStack_188) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        pvVar29 = __this->playerFlagImg;
        pUVar8 = *(UIImage **)((int)pvVar26 + uStack_188 * 4 + 0x10);
        if (pvVar29 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar29 + 0xc) <= uStack_188) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        pvVar26 = *(void **)((int)pvVar29 + uStack_188 * 4 + 0x10);
        if (pvVar26 == (void *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)auStack_140,pvVar26);
        pvStack_80 = (void *)auStack_140._0_4_;
        pvStack_7c = (void *)auStack_140._4_4_;
        pAStack_78 = (Anim *)auStack_140._8_4_;
        pFStack_74 = (Frame *)auStack_140._12_4_;
        fVar14 = (float)func_0x00ae9298(&pvStack_80,0);
        pvVar26 = __this->playerFlagImg;
        if (pvVar26 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar26 + 0xc) <= uStack_188) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        pvVar26 = *(void **)((int)pvVar26 + uStack_188 * 4 + 0x10);
        if (pvVar26 == (void *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)auStack_150,pvVar26);
        pvStack_90 = (void *)auStack_150._0_4_;
        pvStack_8c = (void *)auStack_150._4_4_;
        pAStack_88 = (Anim *)auStack_150._8_4_;
        pFStack_84 = (Frame *)auStack_150._12_4_;
        color_00.r = (float)func_0x00ae92b8(&pvStack_90,0);
        auStack_160._4_4_ = (void *)0x0;
        auStack_160._0_4_ = (void *)0x0;
        auVar39._0_4_ = func_0x00ae916c(auStack_160,fVar14 * 1.5,color_00.r * 1.5,0);
        auVar39._4_12_ = extraout_var_26;
        size = auVar39._0_8_;
        if (pUVar8 == (UIImage *)0x0) {
          auVar40._0_4_ = func_0x00bbf674();
          auVar40._4_12_ = extraout_var_27;
          size = auVar40._0_8_;
        }
        UIImage::SetSize(pUVar8,size,(void *)auStack_160._0_4_);
      }
      uVar34 = uVar34 + 1;
      if (uVar7 == uVar34) break;
      piVar12 = __this->playerFlagImg;
      iStack_18c = iStack_18c + 0x3c;
    }
  }
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_140,(int)ui_00,0,7,(void *)0x1b);
  uVar6 = _DAT_00e65190;
  pvStack_a0 = (void *)auStack_140._0_4_;
  pvStack_9c = (void *)auStack_140._4_4_;
  pAStack_98 = (Anim *)auStack_140._8_4_;
  pFStack_94 = (Frame *)auStack_140._12_4_;
  func_0x00b89484(_DAT_00e65190);
  piVar12 = (int *)func_0x00bd28a4(uVar6,uVar7);
  __this->bossCashBGImg = piVar12;
  if (0 < (int)uVar7) {
    iVar28 = 4;
    iVar11 = 0;
    while( true ) {
      pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar8,(void *)0x0);
      if (piVar12 == (int *)0x0) {
        func_0x00bbf674();
      }
      uVar34 = iVar28 - 4;
      if ((pUVar8 != (UIImage *)0x0) &&
         (iVar13 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar12 + 0x18)), iVar13 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      if ((uint)piVar12[3] <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      piVar12[iVar28] = (int)pUVar8;
      pvVar26 = __this->bossCashBGImg;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar8 = *(UIImage **)((int)pvVar26 + iVar28 * 4);
      if (pUVar8 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar8,ui_00,7,0x1b,(void *)0x0);
      pvVar26 = __this->bossCashBGImg;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar8 = *(UIImage **)((int)pvVar26 + iVar28 * 4);
      uVar6 = func_0x00ae9118(&pvStack_a0,0);
      fVar14 = (float)func_0x00ae9138(&pvStack_a0,0);
      uVar15 = func_0x00ae9298(&pvStack_a0,0);
      uVar16 = func_0x00ae92b8(&pvStack_a0,0);
      color_00.r = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
      auStack_140._12_4_ = (Frame *)0x0;
      auStack_140._8_4_ = (Anim *)0x0;
      auStack_140._4_4_ = (void *)0x0;
      auStack_140._0_4_ = (void *)0x0;
      value_06.m_XMin =
           (float)func_0x00ae90c0(auStack_140,uVar6,fVar14 - color_00.r,uVar15,uVar16,0);
      value_06.m_YMin = (float)extraout_var_28._0_4_;
      value_06.m_Width = (float)extraout_var_28._4_4_;
      value_06.m_Height = (float)extraout_var_28._8_4_;
      if (pUVar8 == (UIImage *)0x0) {
        value_06.m_XMin = (float)func_0x00bbf674();
        value_06.m_YMin = (float)extraout_var_29._0_4_;
        value_06.m_Width = (float)extraout_var_29._4_4_;
        value_06.m_Height = (float)extraout_var_29._8_4_;
      }
      UIImage::set_Rect(pUVar8,value_06,(void *)auStack_140._0_4_);
      iVar28 = iVar28 + 1;
      if (iVar28 - uVar7 == 4) break;
      iVar11 = iVar11 + 0x3c;
      piVar12 = __this->bossCashBGImg;
    }
  }
  uVar6 = _DAT_00e65784;
  func_0x00b89484(_DAT_00e65784);
  piVar12 = (int *)func_0x00bd28a4(uVar6,uVar7);
  __this->bossCashNum = piVar12;
  if (0 < (int)uVar7) {
    iVar28 = 4;
    while( true ) {
      pUVar17 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
      UINumeric::_ctor(pUVar17,(void *)0x0);
      if (piVar12 == (int *)0x0) {
        func_0x00bbf674();
      }
      uVar34 = iVar28 - 4;
      if ((pUVar17 != (UINumeric *)0x0) &&
         (iVar11 = func_0x00bcd4d4(pUVar17,*(undefined4 *)(*piVar12 + 0x18)), iVar11 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      if ((uint)piVar12[3] <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      piVar12[iVar28] = (int)pUVar17;
      pvVar26 = __this->bossCashNum;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar17 = *(UINumeric **)((int)pvVar26 + iVar28 * 4);
      if (pUVar17 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar17,1,(void *)0x0);
      pvVar26 = __this->bossCashNum;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar17 = *(UINumeric **)((int)pvVar26 + iVar28 * 4);
      pvVar26 = __this->players;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,uVar34,_DAT_00e6903c);
      if (pPVar10 == (Player *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = Player::GetBossCash(pPVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar18 = UIConstant::FormatNum((void *)0x0,iVar11,(void *)0x0);
      if (pUVar17 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar17,ui_00,3,pSVar18,(void *)0x0);
      pvVar26 = __this->bossCashNum;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar17 = *(UINumeric **)((int)pvVar26 + iVar28 * 4);
      pvVar26 = __this->bossCashBGImg;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pvVar26 = *(void **)((int)pvVar26 + iVar28 * 4);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      value_07 = UIImage::get_Rect((UIImage *)auStack_140,pvVar26);
      if (pUVar17 == (UINumeric *)0x0) {
        value_07.m_XMin = (float)func_0x00bbf674();
        value_07.m_YMin = (float)extraout_var_30._0_4_;
        value_07.m_Width = (float)extraout_var_30._4_4_;
        value_07.m_Height = (float)extraout_var_30._8_4_;
      }
      UINumeric::set_Rect(pUVar17,value_07,(void *)auStack_140._0_4_);
      iVar28 = iVar28 + 1;
      if (iVar28 - uVar7 == 4) break;
      piVar12 = __this->bossCashNum;
    }
  }
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_140,(int)ui_00,0,7,(void *)0x1c);
  uVar6 = _DAT_00e65190;
  pvStack_b0 = (void *)auStack_140._0_4_;
  pvStack_ac = (void *)auStack_140._4_4_;
  pAStack_a8 = (Anim *)auStack_140._8_4_;
  pFStack_a4 = (Frame *)auStack_140._12_4_;
  func_0x00b89484(_DAT_00e65190);
  piVar12 = (int *)func_0x00bd28a4(uVar6,uVar7);
  __this->monsterCashBGImg = piVar12;
  if (0 < (int)uVar7) {
    iVar11 = 4;
    iVar28 = 0;
    while( true ) {
      pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar8,(void *)0x0);
      if (piVar12 == (int *)0x0) {
        func_0x00bbf674();
      }
      uVar34 = iVar11 - 4;
      if ((pUVar8 != (UIImage *)0x0) &&
         (iVar13 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar12 + 0x18)), iVar13 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      if ((uint)piVar12[3] <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      piVar12[iVar11] = (int)pUVar8;
      pvVar26 = __this->monsterCashBGImg;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar8 = *(UIImage **)((int)pvVar26 + iVar11 * 4);
      if (pUVar8 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar8,ui_00,7,0x1c,(void *)0x0);
      pvVar26 = __this->monsterCashBGImg;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar8 = *(UIImage **)((int)pvVar26 + iVar11 * 4);
      uVar6 = func_0x00ae9118(&pvStack_b0,0);
      fVar14 = (float)func_0x00ae9138(&pvStack_b0,0);
      uVar15 = func_0x00ae9298(&pvStack_b0,0);
      uVar16 = func_0x00ae92b8(&pvStack_b0,0);
      color_00.r = (float)VectorSignedToFloat(iVar28,(byte)(in_fpscr >> 0x16) & 3);
      auStack_140._12_4_ = (Frame *)0x0;
      auStack_140._8_4_ = (Anim *)0x0;
      auStack_140._4_4_ = (void *)0x0;
      auStack_140._0_4_ = (void *)0x0;
      value_08.m_XMin =
           (float)func_0x00ae90c0(auStack_140,uVar6,fVar14 - color_00.r,uVar15,uVar16,0);
      value_08.m_YMin = (float)extraout_var_31._0_4_;
      value_08.m_Width = (float)extraout_var_31._4_4_;
      value_08.m_Height = (float)extraout_var_31._8_4_;
      if (pUVar8 == (UIImage *)0x0) {
        value_08.m_XMin = (float)func_0x00bbf674();
        value_08.m_YMin = (float)extraout_var_32._0_4_;
        value_08.m_Width = (float)extraout_var_32._4_4_;
        value_08.m_Height = (float)extraout_var_32._8_4_;
      }
      UIImage::set_Rect(pUVar8,value_08,(void *)auStack_140._0_4_);
      iVar11 = iVar11 + 1;
      if (iVar11 - uVar7 == 4) break;
      iVar28 = iVar28 + 0x3c;
      piVar12 = __this->monsterCashBGImg;
    }
  }
  uVar6 = _DAT_00e65784;
  func_0x00b89484(_DAT_00e65784);
  piVar12 = (int *)func_0x00bd28a4(uVar6,uVar7);
  __this->monsterCashNum = piVar12;
  if (0 < (int)uVar7) {
    iVar28 = 4;
    while( true ) {
      pUVar17 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
      UINumeric::_ctor(pUVar17,(void *)0x0);
      if (piVar12 == (int *)0x0) {
        func_0x00bbf674();
      }
      uVar34 = iVar28 - 4;
      if ((pUVar17 != (UINumeric *)0x0) &&
         (iVar11 = func_0x00bcd4d4(pUVar17,*(undefined4 *)(*piVar12 + 0x18)), iVar11 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      if ((uint)piVar12[3] <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      piVar12[iVar28] = (int)pUVar17;
      pvVar26 = __this->monsterCashNum;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar17 = *(UINumeric **)((int)pvVar26 + iVar28 * 4);
      if (pUVar17 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar17,1,(void *)0x0);
      pvVar26 = __this->monsterCashNum;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar17 = *(UINumeric **)((int)pvVar26 + iVar28 * 4);
      pvVar26 = __this->players;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,uVar34,_DAT_00e6903c);
      if (pPVar10 == (Player *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = Player::GetMonsterCash(pPVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar18 = UIConstant::FormatNum((void *)0x0,iVar11,(void *)0x0);
      if (pUVar17 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar17,ui_00,3,pSVar18,(void *)0x0);
      pvVar26 = __this->monsterCashNum;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar17 = *(UINumeric **)((int)pvVar26 + iVar28 * 4);
      pvVar26 = __this->monsterCashBGImg;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pvVar26 = *(void **)((int)pvVar26 + iVar28 * 4);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      value_09 = UIImage::get_Rect((UIImage *)auStack_140,pvVar26);
      if (pUVar17 == (UINumeric *)0x0) {
        value_09.m_XMin = (float)func_0x00bbf674();
        value_09.m_YMin = (float)extraout_var_33._0_4_;
        value_09.m_Width = (float)extraout_var_33._4_4_;
        value_09.m_Height = (float)extraout_var_33._8_4_;
      }
      UINumeric::set_Rect(pUVar17,value_09,(void *)auStack_140._0_4_);
      iVar28 = iVar28 + 1;
      if (iVar28 - uVar7 == 4) break;
      piVar12 = __this->monsterCashNum;
    }
  }
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_140,(int)ui_00,0,7,(void *)0x1d);
  uVar6 = _DAT_00e65190;
  pvStack_c0 = (void *)auStack_140._0_4_;
  pvStack_bc = (void *)auStack_140._4_4_;
  pAStack_b8 = (Anim *)auStack_140._8_4_;
  pFStack_b4 = (Frame *)auStack_140._12_4_;
  func_0x00b89484(_DAT_00e65190);
  piVar12 = (int *)func_0x00bd28a4(uVar6,uVar7);
  __this->pickupCashBGImg = piVar12;
  if (0 < (int)uVar7) {
    iVar11 = 4;
    iVar28 = 0;
    while( true ) {
      pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar8,(void *)0x0);
      if (piVar12 == (int *)0x0) {
        func_0x00bbf674();
      }
      uVar34 = iVar11 - 4;
      if ((pUVar8 != (UIImage *)0x0) &&
         (iVar13 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar12 + 0x18)), iVar13 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      if ((uint)piVar12[3] <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      piVar12[iVar11] = (int)pUVar8;
      pvVar26 = __this->pickupCashBGImg;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar8 = *(UIImage **)((int)pvVar26 + iVar11 * 4);
      if (pUVar8 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar8,ui_00,7,0x1d,(void *)0x0);
      pvVar26 = __this->pickupCashBGImg;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar8 = *(UIImage **)((int)pvVar26 + iVar11 * 4);
      uVar6 = func_0x00ae9118(&pvStack_c0,0);
      fVar14 = (float)func_0x00ae9138(&pvStack_c0,0);
      uVar15 = func_0x00ae9298(&pvStack_c0,0);
      uVar16 = func_0x00ae92b8(&pvStack_c0,0);
      color_00.r = (float)VectorSignedToFloat(iVar28,(byte)(in_fpscr >> 0x16) & 3);
      auStack_140._12_4_ = (Frame *)0x0;
      auStack_140._8_4_ = (Anim *)0x0;
      auStack_140._4_4_ = (void *)0x0;
      auStack_140._0_4_ = (void *)0x0;
      value_10.m_XMin =
           (float)func_0x00ae90c0(auStack_140,uVar6,fVar14 - color_00.r,uVar15,uVar16,0);
      value_10.m_YMin = (float)extraout_var_34._0_4_;
      value_10.m_Width = (float)extraout_var_34._4_4_;
      value_10.m_Height = (float)extraout_var_34._8_4_;
      if (pUVar8 == (UIImage *)0x0) {
        value_10.m_XMin = (float)func_0x00bbf674();
        value_10.m_YMin = (float)extraout_var_35._0_4_;
        value_10.m_Width = (float)extraout_var_35._4_4_;
        value_10.m_Height = (float)extraout_var_35._8_4_;
      }
      UIImage::set_Rect(pUVar8,value_10,(void *)auStack_140._0_4_);
      iVar11 = iVar11 + 1;
      if (iVar11 - uVar7 == 4) break;
      iVar28 = iVar28 + 0x3c;
      piVar12 = __this->pickupCashBGImg;
    }
  }
  uVar6 = _DAT_00e65784;
  func_0x00b89484(_DAT_00e65784);
  piVar12 = (int *)func_0x00bd28a4(uVar6,uVar7);
  __this->pickupCashNum = piVar12;
  if (0 < (int)uVar7) {
    iVar28 = 4;
    while( true ) {
      pUVar17 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
      UINumeric::_ctor(pUVar17,(void *)0x0);
      if (piVar12 == (int *)0x0) {
        func_0x00bbf674();
      }
      uVar34 = iVar28 - 4;
      if ((pUVar17 != (UINumeric *)0x0) &&
         (iVar11 = func_0x00bcd4d4(pUVar17,*(undefined4 *)(*piVar12 + 0x18)), iVar11 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      if ((uint)piVar12[3] <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      piVar12[iVar28] = (int)pUVar17;
      pvVar26 = __this->pickupCashNum;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar17 = *(UINumeric **)((int)pvVar26 + iVar28 * 4);
      if (pUVar17 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar17,1,(void *)0x0);
      pvVar26 = __this->pickupCashNum;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar17 = *(UINumeric **)((int)pvVar26 + iVar28 * 4);
      pvVar26 = __this->players;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,uVar34,_DAT_00e6903c);
      if (pPVar10 == (Player *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = Player::GetBossMithril(pPVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar18 = UIConstant::FormatNum((void *)0x0,iVar11,(void *)0x0);
      if (pUVar17 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar17,ui_00,3,pSVar18,(void *)0x0);
      pvVar26 = __this->pickupCashNum;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar17 = *(UINumeric **)((int)pvVar26 + iVar28 * 4);
      pvVar26 = __this->pickupCashBGImg;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pvVar26 = *(void **)((int)pvVar26 + iVar28 * 4);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      value_11 = UIImage::get_Rect((UIImage *)auStack_140,pvVar26);
      if (pUVar17 == (UINumeric *)0x0) {
        value_11.m_XMin = (float)func_0x00bbf674();
        value_11.m_YMin = (float)extraout_var_36._0_4_;
        value_11.m_Width = (float)extraout_var_36._4_4_;
        value_11.m_Height = (float)extraout_var_36._8_4_;
      }
      UINumeric::set_Rect(pUVar17,value_11,(void *)auStack_140._0_4_);
      iVar28 = iVar28 + 1;
      if (iVar28 - uVar7 == 4) break;
      piVar12 = __this->pickupCashNum;
    }
  }
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_140,(int)ui_00,0,7,(void *)0x1e);
  uVar6 = _DAT_00e65190;
  pvStack_d0 = (void *)auStack_140._0_4_;
  pvStack_cc = (void *)auStack_140._4_4_;
  pAStack_c8 = (Anim *)auStack_140._8_4_;
  pFStack_c4 = (Frame *)auStack_140._12_4_;
  func_0x00b89484(_DAT_00e65190);
  piVar12 = (int *)func_0x00bd28a4(uVar6,uVar7);
  __this->bonusBGImg = piVar12;
  if (0 < (int)uVar7) {
    iVar11 = 4;
    iVar28 = 0;
    while( true ) {
      pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar8,(void *)0x0);
      if (piVar12 == (int *)0x0) {
        func_0x00bbf674();
      }
      uVar34 = iVar11 - 4;
      if ((pUVar8 != (UIImage *)0x0) &&
         (iVar13 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar12 + 0x18)), iVar13 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      if ((uint)piVar12[3] <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      piVar12[iVar11] = (int)pUVar8;
      pvVar26 = __this->bonusBGImg;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar8 = *(UIImage **)((int)pvVar26 + iVar11 * 4);
      if (pUVar8 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar8,ui_00,7,0x1e,(void *)0x0);
      pvVar26 = __this->bonusBGImg;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar8 = *(UIImage **)((int)pvVar26 + iVar11 * 4);
      uVar6 = func_0x00ae9118(&pvStack_d0,0);
      fVar14 = (float)func_0x00ae9138(&pvStack_d0,0);
      uVar15 = func_0x00ae9298(&pvStack_d0,0);
      uVar16 = func_0x00ae92b8(&pvStack_d0,0);
      color_00.r = (float)VectorSignedToFloat(iVar28,(byte)(in_fpscr >> 0x16) & 3);
      auStack_140._12_4_ = (Frame *)0x0;
      auStack_140._8_4_ = (Anim *)0x0;
      auStack_140._4_4_ = (void *)0x0;
      auStack_140._0_4_ = (void *)0x0;
      value_12.m_XMin =
           (float)func_0x00ae90c0(auStack_140,uVar6,fVar14 - color_00.r,uVar15,uVar16,0);
      value_12.m_YMin = (float)extraout_var_37._0_4_;
      value_12.m_Width = (float)extraout_var_37._4_4_;
      value_12.m_Height = (float)extraout_var_37._8_4_;
      if (pUVar8 == (UIImage *)0x0) {
        value_12.m_XMin = (float)func_0x00bbf674();
        value_12.m_YMin = (float)extraout_var_38._0_4_;
        value_12.m_Width = (float)extraout_var_38._4_4_;
        value_12.m_Height = (float)extraout_var_38._8_4_;
      }
      UIImage::set_Rect(pUVar8,value_12,(void *)auStack_140._0_4_);
      iVar11 = iVar11 + 1;
      if (iVar11 - uVar7 == 4) break;
      iVar28 = iVar28 + 0x3c;
      piVar12 = __this->bonusBGImg;
    }
  }
  uVar6 = _DAT_00e65784;
  func_0x00b89484(_DAT_00e65784);
  piVar12 = (int *)func_0x00bd28a4(uVar6,uVar7);
  __this->bonusNum = piVar12;
  if (0 < (int)uVar7) {
    iVar28 = 4;
    while( true ) {
      pUVar17 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
      UINumeric::_ctor(pUVar17,(void *)0x0);
      if (piVar12 == (int *)0x0) {
        func_0x00bbf674();
      }
      uVar34 = iVar28 - 4;
      if ((pUVar17 != (UINumeric *)0x0) &&
         (iVar11 = func_0x00bcd4d4(pUVar17,*(undefined4 *)(*piVar12 + 0x18)), iVar11 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      if ((uint)piVar12[3] <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      piVar12[iVar28] = (int)pUVar17;
      pvVar26 = __this->bonusNum;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar17 = *(UINumeric **)((int)pvVar26 + iVar28 * 4);
      if (pUVar17 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar17,1,(void *)0x0);
      pvVar26 = __this->bonusNum;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar17 = *(UINumeric **)((int)pvVar26 + iVar28 * 4);
      pvVar26 = __this->players;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,uVar34,_DAT_00e6903c);
      if (pPVar10 == (Player *)0x0) {
        func_0x00bbf674();
      }
      iVar11 = Player::GetBounsCash(pPVar10,(void *)0x0);
      pvVar26 = __this->players;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar26,uVar34,_DAT_00e6903c);
      if (pPVar10 == (Player *)0x0) {
        func_0x00bbf674();
      }
      iVar13 = Player::GetPickupCash(pPVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar18 = UIConstant::FormatNum((void *)0x0,iVar13 + iVar11,(void *)0x0);
      if (pUVar17 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar17,ui_00,3,pSVar18,(void *)0x0);
      pvVar26 = __this->bonusNum;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar17 = *(UINumeric **)((int)pvVar26 + iVar28 * 4);
      pvVar26 = __this->bonusBGImg;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar34) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pvVar26 = *(void **)((int)pvVar26 + iVar28 * 4);
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      value_13 = UIImage::get_Rect((UIImage *)auStack_140,pvVar26);
      if (pUVar17 == (UINumeric *)0x0) {
        value_13.m_XMin = (float)func_0x00bbf674();
        value_13.m_YMin = (float)extraout_var_39._0_4_;
        value_13.m_Width = (float)extraout_var_39._4_4_;
        value_13.m_Height = (float)extraout_var_39._8_4_;
      }
      UINumeric::set_Rect(pUVar17,value_13,(void *)auStack_140._0_4_);
      iVar28 = iVar28 + 1;
      if (iVar28 - uVar7 == 4) break;
      piVar12 = __this->bonusNum;
    }
  }
  pUVar27 = __this->userState;
  if (pUVar27 == (UserState *)0x0) {
    func_0x00bbf674();
    iVar28 = UserState::GetExp((UserState *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar28 = UserState::GetExp(pUVar27,(void *)0x0);
  }
  pRVar19 = UserState::GetRank(pUVar27,iVar28,(void *)0x0);
  if (pRVar19 == (Rank *)0x0) {
    func_0x00bbf674();
  }
  __this->curRank = (uint)pRVar19->rankID;
  pUVar27 = __this->userState;
  if (pUVar27 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar26 = UserState::GetRankList(pUVar27,(void *)0x0);
  pUVar27 = __this->userState;
  if (pUVar27 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar28 = UserState::GetExp(pUVar27,(void *)0x0);
  pPVar10 = __this->player;
  if (pPVar10 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar11 = Player::GetExp(pPVar10,(void *)0x0);
  __this->totalExp = iVar11 + iVar28;
  if (pvVar26 == (void *)0x0) {
    func_0x00bbf674();
    iVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                       ((void *)0x0,_DAT_00e68a78);
    func_0x00bbf674();
    pvVar26 = (void *)0x0;
  }
  else {
    iVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar26,_DAT_00e68a78);
  }
  pvVar26 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar26,iVar13 + -1,_DAT_00e68e84);
  if (pvVar26 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar13 = *(int *)((int)pvVar26 + 0xc);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar28 = UnityEngine.Mathf::Min((void *)0x0,iVar11 + iVar28,iVar13,(void *)0x0);
  __this->totalExp = iVar28;
  pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar8,(void *)0x0);
  __this->cashImg = pUVar8;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar8,ui_00,7,0x2b,3,(void *)0x0);
  pUVar8 = __this->cashImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_140,(void *)0x0);
    value_14.m_XMin = (float)func_0x00bbf674();
    value_14.m_YMin = (float)extraout_var_40._0_4_;
    value_14.m_Width = (float)extraout_var_40._4_4_;
    value_14.m_Height = (float)extraout_var_40._8_4_;
  }
  else {
    value_14 = UIImage::GetObjectRect((UIImage *)auStack_140,pUVar8);
  }
  UIImage::set_Rect(pUVar8,value_14,(void *)auStack_140._0_4_);
  uVar6 = _DAT_00e65190;
  func_0x00b89484(_DAT_00e65190);
  piVar12 = (int *)func_0x00bd28a4(uVar6,3);
  iVar28 = 4;
  __this->cashMarqueeImg = piVar12;
  while( true ) {
    pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar8,(void *)0x0);
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UIImage *)0x0) &&
       (iVar11 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar12 + 0x18)), iVar11 == 0)) {
      uVar6 = func_0x00bc061c();
      func_0x00bbf534(uVar6,0);
    }
    if ((uint)piVar12[3] <= iVar28 - 4U) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    piVar12[iVar28] = (int)pUVar8;
    pvVar26 = __this->cashMarqueeImg;
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar26 + 0xc) <= iVar28 - 4U) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar8 = *(UIImage **)((int)pvVar26 + iVar28 * 4);
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar8,ui_00,7,iVar28 + 0x2a,(void *)0x0);
    pvVar26 = __this->cashMarqueeImg;
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar7 = iVar28 - 4;
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar8 = *(UIImage **)((int)pvVar26 + iVar28 * 4);
    pvVar26 = __this->cashMarqueeImg;
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pvVar26 = *(void **)((int)pvVar26 + iVar28 * 4);
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    value_15 = UIImage::GetObjectRect((UIImage *)auStack_140,pvVar26);
    if (pUVar8 == (UIImage *)0x0) {
      value_15.m_XMin = (float)func_0x00bbf674();
      value_15.m_YMin = (float)extraout_var_41._0_4_;
      value_15.m_Width = (float)extraout_var_41._4_4_;
      value_15.m_Height = (float)extraout_var_41._8_4_;
    }
    UIImage::set_Rect(pUVar8,value_15,(void *)auStack_140._0_4_);
    uVar6 = _DAT_00e65190;
    if (uVar7 == 2) break;
    iVar28 = iVar28 + 1;
    piVar12 = __this->cashMarqueeImg;
  }
  func_0x00b89484(_DAT_00e65190);
  piVar12 = (int *)func_0x00bd28a4(uVar6,9);
  iVar28 = 4;
  __this->cashMarqueeMaskImg = piVar12;
  while( true ) {
    pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar8,(void *)0x0);
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UIImage *)0x0) &&
       (iVar11 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar12 + 0x18)), iVar11 == 0)) {
      uVar6 = func_0x00bc061c();
      func_0x00bbf534(uVar6,0);
    }
    if ((uint)piVar12[3] <= iVar28 - 4U) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    piVar12[iVar28] = (int)pUVar8;
    pvVar26 = __this->cashMarqueeMaskImg;
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar26 + 0xc) <= iVar28 - 4U) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar8 = *(UIImage **)((int)pvVar26 + iVar28 * 4);
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar8,ui_00,7,iVar28 + 0x2d,(void *)0x0);
    pvVar26 = __this->cashMarqueeMaskImg;
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar7 = iVar28 - 4;
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar8 = *(UIImage **)((int)pvVar26 + iVar28 * 4);
    pvVar26 = __this->cashMarqueeMaskImg;
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pvVar26 = *(void **)((int)pvVar26 + iVar28 * 4);
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    value_16 = UIImage::GetObjectRect((UIImage *)auStack_140,pvVar26);
    if (pUVar8 == (UIImage *)0x0) {
      value_16.m_XMin = (float)func_0x00bbf674();
      value_16.m_YMin = (float)extraout_var_42._0_4_;
      value_16.m_Width = (float)extraout_var_42._4_4_;
      value_16.m_Height = (float)extraout_var_42._8_4_;
    }
    UIImage::set_Rect(pUVar8,value_16,(void *)auStack_140._0_4_);
    uVar6 = _DAT_00e65788;
    if (uVar7 == 8) break;
    iVar28 = iVar28 + 1;
    piVar12 = __this->cashMarqueeMaskImg;
  }
  func_0x00b89484(_DAT_00e65788);
  pvVar26 = (void *)func_0x00bd28a4(uVar6,9);
  __this->marqueeNum = pvVar26;
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_140,(int)ui_00,0,1,(void *)0x0);
  uVar7 = 0;
  pvStack_e0 = (void *)auStack_140._0_4_;
  pvStack_dc = (void *)auStack_140._4_4_;
  pAStack_d8 = (Anim *)auStack_140._8_4_;
  pFStack_d4 = (Frame *)auStack_140._12_4_;
  do {
    piVar12 = __this->marqueeNum;
    pUVar20 = (UIMarquee *)func_0x00bcd2dc(_DAT_00e6578c);
    UIMarquee::_ctor(pUVar20,(void *)0x0);
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar20 != (UIMarquee *)0x0) &&
       (iVar28 = func_0x00bcd4d4(pUVar20,*(undefined4 *)(*piVar12 + 0x18)), iVar28 == 0)) {
      uVar6 = func_0x00bc061c();
      func_0x00bbf534(uVar6,0);
    }
    if ((uint)piVar12[3] <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    piVar12[uVar7 + 4] = (int)pUVar20;
    pvVar26 = __this->marqueeNum;
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar20 = *(UIMarquee **)((int)pvVar26 + uVar7 * 4 + 0x10);
    if (pUVar20 == (UIMarquee *)0x0) {
      func_0x00bbf674();
    }
    iVar28 = 0;
    UIMarquee::Create(pUVar20,ui_00,(void *)0x0);
    do {
      __this_01 = (UIMarquee_UINumIcon *)func_0x00bcd2dc(_DAT_00e65790);
      UIMarquee.UINumIcon::_ctor(__this_01,(void *)0x0);
      pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar8,(void *)0x0);
      if (__this_01 == (UIMarquee_UINumIcon *)0x0) {
        func_0x00bbf674();
        ppUVar37 = (UIImage **)0x3c;
        pURam0000003c = pUVar8;
        func_0x00bbf674();
      }
      else {
        ppUVar37 = &__this_01->m_background;
        *ppUVar37 = pUVar8;
      }
      pUVar8 = *ppUVar37;
      if (pUVar8 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar8,ui_00,1,iVar28,(void *)0x0);
      if (__this_01 == (UIMarquee_UINumIcon *)0x0) {
        func_0x00bbf674();
        pUVar8 = *ppUVar37;
        func_0x00bbf674();
        method_06 = *ppUVar37;
      }
      else {
        method_06 = *ppUVar37;
        pUVar8 = method_06;
      }
      if (method_06 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value_17 = UIImage::GetObjectRect((UIImage *)auStack_140,method_06);
      if (pUVar8 == (UIImage *)0x0) {
        value_17.m_XMin = (float)func_0x00bbf674();
        value_17.m_YMin = (float)extraout_var_43._0_4_;
        value_17.m_Width = (float)extraout_var_43._4_4_;
        value_17.m_Height = (float)extraout_var_43._8_4_;
      }
      UIImage::set_Rect(pUVar8,value_17,(void *)auStack_140._0_4_);
      if (__this_01 == (UIMarquee_UINumIcon *)0x0) {
        func_0x00bbf674();
        UIControl::set_Visible((UIControl *)0x0,false,(void *)0x0);
        func_0x00bbf674();
        UIControl::set_Enable((UIControl *)0x0,false,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UIControl::set_Visible((UIControl *)__this_01,false,(void *)0x0);
        UIControl::set_Enable((UIControl *)__this_01,false,(void *)0x0);
      }
      pUVar8 = *ppUVar37;
      if (pUVar8 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value_18 = UIImage::get_Rect((UIImage *)auStack_150,pUVar8);
      if (__this_01 == (UIMarquee_UINumIcon *)0x0) {
        value_18.m_XMin = (float)func_0x00bbf674();
        value_18.m_YMin = (float)extraout_var_44._0_4_;
        value_18.m_Width = (float)extraout_var_44._4_4_;
        value_18.m_Height = (float)extraout_var_44._8_4_;
      }
      uVar6 = 0;
      pFVar44 = (Frame *)auStack_150._12_4_;
      UIMarquee.UINumIcon::set_Rect(__this_01,value_18,(void *)auStack_150._0_4_);
      pvVar26 = __this->marqueeNum;
      if (pvVar26 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
        uVar15 = func_0x00bc04b4();
        func_0x00bbf534(uVar15,0);
      }
      piVar12 = *(int **)((int)pvVar26 + uVar7 * 4 + 0x10);
      if (piVar12 == (int *)0x0) {
        func_0x00bbf674();
      }
      pcVar25 = *(code **)(*piVar12 + 0x13c);
      (*pcVar25)(piVar12,__this_01,*(undefined4 *)(*piVar12 + 0x140),pcVar25,pFVar44,uVar6);
      iVar28 = iVar28 + 1;
    } while (iVar28 != 10);
    pvVar26 = __this->marqueeNum;
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pvVar29 = __this->cashMarqueeMaskImg;
    pUVar20 = *(UIMarquee **)((int)pvVar26 + uVar7 * 4 + 0x10);
    if (pvVar29 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar29 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pvVar26 = *(void **)((int)pvVar29 + uVar7 * 4 + 0x10);
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_140,pvVar26);
    pvStack_f0 = (void *)auStack_140._0_4_;
    pvStack_ec = (void *)auStack_140._4_4_;
    pAStack_e8 = (Anim *)auStack_140._8_4_;
    pFStack_e4 = (Frame *)auStack_140._12_4_;
    pvVar26 = (void *)func_0x00ae9118(&pvStack_f0,0);
    pvVar29 = __this->cashMarqueeMaskImg;
    if (pvVar29 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar29 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pvVar29 = *(void **)((int)pvVar29 + uVar7 * 4 + 0x10);
    if (pvVar29 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_150,pvVar29);
    pvStack_100 = (void *)auStack_150._0_4_;
    pvStack_fc = (void *)auStack_150._4_4_;
    pAStack_f8 = (Anim *)auStack_150._8_4_;
    pFStack_f4 = (Frame *)auStack_150._12_4_;
    func_0x00ae9138(&pvStack_100,0);
    pvVar29 = __this->cashMarqueeMaskImg;
    if (pvVar29 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar29 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pvVar29 = *(void **)((int)pvVar29 + uVar7 * 4 + 0x10);
    if (pvVar29 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_160,pvVar29);
    pvStack_110 = (void *)auStack_160._0_4_;
    pvStack_10c = (void *)auStack_160._4_4_;
    pAStack_108 = (Anim *)auStack_160._8_4_;
    pFStack_104 = (Frame *)auStack_160._12_4_;
    func_0x00ae9298(&pvStack_110,0);
    pvVar29 = __this->cashMarqueeMaskImg;
    if (pvVar29 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar29 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pvVar29 = *(void **)((int)pvVar29 + uVar7 * 4 + 0x10);
    if (pvVar29 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_180 + 0x10),pvVar29);
    pvStack_120 = (void *)auStack_180._16_4_;
    pvStack_11c = pvStack_16c;
    fStack_118 = fStack_168;
    fStack_114 = fStack_164;
    fVar38 = (float)func_0x00ae92b8(&pvStack_120,0);
    fVar14 = extraout_s1;
    color_00.r = extraout_s2;
    fVar43 = extraout_s3;
    if (pUVar20 == (UIMarquee *)0x0) {
      fVar38 = (float)func_0x00bbf674();
      fVar14 = extraout_s1_00;
      color_00.r = extraout_s2_00;
      fVar43 = extraout_s3_00;
    }
    UIMarquee::SetClipRect(pUVar20,fVar38,fVar14,color_00.r,fVar43,pvVar26);
    fVar43 = (float)func_0x00ae92b8(&pvStack_e0,0);
    pvVar26 = __this->marqueeNum;
    fVar14 = extraout_s1_01;
    color_00.r = extraout_s2_01;
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
      fVar14 = extraout_s1_02;
      color_00.r = extraout_s2_02;
    }
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
      fVar14 = extraout_s1_03;
      color_00.r = extraout_s2_03;
    }
    pUVar20 = *(UIMarquee **)((int)pvVar26 + uVar7 * 4 + 0x10);
    if (pUVar20 == (UIMarquee *)0x0) {
      func_0x00bbf674();
      fVar14 = extraout_s1_04;
      color_00.r = extraout_s2_04;
    }
    UIMarquee::SetMarquee(pUVar20,(fVar43 + 5.0) * 10.0,fVar14,color_00.r,(void *)0x0);
    pvVar26 = __this->marqueeNum;
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar20 = *(UIMarquee **)((int)pvVar26 + uVar7 * 4 + 0x10);
    if (pUVar20 == (UIMarquee *)0x0) {
      func_0x00bbf674();
    }
    UIMarquee::SetSelection(pUVar20,0,(void *)0x0);
    uVar7 = uVar7 + 1;
  } while (uVar7 != 9);
  pUVar27 = __this->userState;
  if (pUVar27 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar28 = UserState::GetCash(pUVar27,(void *)0x0);
  pPVar10 = __this->player;
  if (pPVar10 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar11 = Player::GetBossCash(pPVar10,(void *)0x0);
  pPVar10 = __this->player;
  if (pPVar10 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar13 = Player::GetMonsterCash(pPVar10,(void *)0x0);
  pPVar10 = __this->player;
  if (pPVar10 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar21 = Player::GetBounsCash(pPVar10,(void *)0x0);
  pPVar10 = __this->player;
  if (pPVar10 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar22 = Player::GetPickupCash(pPVar10,(void *)0x0);
  iVar22 = iVar11 + iVar28 + iVar13 + iVar21 + iVar22;
  __this->totalCash = iVar22;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar28 = UnityEngine.Mathf::Min((void *)0x0,iVar22,999999999,(void *)0x0);
  __this->totalCash = iVar28;
  pUVar27 = __this->userState;
  if (pUVar27 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar28 = UserState::GetMithril(pUVar27,(void *)0x0);
  pPVar10 = __this->player;
  if (pPVar10 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar11 = Player::GetBossMithril(pPVar10,(void *)0x0);
  __this->totalMithril = iVar11 + iVar28;
  iVar28 = UnityEngine.Mathf::Min((void *)0x0,iVar11 + iVar28,999999999,(void *)0x0);
  __this->totalMithril = iVar28;
  pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar8,(void *)0x0);
  __this->congratulationImg = pUVar8;
  if (((*(byte *)(_DAT_00e65564 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65564 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar26 = (void *)**(undefined4 **)(_DAT_00e65564 + 0x50);
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar8,ui_00,6,pvVar26,(void *)0x0);
  pUVar8 = __this->congratulationImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_140,(void *)0x0);
    value_19.m_XMin = (float)func_0x00bbf674();
    value_19.m_YMin = (float)extraout_var_45._0_4_;
    value_19.m_Width = (float)extraout_var_45._4_4_;
    value_19.m_Height = (float)extraout_var_45._8_4_;
  }
  else {
    value_19 = UIImage::GetObjectRect((UIImage *)auStack_140,pUVar8);
  }
  UIImage::set_Rect(pUVar8,value_19,(void *)auStack_140._0_4_);
  pUVar8 = __this->congratulationImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar8,false,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_150,(int)ui_00,0,6,(void *)0x2);
  pUVar30 = __this->stateMgr;
  pUVar23 = (UIDialog *)func_0x00bcd2dc(_DAT_00e651e8);
  UIDialog::_ctor(pUVar23,pUVar30,0,(void *)0x0);
  __this->newsTxt = pUVar23;
  if (pUVar23 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::Create(pUVar23,(void *)0x0);
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_160,(int)ui_00,0,6,(void *)0x2);
  puVar31 = auStack_140 + 0x10;
  auStack_140._16_4_ = auStack_160._0_4_;
  auStack_140._20_4_ = auStack_160._4_4_;
  auStack_140._24_4_ = auStack_160._8_4_;
  auStack_140._28_4_ = auStack_160._12_4_;
  pUVar23 = __this->newsTxt;
  pvVar26 = (void *)func_0x00ae9118(puVar31,0);
  func_0x00ae9138(puVar31,0);
  func_0x00ae9298(puVar31,0);
  fVar38 = (float)func_0x00ae92b8(puVar31,0);
  fVar14 = extraout_s1_05;
  color_00.r = extraout_s2_05;
  fVar43 = extraout_s3_01;
  if (pUVar23 == (UIDialog *)0x0) {
    fVar38 = (float)func_0x00bbf674();
    fVar14 = extraout_s1_06;
    color_00.r = extraout_s2_06;
    fVar43 = extraout_s3_02;
  }
  UIDialog::SetTextShowRect(pUVar23,fVar38,fVar14,color_00.r,fVar43,pvVar26);
  pUVar23 = __this->newsTxt;
  if (pUVar23 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar23->klass + 0x11c))(pUVar23,*(undefined4 *)((int)pUVar23->klass + 0x120));
  pUVar23 = __this->newsTxt;
  if (pUVar23 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::SetBlock(pUVar23,false,(void *)0x0);
  pNVar32 = __this->navigationBar;
  pvVar26 = extraout_r1;
  if (pNVar32 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
    pvVar26 = extraout_r1_00;
  }
  NavigationBarUI::SetDisabledForBackBtn(pNVar32,pvVar26);
  pUVar30 = __this->stateMgr;
  if (pUVar30 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar35 = pUVar30->m_UIManager;
  pUVar8 = __this->shadowImg;
  if (pUVar35 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar35,(UIControl *)pUVar8,(void *)0x0);
  pUVar30 = __this->stateMgr;
  if (pUVar30 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar35 = pUVar30->m_UIManager;
  pNVar32 = __this->navigationBar;
  if (pUVar35 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar35,(UIControl *)pNVar32,(void *)0x0);
  pUVar30 = __this->stateMgr;
  if (pUVar30 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar35 = pUVar30->m_UIManager;
  pUVar8 = __this->statisticsImg;
  if (pUVar35 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar35,(UIControl *)pUVar8,(void *)0x0);
  pUVar30 = __this->stateMgr;
  if (pUVar30 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar35 = pUVar30->m_UIManager;
  pUVar8 = __this->statisticsBGImg;
  if (pUVar35 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar35,(UIControl *)pUVar8,(void *)0x0);
  pUVar30 = __this->stateMgr;
  if (pUVar30 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar35 = pUVar30->m_UIManager;
  pUVar33 = __this->skipBtn;
  if (pUVar35 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar35,(UIControl *)pUVar33,(void *)0x0);
  pUVar30 = __this->stateMgr;
  if (pUVar30 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar35 = pUVar30->m_UIManager;
  pUVar33 = __this->continueBtn;
  if (pUVar35 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar35,(UIControl *)pUVar33,(void *)0x0);
  pUVar30 = __this->stateMgr;
  if (pUVar30 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar35 = pUVar30->m_UIManager;
  pUVar8 = __this->rankingTitleImg;
  if (pUVar35 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar35,(UIControl *)pUVar8,(void *)0x0);
  pUVar30 = __this->stateMgr;
  if (pUVar30 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar35 = pUVar30->m_UIManager;
  pUVar8 = __this->bossTitleImg;
  if (pUVar35 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar35,(UIControl *)pUVar8,(void *)0x0);
  pUVar30 = __this->stateMgr;
  if (pUVar30 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar35 = pUVar30->m_UIManager;
  pUVar8 = __this->monsterTitleImg;
  if (pUVar35 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar35,(UIControl *)pUVar8,(void *)0x0);
  pUVar30 = __this->stateMgr;
  if (pUVar30 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar35 = pUVar30->m_UIManager;
  pUVar8 = __this->pickupTitleImg;
  if (pUVar35 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar35,(UIControl *)pUVar8,(void *)0x0);
  pUVar30 = __this->stateMgr;
  if (pUVar30 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar35 = pUVar30->m_UIManager;
  pUVar8 = __this->bonusTitleImg;
  if (pUVar35 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = 0;
  UIManager::Add(pUVar35,(UIControl *)pUVar8,(void *)0x0);
  pvVar26 = __this->rankingImg;
  while( true ) {
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar26 + 0xc) <= (int)uVar7) break;
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar36 = *(UIControl **)((int)pvVar26 + uVar7 * 4 + 0x10);
    pUVar30 = __this->stateMgr;
    if (pUVar30 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar35 = pUVar30->m_UIManager;
    if (pUVar35 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar35,pUVar36,(void *)0x0);
    uVar7 = uVar7 + 1;
  }
  pvVar26 = __this->playerFlagImg;
  uVar7 = 0;
  while( true ) {
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar26 + 0xc) <= (int)uVar7) break;
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar36 = *(UIControl **)((int)pvVar26 + uVar7 * 4 + 0x10);
    pUVar30 = __this->stateMgr;
    if (pUVar30 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar35 = pUVar30->m_UIManager;
    if (pUVar35 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar35,pUVar36,(void *)0x0);
    uVar7 = uVar7 + 1;
  }
  pvVar26 = __this->bossCashBGImg;
  uVar7 = 0;
  while( true ) {
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar26 + 0xc) <= (int)uVar7) break;
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar36 = *(UIControl **)((int)pvVar26 + uVar7 * 4 + 0x10);
    pUVar30 = __this->stateMgr;
    if (pUVar30 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar35 = pUVar30->m_UIManager;
    if (pUVar35 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar35,pUVar36,(void *)0x0);
    uVar7 = uVar7 + 1;
  }
  pvVar26 = __this->bossCashNum;
  uVar7 = 0;
  while( true ) {
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar26 + 0xc) <= (int)uVar7) break;
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar36 = *(UIControl **)((int)pvVar26 + uVar7 * 4 + 0x10);
    pUVar30 = __this->stateMgr;
    if (pUVar30 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar35 = pUVar30->m_UIManager;
    if (pUVar35 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar35,pUVar36,(void *)0x0);
    uVar7 = uVar7 + 1;
  }
  pvVar26 = __this->monsterCashBGImg;
  uVar7 = 0;
  while( true ) {
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar26 + 0xc) <= (int)uVar7) break;
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar36 = *(UIControl **)((int)pvVar26 + uVar7 * 4 + 0x10);
    pUVar30 = __this->stateMgr;
    if (pUVar30 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar35 = pUVar30->m_UIManager;
    if (pUVar35 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar35,pUVar36,(void *)0x0);
    uVar7 = uVar7 + 1;
  }
  pvVar26 = __this->monsterCashNum;
  uVar7 = 0;
  while( true ) {
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar26 + 0xc) <= (int)uVar7) break;
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar36 = *(UIControl **)((int)pvVar26 + uVar7 * 4 + 0x10);
    pUVar30 = __this->stateMgr;
    if (pUVar30 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar35 = pUVar30->m_UIManager;
    if (pUVar35 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar35,pUVar36,(void *)0x0);
    uVar7 = uVar7 + 1;
  }
  pvVar26 = __this->pickupCashBGImg;
  uVar7 = 0;
  while( true ) {
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar26 + 0xc) <= (int)uVar7) break;
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar36 = *(UIControl **)((int)pvVar26 + uVar7 * 4 + 0x10);
    pUVar30 = __this->stateMgr;
    if (pUVar30 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar35 = pUVar30->m_UIManager;
    if (pUVar35 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar35,pUVar36,(void *)0x0);
    uVar7 = uVar7 + 1;
  }
  pvVar26 = __this->pickupCashNum;
  uVar7 = 0;
  while( true ) {
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar26 + 0xc) <= (int)uVar7) break;
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar36 = *(UIControl **)((int)pvVar26 + uVar7 * 4 + 0x10);
    pUVar30 = __this->stateMgr;
    if (pUVar30 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar35 = pUVar30->m_UIManager;
    if (pUVar35 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar35,pUVar36,(void *)0x0);
    uVar7 = uVar7 + 1;
  }
  pvVar26 = __this->bonusBGImg;
  uVar7 = 0;
  while( true ) {
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar26 + 0xc) <= (int)uVar7) break;
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar36 = *(UIControl **)((int)pvVar26 + uVar7 * 4 + 0x10);
    pUVar30 = __this->stateMgr;
    if (pUVar30 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar35 = pUVar30->m_UIManager;
    if (pUVar35 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar35,pUVar36,(void *)0x0);
    uVar7 = uVar7 + 1;
  }
  pvVar26 = __this->bonusNum;
  uVar7 = 0;
  while( true ) {
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar26 + 0xc) <= (int)uVar7) break;
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar36 = *(UIControl **)((int)pvVar26 + uVar7 * 4 + 0x10);
    pUVar30 = __this->stateMgr;
    if (pUVar30 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar35 = pUVar30->m_UIManager;
    if (pUVar35 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar35,pUVar36,(void *)0x0);
    uVar7 = uVar7 + 1;
  }
  pUVar30 = __this->stateMgr;
  if (pUVar30 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar35 = pUVar30->m_UIManager;
  pUVar8 = __this->cashImg;
  if (pUVar35 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = 0;
  UIManager::Add(pUVar35,(UIControl *)pUVar8,(void *)0x0);
  pvVar26 = __this->cashMarqueeImg;
  while( true ) {
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar26 + 0xc) <= (int)uVar7) break;
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar36 = *(UIControl **)((int)pvVar26 + uVar7 * 4 + 0x10);
    pUVar30 = __this->stateMgr;
    if (pUVar30 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar35 = pUVar30->m_UIManager;
    if (pUVar35 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar35,pUVar36,(void *)0x0);
    uVar7 = uVar7 + 1;
  }
  pvVar26 = __this->marqueeNum;
  uVar7 = 0;
  while( true ) {
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar26 + 0xc) <= (int)uVar7) break;
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar36 = *(UIControl **)((int)pvVar26 + uVar7 * 4 + 0x10);
    pUVar30 = __this->stateMgr;
    if (pUVar30 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar35 = pUVar30->m_UIManager;
    if (pUVar35 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar35,pUVar36,(void *)0x0);
    uVar7 = uVar7 + 1;
  }
  pvVar26 = __this->cashMarqueeMaskImg;
  uVar7 = 0;
  while( true ) {
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar26 + 0xc) <= (int)uVar7) break;
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar7) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar36 = *(UIControl **)((int)pvVar26 + uVar7 * 4 + 0x10);
    pUVar30 = __this->stateMgr;
    if (pUVar30 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar35 = pUVar30->m_UIManager;
    if (pUVar35 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar35,pUVar36,(void *)0x0);
    uVar7 = uVar7 + 1;
  }
  pUVar30 = __this->stateMgr;
  if (pUVar30 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar35 = pUVar30->m_UIManager;
  pUVar8 = __this->congratulationImg;
  if (pUVar35 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar35,(UIControl *)pUVar8,(void *)0x0);
  pUVar30 = __this->stateMgr;
  if (pUVar30 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar35 = pUVar30->m_UIManager;
  pUVar23 = __this->newsTxt;
  if (pUVar35 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar35,(UIControl *)pUVar23,(void *)0x0);
  pFVar24 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  auVar41._12_4_ = 0;
  auVar41._0_12_ = extraout_var_46;
  auVar41 = auVar41 << 0x20;
  FrUIText::_ctor(pFVar24,(void *)0x0);
  __this->tipsTxt = pFVar24;
  if (pFVar24 == (FrUIText *)0x0) {
    func_0x00bbf674();
    auVar1._12_4_ = 0;
    auVar1._0_12_ = extraout_var_47;
    auVar41 = auVar1 << 0x20;
  }
  FrUIText::set_AlignStyle(pFVar24,0,(void *)0x0);
  pFVar24 = __this->tipsTxt;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
    auVar2._12_4_ = 0;
    auVar2._0_12_ = extraout_var_48;
    auVar41 = auVar2 << 0x20;
  }
  pSVar18 = UIConstant::GetMessage((void *)0x0,0x25,(void *)0x0);
  auVar42 = auVar41._4_12_;
  iVar28 = *(int *)(_DAT_00e64fdc + 0x50);
  pvVar26 = *(void **)(iVar28 + 0x174);
  uVar6 = *(undefined4 *)(iVar28 + 0x180);
  color_00.r = *(float *)(iVar28 + 8);
  fVar14 = extraout_s4;
  if (pFVar24 == (FrUIText *)0x0) {
    func_0x00bbf674();
    fVar14 = extraout_s4_00;
    auVar42 = extraout_var_49;
  }
  uVar15 = 0;
  color_00.r = color_00.r + -175.0;
  color_00.g = (float)auVar42._0_4_;
  color_00.b = (float)auVar42._4_4_;
  color_00.a = (float)auVar42._8_4_;
  FrUIText::Set(pFVar24,_DAT_00e70fd8,pSVar18,color_00,fVar14,pvVar26);
  pFVar24 = __this->tipsTxt;
  auStack_140._12_4_ = (Frame *)0x0;
  auStack_140._8_4_ = (Anim *)0x0;
  auStack_140._4_4_ = (void *)0x0;
  auStack_140._0_4_ = (void *)0x0;
  value_20.m_XMin =
       (float)func_0x00ae90c0(auStack_140,0x43200000,0,
                              *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) + -175.0,0x42a00000,0,
                              uVar6,color_00.r,uVar15);
  value_20.m_YMin = (float)extraout_var_50._0_4_;
  value_20.m_Width = (float)extraout_var_50._4_4_;
  value_20.m_Height = (float)extraout_var_50._8_4_;
  if (pFVar24 == (FrUIText *)0x0) {
    value_20.m_XMin = (float)func_0x00bbf674();
    value_20.m_YMin = (float)extraout_var_51._0_4_;
    value_20.m_Width = (float)extraout_var_51._4_4_;
    value_20.m_Height = (float)extraout_var_51._8_4_;
  }
  FrUIText::set_Rect(pFVar24,value_20,(void *)auStack_140._0_4_);
  pPVar10 = __this->player;
  if (pPVar10 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar28 = Player::GetBossMithril(pPVar10,(void *)0x0);
  pFVar24 = __this->tipsTxt;
  if (pFVar24 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pFVar24,0 < iVar28,(void *)0x0);
  pUVar30 = __this->stateMgr;
  if (pUVar30 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar35 = pUVar30->m_UIManager;
  pFVar24 = __this->tipsTxt;
  if (pUVar35 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar35,(UIControl *)pFVar24,(void *)0x0);
  pUVar30 = __this->stateMgr;
  if (pUVar30 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar35 = pUVar30->m_UIManager;
  pUVar33 = __this->twitterImg;
  if (pUVar35 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar35,(UIControl *)pUVar33,(void *)0x0);
  pUVar30 = __this->stateMgr;
  if (pUVar30 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar35 = pUVar30->m_UIManager;
  pUVar33 = __this->facebookImg;
  if (pUVar35 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar35,(UIControl *)pUVar33,(void *)0x0);
  pUVar30 = __this->stateMgr;
  if (pUVar30 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar35 = pUVar30->m_UIPopupManager;
  control = __this->msgUI;
  if (pUVar35 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar35,(UIControl *)control,(void *)0x0);
  pUVar8 = __this->ipadImg;
  pvVar26 = extraout_r2;
  if (pUVar8 != (UIImage *)0x0) {
    pUVar30 = __this->stateMgr;
    if (pUVar30 == (UIStateManager *)0x0) {
      func_0x00bbf674();
      pUVar8 = __this->ipadImg;
    }
    pUVar35 = pUVar30->m_UIPopupManager;
    if (pUVar35 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar35,(UIControl *)pUVar8,(void *)0x0);
    pvVar26 = extraout_r2_00;
  }
  SetBossCashVisible(__this,false,pvVar26);
  SetMonsterCashVisible(__this,false,method_03);
  SetPickupCashVisible(__this,false,method_04);
  SetBonusVisible(__this,false,method_05);
  pUVar27 = __this->userState;
  if (pUVar27 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::UnLockEquip(pUVar27,(void *)0x0);
  pUVar27 = __this->userState;
  iVar28 = __this->totalCash;
  if (pUVar27 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetCash(pUVar27,iVar28,(void *)0x0);
  pUVar27 = __this->userState;
  iVar28 = __this->totalExp;
  if (pUVar27 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetExp(pUVar27,iVar28,(void *)0x0);
  pUVar27 = __this->userState;
  iVar28 = __this->totalMithril;
  if (pUVar27 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetMithril(pUVar27,iVar28,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::Save(pGVar9,(void *)0x0);
  return;
}
