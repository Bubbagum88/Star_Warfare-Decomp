// UIFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFrame__SetTexture (UIFrame_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4c1904

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::SetTexture(UIFrame *__this,UnitUI *ui,int frame,void *method)

{
  void *in_stack_fffffff0;
  
  UIControlVisible::SetSpriteTexture((UIControlVisible *)__this,0,ui,frame,in_stack_fffffff0);
  return;
}
