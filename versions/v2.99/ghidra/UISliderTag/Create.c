// UISliderTag - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTag__Create (UISliderTag_o* __this, UnitUI_o* ui, int32_t BGIndex, const MethodInfo* method);
// RVA 0x50f2dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Create(UISliderTag *__this,UnitUI *ui,int BGIndex,void *method)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  float min;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Rect rct;
  undefined1 auStack_60 [12];
  Frame *pFStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  Anim *pAStack_48;
  Frame *pFStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  Anim *pAStack_30;
  Frame *pFStack_2c;
  
  if (cRam00e7314d == '\0') {
    func_0x00b9583c(0x2e9d);
    cRam00e7314d = '\x01';
  }
  pvStack_3c = (void *)0x0;
  pvStack_40 = (void *)0x0;
  pFStack_44 = (Frame *)0x0;
  pAStack_48 = (Anim *)0x0;
  if (((*(byte *)(_DAT_00e651f0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651f0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar8 = **(int **)(_DAT_00e651f0 + 0x50);
  if (iVar8 == 0) {
    func_0x00bbf674();
  }
  puVar3 = *(uint **)(iVar8 + 8);
  if (*puVar3 <= (uint)BGIndex) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    puVar3 = *(uint **)(iVar8 + 8);
  }
  uVar9 = puVar3[2];
  if (uVar9 == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  bVar1 = *(byte *)(uVar9 * BGIndex + iVar8 + 0x10);
  iVar8 = **(int **)(_DAT_00e651f0 + 0x50);
  if (iVar8 == 0) {
    func_0x00bbf674();
  }
  puVar3 = *(uint **)(iVar8 + 8);
  if (*puVar3 <= (uint)BGIndex) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    puVar3 = *(uint **)(iVar8 + 8);
  }
  uVar9 = puVar3[2];
  if (uVar9 < 5) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  bVar2 = *(byte *)(uVar9 * BGIndex + iVar8 + 0x14);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect
            ((UnitUI *)(auStack_60 + 8),(int)ui,0,(uint)bVar1,(void *)(uint)bVar2);
  pAStack_48 = (Anim *)auStack_60._8_4_;
  pFStack_44 = pFStack_54;
  pvStack_40 = pvStack_50;
  pvStack_3c = pvStack_4c;
  uVar4 = func_0x00ae9118(&pAStack_48,0);
  uVar5 = func_0x00ae9138(&pAStack_48,0);
  uVar6 = func_0x00ae9298(&pAStack_48,0);
  uVar7 = func_0x00ae92b8(&pAStack_48,0);
  pFStack_2c = (Frame *)0x0;
  pAStack_30 = (Anim *)0x0;
  pvStack_34 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  min = (float)func_0x00ae90c0(&pvStack_38,uVar4,uVar5,uVar6,uVar7,0);
  (__this->m_showRect).m_XMin = (float)pvStack_38;
  (__this->m_showRect).m_YMin = (float)pvStack_34;
  (__this->m_showRect).m_Width = (float)pAStack_30;
  (__this->m_showRect).m_Height = (float)pFStack_2c;
  rct.m_XMin = extraout_var._8_4_;
  rct.m_YMin = (float)extraout_s4;
  rct.m_Height = (float)extraout_s6;
  rct.m_Width = (float)extraout_s5;
  SetScroller(__this,min,extraout_var._0_4_,extraout_var._4_4_,rct,(void *)0x0);
  iVar8 = **(int **)(_DAT_00e651f0 + 0x50);
  if (iVar8 == 0) {
    func_0x00bbf674();
  }
  puVar3 = *(uint **)(iVar8 + 8);
  if (*puVar3 <= (uint)BGIndex) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    puVar3 = *(uint **)(iVar8 + 8);
  }
  uVar9 = puVar3[2];
  if (uVar9 == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  bVar1 = *(byte *)(uVar9 * BGIndex + iVar8 + 0x10);
  iVar8 = **(int **)(_DAT_00e651f0 + 0x50);
  if (iVar8 == 0) {
    func_0x00bbf674();
  }
  puVar3 = *(uint **)(iVar8 + 8);
  if (*puVar3 <= (uint)BGIndex) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    puVar3 = *(uint **)(iVar8 + 8);
  }
  uVar9 = puVar3[2];
  if (uVar9 < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  bVar2 = *(byte *)(uVar9 * BGIndex + iVar8 + 0x11);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModuleSize((UnitUI *)&pvStack_38,(int)ui,0,(uint)bVar1,(void *)(uint)bVar2);
  __this->m_IconWidth = (int)(float)pvStack_38;
  __this->m_IconHeight = (int)(float)pvStack_34;
  iVar8 = **(int **)(_DAT_00e651f0 + 0x50);
  if (iVar8 == 0) {
    func_0x00bbf674();
  }
  puVar3 = *(uint **)(iVar8 + 8);
  if (*puVar3 <= (uint)BGIndex) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    puVar3 = *(uint **)(iVar8 + 8);
  }
  uVar9 = puVar3[2];
  if (uVar9 == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  bVar1 = *(byte *)(uVar9 * BGIndex + iVar8 + 0x10);
  iVar8 = **(int **)(_DAT_00e651f0 + 0x50);
  if (iVar8 == 0) {
    func_0x00bbf674();
  }
  puVar3 = *(uint **)(iVar8 + 8);
  if (*puVar3 <= (uint)BGIndex) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    puVar3 = *(uint **)(iVar8 + 8);
  }
  uVar9 = puVar3[2];
  if (uVar9 < 3) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  bVar2 = *(byte *)(uVar9 * BGIndex + iVar8 + 0x12);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModuleSize((UnitUI *)auStack_60,(int)ui,0,(uint)bVar1,(void *)(uint)bVar2);
  __this->m_tagWidth = (int)(float)auStack_60._0_4_;
  __this->m_tagHeight = (int)(float)auStack_60._4_4_;
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
  return;
}
