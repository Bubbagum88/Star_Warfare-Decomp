// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MainMenuUI__UpdateNavMenu (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27e874

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMenuUI::UpdateNavMenu(MainMenuUI *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  NavigationMenuUI *pNVar9;
  NavigationMenuUI *pNVar10;
  uint in_fpscr;
  uint uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  void *pvStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  FrUIText *pFStack_100;
  UITextButton *pUStack_fc;
  UITextButton *pUStack_f8;
  UITextButton *pUStack_f4;
  IAPUI *pIStack_f0;
  UITextButton *pUStack_ec;
  UITextButton *pUStack_e8;
  UIImage *pUStack_e4;
  IAPUI *pIStack_e0;
  UIImage *pUStack_dc;
  UITextButton *pUStack_d8;
  UITextButton *pUStack_d4;
  IAPUI *pIStack_d0;
  UITextButton *pUStack_cc;
  UITextButton *pUStack_c8;
  UITextButton *pUStack_c4;
  IAPUI *pIStack_c0;
  UITextButton *pUStack_bc;
  UITextButton *pUStack_b8;
  UIImage *pUStack_b4;
  IAPUI *pIStack_b0;
  UIImage *pUStack_ac;
  UITextButton *pUStack_a8;
  UITextButton *pUStack_a4;
  IAPUI *pIStack_a0;
  UITextButton *pUStack_9c;
  UITextButton *pUStack_98;
  UITextButton *pUStack_94;
  IAPUI *pIStack_90;
  UITextButton *pUStack_8c;
  UITextButton *pUStack_88;
  UITextButton *pUStack_84;
  FrUIText *pFStack_80;
  UITextButton *pUStack_7c;
  UITextButton *pUStack_78;
  UITextButton *pUStack_74;
  IAPUI *pIStack_70;
  UITextButton *pUStack_6c;
  UITextButton *pUStack_68;
  UIImage *pUStack_64;
  IAPUI *pIStack_60;
  UIImage *pUStack_5c;
  UITextButton *pUStack_58;
  UITextButton *pUStack_54;
  IAPUI *pIStack_50;
  UITextButton *pUStack_4c;
  UITextButton *pUStack_48;
  UITextButton *pUStack_44;
  IAPUI *pIStack_40;
  UITextButton *pUStack_3c;
  UITextButton *pUStack_38;
  UITextButton *pUStack_34;
  
  pUStack_34 = (UITextButton *)0x0;
  pUStack_38 = (UITextButton *)0x0;
  pUStack_3c = (UITextButton *)0x0;
  pUStack_44 = (UITextButton *)0x0;
  pUStack_48 = (UITextButton *)0x0;
  pUStack_4c = (UITextButton *)0x0;
  pUStack_54 = (UITextButton *)0x0;
  pUStack_58 = (UITextButton *)0x0;
  pUStack_5c = (UIImage *)0x0;
  pUStack_64 = (UIImage *)0x0;
  pUStack_68 = (UITextButton *)0x0;
  pUStack_6c = (UITextButton *)0x0;
  pUStack_74 = (UITextButton *)0x0;
  pUStack_78 = (UITextButton *)0x0;
  pUStack_7c = (UITextButton *)0x0;
  pUStack_84 = (UITextButton *)0x0;
  pUStack_88 = (UITextButton *)0x0;
  pUStack_8c = (UITextButton *)0x0;
  pUStack_94 = (UITextButton *)0x0;
  pUStack_98 = (UITextButton *)0x0;
  pUStack_9c = (UITextButton *)0x0;
  pUStack_a4 = (UITextButton *)0x0;
  pUStack_a8 = (UITextButton *)0x0;
  pUStack_ac = (UIImage *)0x0;
  pUStack_b4 = (UIImage *)0x0;
  pUStack_b8 = (UITextButton *)0x0;
  pUStack_bc = (UITextButton *)0x0;
  pIStack_40 = (IAPUI *)0x0;
  pIStack_50 = (IAPUI *)0x0;
  pIStack_60 = (IAPUI *)0x0;
  pIStack_70 = (IAPUI *)0x0;
  pFStack_80 = (FrUIText *)0x0;
  pIStack_90 = (IAPUI *)0x0;
  pIStack_a0 = (IAPUI *)0x0;
  pIStack_b0 = (IAPUI *)0x0;
  pIStack_c0 = (IAPUI *)0x0;
  pNVar9 = __this->navigationMenu;
  if (pNVar9 == (NavigationMenuUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationMenuUI::get_Rect((NavigationMenuUI *)&pIStack_d0,pNVar9);
  pIStack_40 = pIStack_d0;
  pUStack_3c = pUStack_cc;
  pUStack_38 = pUStack_c8;
  pUStack_34 = pUStack_c4;
  fVar3 = (float)func_0x00ae9138(&pIStack_40,0);
  fVar12 = (float)VectorSignedToFloat(__this->navigationMenuPosY,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar3 < fVar12) << 0x1f | (uint)(fVar3 == fVar12) << 0x1e;
  uVar11 = uVar1 | (uint)(NAN(fVar3) || NAN(fVar12)) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) {
    pNVar9 = __this->navigationMenu;
    if (pNVar9 == (NavigationMenuUI *)0x0) {
      func_0x00bbf674();
    }
    NavigationMenuUI::get_Rect((NavigationMenuUI *)&pIStack_d0,pNVar9);
    pIStack_50 = pIStack_d0;
    pUStack_4c = pUStack_cc;
    pUStack_48 = pUStack_c8;
    pUStack_44 = pUStack_c4;
    uVar4 = func_0x00ae9118(&pIStack_50,0);
    pNVar10 = __this->navigationMenu;
    if (pNVar10 == (NavigationMenuUI *)0x0) {
      func_0x00bbf674();
    }
    NavigationMenuUI::get_Rect((NavigationMenuUI *)&pIStack_e0,pNVar10);
    pIStack_60 = pIStack_e0;
    pUStack_5c = pUStack_dc;
    pUStack_58 = pUStack_d8;
    pUStack_54 = pUStack_d4;
    fVar3 = (float)func_0x00ae9138(&pIStack_60,0);
    pNVar10 = __this->navigationMenu;
    if (pNVar10 == (NavigationMenuUI *)0x0) {
      func_0x00bbf674();
    }
    NavigationMenuUI::get_Rect((NavigationMenuUI *)&pIStack_f0,pNVar10);
    pIStack_70 = pIStack_f0;
    pUStack_6c = pUStack_ec;
    pUStack_68 = pUStack_e8;
    pUStack_64 = pUStack_e4;
    uVar5 = func_0x00ae9298(&pIStack_70,0);
    pNVar10 = __this->navigationMenu;
    if (pNVar10 == (NavigationMenuUI *)0x0) {
      func_0x00bbf674();
    }
    NavigationMenuUI::get_Rect((NavigationMenuUI *)&pFStack_100,pNVar10);
    pFStack_80 = pFStack_100;
    pUStack_7c = pUStack_fc;
    pUStack_78 = pUStack_f8;
    pUStack_74 = pUStack_f4;
    uVar6 = func_0x00ae92b8(&pFStack_80,0);
    uStack_104 = 0;
    uStack_108 = 0;
    uStack_10c = 0;
    pvStack_110 = (void *)0x0;
    value.m_XMin = (float)func_0x00ae90c0(&pvStack_110,uVar4,fVar3 + -20.0,uVar5,uVar6,0);
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
    if (pNVar9 == (NavigationMenuUI *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_00._0_4_;
      value.m_Width = (float)extraout_var_00._4_4_;
      value.m_Height = (float)extraout_var_00._8_4_;
    }
    NavigationMenuUI::set_Rect(pNVar9,value,pvStack_110);
  }
  pNVar9 = __this->navigationMenu;
  if (pNVar9 == (NavigationMenuUI *)0x0) {
    func_0x00bbf674();
  }
  bVar8 = false;
  NavigationMenuUI::get_Rect((NavigationMenuUI *)&pIStack_d0,pNVar9);
  pIStack_90 = pIStack_d0;
  pUStack_8c = pUStack_cc;
  pUStack_88 = pUStack_c8;
  pUStack_84 = pUStack_c4;
  fVar3 = (float)func_0x00ae9138(&pIStack_90,0);
  fVar12 = (float)VectorSignedToFloat(__this->navigationMenuPosY,(byte)(uVar11 >> 0x16) & 3);
  uVar1 = uVar11 & 0xfffffff | (uint)(fVar3 == fVar12) << 0x1e;
  uVar11 = uVar1 | (uint)(fVar12 <= fVar3) << 0x1d;
  if (!(bool)((byte)(uVar11 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
    pNVar9 = __this->navigationMenu;
    if (pNVar9 == (NavigationMenuUI *)0x0) {
      func_0x00bbf674();
    }
    NavigationMenuUI::get_Rect((NavigationMenuUI *)&pIStack_d0,pNVar9);
    pIStack_a0 = pIStack_d0;
    pUStack_9c = pUStack_cc;
    pUStack_98 = pUStack_c8;
    pUStack_94 = pUStack_c4;
    uVar4 = func_0x00ae9118(&pIStack_a0,0);
    pNVar10 = __this->navigationMenu;
    iVar7 = __this->navigationMenuPosY;
    if (pNVar10 == (NavigationMenuUI *)0x0) {
      func_0x00bbf674();
    }
    NavigationMenuUI::get_Rect((NavigationMenuUI *)&pIStack_e0,pNVar10);
    pIStack_b0 = pIStack_e0;
    pUStack_ac = pUStack_dc;
    pUStack_a8 = pUStack_d8;
    pUStack_a4 = pUStack_d4;
    uVar5 = func_0x00ae9298(&pIStack_b0,0);
    pNVar10 = __this->navigationMenu;
    if (pNVar10 == (NavigationMenuUI *)0x0) {
      func_0x00bbf674();
    }
    NavigationMenuUI::get_Rect((NavigationMenuUI *)&pIStack_f0,pNVar10);
    pIStack_c0 = pIStack_f0;
    pUStack_bc = pUStack_ec;
    pUStack_b8 = pUStack_e8;
    pUStack_b4 = pUStack_e4;
    uVar6 = func_0x00ae92b8(&pIStack_c0,0);
    uVar13 = VectorSignedToFloat(iVar7,(byte)(uVar11 >> 0x16) & 3);
    pUStack_f4 = (UITextButton *)0x0;
    pUStack_f8 = (void *)0x0;
    pUStack_fc = (void *)0x0;
    pFStack_100 = (FrUIText *)0x0;
    value_00.m_XMin = (float)func_0x00ae90c0(&pFStack_100,uVar4,uVar13,uVar5,uVar6,0);
    value_00.m_YMin = (float)extraout_var_01._0_4_;
    value_00.m_Width = (float)extraout_var_01._4_4_;
    value_00.m_Height = (float)extraout_var_01._8_4_;
    if (pNVar9 == (NavigationMenuUI *)0x0) {
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_02._0_4_;
      value_00.m_Width = (float)extraout_var_02._4_4_;
      value_00.m_Height = (float)extraout_var_02._8_4_;
    }
    NavigationMenuUI::set_Rect(pNVar9,value_00,pFStack_100);
    bVar8 = true;
  }
  return bVar8;
}
