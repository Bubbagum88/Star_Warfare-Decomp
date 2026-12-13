// RoomSearchUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RoomSearchUI__InitVSMode (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1ba110

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::InitVSMode(RoomSearchUI *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UITab *__this_00;
  uint *puVar5;
  GameApp *__this_01;
  GameMode *__this_02;
  code *pcVar6;
  void *pvVar7;
  UISliderTab *pUVar8;
  UnitUI *ui;
  UIScroller *__this_03;
  UISliderTab *pUVar9;
  int iVar10;
  UIImage *pUVar11;
  uint uVar12;
  uint uVar13;
  float x;
  float fVar14;
  UnityEngine_Vector2 v;
  float extraout_s1;
  float extraout_s1_00;
  float fVar18;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float height;
  UnityEngine_Rect UVar15;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Rect rct;
  void *pvVar19;
  void *pvVar20;
  undefined1 auStack_b0 [20];
  void *pvStack_9c;
  float fStack_98;
  float fStack_94;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [32];
  float fStack_60;
  void *pvStack_5c;
  float fStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  float fStack_34;
  
  if (cRam00e723f9 == '\0') {
    func_0x00b9583c(0x2332);
    cRam00e723f9 = '\x01';
  }
  fStack_34 = 0.0;
  pvStack_38 = (void *)0x0;
  pvStack_3c = (void *)0x0;
  fStack_44 = 0.0;
  pvStack_48 = (void *)0x0;
  pvStack_4c = (void *)0x0;
  fStack_54 = 0.0;
  fStack_58 = 0.0;
  pvStack_5c = (void *)0x0;
  auStack_80._28_4_ = 0.0;
  auStack_80._24_4_ = 0.0;
  auStack_80._20_4_ = 0.0;
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  fStack_60 = 0.0;
  auStack_80._16_4_ = 0.0;
  __this->gameMode = 4;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = pRVar3->vUI;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 5) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  pUVar9 = __this->vsModeTab;
  ui = *(UnitUI **)((int)pvVar7 + 0x20);
  if (pUVar9 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  UISliderTab::Clear(pUVar9,(void *)0x0);
  pUVar9 = __this->vsModeTab;
  if (pUVar9 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  UISliderTab::SetBackground(pUVar9,ui,4,0x30,(void *)0x0);
  pUVar9 = __this->vsModeTab;
  if (pUVar9 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  UISliderTab::SetSlider(pUVar9,ui,4,0x35,(void *)0x0);
  pUVar9 = __this->vsModeTab;
  if (pUVar9 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  pUVar11 = pUVar9->backgroundImg;
  if (pUVar11 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_80,pUVar11);
  pvStack_40 = (void *)auStack_80._0_4_;
  pvStack_3c = (void *)auStack_80._4_4_;
  pvStack_38 = (void *)auStack_80._8_4_;
  fStack_34 = (float)auStack_80._12_4_;
  pvVar7 = (void *)func_0x00ae9118(&pvStack_40,0);
  pUVar8 = __this->vsModeTab;
  if (pUVar8 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  pUVar11 = pUVar8->backgroundImg;
  if (pUVar11 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_90,pUVar11);
  pvStack_50 = (void *)auStack_90._0_4_;
  pvStack_4c = (void *)auStack_90._4_4_;
  pvStack_48 = (void *)auStack_90._8_4_;
  fStack_44 = (float)auStack_90._12_4_;
  func_0x00ae9138(&pvStack_50,0);
  pUVar8 = __this->vsModeTab;
  if (pUVar8 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  pUVar11 = pUVar8->backgroundImg;
  if (pUVar11 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_b0 + 0x10),pUVar11);
  fStack_60 = (float)auStack_b0._16_4_;
  pvStack_5c = pvStack_9c;
  fStack_58 = fStack_98;
  fStack_54 = fStack_94;
  func_0x00ae9298(&fStack_60,0);
  pUVar8 = __this->vsModeTab;
  if (pUVar8 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  pUVar11 = pUVar8->backgroundImg;
  if (pUVar11 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_b0,pUVar11);
  auStack_80._16_4_ = auStack_b0._0_4_;
  auStack_80._20_4_ = auStack_b0._4_4_;
  auStack_80._24_4_ = auStack_b0._8_4_;
  auStack_80._28_4_ = auStack_b0._12_4_;
  x = (float)func_0x00ae92b8(auStack_80 + 0x10,0);
  fVar18 = extraout_s1;
  fVar14 = extraout_s2;
  height = extraout_s3;
  if (pUVar9 == (UISliderTab *)0x0) {
    x = (float)func_0x00bbf674();
    fVar18 = extraout_s1_00;
    fVar14 = extraout_s2_00;
    height = extraout_s3_00;
  }
  UISliderTab::SetClipRect(pUVar9,x,fVar18,fVar14,height,pvVar7);
  uVar13 = 0;
  while( true ) {
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if ((int)(uint)*(byte *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x78) <= (int)uVar13) break;
    __this_00 = (UITab *)func_0x00bcd2dc(_DAT_00e651a8);
    UITab::_ctor(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6574c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6574c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar10 = *(int *)(*(int *)(_DAT_00e6574c + 0x50) + 0x18);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    puVar5 = *(uint **)(iVar10 + 8);
    if (*puVar5 <= uVar13) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
      puVar5 = *(uint **)(iVar10 + 8);
    }
    uVar12 = puVar5[2];
    if (uVar12 == 0) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    bVar1 = *(byte *)(uVar12 * uVar13 + iVar10 + 0x10);
    if (__this_00 == (UITab *)0x0) {
      func_0x00bbf674();
    }
    UITab::AddObject(__this_00,0,ui,4,(uint)bVar1,(void *)0x0);
    iVar10 = *(int *)(*(int *)(_DAT_00e6574c + 0x50) + 0x18);
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    puVar5 = *(uint **)(iVar10 + 8);
    if (*puVar5 <= uVar13) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
      puVar5 = *(uint **)(iVar10 + 8);
    }
    uVar12 = puVar5[2];
    if (uVar12 < 2) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    uVar12 = (uint)*(byte *)(uVar12 * uVar13 + iVar10 + 0x11);
    if (__this_00 == (UITab *)0x0) {
      func_0x00bbf674();
      UITab::AddObject((UITab *)0x0,1,ui,4,uVar12,(void *)0x0);
      func_0x00bbf674();
      UITab::GetObjectRect((UITab *)auStack_80,0,(void *)0x0);
      UVar15.m_XMin = (float)func_0x00bbf674();
      UVar15.m_YMin = (float)extraout_var._0_4_;
      UVar15.m_Width = (float)extraout_var._4_4_;
      UVar15.m_Height = (float)extraout_var._8_4_;
    }
    else {
      UITab::AddObject(__this_00,1,ui,4,uVar12,(void *)0x0);
      UVar15 = UITab::GetObjectRect((UITab *)auStack_80,(int)__this_00,(void *)0x0);
    }
    uVar4 = 0;
    fVar18 = (float)auStack_80._12_4_;
    UITab::set_Rect(__this_00,UVar15,(void *)auStack_80._0_4_);
    if (__this_00 == (UITab *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
    pUVar9 = __this->vsModeTab;
    if (pUVar9 == (UISliderTab *)0x0) {
      func_0x00bbf674();
    }
    pcVar6 = *(code **)((int)pUVar9->klass + 0x13c);
    (*pcVar6)(pUVar9,__this_00,*(undefined4 *)((int)pUVar9->klass + 0x140),pcVar6,fVar18,uVar4);
    uVar13 = uVar13 + 1;
  }
  pUVar9 = __this->vsModeTab;
  if (pUVar9 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  pUVar11 = pUVar9->backgroundImg;
  if (pUVar11 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UVar15 = UIImage::get_Rect((UIImage *)auStack_80,pUVar11);
  uVar4 = 0;
  rct.m_XMin = UVar15.m_Height;
  rct.m_YMin = (float)extraout_s4;
  rct.m_Height = (float)extraout_s6;
  rct.m_Width = (float)extraout_s5;
  UISliderTab::SetScroller(pUVar9,UVar15.m_XMin,UVar15.m_YMin,UVar15.m_Width,rct,(void *)0x0);
  fVar14 = UVar15.m_XMin;
  pUVar9 = __this->vsModeTab;
  pvVar7 = (void *)auStack_80._0_4_;
  pvVar19 = (void *)auStack_80._4_4_;
  pvVar20 = (void *)auStack_80._8_4_;
  fVar18 = (float)auStack_80._12_4_;
  if (pUVar9 == (UISliderTab *)0x0) {
    fVar14 = (float)func_0x00bbf674();
    pvVar7 = (void *)auStack_80._0_4_;
    pvVar19 = (void *)auStack_80._4_4_;
    pvVar20 = (void *)auStack_80._8_4_;
    fVar18 = (float)auStack_80._12_4_;
  }
  __this_03 = pUVar9->m_scroller;
  if (__this_03 == (UIScroller *)0x0) {
    fVar14 = (float)func_0x00bbf674();
  }
  UIScroller::set_DeltaTime(__this_03,fVar14,(void *)0x3c83126f);
  pUVar9 = __this->vsModeTab;
  auStack_90._4_4_ = (void *)0x0;
  auStack_90._0_4_ = (void *)0x0;
  auVar16._0_4_ =
       func_0x00ae916c(auStack_90,0x41c80000,0x41c80000,0,pvVar7,pvVar19,pvVar20,fVar18,uVar4);
  auVar16._4_12_ = extraout_var_00;
  v = auVar16._0_8_;
  if (pUVar9 == (UISliderTab *)0x0) {
    auVar17._0_4_ = func_0x00bbf674();
    auVar17._4_12_ = extraout_var_01;
    v = auVar17._0_8_;
  }
  UISliderTab::SetVelocity(pUVar9,v,(void *)auStack_90._0_4_);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetGameMode(__this_01,(void *)0x0);
  iVar10 = __this->gameMode;
  if (__this_02 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = GameMode::IsVSMode(__this_02,iVar10,(void *)0x0);
  pUVar9 = __this->vsModeTab;
  if (pUVar9 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  UISliderTab::SetSelection(pUVar9,(uint)!bVar2,(void *)0x0);
  return;
}
