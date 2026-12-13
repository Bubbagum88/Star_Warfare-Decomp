// UIImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIImage__AddObject (UIImage_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x400710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::AddObject(UIImage *__this,UnitUI *ui,int frame,void *module,void *method)

{
  UIControlVisible::AddSprites((UIControlVisible *)__this,0,ui,frame,module,(void *)0x0);
  return;
}
