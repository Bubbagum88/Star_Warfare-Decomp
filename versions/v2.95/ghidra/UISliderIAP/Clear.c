// UISliderIAP - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderIAP__Clear (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x8cd14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Clear(UISliderIAP *__this,void *method)

{
  int iVar1;
  void *method_00;
  UISliderIAP_UIIAPIcon *__this_00;
  void *method_01;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  UISliderIAP *pUStack_24;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_IAPIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x17);
    (*(code *)*puStack_10)(uStack_14);
    UIPanelX::Clear((UIPanelX *)__this,method_00);
    return;
  }
  uVar2 = func_0x00e899f0();
  __this_00 = (UISliderIAP_UIIAPIcon *)((ulonglong)uVar2 >> 0x20);
  pUStack_24 = __this;
  if (__this_00 != (UISliderIAP_UIIAPIcon *)0x0) {
    UISliderIAP.UIIAPIcon::SetParentEx(__this_00,(void *)uVar2,method_01);
    if (*(int *)((int)(void *)uVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_2c,0x16);
      (*(code *)*puStack_28)(uStack_2c,__this_00);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x44) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x48) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x50) = uStack_2c;
  return;
}
