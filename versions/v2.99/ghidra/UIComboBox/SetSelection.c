// UIComboBox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox__SetSelection (UIComboBox_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x499004

/* WARNING: Instruction at (ram,0x004a906e) overlaps instruction at (ram,0x004a906c)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::SetSelection(UIComboBox *__this,int index,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  void *pvVar4;
  float fVar5;
  float fVar6;
  void *pvVar7;
  UIComboBox_UIItemIcon *pUVar8;
  
  if (cRam00e72ef8 == '\0') {
    func_0x00b9583c(0x2c1d);
    cRam00e72ef8 = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = __this->m_resource;
  pvVar4 = pRVar2->vUI;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar7 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  bVar1 = *(byte *)((int)pvVar7 + 0x10);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= (uint)bVar1) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = __this->m_resource;
  pvVar4 = pRVar2->vUI;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 6) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  bVar1 = *(byte *)((int)pvVar7 + 0x15);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= (uint)bVar1) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  __this->m_selectIndex = (byte)index;
  pvVar4 = __this->m_itemList;
  pUVar8 = __this->m_currentItem;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar4,index,_DAT_00e69508);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  fVar6 = *(float *)((int)pvVar4 + 0x44);
  fVar5 = *(float *)((int)pvVar4 + 0x48);
  if (pUVar8 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
  (pUVar8->m_textOffsetLeftTop).x = fVar6;
  (pUVar8->m_textOffsetLeftTop).y = fVar5;
  pvVar4 = __this->m_itemList;
  pUVar8 = __this->m_currentItem;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar4,index,_DAT_00e69508);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  fVar6 = *(float *)((int)pvVar4 + 0x4c);
  fVar5 = *(float *)((int)pvVar4 + 0x50);
  if (pUVar8 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
  (pUVar8->m_textOffsetWH).x = fVar6;
  (pUVar8->m_textOffsetWH).y = fVar5;
  if (__this->m_currentItem == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
