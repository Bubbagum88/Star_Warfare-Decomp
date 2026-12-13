// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReadyGameMasterUI__InitWinInfo (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x328b90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::InitWinInfo(ReadyGameMasterUI *__this,void *method)

{
  byte bVar1;
  short sVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UnitUI *ui;
  FrUIText *pFVar5;
  UINumeric *pUVar6;
  UIImage *pUVar7;
  Lobby *pLVar8;
  System_String *pSVar9;
  float fVar10;
  System_String *str2;
  int iVar11;
  void *pvVar12;
  UIStateManager *pUVar13;
  UIManager *pUVar14;
  uint uVar15;
  UnitUI *ui_00;
  float fVar16;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_17 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  int iStack_60;
  int iStack_5c;
  UnitUI UStack_58;
  void *pvStack_40;
  void *pvStack_3c;
  Anim *pAStack_38;
  Frame *pFStack_34;
  
  if (cRam00e72a80 == '\0') {
    func_0x00b9583c(0x2192);
    cRam00e72a80 = '\x01';
  }
  pFStack_34 = (Frame *)0x0;
  pAStack_38 = (Anim *)0x0;
  pvStack_3c = (void *)0x0;
  pvStack_40 = (void *)0x0;
  UStack_58.sDibInfo._2_2_ = 0;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = pRVar3->vUI;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar12 + 0xc) < 7) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui_00 = *(UnitUI **)((int)pvVar12 + 0x28);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = pRVar3->vUI;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar12 + 0xc) < 0x12) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui = *(UnitUI **)((int)pvVar12 + 0x54);
  pFVar5 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar5,(void *)0x0);
  __this->m_winConditionTxt = pFVar5;
  pUVar6 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar6,(void *)0x0);
  __this->m_winValueNum = pUVar6;
  pFVar5 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar5,(void *)0x0);
  __this->m_autoBalanceTxt = pFVar5;
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->m_autoBalanceImg = pUVar7;
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  value = UnitUI::GetModulePositionRect(&UStack_58,(int)ui_00,0,0,(void *)0x36);
  pvStack_40 = UStack_58.klass;
  pvStack_3c = UStack_58.monitor;
  pAStack_38 = UStack_58.vAnim;
  pFStack_34 = UStack_58.vFrame;
  pFVar5 = __this->m_winConditionTxt;
  if (pFVar5 == (FrUIText *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  FrUIText::set_Rect(pFVar5,value,UStack_58.klass);
  pFVar5 = __this->m_winConditionTxt;
  if (pFVar5 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::set_AlignStyle(pFVar5,2,(void *)0x0);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar8 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_WinCondition(pLVar8,(void *)0x0);
  pFVar5 = __this->m_winConditionTxt;
  if (bVar1 == 1) {
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pvVar12 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x184);
    color.r = (float)func_0x00ae9298(&pvStack_40,0);
    color.g = (float)extraout_var_00._0_4_;
    color.b = (float)extraout_var_00._4_4_;
    color.a = (float)extraout_var_00._8_4_;
    fVar16 = extraout_s4;
    if (pFVar5 == (FrUIText *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_01._0_4_;
      color.b = (float)extraout_var_01._4_4_;
      color.a = (float)extraout_var_01._8_4_;
      fVar16 = extraout_s4_00;
    }
    FrUIText::Set(pFVar5,_DAT_00e71008,_DAT_00e71948,color,fVar16,pvVar12);
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      color.r = (float)func_0x00ba83b8();
      color.g = (float)extraout_var_02._0_4_;
      color.b = (float)extraout_var_02._4_4_;
      color.a = (float)extraout_var_02._8_4_;
    }
    pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar8 == (Lobby *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_03._0_4_;
      color.b = (float)extraout_var_03._4_4_;
      color.a = (float)extraout_var_03._8_4_;
    }
    UStack_58.sDibInfo._2_2_ = Lobby::get_WinValue(pLVar8,(void *)0x0);
    pUVar6 = __this->m_winValueNum;
    if (pUVar6 == (UINumeric *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_04._0_4_;
      color.b = (float)extraout_var_04._4_4_;
      color.a = (float)extraout_var_04._8_4_;
    }
    UINumeric::set_AlignStyle(pUVar6,0,(void *)0x0);
    fVar16 = color.r;
    pUVar6 = __this->m_winValueNum;
    if (pUVar6 == (UINumeric *)0x0) {
      fVar16 = (float)func_0x00bbf674();
    }
    UINumeric::set_SpacingOffsetX(pUVar6,fVar16,(void *)0xc0e00000);
    pUVar6 = __this->m_winValueNum;
    pSVar9 = (System_String *)func_0x00899b50((undefined1 *)((int)&UStack_58.sDibInfo + 2),0);
    if (pUVar6 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(pUVar6,ui,0,pSVar9,(void *)0x0);
    pUVar6 = __this->m_winValueNum;
    fVar16 = (float)func_0x00ae924c(&pvStack_40,0);
    fVar10 = (float)func_0x00ae920c(&pvStack_40,0);
    UStack_58.vFrame = (Frame *)0x0;
    UStack_58.vAnim = (Anim *)0x0;
    UStack_58.monitor = (void *)0x0;
    UStack_58.klass = (void *)0x0;
    value_00.m_XMin =
         (float)func_0x00ae90c0(&UStack_58,fVar16 + 10.0,fVar10 + -8.0,0x42c80000,0x41c80000,0);
    value_00.m_YMin = (float)extraout_var_05._0_4_;
    value_00.m_Width = (float)extraout_var_05._4_4_;
    value_00.m_Height = (float)extraout_var_05._8_4_;
    if (pUVar6 == (UINumeric *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_06._0_4_;
      value_00.m_Width = (float)extraout_var_06._4_4_;
      value_00.m_Height = (float)extraout_var_06._8_4_;
    }
  }
  else {
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pvVar12 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x184);
    color_00.r = (float)func_0x00ae9298(&pvStack_40,0);
    color_00.g = (float)extraout_var_07._0_4_;
    color_00.b = (float)extraout_var_07._4_4_;
    color_00.a = (float)extraout_var_07._8_4_;
    fVar16 = extraout_s4_01;
    if (pFVar5 == (FrUIText *)0x0) {
      color_00.r = (float)func_0x00bbf674();
      color_00.g = (float)extraout_var_08._0_4_;
      color_00.b = (float)extraout_var_08._4_4_;
      color_00.a = (float)extraout_var_08._8_4_;
      fVar16 = extraout_s4_02;
    }
    FrUIText::Set(pFVar5,_DAT_00e71008,_DAT_00e7194c,color_00,fVar16,pvVar12);
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      color_00.r = (float)func_0x00ba83b8();
      color_00.g = (float)extraout_var_09._0_4_;
      color_00.b = (float)extraout_var_09._4_4_;
      color_00.a = (float)extraout_var_09._8_4_;
    }
    pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar8 == (Lobby *)0x0) {
      color_00.r = (float)func_0x00bbf674();
      color_00.g = (float)extraout_var_10._0_4_;
      color_00.b = (float)extraout_var_10._4_4_;
      color_00.a = (float)extraout_var_10._8_4_;
    }
    sVar2 = Lobby::get_WinValue(pLVar8,(void *)0x0);
    pUVar6 = __this->m_winValueNum;
    uVar15 = sVar2 * 0x3c;
    if ((int)uVar15 < 0) {
      uVar15 = 0;
    }
    iVar11 = (int)(((ulonglong)uVar15 << 0x20) + (longlong)(int)uVar15 * -0x77777777 >> 0x20);
    iVar11 = (iVar11 >> 5) - (iVar11 >> 0x1f);
    if (pUVar6 == (UINumeric *)0x0) {
      color_00.r = (float)func_0x00bbf674();
      color_00.g = (float)extraout_var_11._0_4_;
      color_00.b = (float)extraout_var_11._4_4_;
      color_00.a = (float)extraout_var_11._8_4_;
    }
    UINumeric::set_AlignStyle(pUVar6,0,(void *)0x0);
    fVar16 = color_00.r;
    pUVar6 = __this->m_winValueNum;
    if (pUVar6 == (UINumeric *)0x0) {
      fVar16 = (float)func_0x00bbf674();
    }
    UINumeric::set_SpacingOffsetX(pUVar6,fVar16,(void *)0xc0e00000);
    pUVar6 = __this->m_winValueNum;
    iStack_5c = iVar11;
    pvVar12 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_5c);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = System.String::Format((void *)0x0,_DAT_00e70f90,pvVar12,(void *)0x0);
    iStack_60 = uVar15 + iVar11 * -0x3c;
    pvVar12 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_60);
    str2 = System.String::Format((void *)0x0,_DAT_00e70f90,pvVar12,(void *)0x0);
    pSVar9 = System.String::Concat((void *)0x0,pSVar9,_DAT_00e6c454,str2,(void *)0x0);
    if (pUVar6 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(pUVar6,ui,0,pSVar9,(void *)0x0);
    pUVar6 = __this->m_winValueNum;
    fVar16 = (float)func_0x00ae924c(&pvStack_40,0);
    fVar10 = (float)func_0x00ae920c(&pvStack_40,0);
    UStack_58.vFrame = (Frame *)0x0;
    UStack_58.vAnim = (Anim *)0x0;
    UStack_58.monitor = (void *)0x0;
    UStack_58.klass = (void *)0x0;
    value_00.m_XMin =
         (float)func_0x00ae90c0(&UStack_58,fVar16 + 10.0,fVar10 + -8.0,0x42c80000,0x41c80000,0);
    value_00.m_YMin = (float)extraout_var_12._0_4_;
    value_00.m_Width = (float)extraout_var_12._4_4_;
    value_00.m_Height = (float)extraout_var_12._8_4_;
    if (pUVar6 == (UINumeric *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_13._0_4_;
      value_00.m_Width = (float)extraout_var_13._4_4_;
      value_00.m_Height = (float)extraout_var_13._8_4_;
    }
  }
  UINumeric::set_Rect(pUVar6,value_00,UStack_58.klass);
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  value_01 = UnitUI::GetModulePositionRect(&UStack_58,(int)ui_00,0,0,(void *)0x37);
  pvVar12 = UStack_58.klass;
  pvStack_40 = UStack_58.klass;
  pvStack_3c = UStack_58.monitor;
  pAStack_38 = UStack_58.vAnim;
  pFStack_34 = UStack_58.vFrame;
  pFVar5 = __this->m_autoBalanceTxt;
  if (pFVar5 == (FrUIText *)0x0) {
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_14._0_4_;
    value_01.m_Width = (float)extraout_var_14._4_4_;
    value_01.m_Height = (float)extraout_var_14._8_4_;
  }
  FrUIText::set_Rect(pFVar5,value_01,pvVar12);
  pFVar5 = __this->m_autoBalanceTxt;
  if (pFVar5 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::set_AlignStyle(pFVar5,2,(void *)0x0);
  pFVar5 = __this->m_autoBalanceTxt;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar12 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x184);
  color_01.r = (float)func_0x00ae9298(&pvStack_40,0);
  color_01.g = (float)extraout_var_15._0_4_;
  color_01.b = (float)extraout_var_15._4_4_;
  color_01.a = (float)extraout_var_15._8_4_;
  fVar16 = extraout_s4_03;
  if (pFVar5 == (FrUIText *)0x0) {
    color_01.r = (float)func_0x00bbf674();
    color_01.g = (float)extraout_var_16._0_4_;
    color_01.b = (float)extraout_var_16._4_4_;
    color_01.a = (float)extraout_var_16._8_4_;
    fVar16 = extraout_s4_04;
  }
  FrUIText::Set(pFVar5,_DAT_00e71008,_DAT_00e71950,color_01,fVar16,pvVar12);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar8 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_AutoBalance(pLVar8,(void *)0x0);
  pUVar7 = __this->m_autoBalanceImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  if (bVar1 == 1) {
    iVar11 = 0x38;
  }
  else {
    iVar11 = 0x39;
  }
  UIImage::AddObject(pUVar7,ui_00,0,iVar11,(void *)0x0);
  pUVar7 = __this->m_autoBalanceImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)&UStack_58,(void *)0x0);
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_17._0_4_;
    value_02.m_Width = (float)extraout_var_17._4_4_;
    value_02.m_Height = (float)extraout_var_17._8_4_;
  }
  else {
    value_02 = UIImage::GetObjectRect((UIImage *)&UStack_58,pUVar7);
  }
  UIImage::set_Rect(pUVar7,value_02,UStack_58.klass);
  pUVar13 = __this->stateMgr;
  if (pUVar13 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pUVar13->m_UIManager;
  pFVar5 = __this->m_winConditionTxt;
  if (pUVar14 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar14,(UIControl *)pFVar5,(void *)0x0);
  pUVar13 = __this->stateMgr;
  if (pUVar13 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pUVar13->m_UIManager;
  pUVar6 = __this->m_winValueNum;
  if (pUVar14 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar14,(UIControl *)pUVar6,(void *)0x0);
  pUVar13 = __this->stateMgr;
  if (pUVar13 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pUVar13->m_UIManager;
  pFVar5 = __this->m_autoBalanceTxt;
  if (pUVar14 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar14,(UIControl *)pFVar5,(void *)0x0);
  pUVar13 = __this->stateMgr;
  if (pUVar13 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pUVar13->m_UIManager;
  pUVar7 = __this->m_autoBalanceImg;
  if (pUVar14 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar14,(UIControl *)pUVar7,(void *)0x0);
  return;
}
