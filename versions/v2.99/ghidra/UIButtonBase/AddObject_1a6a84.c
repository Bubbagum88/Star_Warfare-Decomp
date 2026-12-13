// UIButtonBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonBase__AddObject (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0x1a6a84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::AddObject
               (UIButtonBase *__this,int state,UnitUI *ui,int frame,byte moduleBegin,
               byte moduleCount,void *method)

{
  UIControlVisible::AddSprites
            ((UIControlVisible *)__this,state,ui,frame,moduleBegin,moduleCount,(void *)0x0);
  return;
}
