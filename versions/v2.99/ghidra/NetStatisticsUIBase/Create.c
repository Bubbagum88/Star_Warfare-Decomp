// NetStatisticsUIBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIBase__Create (NetStatisticsUIBase_o* __this, const MethodInfo* method);
// RVA 0x43b8c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::Create(NetStatisticsUIBase *__this,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  byte bVar3;
  Res2DManager *pRVar4;
  undefined4 uVar5;
  UIImage *pUVar6;
  NavigationBarUI *pNVar7;
  undefined4 uVar8;
  UIClickButton *pUVar9;
  MessageBoxUI *pMVar10;
  int iVar11;
  int iVar12;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  UIStateManager *pUVar13;
  UIManager *pUVar14;
  void *pvVar15;
  UnitUI *pUVar16;
  bool bVar17;
  uint in_fpscr;
  uint uVar18;
  float fVar19;
  UnityEngine_Vector2 UVar20;
  float fVar33;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar22 [16];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar24 [16];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_09 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_14 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_17 [12];
  undefined1 auVar28 [16];
  UnityEngine_Color color_01;
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_20 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_22 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_25 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect value_08;
  undefined1 extraout_var_27 [12];
  float fVar34;
  float fVar35;
  longlong lVar36;
  undefined4 uVar37;
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [20];
  void *pvStack_9c;
  undefined1 auStack_90 [36];
  float fStack_6c;
  UnitUI UStack_68;
  void *apvStack_50 [3];
  int iStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  Anim *pAStack_38;
  Frame *pFStack_34;
  
  if (cRam00e72e77 == '\0') {
    func_0x00b9583c(0x1c78);
    method = (void *)0x1;
    cRam00e72e77 = '\x01';
  }
  lVar36 = ZEXT48(method) << 0x20;
  pFStack_34 = (Frame *)0x0;
  pAStack_38 = (Anim *)0x0;
  pvStack_3c = (void *)0x0;
  pvStack_40 = (void *)0x0;
  pUVar13 = __this->stateMgr;
  if (pUVar13 == (UIStateManager *)0x0) {
    lVar36 = func_0x00bbf674(0,method);
  }
  pUVar14 = pUVar13->m_UIManager;
  if (pUVar14 == (UIManager *)0x0) {
    func_0x00bbf674((int)lVar36,(int)((ulonglong)lVar36 >> 0x20));
  }
  UIManager::RemoveAll(pUVar14,(void *)0x0);
  pUVar13 = __this->stateMgr;
  if (pUVar13 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pUVar13->m_UIPopupManager;
  if (pUVar14 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar14,(void *)0x0);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar15 = pRVar4->vUI;
  if (pvVar15 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar15 + 0xc) < 0x10) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pUVar16 = *(UnitUI **)((int)pvVar15 + 0x4c);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar15 = pRVar4->vUI;
  if (pvVar15 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar15 + 0xc) < 0x1c) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->shadowImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,pUVar16,7,0,(void *)0x0);
  pUVar6 = __this->shadowImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)apvStack_50,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)apvStack_50,pUVar6);
  }
  uVar5 = 0;
  iVar11 = iStack_44;
  UIImage::set_Rect(pUVar6,value,apvStack_50[0]);
  pUVar6 = __this->shadowImg;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UStack_68.sDibInfo = (void *)0x0;
  UStack_68.vModule = (void *)0x0;
  auVar21._0_4_ =
       func_0x00ae916c(&UStack_68.vModule,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                       *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,iVar11,uVar5);
  auVar21._4_12_ = extraout_var_00;
  UVar20 = auVar21._0_8_;
  if (pUVar6 == (UIImage *)0x0) {
    auVar22._0_4_ = func_0x00bbf674();
    auVar22._4_12_ = extraout_var_01;
    UVar20 = auVar22._0_8_;
  }
  UIImage::SetSize(pUVar6,UVar20,UStack_68.vModule);
  pUVar13 = __this->stateMgr;
  pNVar7 = (NavigationBarUI *)func_0x00bcd2dc(_DAT_00e651c8);
  UIPanelX::_ctor((UIPanelX *)pNVar7,(void *)0x0);
  pNVar7->stateMgr = pUVar13;
  __this->navigationBar = pNVar7;
  pvVar15 = extraout_r1;
  if (pNVar7 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
    pvVar15 = extraout_r1_00;
  }
  NavigationBarUI::Create(pNVar7,pvVar15);
  pNVar7 = __this->navigationBar;
  pvVar15 = extraout_r2;
  if (pNVar7 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
    pvVar15 = extraout_r2_00;
  }
  NavigationBarUI::SetTitle(pNVar7,_DAT_00e717b4,pvVar15);
  pNVar7 = __this->navigationBar;
  if (pNVar7 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar7->klass + 0x124))(pNVar7,*(undefined4 *)((int)pNVar7->klass + 0x128));
  if (pUVar16 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_68,(int)pUVar16,0,7,(void *)0x2);
  pvStack_40 = UStack_68.klass;
  pvStack_3c = UStack_68.monitor;
  pAStack_38 = UStack_68.vAnim;
  pFStack_34 = UStack_68.vFrame;
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->statisticsBGImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,pUVar16,7,1,(void *)0x0);
  pUVar6 = __this->statisticsBGImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_90 + 0x18),(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_02._0_4_;
    value_00.m_Width = (float)extraout_var_02._4_4_;
    value_00.m_Height = (float)extraout_var_02._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)(auStack_90 + 0x18),pUVar6);
  }
  uVar37 = 0;
  fVar19 = fStack_6c;
  UIImage::set_Rect(pUVar6,value_00,(void *)auStack_90._24_4_);
  pUVar6 = __this->statisticsBGImg;
  uVar5 = func_0x00ae9298(&pvStack_40,0);
  uVar8 = func_0x00ae92b8(&pvStack_40,0);
  auStack_90._20_4_ = (void *)0x0;
  auStack_90._16_4_ = (void *)0x0;
  auVar23._0_4_ = func_0x00ae916c(auStack_90 + 0x10,uVar5,uVar8,0,fVar19,uVar37);
  auVar23._4_12_ = extraout_var_03;
  UVar20 = auVar23._0_8_;
  if (pUVar6 == (UIImage *)0x0) {
    auVar24._0_4_ = func_0x00bbf674();
    auVar24._4_12_ = extraout_var_04;
    UVar20 = auVar24._0_8_;
  }
  UIImage::SetSize(pUVar6,UVar20,(void *)auStack_90._16_4_);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->statisticsImg = pUVar6;
  if (((*(byte *)(_DAT_00e65778 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65778 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = *(undefined2 *)(*(int *)(_DAT_00e65778 + 0x50) + 0x14);
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,pUVar16,7,(byte)uVar2,(byte)((ushort)uVar2 >> 8),(void *)0x0);
  pUVar6 = __this->statisticsImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_90,(void *)0x0);
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_05._0_4_;
    value_01.m_Width = (float)extraout_var_05._4_4_;
    value_01.m_Height = (float)extraout_var_05._8_4_;
  }
  else {
    value_01 = UIImage::GetObjectRect((UIImage *)auStack_90,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_01,(void *)auStack_90._0_4_);
  pUVar9 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar9,(void *)0x0);
  __this->skipBtn = pUVar9;
  pvVar15 = (void *)**(undefined4 **)(_DAT_00e65778 + 0x50);
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,0,pUVar16,7,pvVar15,(void *)0x0);
  pUVar9 = __this->skipBtn;
  pvVar15 = *(void **)(*(int *)(_DAT_00e65778 + 0x50) + 4);
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,1,pUVar16,7,pvVar15,(void *)0x0);
  pUVar9 = __this->skipBtn;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_02 = UIButtonBase::GetObjectRect
                       ((UIButtonBase *)(auStack_b0 + 0x10),(int)pUVar9,(void *)0x0);
  if (pUVar9 == (UIClickButton *)0x0) {
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_06._0_4_;
    value_02.m_Width = (float)extraout_var_06._4_4_;
    value_02.m_Height = (float)extraout_var_06._8_4_;
  }
  UIClickButton::set_Rect(pUVar9,value_02,(void *)auStack_b0._16_4_);
  pUVar9 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar9,(void *)0x0);
  __this->continueBtn = pUVar9;
  pvVar15 = *(void **)(*(int *)(_DAT_00e65778 + 0x50) + 8);
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,0,pUVar16,7,pvVar15,(void *)0x0);
  pUVar9 = __this->continueBtn;
  pvVar15 = *(void **)(*(int *)(_DAT_00e65778 + 0x50) + 0xc);
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,1,pUVar16,7,pvVar15,(void *)0x0);
  pUVar9 = __this->continueBtn;
  pvVar15 = *(void **)(*(int *)(_DAT_00e65778 + 0x50) + 0x10);
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,2,pUVar16,7,pvVar15,(void *)0x0);
  pUVar9 = __this->continueBtn;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_03 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_b0,(int)pUVar9,(void *)0x0);
  if (pUVar9 == (UIClickButton *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_07._0_4_;
    value_03.m_Width = (float)extraout_var_07._4_4_;
    value_03.m_Height = (float)extraout_var_07._8_4_;
  }
  UIClickButton::set_Rect(pUVar9,value_03,(void *)auStack_b0._0_4_);
  pUVar9 = __this->continueBtn;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Enable((UIControl *)pUVar9,false,(void *)0x0);
  pUVar13 = __this->stateMgr;
  pMVar10 = (MessageBoxUI *)func_0x00bcd2dc(_DAT_00e650c4);
  MessageBoxUI::_ctor(pMVar10,pUVar13,(void *)0x0);
  __this->msgUI = pMVar10;
  if (pMVar10 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  MessageBoxUI::Create(pMVar10,(void *)0x0);
  pMVar10 = __this->msgUI;
  if (pMVar10 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pMVar10->klass + 0x11c))(pMVar10,*(undefined4 *)((int)pMVar10->klass + 0x120));
  pUVar9 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar9,(void *)0x0);
  __this->twitterImg = pUVar9;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,0,pUVar16,0,0x44,(void *)0x0);
  pUVar9 = __this->twitterImg;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,1,pUVar16,0,0x46,(void *)0x0);
  pUVar9 = __this->twitterImg;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_04 = UIButtonBase::GetObjectRect
                       ((UIButtonBase *)(auStack_d0 + 0x10),(int)pUVar9,(void *)0x0);
  if (pUVar9 == (UIClickButton *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_08._0_4_;
    value_04.m_Width = (float)extraout_var_08._4_4_;
    value_04.m_Height = (float)extraout_var_08._8_4_;
  }
  UIClickButton::set_Rect(pUVar9,value_04,(void *)auStack_d0._16_4_);
  pUVar9 = __this->twitterImg;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar9,false,(void *)0x0);
  pUVar9 = __this->twitterImg;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Enable((UIControl *)pUVar9,false,(void *)0x0);
  pUVar9 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar9,(void *)0x0);
  __this->facebookImg = pUVar9;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,0,pUVar16,0,0x45,(void *)0x0);
  pUVar9 = __this->facebookImg;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,1,pUVar16,0,0x47,(void *)0x0);
  pUVar9 = __this->facebookImg;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_05 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_d0,(int)pUVar9,(void *)0x0);
  if (pUVar9 == (UIClickButton *)0x0) {
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_09._0_4_;
    value_05.m_Width = (float)extraout_var_09._4_4_;
    value_05.m_Height = (float)extraout_var_09._8_4_;
  }
  UIClickButton::set_Rect(pUVar9,value_05,(void *)auStack_d0._0_4_);
  pUVar9 = __this->facebookImg;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar9,false,(void *)0x0);
  pUVar9 = __this->facebookImg;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Enable((UIControl *)pUVar9,false,(void *)0x0);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar15 = pRVar4->vUI;
  if (pvVar15 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar15 + 0xc) < 0x17) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pUVar16 = *(UnitUI **)((int)pvVar15 + 0x68);
  iVar11 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar12 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar19 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
  fVar33 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
  fVar19 = fVar19 / fVar33 -
           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) /
           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e;
  uVar18 = uVar1 | (uint)NAN(fVar19) << 0x1c;
  bVar3 = (byte)(uVar1 >> 0x18);
  bVar17 = (bool)(bVar3 >> 7);
  if ((bool)(bVar3 >> 6 & 1) || bVar17 != (bool)((byte)(uVar18 >> 0x1c) & 1)) {
    if (!bVar17) {
      return;
    }
    iVar11 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar34 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar35 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    iVar12 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    fVar19 = (float)VectorSignedToFloat(iVar11,(byte)(uVar18 >> 0x16) & 3);
    fVar33 = (float)VectorSignedToFloat(iVar12,(byte)(uVar18 >> 0x16) & 3);
    fVar19 = (float)VectorSignedToFloat((int)ABS((fVar19 * fVar35) / fVar34 - fVar33) / 2,
                                        (byte)(uVar18 >> 0x16) & 3);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    fVar19 = fVar19 * 1.5;
    UIImage::AddObject(pUVar6,pUVar16,0,(void *)0x0);
    color_01 = UnityEngine.Color::get_black(apvStack_50,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      color_01.r = (float)func_0x00bbf674();
      color_01.g = (float)extraout_var_18._0_4_;
      color_01.b = (float)extraout_var_18._4_4_;
      color_01.a = (float)extraout_var_18._8_4_;
    }
    uVar5 = 0;
    UIImage::SetColor(pUVar6,color_01,apvStack_50[0]);
    pvStack_9c = (void *)0x0;
    auStack_b0._16_4_ = (void *)0x0;
    auVar29._0_4_ =
         func_0x00ae916c(auStack_b0 + 0x10,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                         fVar19,0,iStack_44,uVar5);
    auVar29._4_12_ = extraout_var_19;
    UVar20 = auVar29._0_8_;
    if (pUVar6 == (UIImage *)0x0) {
      auVar30._0_4_ = func_0x00bbf674();
      auVar30._4_12_ = extraout_var_20;
      UVar20 = auVar30._0_8_;
    }
    UIImage::SetSize(pUVar6,UVar20,(void *)auStack_b0._16_4_);
    UStack_68.vFrame = (Frame *)0x0;
    UStack_68.vAnim = (Anim *)0x0;
    UStack_68.monitor = (void *)0x0;
    UStack_68.klass = (void *)0x0;
    value_07.m_XMin =
         (float)func_0x00ae90c0(&UStack_68,*(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) * 0.5,
                                fVar19 * -0.5,0,0,0);
    value_07.m_YMin = (float)extraout_var_21._0_4_;
    value_07.m_Width = (float)extraout_var_21._4_4_;
    value_07.m_Height = (float)extraout_var_21._8_4_;
    if (pUVar6 == (UIImage *)0x0) {
      value_07.m_XMin = (float)func_0x00bbf674();
      value_07.m_YMin = (float)extraout_var_22._0_4_;
      value_07.m_Width = (float)extraout_var_22._4_4_;
      value_07.m_Height = (float)extraout_var_22._8_4_;
    }
    UIImage::set_Rect(pUVar6,value_07,UStack_68.klass);
    pUVar13 = __this->stateMgr;
    if (pUVar13 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = pUVar13->m_UIPopupManager;
    if (pUVar14 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar14,(UIControl *)pUVar6,(void *)0x0);
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar6,pUVar16,0,(void *)0x0);
    color_02 = UnityEngine.Color::get_black(auStack_90 + 0x18,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      color_02.r = (float)func_0x00bbf674();
      color_02.g = (float)extraout_var_23._0_4_;
      color_02.b = (float)extraout_var_23._4_4_;
      color_02.a = (float)extraout_var_23._8_4_;
    }
    uVar5 = 0;
    UIImage::SetColor(pUVar6,color_02,(void *)auStack_90._24_4_);
    auStack_b0._4_4_ = (void *)0x0;
    auStack_b0._0_4_ = (void *)0x0;
    auVar31._0_4_ =
         func_0x00ae916c(auStack_b0,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),fVar19,0,
                         fStack_6c,uVar5);
    auVar31._4_12_ = extraout_var_24;
    UVar20 = auVar31._0_8_;
    if (pUVar6 == (UIImage *)0x0) {
      auVar32._0_4_ = func_0x00bbf674();
      auVar32._4_12_ = extraout_var_25;
      UVar20 = auVar32._0_8_;
    }
    UIImage::SetSize(pUVar6,UVar20,(void *)auStack_b0._0_4_);
    fVar33 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) * 0.5;
    fVar19 = fVar19 * 0.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  }
  else {
    iVar11 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar34 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar35 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    iVar12 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    fVar19 = (float)VectorSignedToFloat(iVar11,(byte)(uVar18 >> 0x16) & 3);
    fVar33 = (float)VectorSignedToFloat(iVar12,(byte)(uVar18 >> 0x16) & 3);
    fVar19 = (float)VectorSignedToFloat((int)ABS((fVar19 * fVar34) / fVar35 - fVar33) / 2,
                                        (byte)(uVar18 >> 0x16) & 3);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    fVar19 = fVar19 * 1.5;
    UIImage::AddObject(pUVar6,pUVar16,0,(void *)0x0);
    color = UnityEngine.Color::get_black(apvStack_50,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_10._0_4_;
      color.b = (float)extraout_var_10._4_4_;
      color.a = (float)extraout_var_10._8_4_;
    }
    uVar5 = 0;
    UIImage::SetColor(pUVar6,color,apvStack_50[0]);
    pvStack_9c = (void *)0x0;
    auStack_b0._16_4_ = (void *)0x0;
    auVar25._0_4_ =
         func_0x00ae916c(auStack_b0 + 0x10,fVar19,
                         *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,iStack_44,uVar5);
    auVar25._4_12_ = extraout_var_11;
    UVar20 = auVar25._0_8_;
    if (pUVar6 == (UIImage *)0x0) {
      auVar26._0_4_ = func_0x00bbf674();
      auVar26._4_12_ = extraout_var_12;
      UVar20 = auVar26._0_8_;
    }
    UIImage::SetSize(pUVar6,UVar20,(void *)auStack_b0._16_4_);
    UStack_68.vFrame = (Frame *)0x0;
    UStack_68.vAnim = (Anim *)0x0;
    UStack_68.monitor = (void *)0x0;
    UStack_68.klass = (void *)0x0;
    value_06.m_XMin =
         (float)func_0x00ae90c0(&UStack_68,fVar19 * -0.5,
                                *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc) * 0.5,0,0,0);
    value_06.m_YMin = (float)extraout_var_13._0_4_;
    value_06.m_Width = (float)extraout_var_13._4_4_;
    value_06.m_Height = (float)extraout_var_13._8_4_;
    if (pUVar6 == (UIImage *)0x0) {
      value_06.m_XMin = (float)func_0x00bbf674();
      value_06.m_YMin = (float)extraout_var_14._0_4_;
      value_06.m_Width = (float)extraout_var_14._4_4_;
      value_06.m_Height = (float)extraout_var_14._8_4_;
    }
    UIImage::set_Rect(pUVar6,value_06,UStack_68.klass);
    pUVar13 = __this->stateMgr;
    if (pUVar13 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = pUVar13->m_UIPopupManager;
    if (pUVar14 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar14,(UIControl *)pUVar6,(void *)0x0);
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar6,pUVar16,0,(void *)0x0);
    color_00 = UnityEngine.Color::get_black(auStack_90 + 0x18,(void *)0x0);
    if (pUVar6 == (UIImage *)0x0) {
      color_00.r = (float)func_0x00bbf674();
      color_00.g = (float)extraout_var_15._0_4_;
      color_00.b = (float)extraout_var_15._4_4_;
      color_00.a = (float)extraout_var_15._8_4_;
    }
    uVar5 = 0;
    UIImage::SetColor(pUVar6,color_00,(void *)auStack_90._24_4_);
    auStack_b0._4_4_ = (void *)0x0;
    auStack_b0._0_4_ = (void *)0x0;
    auVar27._0_4_ =
         func_0x00ae916c(auStack_b0,fVar19,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,
                         fStack_6c,uVar5);
    auVar27._4_12_ = extraout_var_16;
    UVar20 = auVar27._0_8_;
    if (pUVar6 == (UIImage *)0x0) {
      auVar28._0_4_ = func_0x00bbf674();
      auVar28._4_12_ = extraout_var_17;
      UVar20 = auVar28._0_8_;
    }
    UIImage::SetSize(pUVar6,UVar20,(void *)auStack_b0._0_4_);
    fVar33 = fVar19 * 0.5 + *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
    fVar19 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc) * 0.5;
  }
  auStack_90._12_4_ = 0.0;
  auStack_90._8_4_ = (void *)0x0;
  auStack_90._4_4_ = (void *)0x0;
  auStack_90._0_4_ = (void *)0x0;
  value_08.m_XMin = (float)func_0x00ae90c0(auStack_90,fVar33,fVar19,0,0,0);
  value_08.m_YMin = (float)extraout_var_26._0_4_;
  value_08.m_Width = (float)extraout_var_26._4_4_;
  value_08.m_Height = (float)extraout_var_26._8_4_;
  if (pUVar6 == (UIImage *)0x0) {
    value_08.m_XMin = (float)func_0x00bbf674();
    value_08.m_YMin = (float)extraout_var_27._0_4_;
    value_08.m_Width = (float)extraout_var_27._4_4_;
    value_08.m_Height = (float)extraout_var_27._8_4_;
  }
  UIImage::set_Rect(pUVar6,value_08,(void *)auStack_90._0_4_);
  pUVar13 = __this->stateMgr;
  if (pUVar13 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pUVar13->m_UIPopupManager;
  if (pUVar14 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar14,(UIControl *)pUVar6,(void *)0x0);
  return;
}
