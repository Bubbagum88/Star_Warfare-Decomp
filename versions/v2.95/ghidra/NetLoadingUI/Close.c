// NetLoadingUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetLoadingUI__Close (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1f4d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::Close(NetLoadingUI *__this,void *method)

{
  UIControl *__this_00;
  UIMarquee_UINumIcon *__this_01;
  void *method_00;
  undefined8 uVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_Controls != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_10,0x1f);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  uVar1 = func_0x00e899f0(__this,0);
  __this_01 = (UIMarquee_UINumIcon *)((ulonglong)uVar1 >> 0x20);
  if (__this_01 != (UIMarquee_UINumIcon *)0x0) {
    UIMarquee.UINumIcon::SetParentEx(__this_01,(void *)uVar1,method_00);
    if (*(int *)((int)(void *)uVar1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,__this_01);
      return;
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  __this_00->m_Enable = true;
  return;
}
