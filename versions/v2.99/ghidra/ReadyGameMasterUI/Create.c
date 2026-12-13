// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool ReadyGameMasterUI__Create (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x3267f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ReadyGameMasterUI::Create(ReadyGameMasterUI *__this,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  byte bVar3;
  Res2DManager *pRVar4;
  undefined4 uVar5;
  UIImage *pUVar6;
  NavigationBarUI *pNVar7;
  undefined4 uVar8;
  UITextImage *pUVar9;
  UINumeric *pUVar10;
  System_String *numeric;
  UIClickButton *pUVar11;
  UIListPlayer *pUVar12;
  NetLoadingUI *pNVar13;
  GameApp *pGVar14;
  GameMode *pGVar15;
  int iVar16;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  UIStateManager *pUVar17;
  UnitUI *ui;
  UIManager *pUVar18;
  void *pvVar19;
  int iVar20;
  UnitUI *pUVar21;
  bool bVar22;
  uint in_fpscr;
  uint uVar23;
  float extraout_s0;
  float extraout_s0_00;
  float fVar24;
  UnityEngine_Vector2 UVar25;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_11 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_16 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_19 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_21 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_24 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect value_08;
  undefined1 extraout_var_26 [12];
  UnityEngine_Color color_03;
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_29 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect value_09;
  undefined1 extraout_var_31 [12];
  float fVar36;
  float fVar37;
  float fVar38;
  undefined4 uVar39;
  undefined1 auStack_c0 [20];
  void *pvStack_ac;
  undefined1 auStack_a0 [28];
  float fStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  UnitUI UStack_78;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  void *pvStack_50;
  int iStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  Anim *pAStack_40;
  Frame *pFStack_3c;
  
  if (cRam00e72a7f == '\0') {
    func_0x00b9583c(0x218f);
    cRam00e72a7f = '\x01';
  }
  pFStack_3c = (Frame *)0x0;
  pAStack_40 = (Anim *)0x0;
  pvStack_44 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now((System_DateTime *)auStack_58,(void *)0x0,(void *)0x0);
  *(undefined4 *)&(__this->m_time).ticks._ticks = auStack_58._0_4_;
  *(undefined4 *)((int)&(__this->m_time).ticks._ticks + 4) = auStack_58._4_4_;
  (__this->m_time).kind = (int)pvStack_50;
  *(int *)&__this->field_0x3c = iStack_4c;
  pUVar17 = __this->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = pUVar17->m_UIManager;
  if (pUVar18 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar18,(void *)0x0);
  pUVar17 = __this->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = pUVar17->m_UIPopupManager;
  if (pUVar18 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar18,(void *)0x0);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar19 = pRVar4->vUI;
  if (pvVar19 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar19 + 0xc) < 7) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pUVar21 = *(UnitUI **)((int)pvVar19 + 0x28);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar19 = pRVar4->vUI;
  if (pvVar19 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar19 + 0xc) < 0x12) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  if (pUVar21 == (UnitUI *)0x0) {
    return false;
  }
  ui = *(UnitUI **)((int)pvVar19 + 0x54);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->readyGameImg = pUVar6;
  if (((*(byte *)(_DAT_00e65734 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65734 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar19 = (void *)**(undefined4 **)(_DAT_00e65734 + 0x50);
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,pUVar21,0,pvVar19,(void *)0x0);
  pUVar6 = __this->readyGameImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_58,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)auStack_58,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value,(void *)auStack_58._0_4_);
  pUVar17 = __this->stateMgr;
  pNVar7 = (NavigationBarUI *)func_0x00bcd2dc(_DAT_00e651c8);
  NavigationBarUI::_ctor(pNVar7,pUVar17,(void *)0x0);
  __this->navigationBar = pNVar7;
  if (pNVar7 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationBarUI::Create(pNVar7,(void *)0x0);
  pNVar7 = __this->navigationBar;
  if (pNVar7 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationBarUI::SetTitle(pNVar7,_DAT_00e71940,(void *)0x0);
  pNVar7 = __this->navigationBar;
  if (pNVar7 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar7->klass + 0x124))(pNVar7,*(undefined4 *)((int)pNVar7->klass + 0x128));
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->mapBGImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,pUVar21,0,0x15,(void *)0x0);
  pUVar6 = __this->mapBGImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)&UStack_78.vModule,(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_00._0_4_;
    value_00.m_Width = (float)extraout_var_00._4_4_;
    value_00.m_Height = (float)extraout_var_00._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)&UStack_78.vModule,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_00,UStack_78.vModule);
  UnitUI::GetModulePositionRect(&UStack_78,(int)pUVar21,0,0,(void *)0x2);
  pvStack_48 = UStack_78.klass;
  pvStack_44 = UStack_78.monitor;
  pAStack_40 = UStack_78.vAnim;
  pFStack_3c = UStack_78.vFrame;
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->briefBGImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,pUVar21,0,3,(void *)0x0);
  pUVar6 = __this->briefBGImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_a0 + 0x18),(void *)0x0);
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_01._0_4_;
    value_01.m_Width = (float)extraout_var_01._4_4_;
    value_01.m_Height = (float)extraout_var_01._8_4_;
  }
  else {
    value_01 = UIImage::GetObjectRect((UIImage *)(auStack_a0 + 0x18),pUVar6);
  }
  uVar39 = 0;
  UIImage::set_Rect(pUVar6,value_01,(void *)auStack_a0._24_4_);
  pUVar6 = __this->briefBGImg;
  uVar5 = func_0x00ae9298(&pvStack_48,0);
  uVar8 = func_0x00ae92b8(&pvStack_48,0);
  auStack_a0._20_4_ = 0.0;
  auStack_a0._16_4_ = (void *)0x0;
  auVar26._0_4_ = func_0x00ae916c(auStack_a0 + 0x10,uVar5,uVar8,0,fStack_7c,uVar39);
  auVar26._4_12_ = extraout_var_02;
  UVar25 = auVar26._0_8_;
  if (pUVar6 == (UIImage *)0x0) {
    auVar27._0_4_ = func_0x00bbf674();
    auVar27._4_12_ = extraout_var_03;
    UVar25 = auVar27._0_8_;
  }
  UIImage::SetSize(pUVar6,UVar25,(void *)auStack_a0._16_4_);
  pUVar9 = (UITextImage *)func_0x00bcd2dc(_DAT_00e65188);
  color.g = (float)extraout_var_04._0_4_;
  color.b = (float)extraout_var_04._4_4_;
  color.a = (float)extraout_var_04._8_4_;
  color.r = extraout_s0;
  UITextImage::_ctor(pUVar9,(void *)0x0);
  __this->briefImg = pUVar9;
  uVar2 = *(undefined2 *)(*(int *)(_DAT_00e65734 + 0x50) + 4);
  if (pUVar9 == (UITextImage *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_05._0_4_;
    color.b = (float)extraout_var_05._4_4_;
    color.a = (float)extraout_var_05._8_4_;
  }
  UIImage::AddObject((UIImage *)pUVar9,pUVar21,0,(byte)uVar2,(byte)((ushort)uVar2 >> 8),(void *)0x0)
  ;
  pUVar9 = __this->briefImg;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    color.r = (float)func_0x00ba83b8();
    color.g = (float)extraout_var_06._0_4_;
    color.b = (float)extraout_var_06._4_4_;
    color.a = (float)extraout_var_06._8_4_;
  }
  pvVar19 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  if (pUVar9 == (UITextImage *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_07._0_4_;
    color.b = (float)extraout_var_07._4_4_;
    color.a = (float)extraout_var_07._8_4_;
  }
  UITextImage::SetText(pUVar9,_DAT_00e71798,_DAT_00e71944,color,pvVar19);
  pUVar9 = __this->briefImg;
  if (pUVar9 == (UITextImage *)0x0) {
    func_0x00bbf674();
  }
  value_02 = UIImage::GetObjectRect((UIImage *)auStack_a0,pUVar9);
  if (pUVar9 == (UITextImage *)0x0) {
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_08._0_4_;
    value_02.m_Width = (float)extraout_var_08._4_4_;
    value_02.m_Height = (float)extraout_var_08._8_4_;
  }
  UITextImage::set_Rect(pUVar9,value_02,(void *)auStack_a0._0_4_);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->m_waitingTimeImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,pUVar21,0,0x2b,(void *)0x0);
  pUVar6 = __this->m_waitingTimeImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_c0 + 0x10),(void *)0x0);
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_09._0_4_;
    value_03.m_Width = (float)extraout_var_09._4_4_;
    value_03.m_Height = (float)extraout_var_09._8_4_;
  }
  else {
    value_03 = UIImage::GetObjectRect((UIImage *)(auStack_c0 + 0x10),pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_03,(void *)auStack_c0._16_4_);
  pUVar10 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  fVar24 = extraout_s0_00;
  UINumeric::_ctor(pUVar10,(void *)0x0);
  __this->m_waitingTimeNum = pUVar10;
  if (pUVar10 == (UINumeric *)0x0) {
    fVar24 = (float)func_0x00bbf674();
  }
  UINumeric::set_AlignStyle(pUVar10,0,(void *)0x0);
  pUVar10 = __this->m_waitingTimeNum;
  if (pUVar10 == (UINumeric *)0x0) {
    fVar24 = (float)func_0x00bbf674();
  }
  UINumeric::set_SpacingOffsetX(pUVar10,fVar24,(void *)0xc1000000);
  pUVar10 = __this->m_waitingTimeNum;
  iVar20 = *(int *)(*(int *)(_DAT_00e65734 + 0x50) + 0x18);
  if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  numeric = System.Convert::ToString((void *)0x0,iVar20,(void *)0x0);
  if (pUVar10 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::SetNumeric(pUVar10,ui,1,numeric,(void *)0x0);
  pUVar10 = __this->m_waitingTimeNum;
  value_04 = UnitUI::GetModulePositionRect((UnitUI *)auStack_c0,(int)pUVar21,0,0,(void *)0x2c);
  if (pUVar10 == (UINumeric *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_10._0_4_;
    value_04.m_Width = (float)extraout_var_10._4_4_;
    value_04.m_Height = (float)extraout_var_10._8_4_;
  }
  UINumeric::set_Rect(pUVar10,value_04,(void *)auStack_c0._0_4_);
  pUVar11 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar11,(void *)0x0);
  __this->startBtn = pUVar11;
  InitStartGameBtn(__this,method_00);
  pUVar12 = (UIListPlayer *)func_0x00bcd2dc(_DAT_00e658a4);
  UIListPlayer::_ctor(pUVar12,(void *)0x0);
  __this->listPlayer = pUVar12;
  if (pUVar12 == (UIListPlayer *)0x0) {
    func_0x00bbf674();
  }
  UIListPlayer::Create(pUVar12,pUVar21,(void *)0x0);
  AddDecorate(__this,pUVar21,method_03);
  ResetUIPlayer(__this,method_01);
  pUVar17 = __this->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = pUVar17->m_UIManager;
  pUVar6 = __this->readyGameImg;
  if (pUVar18 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar18,(UIControl *)pUVar6,(void *)0x0);
  pUVar17 = __this->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = pUVar17->m_UIManager;
  pNVar7 = __this->navigationBar;
  if (pUVar18 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar18,(UIControl *)pNVar7,(void *)0x0);
  pUVar17 = __this->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = pUVar17->m_UIManager;
  pUVar6 = __this->briefBGImg;
  if (pUVar18 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar18,(UIControl *)pUVar6,(void *)0x0);
  pUVar17 = __this->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = pUVar17->m_UIManager;
  pUVar9 = __this->briefImg;
  if (pUVar18 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar18,(UIControl *)pUVar9,(void *)0x0);
  pUVar17 = __this->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = pUVar17->m_UIManager;
  pUVar6 = __this->mapBGImg;
  if (pUVar18 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar18,(UIControl *)pUVar6,(void *)0x0);
  pUVar17 = __this->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = pUVar17->m_UIManager;
  pUVar11 = __this->startBtn;
  if (pUVar18 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar18,(UIControl *)pUVar11,(void *)0x0);
  pUVar17 = __this->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = pUVar17->m_UIManager;
  pUVar12 = __this->listPlayer;
  if (pUVar18 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar18,(UIControl *)pUVar12,(void *)0x0);
  pUVar17 = __this->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = pUVar17->m_UIManager;
  pUVar6 = __this->m_waitingTimeImg;
  if (pUVar18 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar18,(UIControl *)pUVar6,(void *)0x0);
  pUVar17 = __this->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = pUVar17->m_UIManager;
  pUVar10 = __this->m_waitingTimeNum;
  if (pUVar18 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar18,(UIControl *)pUVar10,(void *)0x0);
  pUVar17 = __this->stateMgr;
  pNVar13 = (NetLoadingUI *)func_0x00bcd2dc(_DAT_00e65538);
  NetLoadingUI::_ctor(pNVar13,pUVar17,(void *)0x0);
  __this->netLoadingUI = pNVar13;
  if (pNVar13 == (NetLoadingUI *)0x0) {
    func_0x00bbf674();
  }
  NetLoadingUI::Create(pNVar13,(void *)0x0);
  pNVar13 = __this->netLoadingUI;
  if (pNVar13 == (NetLoadingUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar13->klass + 0x11c))(pNVar13,*(undefined4 *)((int)pNVar13->klass + 0x120));
  pUVar17 = __this->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = pUVar17->m_UIPopupManager;
  pNVar13 = __this->netLoadingUI;
  if (pUVar18 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar18,(UIControl *)pNVar13,(void *)0x0);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->m_gameModeImg = pUVar6;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar14 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0);
  if (pGVar15 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  iVar20 = GameMode::get_ModePlay(pGVar15,(void *)0x0);
  if (iVar20 == 1) {
    pUVar6 = __this->m_gameModeImg;
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar6,pUVar21,0,0x2f,(void *)0x0);
  }
  else {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar14 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0);
    if (pGVar15 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    iVar20 = GameMode::get_ModePlay(pGVar15,(void *)0x0);
    if (iVar20 == 2) {
      pUVar6 = __this->m_gameModeImg;
      if (pUVar6 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar6,pUVar21,0,0x30,(void *)0x0);
    }
    else {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0);
      if (pGVar15 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      iVar20 = GameMode::get_ModePlay(pGVar15,(void *)0x0);
      if (iVar20 == 4) {
        pUVar6 = __this->m_gameModeImg;
        if (pUVar6 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        iVar20 = 0x34;
      }
      else {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar14 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0);
        if (pGVar15 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        iVar20 = GameMode::get_ModePlay(pGVar15,(void *)0x0);
        if (iVar20 == 5) {
          pUVar6 = __this->m_gameModeImg;
          if (pUVar6 == (UIImage *)0x0) {
            func_0x00bbf674();
          }
          iVar20 = 0x32;
        }
        else {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar14 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0);
          if (pGVar15 == (GameMode *)0x0) {
            func_0x00bbf674();
          }
          iVar20 = GameMode::get_ModePlay(pGVar15,(void *)0x0);
          if (iVar20 == 6) {
            pUVar6 = __this->m_gameModeImg;
            if (pUVar6 == (UIImage *)0x0) {
              func_0x00bbf674();
            }
            iVar20 = 0x33;
          }
          else {
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar14 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0);
            if (pGVar15 == (GameMode *)0x0) {
              func_0x00bbf674();
            }
            iVar20 = GameMode::get_ModePlay(pGVar15,(void *)0x0);
            if (iVar20 == 3) {
              pUVar6 = __this->m_gameModeImg;
              if (pUVar6 == (UIImage *)0x0) {
                func_0x00bbf674();
              }
              iVar20 = 0x35;
            }
            else {
              if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar14 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0);
              if (pGVar15 == (GameMode *)0x0) {
                func_0x00bbf674();
              }
              iVar20 = GameMode::get_ModePlay(pGVar15,(void *)0x0);
              if (iVar20 == 8) {
                pUVar6 = __this->m_gameModeImg;
                if (pUVar6 == (UIImage *)0x0) {
                  func_0x00bbf674();
                }
                iVar20 = 0x31;
              }
              else {
                if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar14 == (GameApp *)0x0) {
                  func_0x00bbf674();
                }
                pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0);
                if (pGVar15 == (GameMode *)0x0) {
                  func_0x00bbf674();
                }
                iVar20 = GameMode::get_ModePlay(pGVar15,(void *)0x0);
                if (iVar20 != 9) goto LAB_003377c8;
                pUVar6 = __this->m_gameModeImg;
                if (pUVar6 == (UIImage *)0x0) {
                  func_0x00bbf674();
                }
                iVar20 = 0x3a;
              }
            }
          }
        }
      }
      UIImage::AddObject(pUVar6,pUVar21,0,iVar20,(void *)0x0);
      InitWinInfo(__this,method_02);
    }
  }
