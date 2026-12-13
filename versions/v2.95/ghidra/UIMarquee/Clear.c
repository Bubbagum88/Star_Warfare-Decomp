// UIMarquee - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIMarquee__Clear (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x85230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Clear(UIMarquee *__this,void *method)

{
  int iVar1;
  UIControl *__this_00;
  void *method_00;
  UIMarquee_UINumIcon *__this_01;
  void *method_01;
  undefined8 uVar2;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  UIMarquee *pUStack_34;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (__this->m_numsLst != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x17);
    (*(code *)*uStack_10)(uStack_14);
    UIPanelX::Clear((UIPanelX *)__this,method_00);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_18 = 0x8925b;
  iStack_1c = (int)register0x00000054 + -8;
  if (*(int *)(iVar1 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_24,0x1f);
    (*(code *)*puStack_20)(uStack_24);
    return;
  }
  uVar2 = func_0x00e899f0();
  __this_01 = (UIMarquee_UINumIcon *)((ulonglong)uVar2 >> 0x20);
  pUStack_34 = __this;
  if (__this_01 != (UIMarquee_UINumIcon *)0x0) {
    UIMarquee.UINumIcon::SetParentEx(__this_01,(void *)uVar2,method_01);
    if (*(int *)((int)(void *)uVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_3c,0x16);
      (*(code *)*puStack_38)(uStack_3c,__this_01);
      return;
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  __this_00->m_Enable = true;
  return;
}
