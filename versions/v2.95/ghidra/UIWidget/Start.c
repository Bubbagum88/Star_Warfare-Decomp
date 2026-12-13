// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIWidget__Start (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40e38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::Start(UIWidget *__this,void *method)

{
  void *method_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x11,__this);
  (*(code *)*puStack_10)(uStack_14);
  CreatePanel(__this,method_00);
  return;
}
