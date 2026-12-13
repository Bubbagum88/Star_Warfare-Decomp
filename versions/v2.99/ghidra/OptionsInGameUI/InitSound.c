// OptionsInGameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OptionsInGameUI__InitSound (OptionsInGameUI_o* __this, const MethodInfo* method);
// RVA 0x2ed994

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::InitSound(OptionsInGameUI *__this,void *method)

{
  bool bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  void *pvVar6;
  UnitUI *ui;
  UIScroller *__this_00;
  UserState *__this_01;
  UISliderSwitch *pUVar7;
  UIImage *pUVar8;
  UISliderSwitch *pUVar9;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [12];
  UnityEngine_Rect UVar10;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Rect rct;
  undefined1 auStack_d0 [20];
  void *pvStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined1 auStack_b0 [20];
  void *pvStack_9c;
  float fStack_98;
  float fStack_94;
  undefined1 auStack_90 [32];
  float fStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  float fStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  
  fStack_44 = 0.0;
  pvStack_48 = (void *)0x0;
  pvStack_4c = (void *)0x0;
  fStack_54 = 0.0;
  fStack_58 = 0.0;
  pvStack_5c = (void *)0x0;
  fStack_64 = 0.0;
  pvStack_68 = (void *)0x0;
  pvStack_6c = (void *)0x0;
  auStack_90._28_4_ = 0.0;
  auStack_90._24_4_ = 0.0;
  auStack_90._20_4_ = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  fStack_70 = 0.0;
  auStack_90._16_4_ = 0.0;
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = pRVar2->vUI;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar6 + 0xc) < 10) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pUVar7 = __this->sound;
  ui = *(UnitUI **)((int)pvVar6 + 0x34);
  if (pUVar7 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  UISliderSwitch::SetBackground(pUVar7,ui,0,0x24,(void *)0x0);
  pUVar7 = __this->sound;
  if (pUVar7 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  UISliderSwitch::SetSlider(pUVar7,ui,0,0x23,(void *)0x0);
  pUVar7 = __this->sound;
  if (pUVar7 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = pUVar7->backgroundImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_90,pUVar8);
  pvStack_50 = (void *)auStack_90._0_4_;
  pvStack_4c = (void *)auStack_90._4_4_;
  pvStack_48 = (void *)auStack_90._8_4_;
  fStack_44 = (float)auStack_90._12_4_;
  fVar4 = (float)func_0x00ae9118(&pvStack_50,0);
  pUVar9 = __this->sound;
  if (pUVar9 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = pUVar9->backgroundImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_b0 + 0x10),pUVar8);
  pvStack_60 = (void *)auStack_b0._16_4_;
  pvStack_5c = pvStack_9c;
  fStack_58 = fStack_98;
  fStack_54 = fStack_94;
  func_0x00ae9138(&pvStack_60,0);
  pUVar9 = __this->sound;
  if (pUVar9 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = pUVar9->backgroundImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_b0,pUVar8);
  fStack_70 = (float)auStack_b0._0_4_;
  pvStack_6c = (void *)auStack_b0._4_4_;
  pvStack_68 = (void *)auStack_b0._8_4_;
  fStack_64 = (float)auStack_b0._12_4_;
  fVar5 = (float)func_0x00ae9298(&fStack_70,0);
  pUVar9 = __this->sound;
  if (pUVar9 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = pUVar9->backgroundImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_d0 + 0x10),pUVar8);
  auStack_90._16_4_ = auStack_d0._16_4_;
  auStack_90._20_4_ = pvStack_bc;
  auStack_90._24_4_ = fStack_b8;
  auStack_90._28_4_ = fStack_b4;
  func_0x00ae92b8(auStack_90 + 0x10,0);
  auVar11 = extraout_var;
  if (pUVar7 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
    auVar11 = extraout_var_00;
  }
  UISliderSwitch::SetClipRect
            (pUVar7,fVar4 + 1.0,auVar11._0_4_,fVar5 + -2.0,auVar11._8_4_,(void *)(fVar4 + 1.0));
  pUVar7 = __this->sound;
  if (pUVar7 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = pUVar7->backgroundImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UVar10 = UIImage::get_Rect((UIImage *)auStack_d0,pUVar8);
  rct.m_XMin = UVar10.m_Height;
  rct.m_YMin = (float)extraout_s4;
  rct.m_Height = (float)extraout_s6;
  rct.m_Width = (float)extraout_s5;
  UISliderSwitch::SetScroller(pUVar7,UVar10.m_XMin,UVar10.m_YMin,UVar10.m_Width,rct,(void *)0x0);
  fVar4 = UVar10.m_XMin;
  pUVar7 = __this->sound;
  if (pUVar7 == (UISliderSwitch *)0x0) {
    fVar4 = (float)func_0x00bbf674();
  }
  __this_00 = pUVar7->m_scroller;
  if (__this_00 == (UIScroller *)0x0) {
    fVar4 = (float)func_0x00bbf674();
  }
  UIScroller::set_DeltaTime(__this_00,fVar4,(void *)0x3c83126f);
  __this_01 = __this->userState;
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetPlaySound(__this_01,(void *)0x0);
  __this->bPlaySound = bVar1;
  pUVar7 = __this->sound;
  if (pUVar7 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  UISliderSwitch::SetSelection(pUVar7,bVar1 ^ 1,(void *)0x0);
  return;
}
