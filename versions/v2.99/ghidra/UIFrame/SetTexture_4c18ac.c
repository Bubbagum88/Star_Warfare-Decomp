// UIFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFrame__SetTexture (UIFrame_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4c18ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::SetTexture(UIFrame *__this,UnitUI *ui,int frame,int module,void *method)

{
  void *in_stack_fffffff4;
  
  UIControlVisible::SetSpriteTexture((UIControlVisible *)__this,0,ui,frame,module,in_stack_fffffff4)
  ;
  return;
}
