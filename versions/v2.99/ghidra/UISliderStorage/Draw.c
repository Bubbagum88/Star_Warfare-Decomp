// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStorage__Draw (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x50abe8

/* WARNING: Removing unreachable block (ram,0x0051ad04) */
/* WARNING: Removing unreachable block (ram,0x0051ad0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Draw(UISliderStorage *__this,void *method)

{
  int iVar1;
  int *piVar2;
  void *method_00;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e73134 == '\0') {
    func_0x00b9583c(0x2e86);
    cRam00e73134 = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  UIPanelX::Draw((UIPanelX *)__this,(void *)0x0);
  method_00 = __this->m_drawPropsPanels;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_28,method_00);
  while (iVar1 = func_0x0097fc68(&uStack_28,_DAT_00e698bc), iVar1 != 0) {
    piVar2 = (int *)func_0x0097fd2c(&uStack_28,_DAT_00e698b8);
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar2 + 0xdc))(piVar2,*(undefined4 *)(*piVar2 + 0xe0));
  }
  func_0x0097fc48(&uStack_28,_DAT_00e698c0);
  return;
}
