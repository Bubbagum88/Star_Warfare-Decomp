// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStorage__Clear (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x50c05c

/* WARNING: Removing unreachable block (ram,0x0051c174) */
/* WARNING: Removing unreachable block (ram,0x0051c17c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Clear(UISliderStorage *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  UIDragGrid *__this_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e7313a == '\0') {
    func_0x00b9583c(0x2e82);
    method = (void *)0x1;
    cRam00e7313a = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  pvVar2 = __this->m_PropsPanels;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(0,method);
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,pvVar2);
  while (iVar1 = func_0x0097fc68(&uStack_30,_DAT_00e698bc), iVar1 != 0) {
    iVar1 = func_0x0097fd2c(&uStack_30,_DAT_00e698b8);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    __this_00 = *(UIDragGrid **)(iVar1 + 0x3c);
    if (__this_00 == (UIDragGrid *)0x0) {
      func_0x00bbf674();
    }
    UIDragGrid::Clear(__this_00,(void *)0x0);
  }
  func_0x0097fc48(&uStack_30,_DAT_00e698c0);
  pvVar2 = __this->m_drawPropsPanels;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar2,_DAT_00e698c4);
  pvVar2 = __this->m_PropsPanels;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar2,_DAT_00e698c4);
  UIPanelX::Clear((UIPanelX *)__this,(void *)0x0);
  return;
}
