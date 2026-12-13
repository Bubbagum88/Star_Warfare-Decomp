// NetStatisticsUIForCTFTDM - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCTFTDM__Create (NetStatisticsUIForCTFTDM_o* __this, const MethodInfo* method);
// RVA 0x44ec58

/* WARNING: Removing unreachable block (ram,0x0045fbf4) */
/* WARNING: Removing unreachable block (ram,0x0045fbfc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::Create(NetStatisticsUIForCTFTDM *__this,void *method)

{
  bool bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  UIImage *pUVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  int iVar7;
  undefined4 *puVar8;
  UINumeric *pUVar9;
  System_String *numeric;
  uint uVar10;
  Player *pPVar11;
  int iVar12;
  PlayerVSStatistics *__this_00;
  UIControl *control;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *pvVar13;
  UIStateManager *pUVar14;
  UnitUI *ui;
  UserState *__this_01;
  UIClickButton *pUVar15;
  NavigationBarUI *control_00;
  MessageBoxUI *control_01;
  UIManager *pUVar16;
  UnitUI *ui_00;
  float extraout_s0;
  float value;
  UnityEngine_Rect value_00;
  UnityEngine_Rect value_01;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value_08;
  undefined1 extraout_var_07 [12];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [8];
  void *pvStack_38;
  float fStack_34;
  void *pvStack_30;
  void *pvStack_2c;
  void *pvStack_28;
  float fStack_24;
  
  if (cRam00e72eb0 == '\0') {
    func_0x00b9583c(0x1cac);
    method = (void *)0x1;
    cRam00e72eb0 = '\x01';
  }
  fStack_24 = 0.0;
  pvStack_28 = (void *)0x0;
  pvStack_2c = (void *)0x0;
  pvStack_30 = (void *)0x0;
  NetStatisticsUIBase::Create((NetStatisticsUIBase *)__this,method);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = pRVar2->vUI;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 0x10) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar13 + 0x4c);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = pRVar2->vUI;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 0x1c) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = pRVar2->vUI;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar13 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui_00 = *(UnitUI **)((int)pvVar13 + 0x10);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->rankingTitleImg = pUVar4;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
  if (pGVar6 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = GameWorld::get_State(pGVar6,(void *)0x0);
  pUVar4 = __this->rankingTitleImg;
  if (iVar7 == 2) {
    if (((*(ushort *)(_DAT_00e65570 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65570 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pvVar13 = *(void **)(*(int *)(_DAT_00e65570 + 0x50) + 4);
    if (pUVar4 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar4,ui,0xc,pvVar13,(void *)0x0);
    pUVar4 = __this->rankingTitleImg;
    if (pUVar4 == (UIImage *)0x0) {
      func_0x00bbf674();
      UIImage::GetObjectRect((UIImage *)auStack_40,(void *)0x0);
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var._0_4_;
      value_00.m_Width = (float)extraout_var._4_4_;
      value_00.m_Height = (float)extraout_var._8_4_;
    }
    else {
      value_00 = UIImage::GetObjectRect((UIImage *)auStack_40,pUVar4);
    }
    UIImage::set_Rect(pUVar4,value_00,(void *)auStack_40._0_4_);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    puVar8 = (undefined4 *)&DAT_00e70bac;
  }
  else {
    if (((*(ushort *)(_DAT_00e65570 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65570 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pvVar13 = *(void **)(*(int *)(_DAT_00e65570 + 0x50) + 8);
    if (pUVar4 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar4,ui,0xc,pvVar13,(void *)0x0);
    pUVar4 = __this->rankingTitleImg;
    if (pUVar4 == (UIImage *)0x0) {
      func_0x00bbf674();
      UIImage::GetObjectRect((UIImage *)auStack_40,(void *)0x0);
      value_01.m_XMin = (float)func_0x00bbf674();
      value_01.m_YMin = (float)extraout_var_00._0_4_;
      value_01.m_Width = (float)extraout_var_00._4_4_;
      value_01.m_Height = (float)extraout_var_00._8_4_;
    }
    else {
      value_01 = UIImage::GetObjectRect((UIImage *)auStack_40,pUVar4);
    }
    UIImage::set_Rect(pUVar4,value_01,(void *)auStack_40._0_4_);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    puVar8 = (undefined4 *)&DAT_00e717d4;
  }
  UnityEngine.Debug::Log((void *)0x0,(void *)*puVar8,(void *)0x0);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->secureFlagsTitleImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0xc,0x20,(void *)0x0);
  pUVar4 = __this->secureFlagsTitleImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_40,(void *)0x0);
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_01._0_4_;
    value_02.m_Width = (float)extraout_var_01._4_4_;
    value_02.m_Height = (float)extraout_var_01._8_4_;
  }
  else {
    value_02 = UIImage::GetObjectRect((UIImage *)auStack_40,pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_02,(void *)auStack_40._0_4_);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->assistFlagsTitleImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0xc,0x21,(void *)0x0);
  pUVar4 = __this->assistFlagsTitleImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_60 + 0x10),(void *)0x0);
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_02._0_4_;
    value_03.m_Width = (float)extraout_var_02._4_4_;
    value_03.m_Height = (float)extraout_var_02._8_4_;
  }
  else {
    value_03 = UIImage::GetObjectRect((UIImage *)(auStack_60 + 0x10),pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_03,(void *)auStack_60._16_4_);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->killsTitleImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0xc,0x22,(void *)0x0);
  pUVar4 = __this->killsTitleImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_60,(void *)0x0);
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_03._0_4_;
    value_04.m_Width = (float)extraout_var_03._4_4_;
    value_04.m_Height = (float)extraout_var_03._8_4_;
  }
  else {
    value_04 = UIImage::GetObjectRect((UIImage *)auStack_60,pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_04,(void *)auStack_60._0_4_);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->scoreTitleImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0xc,0x23,(void *)0x0);
  pUVar4 = __this->scoreTitleImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_80 + 0x10),(void *)0x0);
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_04._0_4_;
    value_05.m_Width = (float)extraout_var_04._4_4_;
    value_05.m_Height = (float)extraout_var_04._8_4_;
  }
  else {
    value_05 = UIImage::GetObjectRect((UIImage *)(auStack_80 + 0x10),pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_05,(void *)auStack_80._16_4_);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->cashTitleImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0xc,0x2a,(void *)0x0);
  pUVar4 = __this->cashTitleImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_80,(void *)0x0);
    value_06.m_XMin = (float)func_0x00bbf674();
    value_06.m_YMin = (float)extraout_var_05._0_4_;
    value_06.m_Width = (float)extraout_var_05._4_4_;
    value_06.m_Height = (float)extraout_var_05._8_4_;
  }
  else {
    value_06 = UIImage::GetObjectRect((UIImage *)auStack_80,pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_06,(void *)auStack_80._0_4_);
  pUVar4 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar4,(void *)0x0);
  __this->nextRoundImg = pUVar4;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar4,ui,0xc,0x28,(void *)0x0);
  pUVar4 = __this->nextRoundImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_a0 + 0x10),(void *)0x0);
    value_07.m_XMin = (float)func_0x00bbf674();
    value_07.m_YMin = (float)extraout_var_06._0_4_;
    value_07.m_Width = (float)extraout_var_06._4_4_;
    value_07.m_Height = (float)extraout_var_06._8_4_;
  }
  else {
    value_07 = UIImage::GetObjectRect((UIImage *)(auStack_a0 + 0x10),pUVar4);
  }
  UIImage::set_Rect(pUVar4,value_07,(void *)auStack_a0._16_4_);
  pUVar9 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  value = extraout_s0;
  UINumeric::_ctor(pUVar9,(void *)0x0);
  __this->m_waitingTimeNum = pUVar9;
  if (pUVar9 == (UINumeric *)0x0) {
    value = (float)func_0x00bbf674();
  }
  UINumeric::set_AlignStyle(pUVar9,0,(void *)0x0);
  pUVar9 = __this->m_waitingTimeNum;
  if (pUVar9 == (UINumeric *)0x0) {
    value = (float)func_0x00bbf674();
  }
  UINumeric::set_SpacingOffsetX(pUVar9,value,(void *)0x3f800000);
  pUVar9 = __this->m_waitingTimeNum;
  if (((*(byte *)(_DAT_00e65570 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65570 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar7 = **(int **)(_DAT_00e65570 + 0x50);
  if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  numeric = System.Convert::ToString((void *)0x0,iVar7,(void *)0x0);
  if (pUVar9 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::SetNumeric(pUVar9,ui_00,0,numeric,(void *)0x0);
  pUVar9 = __this->m_waitingTimeNum;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  value_08 = UnitUI::GetModulePositionRect((UnitUI *)auStack_a0,(int)ui,0,10,(void *)0x29);
  if (pUVar9 == (UINumeric *)0x0) {
    value_08.m_XMin = (float)func_0x00bbf674();
    value_08.m_YMin = (float)extraout_var_07._0_4_;
    value_08.m_Width = (float)extraout_var_07._4_4_;
    value_08.m_Height = (float)extraout_var_07._8_4_;
  }
  UINumeric::set_Rect(pUVar9,value_08,(void *)auStack_a0._0_4_);
  pvVar13 = __this->players;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar13,_DAT_00e6902c);
  Sort(__this,__this->player,method_02);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = 0;
  pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
  if (pGVar6 != (GameWorld *)0x0) {
    pvVar13 = GameWorld::GetRemotePlayers(pGVar6,(void *)0x0);
    uVar10 = 0x9d81e4;
    while( true ) {
      if (pvVar13 == (void *)0x0) {
        func_0x00bbf674(uVar10);
      }
      iVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                         (pvVar13,_DAT_00e68a50);
      if (iVar12 <= iVar7) break;
      if (pvVar13 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar13,iVar7,_DAT_00e68a4c);
      bVar1 = Sort(__this,pPVar11,method_03);
      uVar10 = (uint)bVar1;
      iVar7 = iVar7 + 1;
    }
  }
  pvVar13 = __this->playerScore;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar13,_DAT_00e69084);
  InitBluePlayers(__this,method_00);
  InitRedPlayers(__this,method_01);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
  if (pGVar6 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameWorld::get_Exit(pGVar6,(void *)0x0);
  if (bVar1) {
    pPVar11 = __this->player;
    __this_01 = __this->userState;
    if (pPVar11 == (Player *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = Player::get_VSStatistics(pPVar11,(void *)0x0);
    if (__this_00 == (PlayerVSStatistics *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = PlayerVSStatistics::get_CashReward(__this_00,(void *)0x0);
    if (__this_01 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::AddCash(__this_01,iVar7,(void *)0x0);
    pUVar15 = __this->continueBtn;
    if (pUVar15 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar15,true,(void *)0x0);
    pUVar4 = __this->nextRoundImg;
    if (pUVar4 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar4,false,(void *)0x0);
    pUVar9 = __this->m_waitingTimeNum;
    if (pUVar9 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar9,false,(void *)0x0);
    pUVar15 = __this->continueBtn;
    if (pUVar15 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar15,true,(void *)0x0);
    __this->isRestartedGame = false;
  }
  else {
    __this->isRestartedGame = true;
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now((System_DateTime *)auStack_40,(void *)0x0,(void *)0x0);
    *(undefined4 *)&(__this->m_time).ticks._ticks = auStack_40._0_4_;
    *(undefined4 *)((int)&(__this->m_time).ticks._ticks + 4) = auStack_40._4_4_;
    (__this->m_time).kind = (int)pvStack_38;
    *(float *)&__this->field_0x7c = fStack_34;
    pUVar15 = __this->continueBtn;
    if (pUVar15 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)pUVar15,false,(void *)0x0);
    pUVar15 = __this->continueBtn;
    if (pUVar15 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar15,false,(void *)0x0);
    pUVar4 = __this->nextRoundImg;
    if (pUVar4 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar4,true,(void *)0x0);
    pUVar9 = __this->m_waitingTimeNum;
    if (pUVar9 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar9,true,(void *)0x0);
  }
  pUVar15 = __this->skipBtn;
  if (pUVar15 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar15,false,(void *)0x0);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = pUVar14->m_UIManager;
  pUVar4 = __this->shadowImg;
  if (pUVar16 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar16,(UIControl *)pUVar4,(void *)0x0);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = pUVar14->m_UIManager;
  control_00 = __this->navigationBar;
  if (pUVar16 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar16,(UIControl *)control_00,(void *)0x0);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = pUVar14->m_UIManager;
  pUVar4 = __this->statisticsImg;
  if (pUVar16 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar16,(UIControl *)pUVar4,(void *)0x0);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = pUVar14->m_UIManager;
  pUVar4 = __this->statisticsBGImg;
  if (pUVar16 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar16,(UIControl *)pUVar4,(void *)0x0);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = pUVar14->m_UIManager;
  pUVar15 = __this->continueBtn;
  if (pUVar16 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar16,(UIControl *)pUVar15,(void *)0x0);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = pUVar14->m_UIManager;
  pUVar4 = __this->secureFlagsTitleImg;
  if (pUVar16 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar16,(UIControl *)pUVar4,(void *)0x0);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = pUVar14->m_UIManager;
  pUVar4 = __this->assistFlagsTitleImg;
  if (pUVar16 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar16,(UIControl *)pUVar4,(void *)0x0);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = pUVar14->m_UIManager;
  pUVar4 = __this->killsTitleImg;
  if (pUVar16 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar16,(UIControl *)pUVar4,(void *)0x0);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = pUVar14->m_UIManager;
  pUVar4 = __this->scoreTitleImg;
  if (pUVar16 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar16,(UIControl *)pUVar4,(void *)0x0);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = pUVar14->m_UIManager;
  pUVar4 = __this->rankingTitleImg;
  if (pUVar16 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar16,(UIControl *)pUVar4,(void *)0x0);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = pUVar14->m_UIManager;
  pUVar4 = __this->cashTitleImg;
  if (pUVar16 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar16,(UIControl *)pUVar4,(void *)0x0);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = pUVar14->m_UIManager;
  pUVar4 = __this->nextRoundImg;
  if (pUVar16 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar16,(UIControl *)pUVar4,(void *)0x0);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = pUVar14->m_UIManager;
  pUVar9 = __this->m_waitingTimeNum;
  if (pUVar16 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar16,(UIControl *)pUVar9,(void *)0x0);
  pvVar13 = __this->playerScore;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(auStack_40,pvVar13);
  pvStack_30 = (void *)auStack_40._0_4_;
  pvStack_2c = (void *)auStack_40._4_4_;
  pvStack_28 = pvStack_38;
  fStack_24 = fStack_34;
  while (iVar7 = func_0x0097fc68(&pvStack_30,_DAT_00e69090), iVar7 != 0) {
    control = (UIControl *)func_0x0097fd2c(&pvStack_30,_DAT_00e6908c);
    pUVar14 = __this->stateMgr;
    if (pUVar14 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = pUVar14->m_UIManager;
    if (pUVar16 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar16,control,(void *)0x0);
  }
  func_0x0097fc48(&pvStack_30,_DAT_00e69094);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = pUVar14->m_UIManager;
  pUVar15 = __this->twitterImg;
  if (pUVar16 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar16,(UIControl *)pUVar15,(void *)0x0);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = pUVar14->m_UIManager;
  pUVar15 = __this->facebookImg;
  if (pUVar16 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar16,(UIControl *)pUVar15,(void *)0x0);
  pUVar14 = __this->stateMgr;
  if (pUVar14 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = pUVar14->m_UIPopupManager;
  control_01 = __this->msgUI;
  if (pUVar16 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar16,(UIControl *)control_01,(void *)0x0);
  pUVar4 = __this->ipadImg;
  if (pUVar4 != (UIImage *)0x0) {
    pUVar14 = __this->stateMgr;
    if (pUVar14 == (UIStateManager *)0x0) {
      func_0x00bbf674();
      pUVar4 = __this->ipadImg;
    }
    pUVar16 = pUVar14->m_UIPopupManager;
    if (pUVar16 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar16,(UIControl *)pUVar4,(void *)0x0);
  }
  return;
}
