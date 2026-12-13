// UIComboBox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIComboBox__HandleInput (UIComboBox_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x49c2bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIComboBox::HandleInput(UIComboBox *__this,UITouchInner touch,void *method)

{
  int iVar1;
  int *piVar2;
  void *method_00;
  UIComboBox_UIItemIcon *pUVar3;
  bool bVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72eff == '\0') {
    func_0x00b9583c(0x2c1b);
    cRam00e72eff = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  if (__this->m_state == 3) {
    pUVar3 = __this->m_currentItem;
    if (pUVar3 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)((int)pUVar3->klass + 0xf4))(pUVar3);
    bVar4 = iVar1 != 0;
  }
  else if (__this->m_state == 0) {
    pUVar3 = __this->m_currentItem;
    if (pUVar3 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)((int)pUVar3->klass + 0xf4))(pUVar3);
    bVar4 = true;
    if (iVar1 == 0) {
      method_00 = __this->m_itemList;
      if (method_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,method_00);
      do {
        iVar1 = func_0x0097fc68(&uStack_38,_DAT_00e69518);
        if (iVar1 == 0) {
          func_0x0097fc48(&uStack_38,_DAT_00e6951c);
          goto LAB_004ac52c;
        }
        piVar2 = (int *)func_0x0097fd2c(&uStack_38,_DAT_00e69514);
        if (piVar2 == (int *)0x0) {
          func_0x00bbf674();
        }
        iVar1 = (**(code **)(*piVar2 + 0xf4))(piVar2);
      } while (iVar1 != 1);
      func_0x0097fc48(&uStack_38,_DAT_00e6951c);
    }
  }
  else {
LAB_004ac52c:
    bVar4 = false;
  }
  return bVar4;
}
