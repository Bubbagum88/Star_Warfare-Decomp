// UIComboBox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox__Draw (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x499f08

/* WARNING: Removing unreachable block (ram,0x004aa030) */
/* WARNING: Removing unreachable block (ram,0x004aa038) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Draw(UIComboBox *__this,void *method)

{
  int iVar1;
  int *piVar2;
  UIComboBox_UIItemIcon *pUVar3;
  void *method_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e72efa == '\0') {
    func_0x00b9583c(0x2c19);
    method = (void *)0x1;
    cRam00e72efa = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  if (__this->m_Visible != false) {
    method_00 = __this->m_itemList;
    if (method_00 == (void *)0x0) {
      func_0x00bbf674(__this->m_Visible,method);
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,method_00);
    while (iVar1 = func_0x0097fc68(&uStack_30,_DAT_00e69518), iVar1 != 0) {
      piVar2 = (int *)func_0x0097fd2c(&uStack_30,_DAT_00e69514);
      if (piVar2 == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((char)piVar2[8] != '\0') {
        (**(code **)(*piVar2 + 0xdc))(piVar2,*(undefined4 *)(*piVar2 + 0xe0));
      }
    }
    func_0x0097fc48(&uStack_30,_DAT_00e6951c);
    pUVar3 = __this->m_currentItem;
    if (pUVar3 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar3->klass + 0xdc))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xe0));
    UIPanelX::Draw((UIPanelX *)__this,(void *)0x0);
  }
  return;
}
