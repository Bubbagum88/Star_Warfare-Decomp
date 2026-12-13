// UITab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITab__AddObject (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x51fdf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::AddObject(UITab *__this,int state,UnitUI *ui,int frame,int module,void *method)

{
  UIControlVisible::AddSprites((UIControlVisible *)__this,state,ui,frame,module,(void *)0x0);
  return;
}
