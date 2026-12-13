// StatisticsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUI__Create (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x12694c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::Create(StatisticsUI *__this,void *method)

{
  bool bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  UIImage *pUVar4;
  undefined4 uVar5;
  int iVar6;
  Rank *pRVar7;
  int iVar8;
  int iVar9;
  UINumeric *pUVar10;
  System_String *pSVar11;
  int *piVar12;
  UIMarquee *pUVar13;
  UIMarquee_UINumIcon *__this_00;
  float fVar14;
  int iVar15;
  int iVar16;
  UIDialog *pUVar17;
  StatisticsUI *__this_01;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *method_02;
  code *pcVar18;
  void *pvVar19;
  UserState *pUVar20;
  void *pvVar21;
  NavigationBarUI *pNVar22;
  UIClickButton *pUVar23;
  UIControl *pUVar24;
  MessageBoxUI *control;
  UIImage *__this_02;
  UIStateManager *pUVar25;
  undefined1 *puVar26;
  UIManager *pUVar27;
  Player *pPVar28;
  uint uVar29;
  UnitUI *ui;
  UIImage **ppUVar30;
  float fVar31;
  UnityEngine_Vector2 UVar32;
  float extraout_s2;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar34 [16];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar36 [16];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect value_08;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect value_09;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value_10;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_16 [12];
  undefined1 auVar38 [16];
  UnityEngine_Rect value_11;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect value_12;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect value_13;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect value_14;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect value_15;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect value_16;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect value_17;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect value_18;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect value_19;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect value_20;
  float extraout_s1;
  float extraout_s1_00;
  float fVar39;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined1 extraout_var_26 [12];
  float extraout_s2_00;
  float fVar40;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s3;
  float extraout_s3_00;
  UnityEngine_Rect value_21;
  float extraout_s1_05;
  float extraout_s1_06;
  undefined1 extraout_var_27 [12];
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s3_01;
  float extraout_s3_02;
  UnityEngine_Rect value_22;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect value_23;
  undefined1 extraout_var_29 [12];
  Frame *pFVar41;
  undefined4 uVar42;
  undefined1 auStack_228 [32];
  undefined1 auStack_208 [32];
  undefined1 auStack_1e8 [32];
  void *pvStack_1c8;
  float fStack_1c4;
  undefined1 auStack_1c0 [20];
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  undefined1 auStack_1a0 [32];
  undefined1 auStack_180 [32];
  undefined1 auStack_160 [36];
  float fStack_13c;
  undefined1 auStack_138 [32];
  undefined1 auStack_118 [20];
  void *pvStack_104;
  float fStack_100;
  float fStack_fc;
  undefined1 auStack_f8 [24];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [32];
  void *pvStack_b0;
  void *pvStack_ac;
  float fStack_a8;
  float fStack_a4;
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
  int iStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  Anim *pAStack_50;
  Frame *pFStack_4c;
  
  if (cRam00e62f96 == '\0') {
    func_0x00b9583c(0x27a2);
    method = (void *)0x1;
    cRam00e62f96 = '\x01';
  }
  pFStack_4c = (Frame *)0x0;
  pAStack_50 = (Anim *)0x0;
  pvStack_54 = (void *)0x0;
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
  fStack_a4 = 0.0;
  fStack_a8 = 0.0;
  pvStack_ac = (void *)0x0;
  auStack_d0._28_4_ = 0.0;
  auStack_d0._24_4_ = 0.0;
  auStack_d0._20_4_ = (void *)0x0;
  pvStack_58 = (void *)0x0;
  iStack_5c = 0;
  pvStack_70 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  pvStack_b0 = (void *)0x0;
  auStack_d0._16_4_ = (void *)0x0;
  StatisticsBaseUI::Create((StatisticsBaseUI *)__this,method);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar19 = pRVar2->vUI;
  if (pvVar19 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar19 + 0xc) < 0x10) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar19 + 0x4c);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_d0,(int)ui,0,0,(void *)0x15);
  pvStack_58 = (void *)auStack_d0._0_4_;
  pvStack_54 = (void *)auStack_d0._4_4_;
  pAStack_50 = (Anim *)auStack_d0._8_4_;
  pFStack_4c = (Frame *)auStack_d0._12_4_;
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->expShadowImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0,0x16,(void *)0x0);
  pUVar4 = __this->expShadowImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_e0,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)auStack_e0,pUVar4);
  }
  uVar42 = 0;
  pFVar41 = (Frame *)auStack_e0._12_4_;
  UIImage::set_Rect(pUVar4,value,(void *)auStack_e0._0_4_);
  pUVar4 = __this->expShadowImg;
  uVar3 = func_0x00ae9298(&pvStack_58,0);
  uVar5 = func_0x00ae92b8(&pvStack_58,0);
  auStack_f8._20_4_ = (void *)0x0;
  auStack_f8._16_4_ = (void *)0x0;
  auVar33._0_4_ = func_0x00ae916c(auStack_f8 + 0x10,uVar3,uVar5,0,pFVar41,uVar42);
  auVar33._4_12_ = extraout_var_00;
  UVar32 = auVar33._0_8_;
  if (pUVar4 == (UIImage *)0x0) {
    auVar34._0_4_ = func_0x00bbf674();
    auVar34._4_12_ = extraout_var_01;
    UVar32 = auVar34._0_8_;
  }
  UIImage::SetSize(pUVar4,UVar32,(void *)auStack_f8._16_4_);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->expImg = pUVar4;
  if (((*(byte *)(_DAT_00e6555c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6555c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar19 = (void *)**(undefined4 **)(_DAT_00e6555c + 0x50);
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0,pvVar19,(void *)0x0);
  pUVar4 = __this->expImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_f8,(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_02._0_4_;
    value_00.m_Width = (float)extraout_var_02._4_4_;
    value_00.m_Height = (float)extraout_var_02._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)auStack_f8,pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_00,(void *)auStack_f8._0_4_);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->expBarBGImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0,0x18,(void *)0x0);
  pUVar4 = __this->expBarBGImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_118 + 0x10),(void *)0x0);
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_03._0_4_;
    value_01.m_Width = (float)extraout_var_03._4_4_;
    value_01.m_Height = (float)extraout_var_03._8_4_;
  }
  else {
    value_01 = UIImage::GetObjectRect((UIImage *)(auStack_118 + 0x10),pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_01,(void *)auStack_118._16_4_);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->expBarImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0,0x19,(void *)0x0);
  pUVar4 = __this->expBarImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_118,(void *)0x0);
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_04._0_4_;
    value_02.m_Width = (float)extraout_var_04._4_4_;
    value_02.m_Height = (float)extraout_var_04._8_4_;
  }
  else {
    value_02 = UIImage::GetObjectRect((UIImage *)auStack_118,pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_02,(void *)auStack_118._0_4_);
  pUVar20 = __this->userState;
  if (pUVar20 == (UserState *)0x0) {
    func_0x00bbf674();
    iVar6 = UserState::GetExp((UserState *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar6 = UserState::GetExp(pUVar20,(void *)0x0);
  }
  pRVar7 = UserState::GetRank(pUVar20,iVar6,(void *)0x0);
  if (pRVar7 == (Rank *)0x0) {
    func_0x00bbf674();
  }
  __this->curRank = (uint)pRVar7->rankID;
  pUVar20 = __this->userState;
  if (pUVar20 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar19 = UserState::GetRankList(pUVar20,(void *)0x0);
  pUVar20 = __this->userState;
  if (pUVar20 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetExp(pUVar20,(void *)0x0);
  pPVar28 = __this->player;
  if (pPVar28 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = Player::GetExp(pPVar28,(void *)0x0);
  __this->totalExp = iVar8 + iVar6;
  if (pvVar19 == (void *)0x0) {
    func_0x00bbf674();
    iVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                      ((void *)0x0,_DAT_00e68a78);
    func_0x00bbf674();
    pvVar19 = (void *)0x0;
  }
  else {
    iVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar19,_DAT_00e68a78);
  }
  pvVar19 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar19,iVar9 + -1,_DAT_00e68e84);
  if (pvVar19 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar9 = *(int *)((int)pvVar19 + 0xc);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar6 = UnityEngine.Mathf::Min((void *)0x0,iVar8 + iVar6,iVar9,(void *)0x0);
  __this->totalExp = iVar6;
  pUVar10 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar10,(void *)0x0);
  __this->expNum = pUVar10;
  if (pUVar10 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::set_AlignStyle(pUVar10,2,(void *)0x0);
  pUVar10 = __this->expNum;
  if (pUVar10 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::SetNumeric(pUVar10,ui,2,_DAT_00e71c50,(void *)0x0);
  pUVar10 = __this->expNum;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  value_03 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_138 + 0x10),(int)ui,0,0,(void *)0x1a);
  if (pUVar10 == (UINumeric *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_05._0_4_;
    value_03.m_Width = (float)extraout_var_05._4_4_;
    value_03.m_Height = (float)extraout_var_05._8_4_;
  }
  UINumeric::set_Rect(pUVar10,value_03,(void *)auStack_138._16_4_);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_138,(int)ui,0,0,(void *)0x1b);
  pvStack_58 = (void *)auStack_138._0_4_;
  pvStack_54 = (void *)auStack_138._4_4_;
  pAStack_50 = (Anim *)auStack_138._8_4_;
  pFStack_4c = (Frame *)auStack_138._12_4_;
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->comboShadowImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0,0x1c,(void *)0x0);
  pUVar4 = __this->comboShadowImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_160 + 0x18),(void *)0x0);
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_06._0_4_;
    value_04.m_Width = (float)extraout_var_06._4_4_;
    value_04.m_Height = (float)extraout_var_06._8_4_;
  }
  else {
    value_04 = UIImage::GetObjectRect((UIImage *)(auStack_160 + 0x18),pUVar4);
  }
  uVar42 = 0;
  UIImage::set_Rect(pUVar4,value_04,(void *)auStack_160._24_4_);
  pUVar4 = __this->comboShadowImg;
  uVar3 = func_0x00ae9298(&pvStack_58,0);
  uVar5 = func_0x00ae92b8(&pvStack_58,0);
  auStack_160._20_4_ = 0.0;
  auStack_160._16_4_ = (void *)0x0;
  auVar35._0_4_ = func_0x00ae916c(auStack_160 + 0x10,uVar3,uVar5,0,fStack_13c,uVar42);
  auVar35._4_12_ = extraout_var_07;
  UVar32 = auVar35._0_8_;
  if (pUVar4 == (UIImage *)0x0) {
    auVar36._0_4_ = func_0x00bbf674();
    auVar36._4_12_ = extraout_var_08;
    UVar32 = auVar36._0_8_;
  }
  UIImage::SetSize(pUVar4,UVar32,(void *)auStack_160._16_4_);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->comboImg = pUVar4;
  pvVar19 = *(void **)(*(int *)(_DAT_00e6555c + 0x50) + 4);
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0,pvVar19,(void *)0x0);
  pUVar4 = __this->comboImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_160,(void *)0x0);
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_09._0_4_;
    value_05.m_Width = (float)extraout_var_09._4_4_;
    value_05.m_Height = (float)extraout_var_09._8_4_;
  }
  else {
    value_05 = UIImage::GetObjectRect((UIImage *)auStack_160,pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_05,(void *)auStack_160._0_4_);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->bonusImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0,0x1e,(void *)0x0);
  pUVar4 = __this->bonusImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_180 + 0x10),(void *)0x0);
    value_06.m_XMin = (float)func_0x00bbf674();
    value_06.m_YMin = (float)extraout_var_10._0_4_;
    value_06.m_Width = (float)extraout_var_10._4_4_;
    value_06.m_Height = (float)extraout_var_10._8_4_;
  }
  else {
    value_06 = UIImage::GetObjectRect((UIImage *)(auStack_180 + 0x10),pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_06,(void *)auStack_180._16_4_);
  pUVar10 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar10,(void *)0x0);
  __this->bonusNum = pUVar10;
  if (pUVar10 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::set_AlignStyle(pUVar10,0,(void *)0x0);
  pPVar28 = __this->player;
  pUVar10 = __this->bonusNum;
  if (pPVar28 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = Player::GetBounsCash(pPVar28,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar11 = UIConstant::FormatNum((void *)0x0,iVar6,(void *)0x0);
  if (pUVar10 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::SetNumeric(pUVar10,ui,3,pSVar11,(void *)0x0);
  pUVar10 = __this->bonusNum;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  value_07 = UnitUI::GetModulePositionRect((UnitUI *)auStack_180,(int)ui,0,0,(void *)0x1f);
  if (pUVar10 == (UINumeric *)0x0) {
    value_07.m_XMin = (float)func_0x00bbf674();
    value_07.m_YMin = (float)extraout_var_11._0_4_;
    value_07.m_Width = (float)extraout_var_11._4_4_;
    value_07.m_Height = (float)extraout_var_11._8_4_;
  }
  UINumeric::set_Rect(pUVar10,value_07,(void *)auStack_180._0_4_);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->maxComboImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0,0x20,(void *)0x0);
  pUVar4 = __this->maxComboImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_1a0 + 0x10),(void *)0x0);
    value_08.m_XMin = (float)func_0x00bbf674();
    value_08.m_YMin = (float)extraout_var_12._0_4_;
    value_08.m_Width = (float)extraout_var_12._4_4_;
    value_08.m_Height = (float)extraout_var_12._8_4_;
  }
  else {
    value_08 = UIImage::GetObjectRect((UIImage *)(auStack_1a0 + 0x10),pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_08,(void *)auStack_1a0._16_4_);
  pUVar10 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar10,(void *)0x0);
  __this->maxComboNum = pUVar10;
  if (pUVar10 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::set_AlignStyle(pUVar10,0,(void *)0x0);
  pPVar28 = __this->player;
  pUVar10 = __this->maxComboNum;
  if (pPVar28 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iStack_5c = Player::GetMaxCombo(pPVar28,(void *)0x0);
  pSVar11 = (System_String *)func_0x00891a7c(&iStack_5c,0);
  if (pUVar10 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::SetNumeric(pUVar10,ui,5,pSVar11,(void *)0x0);
  pUVar10 = __this->maxComboNum;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  value_09 = UnitUI::GetModulePositionRect((UnitUI *)auStack_1a0,(int)ui,0,0,(void *)0x21);
  if (pUVar10 == (UINumeric *)0x0) {
    value_09.m_XMin = (float)func_0x00bbf674();
    value_09.m_YMin = (float)extraout_var_13._0_4_;
    value_09.m_Width = (float)extraout_var_13._4_4_;
    value_09.m_Height = (float)extraout_var_13._8_4_;
  }
  UINumeric::set_Rect(pUVar10,value_09,(void *)auStack_1a0._0_4_);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_1c0 + 0x10),(int)ui,0,0,(void *)0x22);
  pvStack_58 = (void *)auStack_1c0._16_4_;
  pvStack_54 = (void *)fStack_1ac;
  pAStack_50 = (Anim *)fStack_1a8;
  pFStack_4c = (Frame *)fStack_1a4;
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->pickupShadowImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0,0x23,(void *)0x0);
  pUVar4 = __this->pickupShadowImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_1c0,(void *)0x0);
    value_10.m_XMin = (float)func_0x00bbf674();
    value_10.m_YMin = (float)extraout_var_14._0_4_;
    value_10.m_Width = (float)extraout_var_14._4_4_;
    value_10.m_Height = (float)extraout_var_14._8_4_;
  }
  else {
    value_10 = UIImage::GetObjectRect((UIImage *)auStack_1c0,pUVar4);
  }
  uVar42 = 0;
  UIImage::set_Rect(pUVar4,value_10,(void *)auStack_1c0._0_4_);
  pUVar4 = __this->pickupShadowImg;
  uVar3 = func_0x00ae9298(&pvStack_58,0);
  uVar5 = func_0x00ae92b8(&pvStack_58,0);
  fStack_1c4 = 0.0;
  pvStack_1c8 = (void *)0x0;
  auVar37._0_4_ = func_0x00ae916c(&pvStack_1c8,uVar3,uVar5,0,auStack_1c0._12_4_,uVar42);
  auVar37._4_12_ = extraout_var_15;
  UVar32 = auVar37._0_8_;
  if (pUVar4 == (UIImage *)0x0) {
    auVar38._0_4_ = func_0x00bbf674();
    auVar38._4_12_ = extraout_var_16;
    UVar32 = auVar38._0_8_;
  }
  UIImage::SetSize(pUVar4,UVar32,pvStack_1c8);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->pickupImg = pUVar4;
  pvVar19 = *(void **)(*(int *)(_DAT_00e6555c + 0x50) + 8);
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0,pvVar19,(void *)0x0);
  pUVar4 = __this->pickupImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_1e8 + 0x10),(void *)0x0);
    value_11.m_XMin = (float)func_0x00bbf674();
    value_11.m_YMin = (float)extraout_var_17._0_4_;
    value_11.m_Width = (float)extraout_var_17._4_4_;
    value_11.m_Height = (float)extraout_var_17._8_4_;
  }
  else {
    value_11 = UIImage::GetObjectRect((UIImage *)(auStack_1e8 + 0x10),pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_11,(void *)auStack_1e8._16_4_);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->pickupCashImg = pUVar4;
  pUVar10 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar10,(void *)0x0);
  __this->pickupCashNum = pUVar10;
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->pickupEnergyImg = pUVar4;
  pUVar10 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar10,(void *)0x0);
  __this->pickupEnergyNum = pUVar10;
  pUVar4 = __this->pickupCashImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0,0x25,(void *)0x0);
  pUVar4 = __this->pickupCashImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_1e8,(void *)0x0);
    value_12.m_XMin = (float)func_0x00bbf674();
    value_12.m_YMin = (float)extraout_var_18._0_4_;
    value_12.m_Width = (float)extraout_var_18._4_4_;
    value_12.m_Height = (float)extraout_var_18._8_4_;
  }
  else {
    value_12 = UIImage::GetObjectRect((UIImage *)auStack_1e8,pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_12,(void *)auStack_1e8._0_4_);
  pUVar10 = __this->pickupCashNum;
  if (pUVar10 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::set_AlignStyle(pUVar10,0,(void *)0x0);
  pPVar28 = __this->player;
  pUVar10 = __this->pickupCashNum;
  if (pPVar28 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = Player::GetPickupCash(pPVar28,(void *)0x0);
  pSVar11 = UIConstant::FormatNum((void *)0x0,iVar6,(void *)0x0);
  if (pUVar10 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::SetNumeric(pUVar10,ui,3,pSVar11,(void *)0x0);
  pUVar10 = __this->pickupCashNum;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  value_13 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_208 + 0x10),(int)ui,0,0,(void *)0x26);
  if (pUVar10 == (UINumeric *)0x0) {
    value_13.m_XMin = (float)func_0x00bbf674();
    value_13.m_YMin = (float)extraout_var_19._0_4_;
    value_13.m_Width = (float)extraout_var_19._4_4_;
    value_13.m_Height = (float)extraout_var_19._8_4_;
  }
  UINumeric::set_Rect(pUVar10,value_13,(void *)auStack_208._16_4_);
  pUVar4 = __this->pickupEnergyImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0,0x27,(void *)0x0);
  pUVar4 = __this->pickupEnergyImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_208,(void *)0x0);
    value_14.m_XMin = (float)func_0x00bbf674();
    value_14.m_YMin = (float)extraout_var_20._0_4_;
    value_14.m_Width = (float)extraout_var_20._4_4_;
    value_14.m_Height = (float)extraout_var_20._8_4_;
  }
  else {
    value_14 = UIImage::GetObjectRect((UIImage *)auStack_208,pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_14,(void *)auStack_208._0_4_);
  pUVar10 = __this->pickupEnergyNum;
  if (pUVar10 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::set_AlignStyle(pUVar10,0,(void *)0x0);
  pPVar28 = __this->player;
  pUVar10 = __this->pickupEnergyNum;
  if (pPVar28 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = Player::GetPickupEnegy(pPVar28,(void *)0x0);
  pSVar11 = UIConstant::FormatNum((void *)0x0,iVar6,(void *)0x0);
  if (pUVar10 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::SetNumeric(pUVar10,ui,4,pSVar11,(void *)0x0);
  pUVar10 = __this->pickupEnergyNum;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  value_15 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_228 + 0x10),(int)ui,0,0,(void *)0x28);
  if (pUVar10 == (UINumeric *)0x0) {
    value_15.m_XMin = (float)func_0x00bbf674();
    value_15.m_YMin = (float)extraout_var_21._0_4_;
    value_15.m_Width = (float)extraout_var_21._4_4_;
    value_15.m_Height = (float)extraout_var_21._8_4_;
  }
  UINumeric::set_Rect(pUVar10,value_15,(void *)auStack_228._16_4_);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->cashImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0,0x32,3,(void *)0x0);
  pUVar4 = __this->cashImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_228,(void *)0x0);
    value_16.m_XMin = (float)func_0x00bbf674();
    value_16.m_YMin = (float)extraout_var_22._0_4_;
    value_16.m_Width = (float)extraout_var_22._4_4_;
    value_16.m_Height = (float)extraout_var_22._8_4_;
  }
  else {
    value_16 = UIImage::GetObjectRect((UIImage *)auStack_228,pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_16,(void *)auStack_228._0_4_);
  uVar3 = _DAT_00e65190;
  func_0x00b89484(_DAT_00e65190);
  piVar12 = (int *)func_0x00bd28a4(uVar3,3);
  iVar6 = 4;
  __this->cashMarqueeImg = piVar12;
  while( true ) {
    pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar4,(void *)0x0);
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar4 != (UIImage *)0x0) &&
       (iVar8 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar12 + 0x18)), iVar8 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)piVar12[3] <= iVar6 - 4U) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    piVar12[iVar6] = (int)pUVar4;
    pvVar19 = __this->cashMarqueeImg;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar19 + 0xc) <= iVar6 - 4U) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar4 = *(UIImage **)((int)pvVar19 + iVar6 * 4);
    if (pUVar4 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar4,ui,0,iVar6 + 0x31,(void *)0x0);
    pvVar19 = __this->cashMarqueeImg;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar29 = iVar6 - 4;
    if (*(uint *)((int)pvVar19 + 0xc) <= uVar29) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar4 = *(UIImage **)((int)pvVar19 + iVar6 * 4);
    pvVar19 = __this->cashMarqueeImg;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar19 + 0xc) <= uVar29) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar19 = *(void **)((int)pvVar19 + iVar6 * 4);
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    value_17 = UIImage::GetObjectRect((UIImage *)auStack_d0,pvVar19);
    if (pUVar4 == (UIImage *)0x0) {
      value_17.m_XMin = (float)func_0x00bbf674();
      value_17.m_YMin = (float)extraout_var_23._0_4_;
      value_17.m_Width = (float)extraout_var_23._4_4_;
      value_17.m_Height = (float)extraout_var_23._8_4_;
    }
    UIImage::set_Rect(pUVar4,value_17,(void *)auStack_d0._0_4_);
    uVar3 = _DAT_00e65190;
    if (uVar29 == 2) break;
    iVar6 = iVar6 + 1;
    piVar12 = __this->cashMarqueeImg;
  }
  func_0x00b89484(_DAT_00e65190);
  piVar12 = (int *)func_0x00bd28a4(uVar3,9);
  iVar6 = 4;
  __this->cashMarqueeMaskImg = piVar12;
  while( true ) {
    pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar4,(void *)0x0);
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar4 != (UIImage *)0x0) &&
       (iVar8 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar12 + 0x18)), iVar8 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)piVar12[3] <= iVar6 - 4U) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    piVar12[iVar6] = (int)pUVar4;
    pvVar19 = __this->cashMarqueeMaskImg;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar19 + 0xc) <= iVar6 - 4U) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar4 = *(UIImage **)((int)pvVar19 + iVar6 * 4);
    if (pUVar4 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar4,ui,0,iVar6 + 0x34,(void *)0x0);
    pvVar19 = __this->cashMarqueeMaskImg;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar29 = iVar6 - 4;
    if (*(uint *)((int)pvVar19 + 0xc) <= uVar29) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar4 = *(UIImage **)((int)pvVar19 + iVar6 * 4);
    pvVar19 = __this->cashMarqueeMaskImg;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar19 + 0xc) <= uVar29) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar19 = *(void **)((int)pvVar19 + iVar6 * 4);
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    value_18 = UIImage::GetObjectRect((UIImage *)auStack_d0,pvVar19);
    if (pUVar4 == (UIImage *)0x0) {
      value_18.m_XMin = (float)func_0x00bbf674();
      value_18.m_YMin = (float)extraout_var_24._0_4_;
      value_18.m_Width = (float)extraout_var_24._4_4_;
      value_18.m_Height = (float)extraout_var_24._8_4_;
    }
    UIImage::set_Rect(pUVar4,value_18,(void *)auStack_d0._0_4_);
    uVar3 = _DAT_00e65788;
    if (uVar29 == 8) break;
    iVar6 = iVar6 + 1;
    piVar12 = __this->cashMarqueeMaskImg;
  }
  func_0x00b89484(_DAT_00e65788);
  pvVar19 = (void *)func_0x00bd28a4(uVar3,9);
  __this->marqueeNum = pvVar19;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_d0,(int)ui,0,1,(void *)0x0);
  pvStack_70 = (void *)auStack_d0._0_4_;
  pvStack_6c = (void *)auStack_d0._4_4_;
  pAStack_68 = (Anim *)auStack_d0._8_4_;
  pFStack_64 = (Frame *)auStack_d0._12_4_;
  uVar29 = 0;
  do {
    piVar12 = __this->marqueeNum;
    pUVar13 = (UIMarquee *)func_0x00bcd2dc(_DAT_00e6578c);
    UIMarquee::_ctor(pUVar13,(void *)0x0);
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar13 != (UIMarquee *)0x0) &&
       (iVar6 = func_0x00bcd4d4(pUVar13,*(undefined4 *)(*piVar12 + 0x18)), iVar6 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)piVar12[3] <= uVar29) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    piVar12[uVar29 + 4] = (int)pUVar13;
    pvVar19 = __this->marqueeNum;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar19 + 0xc) <= uVar29) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar13 = *(UIMarquee **)((int)pvVar19 + uVar29 * 4 + 0x10);
    if (pUVar13 == (UIMarquee *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = 0;
    UIMarquee::Create(pUVar13,ui,(void *)0x0);
    do {
      __this_00 = (UIMarquee_UINumIcon *)func_0x00bcd2dc(_DAT_00e65790);
      UIMarquee.UINumIcon::_ctor(__this_00,(void *)0x0);
      pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar4,(void *)0x0);
      if (__this_00 == (UIMarquee_UINumIcon *)0x0) {
        func_0x00bbf674();
        ppUVar30 = (UIImage **)0x3c;
        pURam0000003c = pUVar4;
        func_0x00bbf674();
      }
      else {
        ppUVar30 = &__this_00->m_background;
        *ppUVar30 = pUVar4;
      }
      pUVar4 = *ppUVar30;
      if (pUVar4 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar4,ui,1,iVar6,(void *)0x0);
      if (__this_00 == (UIMarquee_UINumIcon *)0x0) {
        func_0x00bbf674();
        __this_02 = *ppUVar30;
        func_0x00bbf674();
        pUVar4 = *ppUVar30;
      }
      else {
        __this_02 = *ppUVar30;
        pUVar4 = __this_02;
      }
      if (pUVar4 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value_19 = UIImage::GetObjectRect((UIImage *)auStack_d0,pUVar4);
      if (__this_02 == (UIImage *)0x0) {
        value_19.m_XMin = (float)func_0x00bbf674();
        value_19.m_YMin = (float)extraout_var_25._0_4_;
        value_19.m_Width = (float)extraout_var_25._4_4_;
        value_19.m_Height = (float)extraout_var_25._8_4_;
      }
      UIImage::set_Rect(__this_02,value_19,(void *)auStack_d0._0_4_);
      if (__this_00 == (UIMarquee_UINumIcon *)0x0) {
        func_0x00bbf674();
        UIControl::set_Visible((UIControl *)0x0,false,(void *)0x0);
        func_0x00bbf674();
        UIControl::set_Enable((UIControl *)0x0,false,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UIControl::set_Visible((UIControl *)__this_00,false,(void *)0x0);
        UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
      }
      pUVar4 = *ppUVar30;
      if (pUVar4 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value_20 = UIImage::get_Rect((UIImage *)auStack_e0,pUVar4);
      if (__this_00 == (UIMarquee_UINumIcon *)0x0) {
        value_20.m_XMin = (float)func_0x00bbf674();
        value_20.m_YMin = (float)extraout_var_26._0_4_;
        value_20.m_Width = (float)extraout_var_26._4_4_;
        value_20.m_Height = (float)extraout_var_26._8_4_;
      }
      uVar3 = 0;
      pFVar41 = (Frame *)auStack_e0._12_4_;
      UIMarquee.UINumIcon::set_Rect(__this_00,value_20,(void *)auStack_e0._0_4_);
      pvVar19 = __this->marqueeNum;
      if (pvVar19 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar19 + 0xc) <= uVar29) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      piVar12 = *(int **)((int)pvVar19 + uVar29 * 4 + 0x10);
      if (piVar12 == (int *)0x0) {
        func_0x00bbf674();
      }
      pcVar18 = *(code **)(*piVar12 + 0x13c);
      (*pcVar18)(piVar12,__this_00,*(undefined4 *)(*piVar12 + 0x140),pcVar18,pFVar41,uVar3);
      iVar6 = iVar6 + 1;
    } while (iVar6 != 10);
    pvVar19 = __this->marqueeNum;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar19 + 0xc) <= uVar29) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar21 = __this->cashMarqueeMaskImg;
    pUVar13 = *(UIMarquee **)((int)pvVar19 + uVar29 * 4 + 0x10);
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar29) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar19 = *(void **)((int)pvVar21 + uVar29 * 4 + 0x10);
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_d0,pvVar19);
    pvStack_80 = (void *)auStack_d0._0_4_;
    pvStack_7c = (void *)auStack_d0._4_4_;
    pAStack_78 = (Anim *)auStack_d0._8_4_;
    pFStack_74 = (Frame *)auStack_d0._12_4_;
    pvVar19 = (void *)func_0x00ae9118(&pvStack_80,0);
    pvVar21 = __this->cashMarqueeMaskImg;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar29) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar21 = *(void **)((int)pvVar21 + uVar29 * 4 + 0x10);
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_e0,pvVar21);
    pvStack_90 = (void *)auStack_e0._0_4_;
    pvStack_8c = (void *)auStack_e0._4_4_;
    pAStack_88 = (Anim *)auStack_e0._8_4_;
    pFStack_84 = (Frame *)auStack_e0._12_4_;
    func_0x00ae9138(&pvStack_90,0);
    pvVar21 = __this->cashMarqueeMaskImg;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar29) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar21 = *(void **)((int)pvVar21 + uVar29 * 4 + 0x10);
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_f8,pvVar21);
    pvStack_a0 = (void *)auStack_f8._0_4_;
    pvStack_9c = (void *)auStack_f8._4_4_;
    pAStack_98 = (Anim *)auStack_f8._8_4_;
    pFStack_94 = (Frame *)auStack_f8._12_4_;
    func_0x00ae9298(&pvStack_a0,0);
    pvVar21 = __this->cashMarqueeMaskImg;
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar21 + 0xc) <= uVar29) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar21 = *(void **)((int)pvVar21 + uVar29 * 4 + 0x10);
    if (pvVar21 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_118 + 0x10),pvVar21);
    pvStack_b0 = (void *)auStack_118._16_4_;
    pvStack_ac = pvStack_104;
    fStack_a8 = fStack_100;
    fStack_a4 = fStack_fc;
    fVar31 = (float)func_0x00ae92b8(&pvStack_b0,0);
    fVar39 = extraout_s1;
    fVar40 = extraout_s2;
    fVar14 = extraout_s3;
    if (pUVar13 == (UIMarquee *)0x0) {
      fVar31 = (float)func_0x00bbf674();
      fVar39 = extraout_s1_00;
      fVar40 = extraout_s2_00;
      fVar14 = extraout_s3_00;
    }
    UIMarquee::SetClipRect(pUVar13,fVar31,fVar39,fVar40,fVar14,pvVar19);
    fVar14 = (float)func_0x00ae92b8(&pvStack_70,0);
    pvVar19 = __this->marqueeNum;
    fVar39 = extraout_s1_01;
    fVar40 = extraout_s2_01;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
      fVar39 = extraout_s1_02;
      fVar40 = extraout_s2_02;
    }
    if (*(uint *)((int)pvVar19 + 0xc) <= uVar29) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      fVar39 = extraout_s1_03;
      fVar40 = extraout_s2_03;
    }
    pUVar13 = *(UIMarquee **)((int)pvVar19 + uVar29 * 4 + 0x10);
    if (pUVar13 == (UIMarquee *)0x0) {
      func_0x00bbf674();
      fVar39 = extraout_s1_04;
      fVar40 = extraout_s2_04;
    }
    UIMarquee::SetMarquee(pUVar13,(fVar14 + 5.0) * 10.0,fVar39,fVar40,(void *)0x0);
    pvVar19 = __this->marqueeNum;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar19 + 0xc) <= uVar29) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar13 = *(UIMarquee **)((int)pvVar19 + uVar29 * 4 + 0x10);
    if (pUVar13 == (UIMarquee *)0x0) {
      func_0x00bbf674();
    }
    UIMarquee::SetSelection(pUVar13,0,(void *)0x0);
    uVar29 = uVar29 + 1;
  } while (uVar29 != 9);
  pUVar20 = __this->userState;
  if (pUVar20 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetCash(pUVar20,(void *)0x0);
  pPVar28 = __this->player;
  if (pPVar28 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = Player::GetMonsterCash(pPVar28,(void *)0x0);
  pPVar28 = __this->player;
  if (pPVar28 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar9 = Player::GetBounsCash(pPVar28,(void *)0x0);
  pPVar28 = __this->player;
  if (pPVar28 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar15 = Player::GetPickupCash(pPVar28,(void *)0x0);
  pPVar28 = __this->player;
  if (pPVar28 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar16 = Player::GetBossCash(pPVar28,(void *)0x0);
  iVar16 = iVar8 + iVar6 + iVar9 + iVar15 + iVar16;
  __this->totalCash = iVar16;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar6 = UnityEngine.Mathf::Min((void *)0x0,iVar16,999999999,(void *)0x0);
  __this->totalCash = iVar6;
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->unlockEquipImg = pUVar4;
  if (((*(byte *)(_DAT_00e6555c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6555c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar19 = *(void **)(*(int *)(_DAT_00e6555c + 0x50) + 0xc);
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,6,pvVar19,(void *)0x0);
  pUVar4 = __this->unlockEquipImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_d0,(void *)0x0);
    value_21.m_XMin = (float)func_0x00bbf674();
    value_21.m_YMin = (float)extraout_var_27._0_4_;
    value_21.m_Width = (float)extraout_var_27._4_4_;
    value_21.m_Height = (float)extraout_var_27._8_4_;
  }
  else {
    value_21 = UIImage::GetObjectRect((UIImage *)auStack_d0,pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_21,(void *)auStack_d0._0_4_);
  pUVar4 = __this->unlockEquipImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar4,false,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_e0,(int)ui,0,6,(void *)0x2);
  pUVar25 = __this->stateMgr;
  pUVar17 = (UIDialog *)func_0x00bcd2dc(_DAT_00e651e8);
  UIDialog::_ctor(pUVar17,pUVar25,0,(void *)0x0);
  __this->newsTxt = pUVar17;
  if (pUVar17 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::Create(pUVar17,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_f8,(int)ui,0,6,(void *)0x2);
  puVar26 = auStack_d0 + 0x10;
  auStack_d0._16_4_ = auStack_f8._0_4_;
  auStack_d0._20_4_ = auStack_f8._4_4_;
  auStack_d0._24_4_ = auStack_f8._8_4_;
  auStack_d0._28_4_ = auStack_f8._12_4_;
  pUVar17 = __this->newsTxt;
  pvVar19 = (void *)func_0x00ae9118(puVar26,0);
  func_0x00ae9138(puVar26,0);
  func_0x00ae9298(puVar26,0);
  fVar31 = (float)func_0x00ae92b8(puVar26,0);
  fVar39 = extraout_s1_05;
  fVar40 = extraout_s2_05;
  fVar14 = extraout_s3_01;
  if (pUVar17 == (UIDialog *)0x0) {
    fVar31 = (float)func_0x00bbf674();
    fVar39 = extraout_s1_06;
    fVar40 = extraout_s2_06;
    fVar14 = extraout_s3_02;
  }
  UIDialog::SetTextShowRect(pUVar17,fVar31,fVar39,fVar40,fVar14,pvVar19);
  pUVar17 = __this->newsTxt;
  if (pUVar17 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar17->klass + 0x11c))(pUVar17,*(undefined4 *)((int)pUVar17->klass + 0x120));
  pUVar17 = __this->newsTxt;
  if (pUVar17 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::SetBlock(pUVar17,false,(void *)0x0);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->unlockStageImg = pUVar4;
  pvVar19 = *(void **)(*(int *)(_DAT_00e6555c + 0x50) + 0x10);
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,8,pvVar19,(void *)0x0);
  pUVar4 = __this->unlockStageImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_118 + 0x10),(void *)0x0);
    value_22.m_XMin = (float)func_0x00bbf674();
    value_22.m_YMin = (float)extraout_var_28._0_4_;
    value_22.m_Width = (float)extraout_var_28._4_4_;
    value_22.m_Height = (float)extraout_var_28._8_4_;
  }
  else {
    value_22 = UIImage::GetObjectRect((UIImage *)(auStack_118 + 0x10),pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_22,(void *)auStack_118._16_4_);
  pUVar4 = __this->unlockStageImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar4,false,(void *)0x0);
  pUVar10 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar10,(void *)0x0);
  __this->unlockStageAwardNum = pUVar10;
  if (pUVar10 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::set_AlignStyle(pUVar10,1,(void *)0x0);
  pUVar10 = __this->unlockStageAwardNum;
  if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar11 = System.Convert::ToString((void *)0x0,0,(void *)0x0);
  if (pUVar10 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::SetNumeric(pUVar10,ui,5,pSVar11,(void *)0x0);
  pUVar10 = __this->unlockStageAwardNum;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  value_23 = UnitUI::GetModulePositionRect((UnitUI *)auStack_118,(int)ui,0,8,(void *)0x5);
  if (pUVar10 == (UINumeric *)0x0) {
    value_23.m_XMin = (float)func_0x00bbf674();
    value_23.m_YMin = (float)extraout_var_29._0_4_;
    value_23.m_Width = (float)extraout_var_29._4_4_;
    value_23.m_Height = (float)extraout_var_29._8_4_;
  }
  UINumeric::set_Rect(pUVar10,value_23,(void *)auStack_118._0_4_);
  pUVar10 = __this->unlockStageAwardNum;
  if (pUVar10 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar10,false,(void *)0x0);
  bVar1 = IsUnlockStage(__this_01,method_00);
  __this->unlockStage = bVar1;
  pNVar22 = __this->navigationBar;
  if (pNVar22 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationBarUI::SetDisabledForBackBtn(pNVar22,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar4 = __this->shadowImg;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar4,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pNVar22 = __this->navigationBar;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pNVar22,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar4 = __this->statisticsImg;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar4,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar4 = __this->statisticsBGImg;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar4,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar23 = __this->skipBtn;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar23,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar23 = __this->continueBtn;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar23,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar4 = __this->expShadowImg;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar4,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar4 = __this->expBarBGImg;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar4,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar4 = __this->expBarImg;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar4,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar4 = __this->expImg;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar4,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar10 = __this->expNum;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar10,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar4 = __this->comboShadowImg;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar4,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar4 = __this->comboImg;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar4,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar4 = __this->bonusImg;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar4,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar4 = __this->maxComboImg;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar4,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar10 = __this->bonusNum;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar10,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar10 = __this->maxComboNum;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar10,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar4 = __this->pickupShadowImg;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar4,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar4 = __this->pickupImg;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar4,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar4 = __this->pickupCashImg;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar4,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar10 = __this->pickupCashNum;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar10,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar4 = __this->pickupEnergyImg;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar4,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar10 = __this->pickupEnergyNum;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar10,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar4 = __this->cashImg;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  uVar29 = 0;
  UIManager::Add(pUVar27,(UIControl *)pUVar4,(void *)0x0);
  pvVar19 = __this->cashMarqueeImg;
  while( true ) {
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar19 + 0xc) <= (int)uVar29) break;
    if (*(uint *)((int)pvVar19 + 0xc) <= uVar29) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar24 = *(UIControl **)((int)pvVar19 + uVar29 * 4 + 0x10);
    pUVar25 = __this->stateMgr;
    if (pUVar25 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar27 = pUVar25->m_UIManager;
    if (pUVar27 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar27,pUVar24,(void *)0x0);
    uVar29 = uVar29 + 1;
  }
  pvVar19 = __this->marqueeNum;
  uVar29 = 0;
  while( true ) {
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar19 + 0xc) <= (int)uVar29) break;
    if (*(uint *)((int)pvVar19 + 0xc) <= uVar29) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar24 = *(UIControl **)((int)pvVar19 + uVar29 * 4 + 0x10);
    pUVar25 = __this->stateMgr;
    if (pUVar25 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar27 = pUVar25->m_UIManager;
    if (pUVar27 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar27,pUVar24,(void *)0x0);
    uVar29 = uVar29 + 1;
  }
  pvVar19 = __this->cashMarqueeMaskImg;
  uVar29 = 0;
  while( true ) {
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar19 + 0xc) <= (int)uVar29) break;
    if (*(uint *)((int)pvVar19 + 0xc) <= uVar29) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar24 = *(UIControl **)((int)pvVar19 + uVar29 * 4 + 0x10);
    pUVar25 = __this->stateMgr;
    if (pUVar25 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar27 = pUVar25->m_UIManager;
    if (pUVar27 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar27,pUVar24,(void *)0x0);
    uVar29 = uVar29 + 1;
  }
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar4 = __this->unlockEquipImg;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar4,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar17 = __this->newsTxt;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar17,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar4 = __this->unlockStageImg;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar4,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar10 = __this->unlockStageAwardNum;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar10,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar23 = __this->twitterImg;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar23,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIManager;
  pUVar23 = __this->facebookImg;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)pUVar23,(void *)0x0);
  pUVar25 = __this->stateMgr;
  if (pUVar25 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar27 = pUVar25->m_UIPopupManager;
  control = __this->msgUI;
  if (pUVar27 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar27,(UIControl *)control,(void *)0x0);
  pUVar4 = __this->ipadImg;
  pvVar19 = extraout_r2;
  if (pUVar4 != (UIImage *)0x0) {
    pUVar25 = __this->stateMgr;
    if (pUVar25 == (UIStateManager *)0x0) {
      func_0x00bbf674();
      pUVar4 = __this->ipadImg;
    }
    pUVar27 = pUVar25->m_UIPopupManager;
    if (pUVar27 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar27,(UIControl *)pUVar4,(void *)0x0);
    pvVar19 = extraout_r2_00;
  }
  SetExpVisible(__this,false,pvVar19);
  SetComboVisible(__this,false,method_01);
  SetPickupVisible(__this,false,method_02);
  return;
}
