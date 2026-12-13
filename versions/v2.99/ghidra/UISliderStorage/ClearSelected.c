// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStorage__ClearSelected (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x50cee4

/* WARNING: Removing unreachable block (ram,0x0051d040) */
/* WARNING: Removing unreachable block (ram,0x0051d048) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::ClearSelected(UISliderStorage *__this,void *method)

{
  int iVar1;
  void *method_00;
  int iVar2;
  UIControl *pUVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e7313d == '\0') {
    func_0x00b9583c(0x2e83);
    method = (void *)0x1;
    cRam00e7313d = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  method_00 = __this->m_PropsPanels;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,method_00);
  while (iVar1 = func_0x0097fc68(&uStack_30,_DAT_00e698bc), iVar1 != 0) {
    iVar1 = func_0x0097fd2c(&uStack_30,_DAT_00e698b8);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    iVar2 = *(int *)(iVar1 + 0x3c);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    pUVar3 = *(UIControl **)(iVar2 + 0x54);
    if (pUVar3 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible(pUVar3,false,(void *)0x0);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    iVar1 = *(int *)(iVar1 + 0x3c);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    pUVar3 = *(UIControl **)(iVar1 + 0x54);
    if (pUVar3 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Id(pUVar3,-1,(void *)0x0);
  }
  func_0x0097fc48(&uStack_30,_DAT_00e698c0);
  return;
}
