// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStorage__Create (UISliderStorage_o* __this, UnitUI_o* ui, int32_t BGIndex, const MethodInfo* method);
// RVA 0x50a3e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Create(UISliderStorage *__this,UnitUI *ui,int BGIndex,void *method)

{
  byte bVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  uint *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  Anim **ppAVar10;
  uint uVar11;
  uint in_fpscr;
  float fVar12;
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  UnityEngine_Rect value;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  UnityEngine_Rect rct;
  undefined1 auStack_68 [20];
  void *pvStack_54;
  UnitUI UStack_50;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (cRam00e73132 == '\0') {
    func_0x00b9583c(0x2e84);
    cRam00e73132 = '\x01';
  }
  UStack_50.sDibInfo = (void *)0x0;
  UStack_50.vModule = (void *)0x0;
  UStack_50.vFrame = (Frame *)0x0;
  UStack_50.vAnim = (Anim *)0x0;
  if (((*(byte *)(_DAT_00e656c0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e656c0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar9 = **(int **)(_DAT_00e656c0 + 0x50);
  if (iVar9 == 0) {
    func_0x00bbf674();
  }
  puVar4 = *(uint **)(iVar9 + 8);
  if (*puVar4 <= (uint)BGIndex) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar4 = *(uint **)(iVar9 + 8);
  }
  uVar11 = puVar4[2];
  if (uVar11 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  bVar1 = *(byte *)(uVar11 * BGIndex + iVar9 + 0x10);
  iVar9 = **(int **)(_DAT_00e656c0 + 0x50);
  if (iVar9 == 0) {
    func_0x00bbf674();
  }
  puVar4 = *(uint **)(iVar9 + 8);
  if (*puVar4 <= (uint)BGIndex) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar4 = *(uint **)(iVar9 + 8);
  }
  uVar11 = puVar4[2];
  if (uVar11 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  bVar2 = *(byte *)(uVar11 * BGIndex + iVar9 + 0x11);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModuleSize(&UStack_50,(int)ui,0,(uint)bVar1,(void *)(uint)bVar2);
  __this->m_IconWidth = (int)(float)UStack_50.klass;
  __this->m_IconHeight = (int)(float)UStack_50.monitor;
  iVar9 = **(int **)(_DAT_00e656c0 + 0x50);
  if (iVar9 == 0) {
    func_0x00bbf674();
  }
  puVar4 = *(uint **)(iVar9 + 8);
  if (*puVar4 <= (uint)BGIndex) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar4 = *(uint **)(iVar9 + 8);
  }
  uVar11 = puVar4[2];
  if (uVar11 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  bVar1 = *(byte *)(uVar11 * BGIndex + iVar9 + 0x10);
  iVar9 = **(int **)(_DAT_00e656c0 + 0x50);
  if (iVar9 == 0) {
    func_0x00bbf674();
  }
  puVar4 = *(uint **)(iVar9 + 8);
  if (*puVar4 <= (uint)BGIndex) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar4 = *(uint **)(iVar9 + 8);
  }
  uVar11 = puVar4[2];
  if (uVar11 < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  bVar2 = *(byte *)(uVar11 * BGIndex + iVar9 + 0x12);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModuleSize((UnitUI *)(auStack_68 + 0x10),(int)ui,0,(uint)bVar1,(void *)(uint)bVar2);
  __this->m_IconShadowWidth = (int)(float)auStack_68._16_4_;
  __this->m_IconShadowHeight = (int)(float)pvStack_54;
  __this->m_rowSpacing = 10;
  __this->m_colSpacing = 10;
  __this->m_panelWidth = __this->m_IconWidth * 3 + 0x28;
  __this->m_panelHeight = __this->m_IconHeight * 3 + 0x28;
  iVar9 = **(int **)(_DAT_00e656c0 + 0x50);
  if (iVar9 == 0) {
    func_0x00bbf674();
  }
  puVar4 = *(uint **)(iVar9 + 8);
  if (*puVar4 <= (uint)BGIndex) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar4 = *(uint **)(iVar9 + 8);
  }
  uVar11 = puVar4[2];
  if (uVar11 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  bVar1 = *(byte *)(uVar11 * BGIndex + iVar9 + 0x10);
  iVar9 = **(int **)(_DAT_00e656c0 + 0x50);
  if (iVar9 == 0) {
    func_0x00bbf674();
  }
  puVar4 = *(uint **)(iVar9 + 8);
  if (*puVar4 <= (uint)BGIndex) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar4 = *(uint **)(iVar9 + 8);
  }
  uVar11 = puVar4[2];
  if (uVar11 < 5) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  bVar2 = *(byte *)(uVar11 * BGIndex + iVar9 + 0x14);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_68,(int)ui,0,(uint)bVar1,(void *)(uint)bVar2);
  ppAVar10 = &UStack_50.vAnim;
  UStack_50.vAnim = (Anim *)auStack_68._0_4_;
  UStack_50.vFrame = (Frame *)auStack_68._4_4_;
  UStack_50.vModule = (void *)auStack_68._8_4_;
  UStack_50.sDibInfo = (void *)auStack_68._12_4_;
  uVar5 = func_0x00ae9118(ppAVar10,0);
  uVar6 = func_0x00ae9138(ppAVar10,0);
  uVar7 = func_0x00ae9298(ppAVar10,0);
  uVar8 = func_0x00ae92b8(ppAVar10,0);
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  fStack_34 = 0.0;
  fStack_38 = 0.0;
  func_0x00ae90c0(&fStack_38,uVar5,uVar6,uVar7,uVar8,0);
  auVar13._12_4_ = 0;
  auVar13._0_12_ = extraout_var;
  auVar13 = auVar13 << 0x20;
  (__this->m_showRect).m_XMin = fStack_38;
  (__this->m_showRect).m_YMin = fStack_34;
  (__this->m_showRect).m_Width = fStack_30;
  (__this->m_showRect).m_Height = fStack_2c;
  uVar5 = extraout_s4;
  uVar6 = extraout_s5;
  uVar7 = extraout_s6;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
    auVar3._12_4_ = 0;
    auVar3._0_12_ = extraout_var_00;
    auVar13 = auVar3 << 0x20;
    uVar5 = extraout_s4_00;
    uVar6 = extraout_s5_00;
    uVar7 = extraout_s6_00;
  }
  auVar14._12_4_ = auVar13._12_4_;
  auVar14._0_8_ = auVar13._0_8_;
  auVar14._8_4_ = 0x437a0000;
  auVar15._4_12_ = auVar14._4_12_;
  fVar12 = (float)VectorUnsignedToFloat
                            ((uint)*(byte *)(*(int *)(_DAT_00e6504c + 0x50) + 0x74),
                             (byte)(in_fpscr >> 0x16) & 3);
  auVar15._0_4_ = fVar12 * 250.0;
  rct.m_YMin = (float)uVar5;
  rct.m_XMin = auVar14._12_4_;
  rct.m_Height = (float)uVar7;
  rct.m_Width = (float)uVar6;
  value._0_12_ = auVar15._0_12_;
  value.m_Height = auVar14._12_4_;
  SetScroller(__this,auVar15._0_4_,auVar13._4_4_,250.0,rct,(void *)0x0);
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  UIControl::set_Rect((UIControl *)__this,value,UStack_50.vAnim);
  UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
  return;
}