LAB_003377c8:
  pUVar6 = __this->m_gameModeImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_58,(void *)0x0);
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_11._0_4_;
    value_05.m_Width = (float)extraout_var_11._4_4_;
    value_05.m_Height = (float)extraout_var_11._8_4_;
  }
  else {
    value_05 = UIImage::GetObjectRect((UIImage *)auStack_58,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_05,(void *)auStack_58._0_4_);
  pUVar17 = __this->stateMgr;
  if (pUVar17 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = pUVar17->m_UIManager;
  pUVar6 = __this->m_gameModeImg;
  if (pUVar18 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar18,(UIControl *)pUVar6,(void *)0x0);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar19 = pRVar4->vUI;
  if (pvVar19 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar19 + 0xc) < 0x17) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pUVar21 = *(UnitUI **)((int)pvVar19 + 0x68);
  iVar20 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar16 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar24 = (float)VectorSignedToFloat(iVar16,(byte)(in_fpscr >> 0x16) & 3);
  fVar36 = (float)VectorSignedToFloat(iVar20,(byte)(in_fpscr >> 0x16) & 3);
  fVar24 = fVar36 / fVar24 -
           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) /
           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar24 < 0.0) << 0x1f | (uint)(fVar24 == 0.0) << 0x1e;
  uVar23 = uVar1 | (uint)NAN(fVar24) << 0x1c;
  bVar3 = (byte)(uVar1 >> 0x18);
  bVar22 = (bool)(bVar3 >> 7);
  if ((bool)(bVar3 >> 6 & 1) || bVar22 != (bool)((byte)(uVar23 >> 0x1c) & 1)) {
    if (bVar22) {
      iVar20 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar37 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
      fVar38 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      iVar16 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar6,(void *)0x0);
      fVar24 = (float)VectorSignedToFloat(iVar20,(byte)(uVar23 >> 0x16) & 3);
      fVar36 = (float)VectorSignedToFloat(iVar16,(byte)(uVar23 >> 0x16) & 3);
      fVar24 = (float)VectorSignedToFloat((int)ABS((fVar24 * fVar38) / fVar37 - fVar36) / 2,
                                          (byte)(uVar23 >> 0x16) & 3);
      __this->ipadImg = pUVar6;
      if (pUVar6 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      fVar24 = fVar24 * 1.5;
      UIImage::AddObject(pUVar6,pUVar21,0,(void *)0x0);
      pUVar6 = __this->ipadImg;
      color_02 = UnityEngine.Color::get_black(auStack_58,(void *)0x0);
      if (pUVar6 == (UIImage *)0x0) {
        color_02.r = (float)func_0x00bbf674();
        color_02.g = (float)extraout_var_22._0_4_;
        color_02.b = (float)extraout_var_22._4_4_;
        color_02.a = (float)extraout_var_22._8_4_;
      }
      uVar5 = 0;
      UIImage::SetColor(pUVar6,color_02,(void *)auStack_58._0_4_);
      pUVar6 = __this->ipadImg;
      auStack_a0._4_4_ = (void *)0x0;
      auStack_a0._0_4_ = (void *)0x0;
      auVar32._0_4_ =
           func_0x00ae916c(auStack_a0,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),fVar24,0,
                           iStack_4c,uVar5);
      auVar32._4_12_ = extraout_var_23;
      UVar25 = auVar32._0_8_;
      if (pUVar6 == (UIImage *)0x0) {
        auVar33._0_4_ = func_0x00bbf674();
        auVar33._4_12_ = extraout_var_24;
        UVar25 = auVar33._0_8_;
      }
      UIImage::SetSize(pUVar6,UVar25,(void *)auStack_a0._0_4_);
      pUVar6 = __this->ipadImg;
      uStack_5c = 0;
      uStack_60 = 0;
      UStack_78.sDibInfo = (void *)0x0;
      UStack_78.vModule = (void *)0x0;
      value_08.m_XMin =
           (float)func_0x00ae90c0(&UStack_78.vModule,
                                  *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) * 0.5,fVar24 * -0.5
                                  ,0,0,0);
      value_08.m_YMin = (float)extraout_var_25._0_4_;
      value_08.m_Width = (float)extraout_var_25._4_4_;
      value_08.m_Height = (float)extraout_var_25._8_4_;
      if (pUVar6 == (UIImage *)0x0) {
        value_08.m_XMin = (float)func_0x00bbf674();
        value_08.m_YMin = (float)extraout_var_26._0_4_;
        value_08.m_Width = (float)extraout_var_26._4_4_;
        value_08.m_Height = (float)extraout_var_26._8_4_;
      }
      UIImage::set_Rect(pUVar6,value_08,UStack_78.vModule);
      pUVar17 = __this->stateMgr;
      if (pUVar17 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar18 = pUVar17->m_UIPopupManager;
      pUVar6 = __this->ipadImg;
      if (pUVar18 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      UIManager::Add(pUVar18,(UIControl *)pUVar6,(void *)0x0);
      pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar6,(void *)0x0);
      __this->ipadImg = pUVar6;
      if (pUVar6 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar6,pUVar21,0,(void *)0x0);
      pUVar6 = __this->ipadImg;
      color_03 = UnityEngine.Color::get_black(&UStack_78,(void *)0x0);
      if (pUVar6 == (UIImage *)0x0) {
        color_03.r = (float)func_0x00bbf674();
        color_03.g = (float)extraout_var_27._0_4_;
        color_03.b = (float)extraout_var_27._4_4_;
        color_03.a = (float)extraout_var_27._8_4_;
      }
      uVar5 = 0;
      UIImage::SetColor(pUVar6,color_03,UStack_78.klass);
      pUVar6 = __this->ipadImg;
      pvStack_ac = (void *)0x0;
      auStack_c0._16_4_ = (void *)0x0;
      auVar34._0_4_ =
           func_0x00ae916c(auStack_c0 + 0x10,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                           fVar24,0,UStack_78.vFrame,uVar5);
      auVar34._4_12_ = extraout_var_28;
      UVar25 = auVar34._0_8_;
      if (pUVar6 == (UIImage *)0x0) {
        auVar35._0_4_ = func_0x00bbf674();
        auVar35._4_12_ = extraout_var_29;
        UVar25 = auVar35._0_8_;
      }
      UIImage::SetSize(pUVar6,UVar25,(void *)auStack_c0._16_4_);
      pUVar6 = __this->ipadImg;
      fStack_7c = 0.0;
      uStack_80._0_1_ = false;
      uStack_80._1_1_ = false;
      uStack_80._2_1_ = false;
      uStack_80._3_1_ = 0;
      fStack_84 = 0.0;
      auStack_a0._24_4_ = (void *)0x0;
      value_09.m_XMin =
           (float)func_0x00ae90c0(auStack_a0 + 0x18,
                                  *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) * 0.5,
                                  fVar24 * 0.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,
                                  0,0);
      value_09.m_YMin = (float)extraout_var_30._0_4_;
      value_09.m_Width = (float)extraout_var_30._4_4_;
      value_09.m_Height = (float)extraout_var_30._8_4_;
      if (pUVar6 == (UIImage *)0x0) {
        value_09.m_XMin = (float)func_0x00bbf674();
        value_09.m_YMin = (float)extraout_var_31._0_4_;
        value_09.m_Width = (float)extraout_var_31._4_4_;
        value_09.m_Height = (float)extraout_var_31._8_4_;
      }
      UIImage::set_Rect(pUVar6,value_09,(void *)auStack_a0._24_4_);
      pUVar17 = __this->stateMgr;
      if (pUVar17 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar18 = pUVar17->m_UIPopupManager;
      pUVar6 = __this->ipadImg;
      if (pUVar18 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      UIManager::Add(pUVar18,(UIControl *)pUVar6,(void *)0x0);
    }
  }
  else {
    iVar20 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar37 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar38 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    iVar16 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    fVar24 = (float)VectorSignedToFloat(iVar20,(byte)(uVar23 >> 0x16) & 3);
    fVar36 = (float)VectorSignedToFloat(iVar16,(byte)(uVar23 >> 0x16) & 3);
    fVar24 = (float)VectorSignedToFloat((int)ABS((fVar24 * fVar37) / fVar38 - fVar36) / 2,
                                        (byte)(uVar23 >> 0x16) & 3);
    __this->ipadImg = pUVar6;
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    fVar24 = fVar24 * 1.5;
    UIImage::AddObject(pUVar6,pUVar21,0,(void *)0x0);
    pUVar6 = __this->ipadImg;
    color_00 = UnityEngine.Color::get_black(auStack_58,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      color_00.r = (float)func_0x00bbf674();
      color_00.g = (float)extraout_var_12._0_4_;
      color_00.b = (float)extraout_var_12._4_4_;
      color_00.a = (float)extraout_var_12._8_4_;
    }
    uVar5 = 0;
    UIImage::SetColor(pUVar6,color_00,(void *)auStack_58._0_4_);
    pUVar6 = __this->ipadImg;
    auStack_a0._4_4_ = (void *)0x0;
    auStack_a0._0_4_ = (void *)0x0;
    auVar28._0_4_ =
         func_0x00ae916c(auStack_a0,fVar24,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,
                         iStack_4c,uVar5);
    auVar28._4_12_ = extraout_var_13;
    UVar25 = auVar28._0_8_;
    if (pUVar6 == (UIImage *)0x0) {
      auVar29._0_4_ = func_0x00bbf674();
      auVar29._4_12_ = extraout_var_14;
      UVar25 = auVar29._0_8_;
    }
    UIImage::SetSize(pUVar6,UVar25,(void *)auStack_a0._0_4_);
    pUVar6 = __this->ipadImg;
    uStack_5c = 0;
    uStack_60 = 0;
    UStack_78.sDibInfo = (void *)0x0;
    UStack_78.vModule = (void *)0x0;
    value_06.m_XMin =
         (float)func_0x00ae90c0(&UStack_78.vModule,fVar24 * -0.5,
                                *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc) * 0.5,0,0,0);
    value_06.m_YMin = (float)extraout_var_15._0_4_;
    value_06.m_Width = (float)extraout_var_15._4_4_;
    value_06.m_Height = (float)extraout_var_15._8_4_;
    if (pUVar6 == (UIImage *)0x0) {
      value_06.m_XMin = (float)func_0x00bbf674();
      value_06.m_YMin = (float)extraout_var_16._0_4_;
      value_06.m_Width = (float)extraout_var_16._4_4_;
      value_06.m_Height = (float)extraout_var_16._8_4_;
    }
    UIImage::set_Rect(pUVar6,value_06,UStack_78.vModule);
    pUVar17 = __this->stateMgr;
    if (pUVar17 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = pUVar17->m_UIPopupManager;
    pUVar6 = __this->ipadImg;
    if (pUVar18 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar18,(UIControl *)pUVar6,(void *)0x0);
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    __this->ipadImg = pUVar6;
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar6,pUVar21,0,(void *)0x0);
    pUVar6 = __this->ipadImg;
    color_01 = UnityEngine.Color::get_black(&UStack_78,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      color_01.r = (float)func_0x00bbf674();
      color_01.g = (float)extraout_var_17._0_4_;
      color_01.b = (float)extraout_var_17._4_4_;
      color_01.a = (float)extraout_var_17._8_4_;
    }
    uVar5 = 0;
    UIImage::SetColor(pUVar6,color_01,UStack_78.klass);
    pUVar6 = __this->ipadImg;
    pvStack_ac = (void *)0x0;
    auStack_c0._16_4_ = (void *)0x0;
    auVar30._0_4_ =
         func_0x00ae916c(auStack_c0 + 0x10,fVar24,
                         *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,UStack_78.vFrame,
                         uVar5);
    auVar30._4_12_ = extraout_var_18;
    UVar25 = auVar30._0_8_;
    if (pUVar6 == (UIImage *)0x0) {
      auVar31._0_4_ = func_0x00bbf674();
      auVar31._4_12_ = extraout_var_19;
      UVar25 = auVar31._0_8_;
    }
    UIImage::SetSize(pUVar6,UVar25,(void *)auStack_c0._16_4_);
    pUVar6 = __this->ipadImg;
    fStack_7c = 0.0;
    uStack_80._0_1_ = false;
    uStack_80._1_1_ = false;
    uStack_80._2_1_ = false;
    uStack_80._3_1_ = 0;
    fStack_84 = 0.0;
    auStack_a0._24_4_ = (void *)0x0;
    value_07.m_XMin =
         (float)func_0x00ae90c0(auStack_a0 + 0x18,
                                fVar24 * 0.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                                *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc) * 0.5,0,0,0);
    value_07.m_YMin = (float)extraout_var_20._0_4_;
    value_07.m_Width = (float)extraout_var_20._4_4_;
    value_07.m_Height = (float)extraout_var_20._8_4_;
    if (pUVar6 == (UIImage *)0x0) {
      value_07.m_XMin = (float)func_0x00bbf674();
      value_07.m_YMin = (float)extraout_var_21._0_4_;
      value_07.m_Width = (float)extraout_var_21._4_4_;
      value_07.m_Height = (float)extraout_var_21._8_4_;
    }
    UIImage::set_Rect(pUVar6,value_07,(void *)auStack_a0._24_4_);
    pUVar17 = __this->stateMgr;
    if (pUVar17 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = pUVar17->m_UIPopupManager;
    pUVar6 = __this->ipadImg;
    if (pUVar18 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar18,(UIControl *)pUVar6,(void *)0x0);
  }
  return true;
}
