// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIWidget__MarkAsChangedLite (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x40c58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::MarkAsChangedLite(UIWidget *__this,void *method)

{
  __this->mChanged = true;
  return;
}
