// UIComboBox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox__Destory (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x49a0a0

/* WARNING: Removing unreachable block (ram,0x004aa1a8) */
/* WARNING: Removing unreachable block (ram,0x004aa1b0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Destory(UIComboBox *__this,void *method)

{
  int iVar1;
  int *piVar2;
  UIComboBox_UIItemIcon *pUVar3;
  void *__this_00;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e72efb == '\0') {
    func_0x00b9583c(0x2c18);
    cRam00e72efb = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  if (__this->m_itemList != (void *)0x0) {
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
              (&uStack_28,__this->m_itemList);
    while (iVar1 = func_0x0097fc68(&uStack_28,_DAT_00e69518), iVar1 != 0) {
      piVar2 = (int *)func_0x0097fd2c(&uStack_28,_DAT_00e69514);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xec))(piVar2,*(undefined4 *)(*piVar2 + 0xf0));
      }
    }
    func_0x0097fc48(&uStack_28,_DAT_00e6951c);
    __this_00 = __this->m_itemList;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<WhoKillsWho>::Clear(__this_00,_DAT_00e69504);
  }
  pUVar3 = __this->m_currentItem;
  if (pUVar3 != (UIComboBox_UIItemIcon *)0x0) {
    (**(code **)((int)pUVar3->klass + 0xec))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xf0));
  }
  pUVar3 = __this->m_disableItem;
  if (pUVar3 != (UIComboBox_UIItemIcon *)0x0) {
    (**(code **)((int)pUVar3->klass + 0xec))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xf0));
  }
  return;
}
