// UIFrame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIFrame__SetTexture (UIFrame_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0xfb534

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::SetTexture(UIFrame *__this,UnitUI *ui,int frame,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::SetSpriteTexture((UIControlVisible *)__this,0,ui,frame,in_stack_fffffff4);
  return;
}
