// UITab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITab__SetTexture (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xfad84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::SetTexture(UITab *__this,int state,UnitUI *ui,int frame,int module,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::SetSpriteTexture
            ((UIControlVisible *)__this,state,ui,frame,module,in_stack_fffffff4);
  return;
}
