// UIButtonBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonBase__SetTexture (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x1a6b18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetTexture
               (UIButtonBase *__this,int state,UnitUI *ui,int frame,void *module,void *method)

{
  UIControlVisible::SetSpriteTexture((UIControlVisible *)__this,state,ui,frame,module,(void *)0x0);
  return;
}
