// NetStatisticsUIForCTFFFA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCTFFFA__Create (NetStatisticsUIForCTFFFA_o* __this, const MethodInfo* method);
// RVA 0x44ad5c

/* WARNING: Removing unreachable block (ram,0x0045d074) */
/* WARNING: Removing unreachable block (ram,0x0045d07c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA::Create(NetStatisticsUIForCTFFFA *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  Res2DManager *pRVar4;
  undefined4 uVar5;
  UnitUI *ui;
  uint uVar6;
  UIImage *pUVar7;
  UINumeric *pUVar8;
  System_String *pSVar9;
  GameApp *pGVar10;
  GameWorld *pGVar11;
  Player *pPVar12;
  int iVar13;
  NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *__this_00;
  Player *pPVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  PlayerVSStatistics *pPVar19;
  NetStatisticsUIForCTFFFA *pl;
  UIControl *control;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *pvVar20;
  UIStateManager *pUVar21;
  UserState *__this_01;
  UIClickButton *pUVar22;
  NavigationBarUI *control_00;
  MessageBoxUI *control_01;
  int iVar23;
  UIManager *pUVar24;
  uint index;
  UnitUI *ui_00;
  UnitUI *ui_01;
  float extraout_s0;
  float fVar25;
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
  UnityEngine_Rect value_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect value_08;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect value_09;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect value_10;
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect value_11;
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect value_12;
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect value_13;
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect value_14;
  undefined1 extraout_var_34 [12];
  float fVar26;
  undefined8 uVar27;
  void *pvStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [20];
  void *pvStack_194;
  float fStack_190;
  float fStack_18c;
  undefined1 auStack_188 [20];
  void *pvStack_174;
  float fStack_170;
  float fStack_16c;
  undefined1 auStack_168 [20];
  void *pvStack_154;
  float fStack_150;
  float fStack_14c;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [32];
  void *pvStack_118;
  void *pvStack_114;
  float fStack_110;
  float fStack_10c;
  void *pvStack_108;
  void *pvStack_104;
  void *pvStack_100;
  float fStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  Anim *pAStack_f0;
  Frame *pFStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  Anim *pAStack_e0;
  Frame *pFStack_dc;
  void *pvStack_d8;
  void *pvStack_d4;
  void *pvStack_d0;
  int iStack_cc;
  void *pvStack_c8;
  void *pvStack_c4;
  Anim *pAStack_c0;
  Frame *pFStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  void *pvStack_b0;
  float fStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  float fStack_a0;
  float fStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  float fStack_90;
  float fStack_8c;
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
  
  if (cRam00e72ea3 == '\0') {
    func_0x00b9583c(0x1ca0);
    method = (void *)0x1;
    cRam00e72ea3 = '\x01';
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
  fStack_8c = 0.0;
  fStack_90 = 0.0;
  pvStack_94 = (void *)0x0;
  fStack_9c = 0.0;
  fStack_a0 = 0.0;
  pvStack_a4 = (void *)0x0;
  fStack_ac = 0.0;
  pvStack_b0 = (void *)0x0;
  pvStack_b4 = (void *)0x0;
  pFStack_bc = (Frame *)0x0;
  pAStack_c0 = (Anim *)0x0;
  pvStack_c4 = (void *)0x0;
  iStack_cc = 0;
  pvStack_d0 = (void *)0x0;
  pvStack_d4 = (void *)0x0;
  pFStack_dc = (Frame *)0x0;
  pAStack_e0 = (Anim *)0x0;
  pvStack_e4 = (void *)0x0;
  pFStack_ec = (Frame *)0x0;
  pAStack_f0 = (Anim *)0x0;
  pvStack_f4 = (void *)0x0;
  fStack_fc = 0.0;
  pvStack_100 = (void *)0x0;
  pvStack_104 = (void *)0x0;
  fStack_10c = 0.0;
  fStack_110 = 0.0;
  pvStack_114 = (void *)0x0;
  auStack_138._28_4_ = 0.0;
  auStack_138._24_4_ = 0.0;
  auStack_138._20_4_ = (void *)0x0;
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
  pvStack_118 = (void *)0x0;
  auStack_138._16_4_ = (void *)0x0;
  NetStatisticsUIBase::Create((NetStatisticsUIBase *)__this,method);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar20 = pRVar4->vUI;
  if (pvVar20 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar20 + 0xc) < 0x10) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  ui_01 = *(UnitUI **)((int)pvVar20 + 0x4c);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar20 = pRVar4->vUI;
  if (pvVar20 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar20 + 0xc) < 0x1c) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  ui = *(UnitUI **)((int)pvVar20 + 0x7c);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar20 = pRVar4->vUI;
  if (pvVar20 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar20 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  uVar5 = _DAT_00e635d8;
  ui_00 = *(UnitUI **)((int)pvVar20 + 0x10);
  func_0x00b89484(_DAT_00e635d8);
  pvVar20 = (void *)func_0x00bd28a4(uVar5,2);
  if (pvVar20 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar6 = *(uint *)((int)pvVar20 + 0xc);
  if (uVar6 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    uVar6 = *(uint *)((int)pvVar20 + 0xc);
  }
  *(undefined1 *)((int)pvVar20 + 0x10) = 0x15;
  if (uVar6 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)pvVar20 + 0x11) = 0x16;
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->rankingTitleImg = pUVar7;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui_01,9,pvVar20,(void *)0x0);
  pUVar7 = __this->rankingTitleImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_138,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)auStack_138,pUVar7);
  }
  UIImage::set_Rect(pUVar7,value,(void *)auStack_138._0_4_);
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->secureFlagsTitleImg = pUVar7;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui_01,0xb,0x1f,(void *)0x0);
  pUVar7 = __this->secureFlagsTitleImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_148,(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_00._0_4_;
    value_00.m_Width = (float)extraout_var_00._4_4_;
    value_00.m_Height = (float)extraout_var_00._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)auStack_148,pUVar7);
  }
  UIImage::set_Rect(pUVar7,value_00,(void *)auStack_148._0_4_);
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->assistFlagsTitleImg = pUVar7;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui_01,0xb,0x20,(void *)0x0);
  pUVar7 = __this->assistFlagsTitleImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_168 + 0x10),(void *)0x0);
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_01._0_4_;
    value_01.m_Width = (float)extraout_var_01._4_4_;
    value_01.m_Height = (float)extraout_var_01._8_4_;
  }
  else {
    value_01 = UIImage::GetObjectRect((UIImage *)(auStack_168 + 0x10),pUVar7);
  }
  UIImage::set_Rect(pUVar7,value_01,(void *)auStack_168._16_4_);
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->killsTitleImg = pUVar7;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui_01,0xb,0x21,(void *)0x0);
  pUVar7 = __this->killsTitleImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_168,(void *)0x0);
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_02._0_4_;
    value_02.m_Width = (float)extraout_var_02._4_4_;
    value_02.m_Height = (float)extraout_var_02._8_4_;
  }
  else {
    value_02 = UIImage::GetObjectRect((UIImage *)auStack_168,pUVar7);
  }
  UIImage::set_Rect(pUVar7,value_02,(void *)auStack_168._0_4_);
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->scoreTitleImg = pUVar7;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui_01,0xb,0x22,(void *)0x0);
  pUVar7 = __this->scoreTitleImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_188 + 0x10),(void *)0x0);
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_03._0_4_;
    value_03.m_Width = (float)extraout_var_03._4_4_;
    value_03.m_Height = (float)extraout_var_03._8_4_;
  }
  else {
    value_03 = UIImage::GetObjectRect((UIImage *)(auStack_188 + 0x10),pUVar7);
  }
  UIImage::set_Rect(pUVar7,value_03,(void *)auStack_188._16_4_);
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->cashTitleImg = pUVar7;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui_01,0xb,0x27,(void *)0x0);
  pUVar7 = __this->cashTitleImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_188,(void *)0x0);
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_04._0_4_;
    value_04.m_Width = (float)extraout_var_04._4_4_;
    value_04.m_Height = (float)extraout_var_04._8_4_;
  }
  else {
    value_04 = UIImage::GetObjectRect((UIImage *)auStack_188,pUVar7);
  }
  UIImage::set_Rect(pUVar7,value_04,(void *)auStack_188._0_4_);
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->nextRoundImg = pUVar7;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui_01,0xb,0x25,(void *)0x0);
  pUVar7 = __this->nextRoundImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_1a8 + 0x10),(void *)0x0);
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_05._0_4_;
    value_05.m_Width = (float)extraout_var_05._4_4_;
    value_05.m_Height = (float)extraout_var_05._8_4_;
  }
  else {
    value_05 = UIImage::GetObjectRect((UIImage *)(auStack_1a8 + 0x10),pUVar7);
  }
  UIImage::set_Rect(pUVar7,value_05,(void *)auStack_1a8._16_4_);
  pUVar8 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  fVar25 = extraout_s0;
  UINumeric::_ctor(pUVar8,(void *)0x0);
  __this->m_waitingTimeNum = pUVar8;
  if (pUVar8 == (UINumeric *)0x0) {
    fVar25 = (float)func_0x00bbf674();
  }
  UINumeric::set_AlignStyle(pUVar8,0,(void *)0x0);
  pUVar8 = __this->m_waitingTimeNum;
  if (pUVar8 == (UINumeric *)0x0) {
    fVar25 = (float)func_0x00bbf674();
  }
  UINumeric::set_SpacingOffsetX(pUVar8,fVar25,(void *)0x3f800000);
  pUVar8 = __this->m_waitingTimeNum;
  if (((*(byte *)(_DAT_00e65574 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65574 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar23 = **(int **)(_DAT_00e65574 + 0x50);
  if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = System.Convert::ToString((void *)0x0,iVar23,(void *)0x0);
  if (pUVar8 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::SetNumeric(pUVar8,ui_00,0,pSVar9,(void *)0x0);
  pUVar8 = __this->m_waitingTimeNum;
  if (ui_01 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  value_06 = UnitUI::GetModulePositionRect((UnitUI *)auStack_1a8,(int)ui_01,0,9,(void *)0x26);
  if (pUVar8 == (UINumeric *)0x0) {
    value_06.m_XMin = (float)func_0x00bbf674();
    value_06.m_YMin = (float)extraout_var_06._0_4_;
    value_06.m_Width = (float)extraout_var_06._4_4_;
    value_06.m_Height = (float)extraout_var_06._8_4_;
  }
  UINumeric::set_Rect(pUVar8,value_06,(void *)auStack_1a8._0_4_);
  pvVar20 = __this->players;
  if (pvVar20 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar20,_DAT_00e6902c);
  Sort(__this,__this->player,method_00);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar10 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  iVar23 = 0;
  pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
  if (pGVar11 != (GameWorld *)0x0) {
    pvVar20 = GameWorld::GetRemotePlayers(pGVar11,(void *)0x0);
    uVar6 = 0x9dc168;
    while( true ) {
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674(uVar6);
      }
      iVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                         (pvVar20,_DAT_00e68a50);
      if (iVar13 <= iVar23) break;
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar20,iVar23,_DAT_00e68a4c);
      bVar1 = Sort(__this,pPVar12,method_01);
      uVar6 = (uint)bVar1;
      iVar23 = iVar23 + 1;
    }
  }
  pvVar20 = __this->players;
  if (pvVar20 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar20,_DAT_00e69038);
  pvVar20 = __this->playerScore;
  if (pvVar20 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar20,_DAT_00e69068);
  if (ui_01 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_138,(int)ui_01,0,9,(void *)0x23);
  pvStack_68 = (void *)auStack_138._0_4_;
  pvStack_64 = (void *)auStack_138._4_4_;
  pAStack_60 = (Anim *)auStack_138._8_4_;
  pFStack_5c = (Frame *)auStack_138._12_4_;
  fVar25 = (float)func_0x00ae92b8(&pvStack_68,0);
  if (ui_01 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_148,(int)ui_01,0,9,(void *)0x17);
  pvStack_78 = (void *)auStack_148._0_4_;
  pvStack_74 = (void *)auStack_148._4_4_;
  pAStack_70 = (Anim *)auStack_148._8_4_;
  pFStack_6c = (Frame *)auStack_148._12_4_;
  if (0 < (int)uVar6) {
    fVar26 = 0.0;
    index = 0;
    do {
      uVar27 = func_0x00bcd2dc(_DAT_00e657a4);
      __this_00 = (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)uVar27;
      NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor
                (__this_00,(void *)((ulonglong)uVar27 >> 0x20));
      pvVar20 = __this->players;
      pPVar12 = __this->player;
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar20,index,_DAT_00e6903c);
      if (__this_00 == (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = __this_00->m_background;
      if (pUVar7 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = pPVar12 == pPVar14;
      if (bVar1) {
        UIImage::AddObject(pUVar7,ui_01,9,0x24,(void *)0x0);
        __this->rankId = (byte)index;
      }
      else {
        UIImage::AddObject(pUVar7,ui_01,9,0x23,(void *)0x0);
      }
      if (__this_00 == (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = __this_00->m_background;
      uVar5 = func_0x00ae9118(&pvStack_68,0);
      fVar15 = (float)func_0x00ae9138(&pvStack_68,0);
      uVar16 = func_0x00ae9298(&pvStack_68,0);
      uVar17 = func_0x00ae92b8(&pvStack_68,0);
      auStack_138._12_4_ = (Frame *)0x0;
      auStack_138._8_4_ = (Anim *)0x0;
      auStack_138._4_4_ = (void *)0x0;
      auStack_138._0_4_ = (void *)0x0;
      value_07.m_XMin = (float)func_0x00ae90c0(auStack_138,uVar5,fVar15 - fVar26,uVar16,uVar17,0);
      value_07.m_YMin = (float)extraout_var_07._0_4_;
      value_07.m_Width = (float)extraout_var_07._4_4_;
      value_07.m_Height = (float)extraout_var_07._8_4_;
      if (pUVar7 == (UIImage *)0x0) {
        value_07.m_XMin = (float)func_0x00bbf674();
        value_07.m_YMin = (float)extraout_var_08._0_4_;
        value_07.m_Width = (float)extraout_var_08._4_4_;
        value_07.m_Height = (float)extraout_var_08._8_4_;
      }
      UIImage::set_Rect(pUVar7,value_07,(void *)auStack_138._0_4_);
      pUVar7 = __this_00->m_ranking;
      if (pUVar7 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar7,ui_01,9,index + 0x17,(void *)0x0);
      pUVar7 = __this_00->m_ranking;
      uVar5 = func_0x00ae9118(&pvStack_78,0);
      fVar15 = (float)func_0x00ae9138(&pvStack_68,0);
      uVar16 = func_0x00ae9298(&pvStack_78,0);
      uVar17 = func_0x00ae92b8(&pvStack_68,0);
      auStack_148._12_4_ = (Frame *)0x0;
      auStack_148._8_4_ = (Anim *)0x0;
      auStack_148._4_4_ = (void *)0x0;
      auStack_148._0_4_ = (void *)0x0;
      value_08.m_XMin = (float)func_0x00ae90c0(auStack_148,uVar5,fVar15 - fVar26,uVar16,uVar17,0);
      value_08.m_YMin = (float)extraout_var_09._0_4_;
      value_08.m_Width = (float)extraout_var_09._4_4_;
      value_08.m_Height = (float)extraout_var_09._8_4_;
      if (pUVar7 == (UIImage *)0x0) {
        value_08.m_XMin = (float)func_0x00bbf674();
        value_08.m_YMin = (float)extraout_var_10._0_4_;
        value_08.m_Width = (float)extraout_var_10._4_4_;
        value_08.m_Height = (float)extraout_var_10._8_4_;
      }
      UIImage::set_Rect(pUVar7,value_08,(void *)auStack_148._0_4_);
      pUVar7 = __this_00->m_flagIcon;
      pvVar20 = __this->players;
      if (pvVar20 == (void *)0x0) {
        value_08.m_XMin = (float)func_0x00bbf674();
        value_08.m_YMin = (float)extraout_var_11._0_4_;
        value_08.m_Width = (float)extraout_var_11._4_4_;
        value_08.m_Height = (float)extraout_var_11._8_4_;
      }
      pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar20,index,_DAT_00e6903c);
      if (pPVar12 == (Player *)0x0) {
        value_08.m_XMin = (float)func_0x00bbf674();
        value_08.m_YMin = (float)extraout_var_12._0_4_;
        value_08.m_Width = (float)extraout_var_12._4_4_;
        value_08.m_Height = (float)extraout_var_12._8_4_;
      }
      bVar2 = Player::GetSeatID(pPVar12,(void *)0x0);
      if (pUVar7 == (UIImage *)0x0) {
        value_08.m_XMin = (float)func_0x00bbf674();
        value_08.m_YMin = (float)extraout_var_13._0_4_;
        value_08.m_Width = (float)extraout_var_13._4_4_;
        value_08.m_Height = (float)extraout_var_13._8_4_;
      }
      UIImage::AddObject(pUVar7,ui,1,(uint)bVar2,(void *)0x0);
      if (__this_00 == (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)0x0) {
        value_08.m_XMin = (float)func_0x00bbf674();
        value_08.m_YMin = (float)extraout_var_14._0_4_;
        value_08.m_Width = (float)extraout_var_14._4_4_;
        value_08.m_Height = (float)extraout_var_14._8_4_;
      }
      pUVar7 = __this_00->m_flagIcon;
      if (bVar1) {
        if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          value_08.m_XMin = (float)func_0x00ba83b8();
          value_08.m_YMin = (float)extraout_var_17._0_4_;
          value_08.m_Width = (float)extraout_var_17._4_4_;
          value_08.m_Height = (float)extraout_var_17._8_4_;
        }
        iVar23 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
        pvVar20 = __this->players;
        if (pvVar20 == (void *)0x0) {
          value_08.m_XMin = (float)func_0x00bbf674();
          value_08.m_YMin = (float)extraout_var_18._0_4_;
          value_08.m_Width = (float)extraout_var_18._4_4_;
          value_08.m_Height = (float)extraout_var_18._8_4_;
        }
        pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar20,index,_DAT_00e6903c);
        if (pPVar12 == (Player *)0x0) {
          value_08.m_XMin = (float)func_0x00bbf674();
          value_08.m_YMin = (float)extraout_var_19._0_4_;
          value_08.m_Width = (float)extraout_var_19._4_4_;
          value_08.m_Height = (float)extraout_var_19._8_4_;
        }
        bVar2 = Player::GetSeatID(pPVar12,(void *)0x0);
        if (iVar23 == 0) {
          value_08.m_XMin = (float)func_0x00bbf674();
          value_08.m_YMin = (float)extraout_var_20._0_4_;
          value_08.m_Width = (float)extraout_var_20._4_4_;
          value_08.m_Height = (float)extraout_var_20._8_4_;
        }
        if (pUVar7 == (UIImage *)0x0) {
          value_08.m_XMin = (float)func_0x00bbf674();
          value_08.m_YMin = (float)extraout_var_21._0_4_;
          value_08.m_Width = (float)extraout_var_21._4_4_;
          value_08.m_Height = (float)extraout_var_21._8_4_;
        }
        if (*(uint *)(iVar23 + 0xc) <= (uint)bVar2) {
          uVar5 = func_0x00bc04b4();
          value_08.m_XMin = (float)func_0x00bbf534(uVar5,0);
          value_08.m_YMin = (float)extraout_var_22._0_4_;
          value_08.m_Width = (float)extraout_var_22._4_4_;
          value_08.m_Height = (float)extraout_var_22._8_4_;
        }
        UIImage::SetColor(pUVar7,(UnityEngine_Color)value_08,
                          *(void **)(iVar23 + (uint)bVar2 * 0x10 + 0x10));
      }
      else {
        if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar23 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
        pvVar20 = __this->players;
        if (pvVar20 == (void *)0x0) {
          func_0x00bbf674();
        }
        pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar20,index,_DAT_00e6903c);
        if (pPVar12 == (Player *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = Player::GetSeatID(pPVar12,(void *)0x0);
        if (iVar23 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar23 + 0xc) <= (uint)bVar2) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        pvVar20 = __this->players;
        uVar5 = *(undefined4 *)(iVar23 + (uint)bVar2 * 0x10 + 0x10);
        iVar23 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
        if (pvVar20 == (void *)0x0) {
          func_0x00bbf674();
        }
        pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar20,index,_DAT_00e6903c);
        if (pPVar12 == (Player *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = Player::GetSeatID(pPVar12,(void *)0x0);
        if (iVar23 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar23 + 0xc) <= (uint)bVar2) {
          uVar16 = func_0x00bc04b4();
          func_0x00bbf534(uVar16,0);
        }
        pvVar20 = __this->players;
        uVar16 = *(undefined4 *)(iVar23 + (uint)bVar2 * 0x10 + 0x14);
        iVar23 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
        if (pvVar20 == (void *)0x0) {
          func_0x00bbf674();
        }
        pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar20,index,_DAT_00e6903c);
        if (pPVar12 == (Player *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = Player::GetSeatID(pPVar12,(void *)0x0);
        if (iVar23 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar23 + 0xc) <= (uint)bVar2) {
          uVar17 = func_0x00bc04b4();
          func_0x00bbf534(uVar17,0);
        }
        auStack_138._12_4_ = (Frame *)0x0;
        auStack_138._8_4_ = (Anim *)0x0;
        auStack_138._4_4_ = (void *)0x0;
        auStack_138._0_4_ = (void *)0x0;
        color.r = (float)func_0x0091c4f0(auStack_138,uVar5,uVar16,
                                         *(undefined4 *)(iVar23 + (uint)bVar2 * 0x10 + 0x18),
                                         0x3ecccccd,0);
        color.g = (float)extraout_var_15._0_4_;
        color.b = (float)extraout_var_15._4_4_;
        color.a = (float)extraout_var_15._8_4_;
        if (pUVar7 == (UIImage *)0x0) {
          color.r = (float)func_0x00bbf674();
          color.g = (float)extraout_var_16._0_4_;
          color.b = (float)extraout_var_16._4_4_;
          color.a = (float)extraout_var_16._8_4_;
        }
        UIImage::SetColor(pUVar7,color,(void *)auStack_138._0_4_);
      }
      if (__this_00 == (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = __this_00->m_flagIcon;
      fVar15 = (float)func_0x00ae9118(&pvStack_78,0);
      fVar18 = (float)func_0x00ae9138(&pvStack_68,0);
      uVar5 = func_0x00ae92b8(&pvStack_68,0);
      auStack_138._12_4_ = (Frame *)0x0;
      auStack_138._8_4_ = (Anim *)0x0;
      auStack_138._4_4_ = (void *)0x0;
      auStack_138._0_4_ = (void *)0x0;
      value_09.m_XMin =
           (float)func_0x00ae90c0(auStack_138,fVar15 + 60.0,fVar18 - fVar26,0x41a00000,uVar5,0);
      value_09.m_YMin = (float)extraout_var_23._0_4_;
      value_09.m_Width = (float)extraout_var_23._4_4_;
      value_09.m_Height = (float)extraout_var_23._8_4_;
      if (pUVar7 == (UIImage *)0x0) {
        value_09.m_XMin = (float)func_0x00bbf674();
        value_09.m_YMin = (float)extraout_var_24._0_4_;
        value_09.m_Width = (float)extraout_var_24._4_4_;
        value_09.m_Height = (float)extraout_var_24._8_4_;
      }
      UIImage::set_Rect(pUVar7,value_09,(void *)auStack_138._0_4_);
      pUVar8 = __this_00->m_secureFlagsNum;
      if (pUVar8 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar8,1,(void *)0x0);
      pvVar20 = __this->players;
      pUVar8 = __this_00->m_secureFlagsNum;
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar20,index,_DAT_00e6903c);
      if (pPVar12 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar19 = Player::get_VSStatistics(pPVar12,(void *)0x0);
      if (pPVar19 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar23 = PlayerVSStatistics::get_SecureFlags(pPVar19,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar9 = UIConstant::FormatNum((void *)0x0,iVar23,(void *)0x0);
      if (pUVar8 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar8,ui_01,4,pSVar9,(void *)0x0);
      if (__this_00 == (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = __this->secureFlagsTitleImg;
      pUVar8 = __this_00->m_secureFlagsNum;
      if (pUVar7 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_148,pUVar7);
      pvStack_88 = (void *)auStack_148._0_4_;
      pvStack_84 = (void *)auStack_148._4_4_;
      pAStack_80 = (Anim *)auStack_148._8_4_;
      pFStack_7c = (Frame *)auStack_148._12_4_;
      uVar5 = func_0x00ae9118(&pvStack_88,0);
      fVar15 = (float)func_0x00ae9138(&pvStack_68,0);
      pUVar7 = __this->secureFlagsTitleImg;
      if (pUVar7 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(auStack_168 + 0x10),pUVar7);
      pvStack_98 = (void *)auStack_168._16_4_;
      pvStack_94 = pvStack_154;
      fStack_90 = fStack_150;
      fStack_8c = fStack_14c;
      uVar16 = func_0x00ae9298(&pvStack_98,0);
      uVar17 = func_0x00ae92b8(&pvStack_68,0);
      auStack_168._12_4_ = 0.0;
      auStack_168._8_4_ = (void *)0x0;
      auStack_168._4_4_ = (void *)0x0;
      auStack_168._0_4_ = (void *)0x0;
      value_10.m_XMin = (float)func_0x00ae90c0(auStack_168,uVar5,fVar15 - fVar26,uVar16,uVar17,0);
      value_10.m_YMin = (float)extraout_var_25._0_4_;
      value_10.m_Width = (float)extraout_var_25._4_4_;
      value_10.m_Height = (float)extraout_var_25._8_4_;
      if (pUVar8 == (UINumeric *)0x0) {
        value_10.m_XMin = (float)func_0x00bbf674();
        value_10.m_YMin = (float)extraout_var_26._0_4_;
        value_10.m_Width = (float)extraout_var_26._4_4_;
        value_10.m_Height = (float)extraout_var_26._8_4_;
      }
      UINumeric::set_Rect(pUVar8,value_10,(void *)auStack_168._0_4_);
      if (__this_00 == (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = __this_00->m_assistFlagsNum;
      if (pUVar8 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar8,1,(void *)0x0);
      pvVar20 = __this->players;
      pUVar8 = __this_00->m_assistFlagsNum;
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar20,index,_DAT_00e6903c);
      if (pPVar12 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar19 = Player::get_VSStatistics(pPVar12,(void *)0x0);
      if (pPVar19 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar23 = PlayerVSStatistics::get_AssistFlags(pPVar19,(void *)0x0);
      pSVar9 = UIConstant::FormatNum((void *)0x0,iVar23,(void *)0x0);
      if (pUVar8 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar8,ui_01,3,pSVar9,(void *)0x0);
      if (__this_00 == (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = __this->assistFlagsTitleImg;
      pUVar8 = __this_00->m_assistFlagsNum;
      if (pUVar7 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(auStack_188 + 0x10),pUVar7);
      pvStack_a8 = (void *)auStack_188._16_4_;
      pvStack_a4 = pvStack_174;
      fStack_a0 = fStack_170;
      fStack_9c = fStack_16c;
      uVar5 = func_0x00ae9118(&pvStack_a8,0);
      fVar15 = (float)func_0x00ae9138(&pvStack_68,0);
      pUVar7 = __this->assistFlagsTitleImg;
      if (pUVar7 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_188,pUVar7);
      pvStack_b8 = (void *)auStack_188._0_4_;
      pvStack_b4 = (void *)auStack_188._4_4_;
      pvStack_b0 = (void *)auStack_188._8_4_;
      fStack_ac = (float)auStack_188._12_4_;
      uVar16 = func_0x00ae9298(&pvStack_b8,0);
      uVar17 = func_0x00ae92b8(&pvStack_68,0);
      fStack_18c = 0.0;
      fStack_190 = 0.0;
      pvStack_194 = (void *)0x0;
      auStack_1a8._16_4_ = (void *)0x0;
      value_11.m_XMin =
           (float)func_0x00ae90c0(auStack_1a8 + 0x10,uVar5,fVar15 - fVar26,uVar16,uVar17,0);
      value_11.m_YMin = (float)extraout_var_27._0_4_;
      value_11.m_Width = (float)extraout_var_27._4_4_;
      value_11.m_Height = (float)extraout_var_27._8_4_;
      if (pUVar8 == (UINumeric *)0x0) {
        value_11.m_XMin = (float)func_0x00bbf674();
        value_11.m_YMin = (float)extraout_var_28._0_4_;
        value_11.m_Width = (float)extraout_var_28._4_4_;
        value_11.m_Height = (float)extraout_var_28._8_4_;
      }
      UINumeric::set_Rect(pUVar8,value_11,(void *)auStack_1a8._16_4_);
      if (__this_00 == (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = __this_00->m_killsNum;
      if (pUVar8 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar8,1,(void *)0x0);
      pvVar20 = __this->players;
      pUVar8 = __this_00->m_killsNum;
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar20,index,_DAT_00e6903c);
      if (pPVar12 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar19 = Player::get_VSStatistics(pPVar12,(void *)0x0);
      if (pPVar19 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar23 = PlayerVSStatistics::get_Kills(pPVar19,(void *)0x0);
      pSVar9 = UIConstant::FormatNum((void *)0x0,iVar23,(void *)0x0);
      if (pUVar8 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar8,ui_01,4,pSVar9,(void *)0x0);
      if (__this_00 == (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = __this->killsTitleImg;
      pUVar8 = __this_00->m_killsNum;
      if (pUVar7 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_1a8,pUVar7);
      pvStack_c8 = (void *)auStack_1a8._0_4_;
      pvStack_c4 = (void *)auStack_1a8._4_4_;
      pAStack_c0 = (Anim *)auStack_1a8._8_4_;
      pFStack_bc = (Frame *)auStack_1a8._12_4_;
      uVar5 = func_0x00ae9118(&pvStack_c8,0);
      fVar15 = (float)func_0x00ae9138(&pvStack_68,0);
      pUVar7 = __this->killsTitleImg;
      if (pUVar7 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_1b8,pUVar7);
      pvStack_d8 = (void *)auStack_1b8._0_4_;
      pvStack_d4 = (void *)auStack_1b8._4_4_;
      pvStack_d0 = (void *)auStack_1b8._8_4_;
      iStack_cc = auStack_1b8._12_4_;
      uVar16 = func_0x00ae9298(&pvStack_d8,0);
      uVar17 = func_0x00ae92b8(&pvStack_68,0);
      uStack_1bc = 0;
      uStack_1c0 = 0;
      uStack_1c4 = 0;
      pvStack_1c8 = (void *)0x0;
      value_12.m_XMin = (float)func_0x00ae90c0(&pvStack_1c8,uVar5,fVar15 - fVar26,uVar16,uVar17,0);
      value_12.m_YMin = (float)extraout_var_29._0_4_;
      value_12.m_Width = (float)extraout_var_29._4_4_;
      value_12.m_Height = (float)extraout_var_29._8_4_;
      if (pUVar8 == (UINumeric *)0x0) {
        value_12.m_XMin = (float)func_0x00bbf674();
        value_12.m_YMin = (float)extraout_var_30._0_4_;
        value_12.m_Width = (float)extraout_var_30._4_4_;
        value_12.m_Height = (float)extraout_var_30._8_4_;
      }
      UINumeric::set_Rect(pUVar8,value_12,pvStack_1c8);
      if (__this_00 == (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = __this_00->m_scoreNum;
      if (pUVar8 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar8,1,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
      if (pGVar11 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = GameWorld::get_Exit(pGVar11,(void *)0x0);
      pvVar20 = __this->players;
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      pl = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar20,index,_DAT_00e6903c);
      iVar23 = GetTotalScore(pl,(Player *)pl,method_02);
      if (!bVar3) {
        if (((*(byte *)(_DAT_00e65574 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65574 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar13 = *(int *)(*(int *)(_DAT_00e65574 + 0x50) + 4);
        if (iVar13 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar13 + 0xc) <= index) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        iVar23 = *(int *)(iVar13 + index * 4 + 0x10) + iVar23;
      }
      if (__this_00 == (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = __this_00->m_scoreNum;
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar9 = UIConstant::FormatNum((void *)0x0,iVar23,(void *)0x0);
      if (pUVar8 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar8,ui_01,3,pSVar9,(void *)0x0);
      if (__this_00 == (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = __this->scoreTitleImg;
      pUVar8 = __this_00->m_scoreNum;
      if (pUVar7 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_138,pUVar7);
      pvStack_e8 = (void *)auStack_138._0_4_;
      pvStack_e4 = (void *)auStack_138._4_4_;
      pAStack_e0 = (Anim *)auStack_138._8_4_;
      pFStack_dc = (Frame *)auStack_138._12_4_;
      uVar5 = func_0x00ae9118(&pvStack_e8,0);
      fVar15 = (float)func_0x00ae9138(&pvStack_68,0);
      pUVar7 = __this->scoreTitleImg;
      if (pUVar7 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_148,pUVar7);
      pvStack_f8 = (void *)auStack_148._0_4_;
      pvStack_f4 = (void *)auStack_148._4_4_;
      pAStack_f0 = (Anim *)auStack_148._8_4_;
      pFStack_ec = (Frame *)auStack_148._12_4_;
      uVar16 = func_0x00ae9298(&pvStack_f8,0);
      uVar17 = func_0x00ae92b8(&pvStack_68,0);
      fStack_14c = 0.0;
      fStack_150 = 0.0;
      pvStack_154 = (void *)0x0;
      auStack_168._16_4_ = (void *)0x0;
      value_13.m_XMin =
           (float)func_0x00ae90c0(auStack_168 + 0x10,uVar5,fVar15 - fVar26,uVar16,uVar17,0);
      value_13.m_YMin = (float)extraout_var_31._0_4_;
      value_13.m_Width = (float)extraout_var_31._4_4_;
      value_13.m_Height = (float)extraout_var_31._8_4_;
      if (pUVar8 == (UINumeric *)0x0) {
        value_13.m_XMin = (float)func_0x00bbf674();
        value_13.m_YMin = (float)extraout_var_32._0_4_;
        value_13.m_Width = (float)extraout_var_32._4_4_;
        value_13.m_Height = (float)extraout_var_32._8_4_;
      }
      UINumeric::set_Rect(pUVar8,value_13,(void *)auStack_168._16_4_);
      if (__this_00 == (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = __this_00->m_cashNum;
      if (pUVar8 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::set_AlignStyle(pUVar8,1,(void *)0x0);
      pvVar20 = __this->players;
      pUVar8 = __this_00->m_cashNum;
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar20,index,_DAT_00e6903c);
      if (pPVar12 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pPVar19 = Player::get_VSStatistics(pPVar12,(void *)0x0);
      if (pPVar19 == (PlayerVSStatistics *)0x0) {
        func_0x00bbf674();
      }
      iVar23 = PlayerVSStatistics::get_CashReward(pPVar19,(void *)0x0);
      pSVar9 = UIConstant::FormatNum((void *)0x0,iVar23,(void *)0x0);
      if (pUVar8 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      UINumeric::SetNumeric(pUVar8,ui_01,3,pSVar9,(void *)0x0);
      if (__this_00 == (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = __this->cashTitleImg;
      pUVar8 = __this_00->m_cashNum;
      if (pUVar7 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_168,pUVar7);
      pvStack_108 = (void *)auStack_168._0_4_;
      pvStack_104 = (void *)auStack_168._4_4_;
      pvStack_100 = (void *)auStack_168._8_4_;
      fStack_fc = (float)auStack_168._12_4_;
      uVar5 = func_0x00ae9118(&pvStack_108,0);
      fVar15 = (float)func_0x00ae9138(&pvStack_68,0);
      pUVar7 = __this->cashTitleImg;
      if (pUVar7 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(auStack_188 + 0x10),pUVar7);
      pvStack_118 = (void *)auStack_188._16_4_;
      pvStack_114 = pvStack_174;
      fStack_110 = fStack_170;
      fStack_10c = fStack_16c;
      uVar16 = func_0x00ae9298(&pvStack_118,0);
      uVar17 = func_0x00ae92b8(&pvStack_68,0);
      auStack_188._12_4_ = 0.0;
      auStack_188._8_4_ = (void *)0x0;
      auStack_188._4_4_ = (void *)0x0;
      auStack_188._0_4_ = (void *)0x0;
      value_14.m_XMin = (float)func_0x00ae90c0(auStack_188,uVar5,fVar15 - fVar26,uVar16,uVar17,0);
      value_14.m_YMin = (float)extraout_var_33._0_4_;
      value_14.m_Width = (float)extraout_var_33._4_4_;
      value_14.m_Height = (float)extraout_var_33._8_4_;
      if (pUVar8 == (UINumeric *)0x0) {
        value_14.m_XMin = (float)func_0x00bbf674();
        value_14.m_YMin = (float)extraout_var_34._0_4_;
        value_14.m_Width = (float)extraout_var_34._4_4_;
        value_14.m_Height = (float)extraout_var_34._8_4_;
      }
      UINumeric::set_Rect(pUVar8,value_14,(void *)auStack_188._0_4_);
      fVar15 = value_14.m_XMin;
      if (!bVar1) {
        if (__this_00 == (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)0x0) {
          fVar15 = (float)func_0x00bbf674();
        }
        NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::SetAlpha(__this_00,fVar15,(void *)0x3ecccccd);
      }
      if (__this_00 == (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)0x0) {
        func_0x00bbf674();
        UIControl::set_Enable((UIControl *)0x0,false,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
      }
      (**(code **)((int)__this_00->klass + 0x124))
                (__this_00,*(undefined4 *)((int)__this_00->klass + 0x128));
      Add(__this,__this_00,method_03);
      fVar26 = fVar25 + -2.0 + fVar26;
      index = index + 1;
    } while (uVar6 != index);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar10 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
  if (pGVar11 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameWorld::get_Exit(pGVar11,(void *)0x0);
  if (bVar1) {
    pPVar12 = __this->player;
    __this_01 = __this->userState;
    if (pPVar12 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pPVar19 = Player::get_VSStatistics(pPVar12,(void *)0x0);
    if (pPVar19 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    iVar23 = PlayerVSStatistics::get_CashReward(pPVar19,(void *)0x0);
    if (__this_01 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::AddCash(__this_01,iVar23,(void *)0x0);
    pUVar22 = __this->continueBtn;
    if (pUVar22 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar22,true,(void *)0x0);
    pUVar7 = __this->nextRoundImg;
    if (pUVar7 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar7,false,(void *)0x0);
    pUVar8 = __this->m_waitingTimeNum;
    if (pUVar8 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar8,false,(void *)0x0);
    pUVar22 = __this->continueBtn;
    if (pUVar22 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar22,true,(void *)0x0);
    __this->isRestartedGame = false;
  }
  else {
    __this->isRestartedGame = true;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now((System_DateTime *)auStack_138,(void *)0x0,(void *)0x0);
    *(undefined4 *)&(__this->m_time).ticks._ticks = auStack_138._0_4_;
    *(undefined4 *)((int)&(__this->m_time).ticks._ticks + 4) = auStack_138._4_4_;
    (__this->m_time).kind = auStack_138._8_4_;
    *(undefined4 *)&__this->field_0x7c = auStack_138._12_4_;
    pUVar22 = __this->continueBtn;
    if (pUVar22 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar22,false,(void *)0x0);
    pUVar22 = __this->continueBtn;
    if (pUVar22 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar22,false,(void *)0x0);
    pUVar7 = __this->nextRoundImg;
    if (pUVar7 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar7,true,(void *)0x0);
    pUVar8 = __this->m_waitingTimeNum;
    if (pUVar8 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar8,true,(void *)0x0);
  }
  pUVar22 = __this->skipBtn;
  if (pUVar22 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar22,false,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar24 = pUVar21->m_UIManager;
  pUVar7 = __this->shadowImg;
  if (pUVar24 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar24,(UIControl *)pUVar7,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar24 = pUVar21->m_UIManager;
  control_00 = __this->navigationBar;
  if (pUVar24 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar24,(UIControl *)control_00,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar24 = pUVar21->m_UIManager;
  pUVar7 = __this->statisticsImg;
  if (pUVar24 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar24,(UIControl *)pUVar7,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar24 = pUVar21->m_UIManager;
  pUVar7 = __this->statisticsBGImg;
  if (pUVar24 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar24,(UIControl *)pUVar7,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar24 = pUVar21->m_UIManager;
  pUVar22 = __this->continueBtn;
  if (pUVar24 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar24,(UIControl *)pUVar22,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar24 = pUVar21->m_UIManager;
  pUVar7 = __this->secureFlagsTitleImg;
  if (pUVar24 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar24,(UIControl *)pUVar7,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar24 = pUVar21->m_UIManager;
  pUVar7 = __this->assistFlagsTitleImg;
  if (pUVar24 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar24,(UIControl *)pUVar7,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar24 = pUVar21->m_UIManager;
  pUVar7 = __this->killsTitleImg;
  if (pUVar24 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar24,(UIControl *)pUVar7,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar24 = pUVar21->m_UIManager;
  pUVar7 = __this->scoreTitleImg;
  if (pUVar24 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar24,(UIControl *)pUVar7,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar24 = pUVar21->m_UIManager;
  pUVar7 = __this->rankingTitleImg;
  if (pUVar24 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar24,(UIControl *)pUVar7,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar24 = pUVar21->m_UIManager;
  pUVar7 = __this->cashTitleImg;
  if (pUVar24 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar24,(UIControl *)pUVar7,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar24 = pUVar21->m_UIManager;
  pUVar7 = __this->nextRoundImg;
  if (pUVar24 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar24,(UIControl *)pUVar7,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar24 = pUVar21->m_UIManager;
  pUVar8 = __this->m_waitingTimeNum;
  if (pUVar24 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar24,(UIControl *)pUVar8,(void *)0x0);
  pvVar20 = __this->playerScore;
  if (pvVar20 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(auStack_138,pvVar20);
  auStack_138._16_4_ = auStack_138._0_4_;
  auStack_138._20_4_ = auStack_138._4_4_;
  auStack_138._24_4_ = auStack_138._8_4_;
  auStack_138._28_4_ = auStack_138._12_4_;
  while (iVar23 = func_0x0097fc68(auStack_138 + 0x10,_DAT_00e69074), iVar23 != 0) {
    control = (UIControl *)func_0x0097fd2c(auStack_138 + 0x10,_DAT_00e69070);
    pUVar21 = __this->stateMgr;
    if (pUVar21 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar24 = pUVar21->m_UIManager;
    if (pUVar24 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar24,control,(void *)0x0);
  }
  func_0x0097fc48(auStack_138 + 0x10,_DAT_00e69078);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar24 = pUVar21->m_UIManager;
  pUVar22 = __this->twitterImg;
  if (pUVar24 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar24,(UIControl *)pUVar22,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar24 = pUVar21->m_UIManager;
  pUVar22 = __this->facebookImg;
  if (pUVar24 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar24,(UIControl *)pUVar22,(void *)0x0);
  pUVar21 = __this->stateMgr;
  if (pUVar21 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar24 = pUVar21->m_UIPopupManager;
  control_01 = __this->msgUI;
  if (pUVar24 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar24,(UIControl *)control_01,(void *)0x0);
  pUVar7 = __this->ipadImg;
  if (pUVar7 != (UIImage *)0x0) {
    pUVar21 = __this->stateMgr;
    if (pUVar21 == (UIStateManager *)0x0) {
      func_0x00bbf674();
      pUVar7 = __this->ipadImg;
    }
    pUVar24 = pUVar21->m_UIPopupManager;
    if (pUVar24 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar24,(UIControl *)pUVar7,(void *)0x0);
  }
  return;
}
