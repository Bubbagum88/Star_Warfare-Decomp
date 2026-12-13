// UISliderItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderItem__CreateBG (UISliderItem_o* __this, UnitUI_o* ui, int32_t BGIndex, const MethodInfo* method);
// RVA 0x4ffa00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::CreateBG(UISliderItem *__this,UnitUI *ui,int BGIndex,void *method)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  undefined4 uVar4;
  float fVar5;
  Res2DManager *pRVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  undefined1 auStack_50 [20];
  void *pvStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  void *pvStack_30;
  void *pvStack_2c;
  Anim *pAStack_28;
  Frame *pFStack_24;
  
  if (cRam00e730f8 == '\0') {
    func_0x00b9583c(0x2e4d);
    cRam00e730f8 = '\x01';
  }
  pFStack_24 = (Frame *)0x0;
  pAStack_28 = (Anim *)0x0;
  pvStack_2c = (void *)0x0;
  pvStack_30 = (void *)0x0;
  __this->bWorkable = false;
  if (((*(byte *)(_DAT_00e65d18 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65d18 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar9 = **(int **)(_DAT_00e65d18 + 0x50);
  if (iVar9 == 0) {
    func_0x00bbf674();
  }
  puVar3 = *(uint **)(iVar9 + 8);
  if (*puVar3 <= (uint)BGIndex) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    puVar3 = *(uint **)(iVar9 + 8);
  }
  uVar7 = puVar3[2];
  if (uVar7 == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  bVar1 = *(byte *)(uVar7 * BGIndex + iVar9 + 0x10);
  iVar9 = **(int **)(_DAT_00e65d18 + 0x50);
  if (iVar9 == 0) {
    func_0x00bbf674();
  }
  puVar3 = *(uint **)(iVar9 + 8);
  if (*puVar3 <= (uint)BGIndex) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    puVar3 = *(uint **)(iVar9 + 8);
  }
  uVar7 = puVar3[2];
  if (uVar7 < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  bVar2 = *(byte *)(uVar7 * BGIndex + iVar9 + 0x11);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect
            ((UnitUI *)(auStack_50 + 0x10),(int)ui,0,(uint)bVar1,(void *)(uint)bVar2);
  pvStack_30 = (void *)auStack_50._16_4_;
  pvStack_2c = pvStack_3c;
  pAStack_28 = (Anim *)uStack_38;
  pFStack_24 = (Frame *)uStack_34;
  fVar5 = (float)func_0x00ae9298(&pvStack_30,0);
  __this->m_IconWidth = (int)fVar5;
  fVar5 = (float)func_0x00ae92b8(&pvStack_30,0);
  __this->m_IconHeight = (int)fVar5;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar8 = pRVar6->vUI;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar8 + 0xc) < 0x15) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  iVar9 = *(int *)((int)pvVar8 + 0x60);
  if (iVar9 == 0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_50,iVar9,0,0,(void *)0x0);
  pvStack_30 = (void *)auStack_50._0_4_;
  pvStack_2c = (void *)auStack_50._4_4_;
  pAStack_28 = (Anim *)auStack_50._8_4_;
  pFStack_24 = (Frame *)auStack_50._12_4_;
  fVar5 = (float)func_0x00ae9298(&pvStack_30,0);
  __this->m_gunIconWidth = (int)fVar5;
  fVar5 = (float)func_0x00ae92b8(&pvStack_30,0);
  __this->m_gunIconHeight = (int)fVar5;
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
  return;
}
