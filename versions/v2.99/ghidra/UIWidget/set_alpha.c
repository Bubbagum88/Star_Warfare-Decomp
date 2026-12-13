// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWidget__set_alpha (UIWidget_o* __this, float value, const MethodInfo* method);
// RVA 0x2ad4c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::set_alpha(UIWidget *__this,float value,void *method)

{
  UnityEngine_Color value_00;
  undefined1 in_register_00000304 [12];
  
  value_00._4_12_ = in_register_00000304;
  value_00.r = value;
  set_color(__this,value_00,(void *)(__this->mColor).r);
  return;
}
