// MultiPlayerUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiPlayerUI__InitRoomCategory (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2a9668

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::InitRoomCategory(MultiPlayerUI *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  UITab *__this_00;
  code *pcVar6;
  UISliderTab *pUVar7;
  UISliderTab *pUVar8;
  UIScroller *__this_01;
  void *pvVar9;
  UIImage *pUVar10;
  int iVar11;
  UnitUI *ui;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar13 [12];
  UnityEngine_Rect UVar12;
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Rect rct;
  undefined1 auStack_c0 [20];
  void *pvStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [32];
  float fStack_70;
  void *pvStack_6c;
  float fStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  
  if (cRam00e72820 == '\0') {
    func_0x00b9583c(0x1c1f);
    cRam00e72820 = '\x01';
  }
  fStack_44 = 0.0;
  pvStack_48 = (void *)0x0;
  pvStack_4c = (void *)0x0;
  fStack_54 = 0.0;
  pvStack_58 = (void *)0x0;
  pvStack_5c = (void *)0x0;
  fStack_64 = 0.0;
  fStack_68 = 0.0;
  pvStack_6c = (void *)0x0;
  auStack_90._28_4_ = 0.0;
  auStack_90._24_4_ = 0.0;
  auStack_90._20_4_ = 0.0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  fStack_70 = 0.0;
  auStack_90._16_4_ = 0.0;
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = pRVar2->vUI;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar9 + 0xc) < 5) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pUVar7 = __this->roomCategory;
  ui = *(UnitUI **)((int)pvVar9 + 0x20);
  if (pUVar7 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  UISliderTab::Clear(pUVar7,(void *)0x0);
  pUVar7 = __this->roomCategory;
  if (((*(byte *)(_DAT_00e65730 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65730 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = *(byte *)(*(int *)(_DAT_00e65730 + 0x50) + 0x14);
  if (pUVar7 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  UISliderTab::SetBackground(pUVar7,ui,0,(uint)bVar1,(void *)0x0);
  pUVar7 = __this->roomCategory;
  if (pUVar7 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  UISliderTab::SetSlider(pUVar7,ui,0,0x28,(void *)0x0);
  pUVar7 = __this->roomCategory;
  if (pUVar7 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = pUVar7->backgroundImg;
  if (pUVar10 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_90,pUVar10);
  pvStack_50 = (void *)auStack_90._0_4_;
  pvStack_4c = (void *)auStack_90._4_4_;
  pvStack_48 = (void *)auStack_90._8_4_;
  fStack_44 = (float)auStack_90._12_4_;
  fVar4 = (float)func_0x00ae9118(&pvStack_50,0);
  pUVar8 = __this->roomCategory;
  if (pUVar8 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = pUVar8->backgroundImg;
  if (pUVar10 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_a0,pUVar10);
  pvStack_60 = (void *)auStack_a0._0_4_;
  pvStack_5c = (void *)auStack_a0._4_4_;
  pvStack_58 = (void *)auStack_a0._8_4_;
  fStack_54 = (float)auStack_a0._12_4_;
  func_0x00ae9138(&pvStack_60,0);
  pUVar8 = __this->roomCategory;
  if (pUVar8 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = pUVar8->backgroundImg;
  if (pUVar10 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_c0 + 0x10),pUVar10);
  fStack_70 = (float)auStack_c0._16_4_;
  pvStack_6c = pvStack_ac;
  fStack_68 = fStack_a8;
  fStack_64 = fStack_a4;
  fVar5 = (float)func_0x00ae9298(&fStack_70,0);
  pUVar8 = __this->roomCategory;
  if (pUVar8 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = pUVar8->backgroundImg;
  if (pUVar10 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_c0,pUVar10);
  auStack_90._16_4_ = auStack_c0._0_4_;
  auStack_90._20_4_ = auStack_c0._4_4_;
  auStack_90._24_4_ = auStack_c0._8_4_;
  auStack_90._28_4_ = auStack_c0._12_4_;
  func_0x00ae92b8(auStack_90 + 0x10,0);
  auVar13 = extraout_var;
  if (pUVar7 == (UISliderTab *)0x0) {
    func_0x00bbf674();
    auVar13 = extraout_var_00;
  }
  UISliderTab::SetClipRect
            (pUVar7,fVar4 + -10.0,auVar13._0_4_,fVar5 + 20.0,auVar13._8_4_,(void *)(fVar4 + -10.0));
  iVar11 = 0;
  while( true ) {
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if ((int)(uint)*(byte *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x84) <= iVar11) break;
    __this_00 = (UITab *)func_0x00bcd2dc(_DAT_00e651a8);
    UITab::_ctor(__this_00,(void *)0x0);
    if (__this_00 == (UITab *)0x0) {
      func_0x00bbf674();
      UITab::AddObject((UITab *)0x0,0,ui,0,iVar11 + 0x25,(void *)0x0);
      func_0x00bbf674();
      UITab::AddObject((UITab *)0x0,1,ui,0,iVar11 + 0x25,(void *)0x0);
      func_0x00bbf674();
      UITab::GetObjectRect((UITab *)auStack_90,0,(void *)0x0);
      UVar12.m_XMin = (float)func_0x00bbf674();
      UVar12.m_YMin = (float)extraout_var_01._0_4_;
      UVar12.m_Width = (float)extraout_var_01._4_4_;
      UVar12.m_Height = (float)extraout_var_01._8_4_;
    }
    else {
      UITab::AddObject(__this_00,0,ui,0,iVar11 + 0x25,(void *)0x0);
      UITab::AddObject(__this_00,1,ui,0,iVar11 + 0x25,(void *)0x0);
      UVar12 = UITab::GetObjectRect((UITab *)auStack_90,(int)__this_00,(void *)0x0);
    }
    uVar3 = 0;
    fVar4 = (float)auStack_90._12_4_;
    UITab::set_Rect(__this_00,UVar12,(void *)auStack_90._0_4_);
    if (__this_00 == (UITab *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
    pUVar7 = __this->roomCategory;
    if (pUVar7 == (UISliderTab *)0x0) {
      func_0x00bbf674();
    }
    pcVar6 = *(code **)((int)pUVar7->klass + 0x13c);
    (*pcVar6)(pUVar7,__this_00,*(undefined4 *)((int)pUVar7->klass + 0x140),pcVar6,fVar4,uVar3);
    iVar11 = iVar11 + 1;
  }
  pUVar7 = __this->roomCategory;
  if (pUVar7 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = pUVar7->backgroundImg;
  if (pUVar10 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UVar12 = UIImage::get_Rect((UIImage *)auStack_90,pUVar10);
  rct.m_XMin = UVar12.m_Height;
  rct.m_YMin = (float)extraout_s4;
  rct.m_Height = (float)extraout_s6;
  rct.m_Width = (float)extraout_s5;
  UISliderTab::SetScroller(pUVar7,1,UVar12.m_XMin,UVar12.m_YMin,UVar12.m_Width,rct,(void *)0x0);
  fVar4 = UVar12.m_XMin;
  pUVar7 = __this->roomCategory;
  if (pUVar7 == (UISliderTab *)0x0) {
    fVar4 = (float)func_0x00bbf674();
  }
  __this_01 = pUVar7->m_scroller;
  if (__this_01 == (UIScroller *)0x0) {
    fVar4 = (float)func_0x00bbf674();
  }
  UIScroller::set_DeltaTime(__this_01,fVar4,(void *)0x3c83126f);
  pUVar7 = __this->roomCategory;
  if (pUVar7 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  UISliderTab::SetSelection(pUVar7,0,(void *)0x0);
  __this->lastCategoryIndex = 0;
  return;
}
