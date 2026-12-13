// UISliderTab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTab__Draw (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x50e6a8

/* WARNING: Removing unreachable block (ram,0x0051e7d0) */
/* WARNING: Removing unreachable block (ram,0x0051e7d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Draw(UISliderTab *__this,void *method)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  UIImage *pUVar4;
  void *method_00;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e73149 == '\0') {
    func_0x00b9583c(0x2e97);
    method = (void *)0x1;
    cRam00e73149 = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  pUVar4 = __this->backgroundImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674(0,method);
  }
  (**(code **)((int)pUVar4->klass + 0xdc))(pUVar4,*(undefined4 *)((int)pUVar4->klass + 0xe0));
  method_00 = __this->tabList;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_28,method_00);
  while (iVar2 = func_0x0097fc68(&uStack_28,_DAT_00e698dc), iVar2 != 0) {
    piVar3 = (int *)func_0x0097fd2c(&uStack_28,_DAT_00e698d8);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xdc))(piVar3,*(undefined4 *)(*piVar3 + 0xe0));
    }
  }
  func_0x0097fc48(&uStack_28,_DAT_00e698e0);
  pUVar4 = __this->sliderImg;
  if (pUVar4 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UIControl::get_Visible((UIControl *)pUVar4,(void *)0x0);
  if (bVar1) {
    pUVar4 = __this->sliderImg;
    if (pUVar4 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar4->klass + 0xdc))(pUVar4,*(undefined4 *)((int)pUVar4->klass + 0xe0));
  }
  UIPanelX::Draw((UIPanelX *)__this,(void *)0x0);
  return;
}
