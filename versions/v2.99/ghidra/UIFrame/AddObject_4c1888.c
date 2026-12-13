// UIFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFrame__AddObject (UIFrame_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4c1888

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::AddObject(UIFrame *__this,UnitUI *ui,int frame,void *method)

{
  void *in_stack_fffffff0;
  
  UIControlVisible::AddSprites((UIControlVisible *)__this,0,ui,frame,in_stack_fffffff0);
  return;
}
