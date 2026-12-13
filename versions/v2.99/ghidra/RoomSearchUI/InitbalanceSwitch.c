// RoomSearchUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RoomSearchUI__InitbalanceSwitch (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1bcf8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::InitbalanceSwitch(RoomSearchUI *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  void *pvVar5;
  UnitUI *ui;
  UISliderSwitch *pUVar6;
  UIImage *pUVar7;
  UISliderSwitch *pUVar8;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar10 [12];
  UnityEngine_Rect UVar9;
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
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = pRVar1->vUI;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) < 5) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  pUVar6 = __this->balanceSwitch;
  ui = *(UnitUI **)((int)pvVar5 + 0x20);
  if (pUVar6 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  UISliderSwitch::SetBackground(pUVar6,ui,6,9,(void *)0x0);
  pUVar6 = __this->balanceSwitch;
  if (pUVar6 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  UISliderSwitch::SetSlider(pUVar6,ui,6,8,(void *)0x0);
  pUVar6 = __this->balanceSwitch;
  if (pUVar6 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = pUVar6->backgroundImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_90,pUVar7);
  pvStack_50 = (void *)auStack_90._0_4_;
  pvStack_4c = (void *)auStack_90._4_4_;
  pvStack_48 = (void *)auStack_90._8_4_;
  fStack_44 = (float)auStack_90._12_4_;
  fVar3 = (float)func_0x00ae9118(&pvStack_50,0);
  pUVar8 = __this->balanceSwitch;
  if (pUVar8 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = pUVar8->backgroundImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_b0 + 0x10),pUVar7);
  pvStack_60 = (void *)auStack_b0._16_4_;
  pvStack_5c = pvStack_9c;
  fStack_58 = fStack_98;
  fStack_54 = fStack_94;
  func_0x00ae9138(&pvStack_60,0);
  pUVar8 = __this->balanceSwitch;
  if (pUVar8 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = pUVar8->backgroundImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_b0,pUVar7);
  fStack_70 = (float)auStack_b0._0_4_;
  pvStack_6c = (void *)auStack_b0._4_4_;
  pvStack_68 = (void *)auStack_b0._8_4_;
  fStack_64 = (float)auStack_b0._12_4_;
  fVar4 = (float)func_0x00ae9298(&fStack_70,0);
  pUVar8 = __this->balanceSwitch;
  if (pUVar8 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = pUVar8->backgroundImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_d0 + 0x10),pUVar7);
  auStack_90._16_4_ = auStack_d0._16_4_;
  auStack_90._20_4_ = pvStack_bc;
  auStack_90._24_4_ = fStack_b8;
  auStack_90._28_4_ = fStack_b4;
  func_0x00ae92b8(auStack_90 + 0x10,0);
  auVar10 = extraout_var;
  if (pUVar6 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
    auVar10 = extraout_var_00;
  }
  UISliderSwitch::SetClipRect
            (pUVar6,fVar3 + 1.0,auVar10._0_4_,fVar4 + -2.0,auVar10._8_4_,(void *)(fVar3 + 1.0));
  pUVar6 = __this->balanceSwitch;
  if (pUVar6 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = pUVar6->backgroundImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UVar9 = UIImage::get_Rect((UIImage *)auStack_d0,pUVar7);
  rct.m_XMin = UVar9.m_Height;
  rct.m_YMin = (float)extraout_s4;
  rct.m_Height = (float)extraout_s6;
  rct.m_Width = (float)extraout_s5;
  UISliderSwitch::SetScroller(pUVar6,UVar9.m_XMin,UVar9.m_YMin,UVar9.m_Width,rct,(void *)0x0);
  pUVar6 = __this->balanceSwitch;
  if (pUVar6 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  UISliderSwitch::SetSelection(pUVar6,0,(void *)0x0);
  return;
}
