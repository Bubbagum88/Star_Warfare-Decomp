// UISliderIAP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP__Destory (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x4fbbd8

/* WARNING: Removing unreachable block (ram,0x0050bce0) */
/* WARNING: Removing unreachable block (ram,0x0050bce8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Destory(UISliderIAP *__this,void *method)

{
  int iVar1;
  int *piVar2;
  void *__this_00;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e730eb == '\0') {
    func_0x00b9583c(0x2e44);
    cRam00e730eb = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  if (__this->m_IAPIcons != (void *)0x0) {
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
              (&uStack_28,__this->m_IAPIcons);
    while (iVar1 = func_0x0097fc68(&uStack_28,_DAT_00e697ec), iVar1 != 0) {
      piVar2 = (int *)func_0x0097fd2c(&uStack_28,_DAT_00e697e8);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xec))(piVar2,*(undefined4 *)(*piVar2 + 0xf0));
      }
    }
    func_0x0097fc48(&uStack_28,_DAT_00e697f0);
    __this_00 = __this->m_IAPIcons;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<WhoKillsWho>::Clear(__this_00,_DAT_00e697dc);
  }
  return;
}
