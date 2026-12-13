// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MakePackageUI__Create (MakePackageUI_o* __this, const MethodInfo* method);
// RVA 0x284818

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::Create(MakePackageUI *__this,void *method)

{
  undefined1 uVar1;
  byte eventID;
  byte flag;
  undefined2 uVar2;
  void *method_00;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UIImage *pUVar5;
  NavigationBarUI *pNVar6;
  undefined4 uVar7;
  UIDragGrid *pUVar8;
  UISliderStorage *pUVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  UIDialog *pUVar13;
  FrUIText *pFVar14;
  uint *puVar15;
  NavigationMenuUI *pNVar16;
  MessageBoxUI *pMVar17;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r1;
  void *extraout_r1_00;
  UIStateManager *pUVar18;
  void *pvVar19;
  UnitUI *ui;
  int iVar20;
  UIManager *pUVar21;
  int *piVar22;
  undefined1 *puVar23;
  System_Array *pSVar24;
  UIControl *pUVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  System_String *pSVar29;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector2 size;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_25 [12];
  float fVar32;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  longlong lVar33;
  Frame *pFVar34;
  undefined4 uVar35;
  UnitUI UStack_100;
  undefined1 auStack_e8 [20];
  void *pvStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined1 auStack_c8 [32];
  void *pvStack_a8;
  void *pvStack_a4;
  Anim *pAStack_a0;
  Frame *pFStack_9c;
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
  float fStack_70;
  float fStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  Anim *pAStack_60;
  Frame *pFStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  float fStack_50;
  float fStack_4c;
  
  if (cRam00e7277f == '\0') {
    func_0x00b9583c(0x1a10);
    method = (void *)0x1;
    cRam00e7277f = '\x01';
  }
  lVar33 = ZEXT48(method) << 0x20;
  fStack_4c = 0.0;
  fStack_50 = 0.0;
  pvStack_54 = (void *)0x0;
  pFStack_5c = (Frame *)0x0;
  pAStack_60 = (Anim *)0x0;
  pvStack_64 = (void *)0x0;
  fStack_6c = 0.0;
  fStack_70 = 0.0;
  pvStack_74 = (void *)0x0;
  pFStack_7c = (Frame *)0x0;
  pAStack_80 = (Anim *)0x0;
  pvStack_84 = (void *)0x0;
  pFStack_8c = (Frame *)0x0;
  pAStack_90 = (Anim *)0x0;
  pvStack_94 = (void *)0x0;
  pFStack_9c = (Frame *)0x0;
  pAStack_a0 = (Anim *)0x0;
  pvStack_a4 = (void *)0x0;
  auStack_c8._28_4_ = (Frame *)0x0;
  auStack_c8._24_4_ = (Anim *)0x0;
  auStack_c8._20_4_ = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  auStack_c8._16_4_ = (void *)0x0;
  pUVar18 = __this->stateMgr;
  if (pUVar18 == (UIStateManager *)0x0) {
    lVar33 = func_0x00bbf674(0,method);
  }
  pUVar21 = pUVar18->m_UIManager;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674((int)lVar33,(int)((ulonglong)lVar33 >> 0x20));
  }
  UIManager::RemoveAll(pUVar21,(void *)0x0);
  pUVar18 = __this->stateMgr;
  if (pUVar18 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar18->m_UIPopupManager;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar21,(void *)0x0);
  CreateClone(__this,method_01);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar19 = pRVar3->vUI;
  if (pvVar19 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar19 + 0xc) < 0xd) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui = *(UnitUI **)((int)pvVar19 + 0x40);
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->makePackageImg = pUVar5;
  if (((*(byte *)(_DAT_00e656b8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e656b8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar19 = (void *)**(undefined4 **)(_DAT_00e656b8 + 0x50);
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,ui,0,pvVar19,(void *)0x0);
  pUVar5 = __this->makePackageImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_c8,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)auStack_c8,pUVar5);
  }
  UIImage::set_Rect(pUVar5,value,(void *)auStack_c8._0_4_);
  pUVar18 = __this->stateMgr;
  pNVar6 = (NavigationBarUI *)func_0x00bcd2dc(_DAT_00e651c8);
  NavigationBarUI::_ctor(pNVar6,pUVar18,(void *)0x0);
  __this->navigationBar = pNVar6;
  if (pNVar6 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationBarUI::Create(pNVar6,(void *)0x0);
  pNVar6 = __this->navigationBar;
  if (pNVar6 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationBarUI::SetTitle(pNVar6,_DAT_00e716e0,(void *)0x0);
  pNVar6 = __this->navigationBar;
  if (pNVar6 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar6->klass + 0x124))(pNVar6,*(undefined4 *)((int)pNVar6->klass + 0x128));
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_e8 + 0x10),(int)ui,0,0,(void *)0x3);
  pvStack_58 = (void *)auStack_e8._16_4_;
  pvStack_54 = pvStack_d4;
  fStack_50 = fStack_d0;
  fStack_4c = fStack_cc;
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->briefBGImg = pUVar5;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,ui,0,0x15,(void *)0x0);
  pUVar5 = __this->briefBGImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_e8,(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_00._0_4_;
    value_00.m_Width = (float)extraout_var_00._4_4_;
    value_00.m_Height = (float)extraout_var_00._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)auStack_e8,pUVar5);
  }
  uVar35 = 0;
  pFVar34 = (Frame *)auStack_e8._12_4_;
  UIImage::set_Rect(pUVar5,value_00,(void *)auStack_e8._0_4_);
  pUVar5 = __this->briefBGImg;
  uVar4 = func_0x00ae9298(&pvStack_58,0);
  uVar7 = func_0x00ae92b8(&pvStack_58,0);
  UStack_100.sDibInfo = (void *)0x0;
  UStack_100.vModule = (void *)0x0;
  auVar30._0_4_ = func_0x00ae916c(&UStack_100.vModule,uVar4,uVar7,0,pFVar34,uVar35);
  auVar30._4_12_ = extraout_var_01;
  size = auVar30._0_8_;
  if (pUVar5 == (UIImage *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_02;
    size = auVar31._0_8_;
  }
  UIImage::SetSize(pUVar5,size,UStack_100.vModule);
  pUVar8 = (UIDragGrid *)func_0x00bcd2dc(_DAT_00e656bc);
  UIDragGrid::_ctor(pUVar8,(void *)0x0);
  __this->gridPackage = pUVar8;
  ResetUIPackage(__this,method_02);
  pUVar8 = __this->gridPackage;
  if (pUVar8 == (UIDragGrid *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar8->klass + 0x124))(pUVar8,*(undefined4 *)((int)pUVar8->klass + 0x128));
  pUVar9 = (UISliderStorage *)func_0x00bcd2dc(_DAT_00e656c0);
  UISliderStorage::_ctor(pUVar9,(void *)0x0);
  __this->swapStorage = pUVar9;
  if (pUVar9 == (UISliderStorage *)0x0) {
    func_0x00bbf674();
  }
  UISliderStorage::Create(pUVar9,ui,0,(void *)0x0);
  ResetUIStorage(__this,method_03);
  pUVar9 = __this->swapStorage;
  if (pUVar9 == (UISliderStorage *)0x0) {
    func_0x00bbf674();
  }
  UISliderStorage::SetAllEnable(pUVar9,false,(void *)0x0);
  pUVar9 = __this->swapStorage;
  if (pUVar9 == (UISliderStorage *)0x0) {
    func_0x00bbf674();
  }
  UISliderStorage::SetSelection(pUVar9,0,(void *)0x0);
  pUVar18 = __this->stateMgr;
  if (pUVar18 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar18->m_UIManager;
  pUVar5 = __this->makePackageImg;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pUVar5,(void *)0x0);
  pUVar18 = __this->stateMgr;
  if (pUVar18 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar18->m_UIManager;
  pNVar6 = __this->navigationBar;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pNVar6,(void *)0x0);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar4 = _DAT_00e65190;
  uVar1 = *(undefined1 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x74);
  func_0x00b89484(_DAT_00e65190);
  pvVar19 = (void *)func_0x00bd28a4(uVar4,uVar1);
  __this->tagNavImg = pvVar19;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_100,(int)ui,0,0,(void *)0x13);
  pvStack_68 = UStack_100.klass;
  pvStack_64 = UStack_100.monitor;
  pAStack_60 = UStack_100.vAnim;
  pFStack_5c = UStack_100.vFrame;
  fVar10 = (float)func_0x00ae9118(&pvStack_68,0);
  fVar11 = (float)func_0x00ae9298(&pvStack_68,0);
  iVar20 = 4;
  fVar32 = (float)VectorSignedToFloat((uint)*(byte *)(*(int *)(_DAT_00e6504c + 0x50) + 0x74) * 0x20
                                      + -0x20,(byte)(in_fpscr >> 0x16) & 3);
  fVar10 = (fVar10 + fVar11 * 0.5) - fVar32 * 0.5;
  while( true ) {
    pvVar19 = __this->tagNavImg;
    uVar28 = iVar20 - 4;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar19 + 0xc) <= (int)uVar28) break;
    piVar22 = __this->tagNavImg;
    pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar5,(void *)0x0);
    if (piVar22 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar5 != (UIImage *)0x0) &&
       (iVar12 = func_0x00bcd4d4(pUVar5,*(undefined4 *)(*piVar22 + 0x18)), iVar12 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar22[3] <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar22[iVar20] = (int)pUVar5;
    pvVar19 = __this->tagNavImg;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar19 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar5 = *(UIImage **)((int)pvVar19 + iVar20 * 4);
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar5,ui,0,0x13,(void *)0x0);
    pvVar19 = __this->tagNavImg;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar19 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar5 = *(UIImage **)((int)pvVar19 + iVar20 * 4);
    fVar11 = (float)func_0x00ae9298(&pvStack_68,0);
    uVar4 = func_0x00ae9138(&pvStack_68,0);
    uVar7 = func_0x00ae9298(&pvStack_68,0);
    uVar35 = func_0x00ae92b8(&pvStack_68,0);
    auStack_c8._12_4_ = (Frame *)0x0;
    auStack_c8._8_4_ = (Anim *)0x0;
    auStack_c8._4_4_ = (void *)0x0;
    auStack_c8._0_4_ = (void *)0x0;
    value_01.m_XMin = (float)func_0x00ae90c0(auStack_c8,fVar10 + fVar11 * -0.5,uVar4,uVar7,uVar35,0)
    ;
    value_01.m_YMin = (float)extraout_var_03._0_4_;
    value_01.m_Width = (float)extraout_var_03._4_4_;
    value_01.m_Height = (float)extraout_var_03._8_4_;
    if (pUVar5 == (UIImage *)0x0) {
      value_01.m_XMin = (float)func_0x00bbf674();
      value_01.m_YMin = (float)extraout_var_04._0_4_;
      value_01.m_Width = (float)extraout_var_04._4_4_;
      value_01.m_Height = (float)extraout_var_04._8_4_;
    }
    UIImage::set_Rect(pUVar5,value_01,(void *)auStack_c8._0_4_);
    pUVar18 = __this->stateMgr;
    if (pUVar18 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar19 = __this->tagNavImg;
    pUVar21 = pUVar18->m_UIManager;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar19 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar25 = *(UIControl **)((int)pvVar19 + iVar20 * 4);
    if (pUVar21 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    fVar10 = fVar10 + 32.0;
    UIManager::Add(pUVar21,pUVar25,(void *)0x0);
    iVar20 = iVar20 + 1;
  }
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->selectTagNavImg = pUVar5;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,ui,0,0x10,(void *)0x0);
  pvVar19 = __this->tagNavImg;
  pUVar5 = __this->selectTagNavImg;
  if (pvVar19 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar19 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  pvVar19 = *(void **)((int)pvVar19 + 0x10);
  if (pvVar19 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_02 = UIImage::get_Rect((UIImage *)auStack_c8,pvVar19);
  if (pUVar5 == (UIImage *)0x0) {
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_05._0_4_;
    value_02.m_Width = (float)extraout_var_05._4_4_;
    value_02.m_Height = (float)extraout_var_05._8_4_;
  }
  UIImage::set_Rect(pUVar5,value_02,(void *)auStack_c8._0_4_);
  pUVar18 = __this->stateMgr;
  if (pUVar18 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar18->m_UIManager;
  pUVar5 = __this->selectTagNavImg;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pUVar5,(void *)0x0);
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->cursorImg = pUVar5;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar5,false,(void *)0x0);
  pUVar18 = __this->stateMgr;
  pUVar13 = (UIDialog *)func_0x00bcd2dc(_DAT_00e651e8);
  UIDialog::_ctor(pUVar13,pUVar18,0,(void *)0x0);
  __this->mDescription = pUVar13;
  if (pUVar13 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::Create(pUVar13,(void *)0x0);
  pUVar13 = __this->mDescription;
  if (pUVar13 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar13->klass + 0x124))(pUVar13,*(undefined4 *)((int)pUVar13->klass + 0x128));
  pUVar13 = __this->mDescription;
  if (((*(byte *)(_DAT_00e656b8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e656b8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = *(undefined2 *)(*(int *)(_DAT_00e656b8 + 0x50) + 4);
  if (pUVar13 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::AddBGFrame(pUVar13,ui,0,(byte)uVar2,(byte)((ushort)uVar2 >> 8),(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_e8 + 0x10),(int)ui,0,0,(void *)0x25);
  pvStack_78 = (void *)auStack_e8._16_4_;
  pvStack_74 = pvStack_d4;
  fStack_70 = fStack_d0;
  fStack_6c = fStack_cc;
  pUVar13 = __this->mDescription;
  pvVar19 = (void *)func_0x00ae9118(&pvStack_78,0);
  func_0x00ae9138(&pvStack_78,0);
  func_0x00ae9298(&pvStack_78,0);
  color.r = (float)func_0x00ae92b8(&pvStack_78,0);
  color.g = (float)extraout_var_06._0_4_;
  color.b = (float)extraout_var_06._4_4_;
  color.a = (float)extraout_var_06._8_4_;
  if (pUVar13 == (UIDialog *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_07._0_4_;
    color.b = (float)extraout_var_07._4_4_;
    color.a = (float)extraout_var_07._8_4_;
  }
  UIDialog::SetTextShowRect(pUVar13,color.r,color.g,color.b,color.a,pvVar19);
  pUVar13 = __this->mDescription;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    color.r = (float)func_0x00ba83b8();
    color.g = (float)extraout_var_08._0_4_;
    color.b = (float)extraout_var_08._4_4_;
    color.a = (float)extraout_var_08._8_4_;
  }
  iVar20 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x154);
  pvVar19 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x158);
  if (pUVar13 == (UIDialog *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_09._0_4_;
    color.b = (float)extraout_var_09._4_4_;
    color.a = (float)extraout_var_09._8_4_;
  }
  UIDialog::SetText(pUVar13,_DAT_00e71008,_DAT_00e71014,color,iVar20,pvVar19);
  pUVar13 = __this->mDescription;
  if (pUVar13 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::SetBlock(pUVar13,false,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_e8,(int)ui,0,0,(void *)0x26);
  pvStack_88 = (void *)auStack_e8._0_4_;
  pvStack_84 = (void *)auStack_e8._4_4_;
  pAStack_80 = (Anim *)auStack_e8._8_4_;
  pFStack_7c = (Frame *)auStack_e8._12_4_;
  pFVar14 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  value_03.m_YMin = (float)extraout_var_10._0_4_;
  value_03.m_Width = (float)extraout_var_10._4_4_;
  value_03.m_Height = (float)extraout_var_10._8_4_;
  value_03.m_XMin = extraout_s0;
  FrUIText::_ctor(pFVar14,(void *)0x0);
  pvVar19 = pvStack_88;
  __this->mTitleText = pFVar14;
  if (pFVar14 == (FrUIText *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_11._0_4_;
    value_03.m_Width = (float)extraout_var_11._4_4_;
    value_03.m_Height = (float)extraout_var_11._8_4_;
  }
  FrUIText::set_Rect(pFVar14,value_03,pvVar19);
  pFVar14 = __this->mTitleText;
  pvVar19 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x144);
  color_00.r = (float)func_0x00ae9298(&pvStack_88,0);
  color_00.g = (float)extraout_var_12._0_4_;
  color_00.b = (float)extraout_var_12._4_4_;
  color_00.a = (float)extraout_var_12._8_4_;
  fVar10 = extraout_s4;
  if (pFVar14 == (FrUIText *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_13._0_4_;
    color_00.b = (float)extraout_var_13._4_4_;
    color_00.a = (float)extraout_var_13._8_4_;
    fVar10 = extraout_s4_00;
  }
  FrUIText::Set(pFVar14,_DAT_00e71008,_DAT_00e6d0a0,color_00,fVar10,pvVar19);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_100,(int)ui,0,0,(void *)0x27);
  pvStack_98 = UStack_100.klass;
  pvStack_94 = UStack_100.monitor;
  pAStack_90 = UStack_100.vAnim;
  pFStack_8c = UStack_100.vFrame;
  pFVar14 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  value_04.m_YMin = (float)extraout_var_14._0_4_;
  value_04.m_Width = (float)extraout_var_14._4_4_;
  value_04.m_Height = (float)extraout_var_14._8_4_;
  value_04.m_XMin = extraout_s0_00;
  FrUIText::_ctor(pFVar14,(void *)0x0);
  pvVar19 = pvStack_98;
  __this->mLevelText = pFVar14;
  if (pFVar14 == (FrUIText *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_15._0_4_;
    value_04.m_Width = (float)extraout_var_15._4_4_;
    value_04.m_Height = (float)extraout_var_15._8_4_;
  }
  FrUIText::set_Rect(pFVar14,value_04,pvVar19);
  pFVar14 = __this->mLevelText;
  pvVar19 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x134);
  color_01.r = (float)func_0x00ae9298(&pvStack_98,0);
  color_01.g = (float)extraout_var_16._0_4_;
  color_01.b = (float)extraout_var_16._4_4_;
  color_01.a = (float)extraout_var_16._8_4_;
  fVar10 = extraout_s4_01;
  if (pFVar14 == (FrUIText *)0x0) {
    color_01.r = (float)func_0x00bbf674();
    color_01.g = (float)extraout_var_17._0_4_;
    color_01.b = (float)extraout_var_17._4_4_;
    color_01.a = (float)extraout_var_17._8_4_;
    fVar10 = extraout_s4_02;
  }
  FrUIText::Set(pFVar14,_DAT_00e71008,_DAT_00e71010,color_01,fVar10,pvVar19);
  uVar4 = _DAT_00e651d8;
  func_0x00b89484(_DAT_00e651d8);
  piVar22 = (int *)func_0x00bd28a4(uVar4,4);
  pFVar14 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar14,(void *)0x0);
  if (piVar22 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pFVar14 != (FrUIText *)0x0) &&
     (iVar20 = func_0x00bcd4d4(pFVar14,*(undefined4 *)(*piVar22 + 0x18)), iVar20 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  if (piVar22[3] == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  piVar22[4] = (int)pFVar14;
  pFVar14 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar14,(void *)0x0);
  if ((pFVar14 != (FrUIText *)0x0) &&
     (iVar20 = func_0x00bcd4d4(pFVar14,*(undefined4 *)(*piVar22 + 0x18)), iVar20 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  if ((uint)piVar22[3] < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  piVar22[5] = (int)pFVar14;
  pFVar14 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar14,(void *)0x0);
  if ((pFVar14 != (FrUIText *)0x0) &&
     (iVar20 = func_0x00bcd4d4(pFVar14,*(undefined4 *)(*piVar22 + 0x18)), iVar20 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  if ((uint)piVar22[3] < 3) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  piVar22[6] = (int)pFVar14;
  pFVar14 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar14,(void *)0x0);
  if ((pFVar14 != (FrUIText *)0x0) &&
     (iVar20 = func_0x00bcd4d4(pFVar14,*(undefined4 *)(*piVar22 + 0x18)), iVar20 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  if ((uint)piVar22[3] < 4) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  uVar28 = 0;
  piVar22[7] = (int)pFVar14;
  __this->mPropertiesTexts = piVar22;
  do {
    if (ui == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    value_05 = UnitUI::GetModulePositionRect
                         ((UnitUI *)auStack_c8,(int)ui,0,0,(void *)(uVar28 + 0x28));
    pvStack_a8 = (void *)auStack_c8._0_4_;
    pvStack_a4 = (void *)auStack_c8._4_4_;
    pAStack_a0 = (Anim *)auStack_c8._8_4_;
    pFStack_9c = (Frame *)auStack_c8._12_4_;
    pvVar19 = __this->mPropertiesTexts;
    if (pvVar19 == (void *)0x0) {
      value_05.m_XMin = (float)func_0x00bbf674();
      value_05.m_YMin = (float)extraout_var_18._0_4_;
      value_05.m_Width = (float)extraout_var_18._4_4_;
      value_05.m_Height = (float)extraout_var_18._8_4_;
    }
    if (*(uint *)((int)pvVar19 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      value_05.m_XMin = (float)func_0x00bbf534(uVar4,0);
      value_05.m_YMin = (float)extraout_var_19._0_4_;
      value_05.m_Width = (float)extraout_var_19._4_4_;
      value_05.m_Height = (float)extraout_var_19._8_4_;
    }
    method_00 = pvStack_a8;
    pFVar14 = *(FrUIText **)((int)pvVar19 + uVar28 * 4 + 0x10);
    if (pFVar14 == (FrUIText *)0x0) {
      value_05.m_XMin = (float)func_0x00bbf674();
      value_05.m_YMin = (float)extraout_var_20._0_4_;
      value_05.m_Width = (float)extraout_var_20._4_4_;
      value_05.m_Height = (float)extraout_var_20._8_4_;
    }
    FrUIText::set_Rect(pFVar14,value_05,method_00);
    pvVar19 = __this->mPropertiesTexts;
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar19 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pFVar14 = *(FrUIText **)((int)pvVar19 + uVar28 * 4 + 0x10);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar29 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar19 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
    color_02.r = (float)func_0x00ae9298(&pvStack_a8,0);
    color_02.g = (float)extraout_var_21._0_4_;
    color_02.b = (float)extraout_var_21._4_4_;
    color_02.a = (float)extraout_var_21._8_4_;
    fVar10 = extraout_s4_03;
    if (pFVar14 == (FrUIText *)0x0) {
      color_02.r = (float)func_0x00bbf674();
      color_02.g = (float)extraout_var_22._0_4_;
      color_02.b = (float)extraout_var_22._4_4_;
      color_02.a = (float)extraout_var_22._8_4_;
      fVar10 = extraout_s4_04;
    }
    FrUIText::Set(pFVar14,_DAT_00e71008,pSVar29,color_02,fVar10,pvVar19);
    uVar28 = uVar28 + 1;
  } while (uVar28 != 4);
  auStack_c8._4_4_ = (void *)0x7;
  auStack_c8._0_4_ = (void *)0x2;
  uVar4 = func_0x00bd2970(_DAT_00e651d0,auStack_c8,0);
  __this->mLevelIcon = uVar4;
  uVar28 = 0;
  do {
    uVar27 = 0;
    do {
      iVar20 = __this->mLevelIcon;
      pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar5,(void *)0x0);
      if (iVar20 == 0) {
        func_0x00bbf674();
      }
      puVar15 = *(uint **)(iVar20 + 8);
      if (*puVar15 <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        puVar15 = *(uint **)(iVar20 + 8);
      }
      uVar26 = puVar15[2];
      if (uVar26 <= uVar27) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      *(UIImage **)(iVar20 + (uVar28 * uVar26 + uVar27) * 4 + 0x10) = pUVar5;
      iVar20 = __this->mLevelIcon;
      if (iVar20 == 0) {
        func_0x00bbf674();
      }
      puVar15 = *(uint **)(iVar20 + 8);
      if (*puVar15 <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        puVar15 = *(uint **)(iVar20 + 8);
      }
      uVar26 = puVar15[2];
      if (uVar26 <= uVar27) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar5 = *(UIImage **)(iVar20 + (uVar28 * uVar26 + uVar27) * 4 + 0x10);
      if (pUVar5 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar5,ui,0,uVar28 + 0x2c,(void *)0x0);
      iVar20 = __this->mLevelIcon;
      if (iVar20 == 0) {
        func_0x00bbf674();
      }
      piVar22 = *(int **)(iVar20 + 8);
      if (*piVar22 == 0) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        piVar22 = *(int **)(iVar20 + 8);
      }
      if (piVar22[2] == 0) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pvVar19 = *(void **)(iVar20 + 0x10);
      if (pvVar19 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::GetObjectRect((UIImage *)auStack_c8,pvVar19);
      auStack_c8._16_4_ = auStack_c8._0_4_;
      auStack_c8._20_4_ = auStack_c8._4_4_;
      auStack_c8._24_4_ = auStack_c8._8_4_;
      auStack_c8._28_4_ = auStack_c8._12_4_;
      iVar20 = __this->mLevelIcon;
      if (iVar20 == 0) {
        func_0x00bbf674();
      }
      puVar15 = *(uint **)(iVar20 + 8);
      if (*puVar15 <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        puVar15 = *(uint **)(iVar20 + 8);
      }
      uVar26 = puVar15[2];
      if (uVar26 <= uVar27) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      puVar23 = auStack_c8 + 0x10;
      pUVar5 = *(UIImage **)(iVar20 + (uVar28 * uVar26 + uVar27) * 4 + 0x10);
      fVar10 = (float)func_0x00ae9cac(puVar23,0);
      fVar11 = (float)func_0x00ae9298(puVar23,0);
      fVar32 = (float)VectorSignedToFloat(uVar27,(byte)(in_fpscr >> 0x16) & 3);
      uVar4 = func_0x00ae9cbc(puVar23,0);
      uVar7 = func_0x00ae9298(puVar23,0);
      uVar35 = func_0x00ae92b8(puVar23,0);
      fStack_cc = 0.0;
      fStack_d0 = 0.0;
      pvStack_d4 = (void *)0x0;
      auStack_e8._16_4_ = (void *)0x0;
      value_06.m_XMin =
           (float)func_0x00ae90c0(auStack_e8 + 0x10,fVar10 + fVar32 * (fVar11 + 5.0),uVar4,uVar7,
                                  uVar35,0);
      value_06.m_YMin = (float)extraout_var_23._0_4_;
      value_06.m_Width = (float)extraout_var_23._4_4_;
      value_06.m_Height = (float)extraout_var_23._8_4_;
      if (pUVar5 == (UIImage *)0x0) {
        value_06.m_XMin = (float)func_0x00bbf674();
        value_06.m_YMin = (float)extraout_var_24._0_4_;
        value_06.m_Width = (float)extraout_var_24._4_4_;
        value_06.m_Height = (float)extraout_var_24._8_4_;
      }
      UIImage::set_Rect(pUVar5,value_06,(void *)auStack_e8._16_4_);
      iVar20 = __this->mLevelIcon;
      if (iVar20 == 0) {
        func_0x00bbf674();
      }
      puVar15 = *(uint **)(iVar20 + 8);
      if (*puVar15 <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        puVar15 = *(uint **)(iVar20 + 8);
      }
      uVar26 = puVar15[2];
      if (uVar26 <= uVar27) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar25 = *(UIControl **)(iVar20 + (uVar28 * uVar26 + uVar27) * 4 + 0x10);
      if (pUVar25 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(pUVar25,true,(void *)0x0);
      uVar27 = uVar27 + 1;
    } while (uVar27 != 7);
    uVar28 = uVar28 + 1;
  } while (uVar28 != 2);
  pUVar5 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar5,(void *)0x0);
  __this->mGunIcon = pUVar5;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar5,ui,1,0,(void *)0x0);
  pUVar5 = __this->mGunIcon;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_c8,(void *)0x0);
    value_07.m_XMin = (float)func_0x00bbf674();
    value_07.m_YMin = (float)extraout_var_25._0_4_;
    value_07.m_Width = (float)extraout_var_25._4_4_;
    value_07.m_Height = (float)extraout_var_25._8_4_;
  }
  else {
    value_07 = UIImage::GetObjectRect((UIImage *)auStack_c8,pUVar5);
  }
  pFVar34 = (Frame *)auStack_c8._12_4_;
  UIImage::set_Rect(pUVar5,value_07,(void *)auStack_c8._0_4_);
  pUVar5 = __this->mGunIcon;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar5,false,(void *)0x0);
  pUVar18 = __this->stateMgr;
  if (pUVar18 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar18->m_UIManager;
  pUVar5 = __this->briefBGImg;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pUVar5,(void *)0x0);
  pUVar18 = __this->stateMgr;
  if (pUVar18 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar18->m_UIManager;
  pUVar13 = __this->mDescription;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pUVar13,(void *)0x0);
  pUVar18 = __this->stateMgr;
  if (pUVar18 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar18->m_UIManager;
  pFVar14 = __this->mTitleText;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pFVar14,(void *)0x0);
  pUVar18 = __this->stateMgr;
  if (pUVar18 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar18->m_UIManager;
  pFVar14 = __this->mLevelText;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  uVar28 = 0;
  UIManager::Add(pUVar21,(UIControl *)pFVar14,(void *)0x0);
  pvVar19 = __this->mPropertiesTexts;
  while( true ) {
    if (pvVar19 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar19 + 0xc) <= (int)uVar28) break;
    if (*(uint *)((int)pvVar19 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar25 = *(UIControl **)((int)pvVar19 + uVar28 * 4 + 0x10);
    pUVar18 = __this->stateMgr;
    if (pUVar18 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar21 = pUVar18->m_UIManager;
    if (pUVar21 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar21,pUVar25,(void *)0x0);
    uVar28 = uVar28 + 1;
  }
  uVar28 = 0;
  while( true ) {
    pSVar24 = (System_Array *)__this->mLevelIcon;
    if (pSVar24 == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    uVar27 = 0;
    iVar20 = System.Array::GetLength(pSVar24,0,(void *)0x0);
    if (iVar20 <= (int)uVar28) break;
    while( true ) {
      pSVar24 = (System_Array *)__this->mLevelIcon;
      if (pSVar24 == (System_Array *)0x0) {
        func_0x00bbf674();
      }
      iVar20 = System.Array::GetLength(pSVar24,1,(void *)0x0);
      if (iVar20 <= (int)uVar27) break;
      pUVar18 = __this->stateMgr;
      if (pUVar18 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      iVar20 = __this->mLevelIcon;
      pUVar21 = pUVar18->m_UIManager;
      if (iVar20 == 0) {
        func_0x00bbf674();
      }
      puVar15 = *(uint **)(iVar20 + 8);
      if (*puVar15 <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        puVar15 = *(uint **)(iVar20 + 8);
      }
      uVar26 = puVar15[2];
      if (uVar26 <= uVar27) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar25 = *(UIControl **)(iVar20 + (uVar28 * uVar26 + uVar27) * 4 + 0x10);
      if (pUVar21 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      UIManager::Add(pUVar21,pUVar25,(void *)0x0);
      uVar27 = uVar27 + 1;
    }
    uVar28 = uVar28 + 1;
  }
  pUVar18 = __this->stateMgr;
  if (pUVar18 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar18->m_UIManager;
  pUVar5 = __this->mGunIcon;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pUVar5,(void *)0x0);
  pUVar18 = __this->stateMgr;
  if (pUVar18 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar18->m_UIManager;
  pUVar8 = __this->gridPackage;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pUVar8,(void *)0x0);
  pUVar18 = __this->stateMgr;
  if (pUVar18 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar18->m_UIManager;
  pUVar9 = __this->swapStorage;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pUVar9,(void *)0x0);
  pUVar18 = __this->stateMgr;
  if (pUVar18 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar18->m_UIManager;
  pUVar5 = __this->cursorImg;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pUVar5,(void *)0x0);
  pUVar18 = __this->stateMgr;
  pNVar16 = (NavigationMenuUI *)func_0x00bcd2dc(_DAT_00e651f4);
  NavigationMenuUI::_ctor(pNVar16,pUVar18,(void *)0x0);
  __this->navigationMenu = pNVar16;
  if (pNVar16 == (NavigationMenuUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationMenuUI::Create(pNVar16,(void *)0x0);
  pNVar16 = __this->navigationMenu;
  if (pNVar16 == (NavigationMenuUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar16->klass + 0x124))(pNVar16,*(undefined4 *)((int)pNVar16->klass + 0x128));
  pUVar18 = __this->stateMgr;
  if (pUVar18 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar18->m_UIPopupManager;
  pNVar16 = __this->navigationMenu;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pNVar16,(void *)0x0);
  pUVar18 = __this->stateMgr;
  pMVar17 = (MessageBoxUI *)func_0x00bcd2dc(_DAT_00e650c4);
  UIPanelX::_ctor((UIPanelX *)pMVar17,(void *)0x0);
  pMVar17->stateMgr = pUVar18;
  __this->msgUI = pMVar17;
  pvVar19 = extraout_r1;
  if (pMVar17 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
    pvVar19 = extraout_r1_00;
  }
  MessageBoxUI::Create(pMVar17,pvVar19);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar29 = UIConstant::GetMessage((void *)0x0,0x15,(void *)0x0);
  if (pSVar29 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  pSVar29 = System.String::Replace(pSVar29,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
  pMVar17 = __this->msgUI;
  if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  eventID = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 10);
  flag = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2c);
  if (pMVar17 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  MessageBoxUI::CreateConfirm(pMVar17,pSVar29,flag,eventID,pFVar34);
  pMVar17 = __this->msgUI;
  if (pMVar17 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pMVar17->klass + 0x11c))(pMVar17,*(undefined4 *)((int)pMVar17->klass + 0x120));
  pUVar18 = __this->stateMgr;
  if (pUVar18 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = pUVar18->m_UIPopupManager;
  pMVar17 = __this->msgUI;
  if (pUVar21 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar21,(UIControl *)pMVar17,(void *)0x0);
  return;
}
