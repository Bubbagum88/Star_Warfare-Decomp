// StageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StageChoiseUI__Create (StageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x1123f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::Create(StageChoiseUI *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  UserState *pUVar5;
  UIImage *pUVar6;
  NavigationBarUI *pNVar7;
  UISliderStage *pUVar8;
  UIClickButton *pUVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  NavigationMenuUI *pNVar14;
  void *method_00;
  void *method_01;
  UIStateManager *pUVar15;
  void *pvVar16;
  int *piVar17;
  void **ppvVar18;
  UIManager *pUVar19;
  undefined4 uVar20;
  uint uVar21;
  UIControl *pUVar22;
  int iVar23;
  UnitUI *ui;
  uint in_fpscr;
  UnityEngine_Vector2 size;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_08 [12];
  float fVar26;
  longlong lVar27;
  void *pvStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  undefined4 uStack_7c;
  void *apvStack_78 [3];
  int iStack_6c;
  UnitUI UStack_68;
  Anim *pAStack_50;
  Frame *pFStack_4c;
  
  if (cRam00e62f3c == '\0') {
    func_0x00b9583c(0x273a);
    method = (void *)0x1;
    cRam00e62f3c = '\x01';
  }
  lVar27 = ZEXT48(method) << 0x20;
  pFStack_4c = (Frame *)0x0;
  pAStack_50 = (Anim *)0x0;
  UStack_68.sDibInfo = (void *)0x0;
  UStack_68.vModule = (void *)0x0;
  pUVar15 = __this->stateMgr;
  if (pUVar15 == (UIStateManager *)0x0) {
    lVar27 = func_0x00bbf674(0,method);
  }
  pUVar19 = pUVar15->m_UIManager;
  if (pUVar19 == (UIManager *)0x0) {
    func_0x00bbf674((int)lVar27,(int)((ulonglong)lVar27 >> 0x20));
  }
  UIManager::RemoveAll(pUVar19,(void *)0x0);
  pUVar15 = __this->stateMgr;
  if (pUVar15 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar19 = pUVar15->m_UIPopupManager;
  if (pUVar19 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar19,(void *)0x0);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar16 = pRVar2->vUI;
  if (pvVar16 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar16 + 0xc) < 4) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar16 + 0x1c);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0);
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetStage(pUVar5,(void *)0x0);
  __this->stageIdx = bVar1;
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0);
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetSubStage(pUVar5,(void *)0x0);
  __this->subStageIdx = bVar1;
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->stageChoiseImg = pUVar6;
  if (((*(byte *)(_DAT_00e65af4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65af4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar16 = (void *)**(undefined4 **)(_DAT_00e65af4 + 0x50);
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,0,pvVar16,(void *)0x0);
  pUVar6 = __this->stageChoiseImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)&UStack_68,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)&UStack_68,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value,UStack_68.klass);
  pUVar15 = __this->stateMgr;
  pNVar7 = (NavigationBarUI *)func_0x00bcd2dc(_DAT_00e651c8);
  NavigationBarUI::_ctor(pNVar7,pUVar15,(void *)0x0);
  __this->navigationBar = pNVar7;
  if (pNVar7 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationBarUI::Create(pNVar7,(void *)0x0);
  pNVar7 = __this->navigationBar;
  if (pNVar7 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationBarUI::SetTitle(pNVar7,_DAT_00e71be0,(void *)0x0);
  pNVar7 = __this->navigationBar;
  if (pNVar7 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar7->klass + 0x124))(pNVar7,*(undefined4 *)((int)pNVar7->klass + 0x128));
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->bgStageImg = pUVar6;
  bVar1 = __this->stageIdx;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,9,(uint)bVar1,(void *)0x0);
  pUVar6 = __this->bgStageImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)apvStack_78,(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_00._0_4_;
    value_00.m_Width = (float)extraout_var_00._4_4_;
    value_00.m_Height = (float)extraout_var_00._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)apvStack_78,pUVar6);
  }
  uVar3 = 0;
  UIImage::set_Rect(pUVar6,value_00,apvStack_78[0]);
  pUVar6 = __this->bgStageImg;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uStack_7c = 0;
  pvStack_80 = (void *)0x0;
  auVar24._0_4_ =
       func_0x00ae916c(&pvStack_80,*(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) * 1.5,
                       *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc) * 1.5,0,iStack_6c,uVar3);
  auVar24._4_12_ = extraout_var_01;
  size = auVar24._0_8_;
  if (pUVar6 == (UIImage *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_02;
    size = auVar25._0_8_;
  }
  UIImage::SetSize(pUVar6,size,pvStack_80);
  pUVar6 = __this->bgStageImg;
  uStack_84 = 0;
  uStack_88 = 0;
  uStack_8c = 0;
  pvStack_90 = (void *)0x0;
  color.r = (float)func_0x0091c4f0(&pvStack_90,0x3f4ccccd,0x3f4ccccd,0x3f4ccccd,0x3e99999a,0);
  color.g = (float)extraout_var_03._0_4_;
  color.b = (float)extraout_var_03._4_4_;
  color.a = (float)extraout_var_03._8_4_;
  if (pUVar6 == (UIImage *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_04._0_4_;
    color.b = (float)extraout_var_04._4_4_;
    color.a = (float)extraout_var_04._8_4_;
  }
  UIImage::SetColor(pUVar6,color,pvStack_90);
  pUVar8 = (UISliderStage *)func_0x00bcd2dc(_DAT_00e65770);
  UISliderStage::_ctor(pUVar8,(void *)0x0);
  __this->swapStage = pUVar8;
  if (pUVar8 == (UISliderStage *)0x0) {
    func_0x00bbf674();
  }
  UISliderStage::Create(pUVar8,ui,(void *)0x0);
  ResetUIStage(__this,method_00);
  pUVar15 = __this->stateMgr;
  if (pUVar15 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar19 = pUVar15->m_UIManager;
  pUVar6 = __this->stageChoiseImg;
  if (pUVar19 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar19,(UIControl *)pUVar6,(void *)0x0);
  pUVar15 = __this->stateMgr;
  if (pUVar15 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar19 = pUVar15->m_UIManager;
  pUVar6 = __this->bgStageImg;
  if (pUVar19 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar19,(UIControl *)pUVar6,(void *)0x0);
  pUVar15 = __this->stateMgr;
  if (pUVar15 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar19 = pUVar15->m_UIManager;
  pNVar7 = __this->navigationBar;
  if (pUVar19 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar19,(UIControl *)pNVar7,(void *)0x0);
  pUVar15 = __this->stateMgr;
  if (pUVar15 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar19 = pUVar15->m_UIManager;
  pUVar8 = __this->swapStage;
  if (pUVar19 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar19,(UIControl *)pUVar8,(void *)0x0);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar3 = _DAT_00e65530;
  uVar20 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54);
  func_0x00b89484(_DAT_00e65530);
  pvVar16 = (void *)func_0x00bd28a4(uVar3,uVar20);
  __this->subStageBtn = pvVar16;
  iVar23 = 4;
  while( true ) {
    uVar21 = iVar23 - 4;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar16 + 0xc) <= (int)uVar21) break;
    piVar17 = __this->subStageBtn;
    pUVar9 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
    UIClickButton::_ctor(pUVar9,(void *)0x0);
    if (piVar17 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar9 != (UIClickButton *)0x0) &&
       (iVar10 = func_0x00bcd4d4(pUVar9,*(undefined4 *)(*piVar17 + 0x18)), iVar10 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)piVar17[3] <= uVar21) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    piVar17[iVar23] = (int)pUVar9;
    pUVar15 = __this->stateMgr;
    if (pUVar15 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar16 = __this->subStageBtn;
    pUVar19 = pUVar15->m_UIManager;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar16 + 0xc) <= uVar21) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar22 = *(UIControl **)((int)pvVar16 + iVar23 * 4);
    if (pUVar19 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar19,pUVar22,(void *)0x0);
    pvVar16 = __this->subStageBtn;
    iVar23 = iVar23 + 1;
  }
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->selectSubStageImg = pUVar6;
  pUVar15 = __this->stateMgr;
  if (pUVar15 == (UIStateManager *)0x0) {
    func_0x00bbf674();
    pUVar6 = __this->selectSubStageImg;
  }
  pUVar19 = pUVar15->m_UIManager;
  if (pUVar19 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar19,(UIControl *)pUVar6,(void *)0x0);
  ResetUISubstage(__this,method_01);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar3 = _DAT_00e65190;
  uVar20 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x58);
  func_0x00b89484(_DAT_00e65190);
  pvVar16 = (void *)func_0x00bd28a4(uVar3,uVar20);
  __this->pageNavImg = pvVar16;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_68,(int)ui,0,0,(void *)0x14);
  UStack_68.vModule = UStack_68.klass;
  UStack_68.sDibInfo = UStack_68.monitor;
  pAStack_50 = UStack_68.vAnim;
  pFStack_4c = UStack_68.vFrame;
  fVar11 = (float)func_0x00ae9118(&UStack_68.vModule,0);
  fVar12 = (float)func_0x00ae9298(&UStack_68.vModule,0);
  iVar23 = 4;
  fVar26 = (float)VectorSignedToFloat(*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x58) * 0x20 + -0x20
                                      ,(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = (fVar11 + fVar12 * 0.5) - fVar26 * 0.5;
  while( true ) {
    pvVar16 = __this->pageNavImg;
    uVar21 = iVar23 - 4;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar16 + 0xc) <= (int)uVar21) break;
    piVar17 = __this->pageNavImg;
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    if (piVar17 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UIImage *)0x0) &&
       (iVar10 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar17 + 0x18)), iVar10 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)piVar17[3] <= uVar21) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    piVar17[iVar23] = (int)pUVar6;
    pvVar16 = __this->pageNavImg;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar16 + 0xc) <= uVar21) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar6 = *(UIImage **)((int)pvVar16 + iVar23 * 4);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar6,ui,0,0x14,(void *)0x0);
    pvVar16 = __this->pageNavImg;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar16 + 0xc) <= uVar21) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar6 = *(UIImage **)((int)pvVar16 + iVar23 * 4);
    ppvVar18 = &UStack_68.vModule;
    fVar12 = (float)func_0x00ae9298(ppvVar18,0);
    uVar3 = func_0x00ae9138(ppvVar18,0);
    uVar20 = func_0x00ae9298(ppvVar18,0);
    uVar13 = func_0x00ae92b8(ppvVar18,0);
    UStack_68.vFrame = (Frame *)0x0;
    UStack_68.vAnim = (Anim *)0x0;
    UStack_68.monitor = (void *)0x0;
    UStack_68.klass = (void *)0x0;
    value_01.m_XMin =
         (float)func_0x00ae90c0(&UStack_68,fVar11 + fVar12 * -0.5,uVar3,uVar20,uVar13,0);
    value_01.m_YMin = (float)extraout_var_05._0_4_;
    value_01.m_Width = (float)extraout_var_05._4_4_;
    value_01.m_Height = (float)extraout_var_05._8_4_;
    if (pUVar6 == (UIImage *)0x0) {
      value_01.m_XMin = (float)func_0x00bbf674();
      value_01.m_YMin = (float)extraout_var_06._0_4_;
      value_01.m_Width = (float)extraout_var_06._4_4_;
      value_01.m_Height = (float)extraout_var_06._8_4_;
    }
    UIImage::set_Rect(pUVar6,value_01,UStack_68.klass);
    pUVar15 = __this->stateMgr;
    if (pUVar15 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar16 = __this->pageNavImg;
    pUVar19 = pUVar15->m_UIManager;
    if (pvVar16 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar16 + 0xc) <= uVar21) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar22 = *(UIControl **)((int)pvVar16 + iVar23 * 4);
    if (pUVar19 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    fVar11 = fVar11 + 32.0;
    UIManager::Add(pUVar19,pUVar22,(void *)0x0);
    iVar23 = iVar23 + 1;
  }
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->selectStagePageImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,0,0x17,(void *)0x0);
  pvVar16 = __this->pageNavImg;
  pUVar6 = __this->selectStagePageImg;
  bVar1 = __this->stageIdx;
  if (pvVar16 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar16 + 0xc) <= (uint)bVar1) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pvVar16 = *(void **)((int)pvVar16 + (uint)bVar1 * 4 + 0x10);
  if (pvVar16 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_02 = UIImage::get_Rect((UIImage *)&UStack_68,pvVar16);
  if (pUVar6 == (UIImage *)0x0) {
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_07._0_4_;
    value_02.m_Width = (float)extraout_var_07._4_4_;
    value_02.m_Height = (float)extraout_var_07._8_4_;
  }
  UIImage::set_Rect(pUVar6,value_02,UStack_68.klass);
  pUVar15 = __this->stateMgr;
  if (pUVar15 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar19 = pUVar15->m_UIManager;
  pUVar6 = __this->selectStagePageImg;
  if (pUVar19 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar19,(UIControl *)pUVar6,(void *)0x0);
  pUVar9 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar9,(void *)0x0);
  __this->confirmBtn = pUVar9;
  if (((*(byte *)(_DAT_00e65af4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65af4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar16 = *(void **)(*(int *)(_DAT_00e65af4 + 0x50) + 0x10);
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,0,ui,0,pvVar16,(void *)0x0);
  pUVar9 = __this->confirmBtn;
  pvVar16 = *(void **)(*(int *)(_DAT_00e65af4 + 0x50) + 0x14);
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,1,ui,0,pvVar16,(void *)0x0);
  pUVar9 = __this->confirmBtn;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_03 = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_78,(int)pUVar9,(void *)0x0);
  if (pUVar9 == (UIClickButton *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_08._0_4_;
    value_03.m_Width = (float)extraout_var_08._4_4_;
    value_03.m_Height = (float)extraout_var_08._8_4_;
  }
  UIClickButton::set_Rect(pUVar9,value_03,apvStack_78[0]);
  pUVar15 = __this->stateMgr;
  if (pUVar15 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar19 = pUVar15->m_UIManager;
  pUVar9 = __this->confirmBtn;
  if (pUVar19 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar19,(UIControl *)pUVar9,(void *)0x0);
  pUVar15 = __this->stateMgr;
  pNVar14 = (NavigationMenuUI *)func_0x00bcd2dc(_DAT_00e651f4);
  NavigationMenuUI::_ctor(pNVar14,pUVar15,(void *)0x0);
  __this->navigationMenu = pNVar14;
  if (pNVar14 == (NavigationMenuUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationMenuUI::Create(pNVar14,(void *)0x0);
  pNVar14 = __this->navigationMenu;
  if (pNVar14 == (NavigationMenuUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar14->klass + 0x124))(pNVar14,*(undefined4 *)((int)pNVar14->klass + 0x128));
  pUVar15 = __this->stateMgr;
  if (pUVar15 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar19 = pUVar15->m_UIPopupManager;
  pNVar14 = __this->navigationMenu;
  if (pUVar19 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar19,(UIControl *)pNVar14,(void *)0x0);
  return;
}
