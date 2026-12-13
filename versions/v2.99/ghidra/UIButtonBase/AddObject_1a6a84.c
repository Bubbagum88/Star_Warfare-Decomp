// UIButtonBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonBase__AddObject (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0x1a6a84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::AddObject
               (UIButtonBase *__this,int state,UnitUI *ui,int frame,byte moduleBegin,
               byte moduleCount,void *method)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  __this->klass = (void *)state;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
