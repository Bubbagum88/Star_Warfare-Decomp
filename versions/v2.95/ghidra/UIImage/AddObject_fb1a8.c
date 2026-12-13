// UIImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIImage__AddObject (UIImage_o* __this, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0xfb1a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::AddObject(UIImage *__this,UnitUI *ui,int frame,byte moduleBegin,byte moduleCount,
                       void *method)

{
  void *in_stack_ffffffec;
  
  UIControlVisible::AddSprites
            ((UIControlVisible *)__this,0,ui,frame,moduleBegin,moduleCount,in_stack_ffffffec);
  return;
}
