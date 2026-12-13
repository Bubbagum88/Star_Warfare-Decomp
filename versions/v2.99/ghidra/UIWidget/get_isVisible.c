// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIWidget__get_isVisible (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2ad2a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIWidget::get_isVisible(UIWidget *__this,void *method)

{
  float extraout_r0;
  
  get_finalAlpha(__this,method);
  return 0.001 < extraout_r0;
}
