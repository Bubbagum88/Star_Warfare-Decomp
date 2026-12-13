// UISliderSwitch - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderSwitch__Update (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x50d8c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::Update(UISliderSwitch *__this,void *method)

{
  UIImage *pUVar1;
  float fVar2;
  float extraout_r0;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  UIScroller *pUVar6;
  UIImage *pUVar7;
  void *method_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  void *pvStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [20];
  void *pvStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined1 auStack_98 [20];
  void *pvStack_84;
  float fStack_80;
  float fStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void *pvStack_70;
  float fStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  float fStack_60;
  float fStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  float fStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  float fStack_40;
  float fStack_3c;
  
  fStack_3c = 0.0;
  fStack_40 = 0.0;
  pvStack_44 = (void *)0x0;
  fStack_4c = 0.0;
  pvStack_50 = (void *)0x0;
  pvStack_54 = (void *)0x0;
  fStack_5c = 0.0;
  fStack_60 = 0.0;
  pvStack_64 = (void *)0x0;
  fStack_6c = 0.0;
  pvStack_70 = (void *)0x0;
  pvStack_74 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  pUVar6 = __this->m_scroller;
  if (pUVar6 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar6->klass + 0xe4))(pUVar6,*(undefined4 *)((int)pUVar6->klass + 0xe8));
  pUVar7 = __this->backgroundImg;
  pUVar1 = __this->sliderImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_98 + 0x10),pUVar7);
  pvStack_48 = (void *)auStack_98._16_4_;
  pvStack_44 = pvStack_84;
  fStack_40 = fStack_80;
  fStack_3c = fStack_7c;
  fVar2 = (float)func_0x00ae9118(&pvStack_48,0);
  pUVar6 = __this->m_scroller;
  if (pUVar6 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIScroller::get_ScrollerPos(pUVar6,(void *)0x0);
  pUVar7 = __this->sliderImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_98,pUVar7);
  pvStack_58 = (void *)auStack_98._0_4_;
  pvStack_54 = (void *)auStack_98._4_4_;
  pvStack_50 = (void *)auStack_98._8_4_;
  fStack_4c = (float)auStack_98._12_4_;
  uVar3 = func_0x00ae9138(&pvStack_58,0);
  pUVar7 = __this->sliderImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_b8 + 0x10),pUVar7);
  pvStack_68 = (void *)auStack_b8._16_4_;
  pvStack_64 = pvStack_a4;
  fStack_60 = fStack_a0;
  fStack_5c = fStack_9c;
  uVar4 = func_0x00ae9298(&pvStack_68,0);
  pUVar7 = __this->sliderImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_b8,pUVar7);
  pvStack_78 = (void *)auStack_b8._0_4_;
  pvStack_74 = (void *)auStack_b8._4_4_;
  pvStack_70 = (void *)auStack_b8._8_4_;
  fStack_6c = (float)auStack_b8._12_4_;
  uVar5 = func_0x00ae92b8(&pvStack_78,0);
  uStack_bc = 0;
  uStack_c0 = 0;
  uStack_c4 = 0;
  pvStack_c8 = (void *)0x0;
  value.m_XMin = (float)func_0x00ae90c0(&pvStack_c8,fVar2 - extraout_r0,uVar3,uVar4,uVar5,0);
  value.m_YMin = (float)extraout_var._0_4_;
  value.m_Width = (float)extraout_var._4_4_;
  value.m_Height = (float)extraout_var._8_4_;
  if (pUVar1 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  UIImage::set_Rect(pUVar1,value,pvStack_c8);
  method_00 = (void *)(__this->m_showRect).m_XMin;
  pUVar1 = __this->sliderImg;
  if (pUVar1 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_01._0_4_;
    value.m_Width = (float)extraout_var_01._4_4_;
    value.m_Height = (float)extraout_var_01._8_4_;
  }
  UIControlVisible::SetClip((UIControlVisible *)pUVar1,value,method_00);
  return;
}
