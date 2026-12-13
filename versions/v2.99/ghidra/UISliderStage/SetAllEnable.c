// UISliderStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStage__SetAllEnable (UISliderStage_o* __this, bool enable, const MethodInfo* method);
// RVA 0x508670

/* WARNING: Removing unreachable block (ram,0x00518780) */
/* WARNING: Removing unreachable block (ram,0x00518788) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::SetAllEnable(UISliderStage *__this,bool enable,void *method)

{
  int iVar1;
  UIControl *__this_00;
  void *method_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e7312b == '\0') {
    func_0x00b9583c(0x2e7b);
    cRam00e7312b = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  method_00 = __this->m_StageIcons;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,method_00);
  while (iVar1 = func_0x0097fc68(&uStack_30,_DAT_00e69898), iVar1 != 0) {
    __this_00 = (UIControl *)func_0x0097fd2c(&uStack_30,_DAT_00e69894);
    if (__this_00 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable(__this_00,enable,(void *)0x0);
  }
  func_0x0097fc48(&uStack_30,_DAT_00e6989c);
  return;
}
