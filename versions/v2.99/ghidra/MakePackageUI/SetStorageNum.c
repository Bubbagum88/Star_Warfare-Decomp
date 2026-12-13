// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MakePackageUI__SetStorageNum (MakePackageUI_o* __this, int32_t index, int32_t val, const MethodInfo* method);
// RVA 0x286de0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::SetStorageNum(MakePackageUI *__this,int index,int val,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  uint *puVar4;
  System_String *numeric;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  UISliderStorage *pUVar8;
  UIDragGrid *pUVar9;
  UINumeric *__this_00;
  UIControl *__this_01;
  UnitUI *ui;
  undefined1 uStack_25;
  
  if (cRam00e72783 == '\0') {
    func_0x00b9583c(0x1a16);
    cRam00e72783 = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = pRVar2->vUI;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar6 + 0xc) < 0x12) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  iVar5 = __this->m_storagePosition;
  ui = *(UnitUI **)((int)pvVar6 + 0x54);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  puVar4 = *(uint **)(iVar5 + 8);
  if (*puVar4 <= (uint)index) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    puVar4 = *(uint **)(iVar5 + 8);
  }
  uVar7 = puVar4[2];
  if (uVar7 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pUVar8 = __this->swapStorage;
  bVar1 = *(byte *)(uVar7 * index + iVar5 + 0x11);
  if (pUVar8 == (UISliderStorage *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = pUVar8->m_PropsPanels;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar6,index / 9,_DAT_00e68fb0);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = *(UIDragGrid **)((int)pvVar6 + 0x3c);
  if (pUVar9 == (UIDragGrid *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = UIDragGrid::GetElements(pUVar9,(void *)0x0);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar6,index % 9,_DAT_00e68fb4);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = *(UIControl **)((int)pvVar6 + 0x2c);
  if (__this_01 == (UIControl *)0x0) {
    func_0x00bbf674();
  }
  if (bVar1 < 2) {
    __this_01->m_Visible = false;
    return;
  }
  UIControl::set_Visible(__this_01,true,(void *)0x0);
  pUVar8 = __this->swapStorage;
  if (pUVar8 == (UISliderStorage *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = pUVar8->m_PropsPanels;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar6,index / 9,_DAT_00e68fb0);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = *(UIDragGrid **)((int)pvVar6 + 0x3c);
  if (pUVar9 == (UIDragGrid *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = UIDragGrid::GetElements(pUVar9,(void *)0x0);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar6,index % 9,_DAT_00e68fb4);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = __this->m_storagePosition;
  __this_00 = *(UINumeric **)((int)pvVar6 + 0x2c);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  puVar4 = *(uint **)(iVar5 + 8);
  if (*puVar4 <= (uint)index) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    puVar4 = *(uint **)(iVar5 + 8);
  }
  uVar7 = puVar4[2];
  if (uVar7 < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  uStack_25 = *(undefined1 *)(uVar7 * index + iVar5 + 0x11);
  pvVar6 = (void *)func_0x00bcd24c(_DAT_00e6379c,&uStack_25);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  numeric = System.String::Format((void *)0x0,_DAT_00e71038,pvVar6,(void *)0x0);
  if (__this_00 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UINumeric::SetNumeric(__this_00,ui,0,numeric,(void *)0x0);
  return;
}
