// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI__SetPosition (MainMenuUI_o* __this, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x27e2fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::SetPosition(MainMenuUI *__this,UnityEngine_Rect pos,void *method)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  UIImage *__this_00;
  UIClickButton *pUVar5;
  UIClickButton *pUVar6;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_03 [12];
  float fVar7;
  float fVar8;
  void *pvStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [20];
  void *pvStack_d4;
  float fStack_d0;
  UISpriteX *pUStack_cc;
  void *pvStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined1 auStack_b8 [20];
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  void *pvStack_90;
  float fStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  float fStack_80;
  UISpriteX *pUStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void *pvStack_70;
  UISpriteX *pUStack_6c;
  void *pvStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  void *apvStack_58 [4];
  
  fStack_5c = 0.0;
  fStack_60 = 0.0;
  fStack_64 = 0.0;
  pUStack_6c = (UISpriteX *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_74 = (void *)0x0;
  pUStack_7c = (UISpriteX *)0x0;
  fStack_80 = 0.0;
  pvStack_84 = (void *)0x0;
  fStack_8c = 0.0;
  pvStack_90 = (void *)0x0;
  pvStack_94 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  __this_00 = __this->bgBtn;
  apvStack_58[0] = method;
  if (__this_00 == (UIImage *)0x0) {
    pos.m_XMin = (float)func_0x00bbf674();
    pos.m_YMin = (float)extraout_var._0_4_;
    pos.m_Width = (float)extraout_var._4_4_;
    pos.m_Height = (float)extraout_var._8_4_;
  }
  UIImage::set_Rect(__this_00,pos,method);
  pUVar6 = __this->soloBtn;
  fVar1 = (float)func_0x00ae9118(apvStack_58,0);
  fVar7 = (__this->soloOffset).x;
  fVar2 = (float)func_0x00ae9138(apvStack_58,0);
  pUVar5 = __this->soloBtn;
  fVar8 = (__this->soloOffset).y;
  if (pUVar5 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIClickButton::get_Rect((UIClickButton *)(auStack_b8 + 0x10),pUVar5);
  pvStack_68 = (void *)auStack_b8._16_4_;
  fStack_64 = fStack_a4;
  fStack_60 = fStack_a0;
  fStack_5c = fStack_9c;
  uVar3 = func_0x00ae9298(&pvStack_68,0);
  pUVar5 = __this->soloBtn;
  if (pUVar5 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIClickButton::get_Rect((UIClickButton *)auStack_b8,pUVar5);
  pvStack_78 = (void *)auStack_b8._0_4_;
  pvStack_74 = (void *)auStack_b8._4_4_;
  pvStack_70 = (void *)auStack_b8._8_4_;
  pUStack_6c = (UISpriteX *)auStack_b8._12_4_;
  uVar4 = func_0x00ae92b8(&pvStack_78,0);
  fStack_bc = 0.0;
  fStack_c0 = 0.0;
  fStack_c4 = 0.0;
  pvStack_c8 = (void *)0x0;
  value.m_XMin = (float)func_0x00ae90c0(&pvStack_c8,fVar1 + fVar7,fVar2 + fVar8,uVar3,uVar4,0);
  value.m_YMin = (float)extraout_var_00._0_4_;
  value.m_Width = (float)extraout_var_00._4_4_;
  value.m_Height = (float)extraout_var_00._8_4_;
  if (pUVar6 == (UIClickButton *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_01._0_4_;
    value.m_Width = (float)extraout_var_01._4_4_;
    value.m_Height = (float)extraout_var_01._8_4_;
  }
  UIClickButton::set_Rect(pUVar6,value,pvStack_c8);
  pUVar6 = __this->coopBtn;
  fVar1 = (float)func_0x00ae9118(apvStack_58,0);
  fVar7 = (__this->coopOffset).x;
  fVar2 = (float)func_0x00ae9138(apvStack_58,0);
  pUVar5 = __this->coopBtn;
  fVar8 = (__this->coopOffset).y;
  if (pUVar5 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIClickButton::get_Rect((UIClickButton *)(auStack_e8 + 0x10),pUVar5);
  pvStack_88 = (void *)auStack_e8._16_4_;
  pvStack_84 = pvStack_d4;
  fStack_80 = fStack_d0;
  pUStack_7c = pUStack_cc;
  uVar3 = func_0x00ae9298(&pvStack_88,0);
  pUVar5 = __this->coopBtn;
  if (pUVar5 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIClickButton::get_Rect((UIClickButton *)auStack_e8,pUVar5);
  pvStack_98 = (void *)auStack_e8._0_4_;
  pvStack_94 = (void *)auStack_e8._4_4_;
  pvStack_90 = (void *)auStack_e8._8_4_;
  fStack_8c = (float)auStack_e8._12_4_;
  uVar4 = func_0x00ae92b8(&pvStack_98,0);
  uStack_ec = 0;
  uStack_f0 = 0;
  uStack_f4 = 0;
  pvStack_f8 = (void *)0x0;
  value_00.m_XMin = (float)func_0x00ae90c0(&pvStack_f8,fVar1 + fVar7,fVar2 + fVar8,uVar3,uVar4,0);
  value_00.m_YMin = (float)extraout_var_02._0_4_;
  value_00.m_Width = (float)extraout_var_02._4_4_;
  value_00.m_Height = (float)extraout_var_02._8_4_;
  if (pUVar6 == (UIClickButton *)0x0) {
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_03._0_4_;
    value_00.m_Width = (float)extraout_var_03._4_4_;
    value_00.m_Height = (float)extraout_var_03._8_4_;
  }
  UIClickButton::set_Rect(pUVar6,value_00,pvStack_f8);
  return;
}
