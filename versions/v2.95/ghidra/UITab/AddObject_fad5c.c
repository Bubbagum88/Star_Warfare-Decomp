// UITab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITab__AddObject (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0xfad5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::AddObject(UITab *__this,int state,UnitUI *ui,int frame,void *module,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::AddSprites((UIControlVisible *)__this,state,ui,frame,module,in_stack_fffffff4);
  return;
}
