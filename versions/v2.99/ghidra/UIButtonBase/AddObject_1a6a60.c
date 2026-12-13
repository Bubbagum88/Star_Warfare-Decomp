// UIButtonBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonBase__AddObject (UIButtonBase_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x1a6a60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::AddObject
               (UIButtonBase *__this,int state,UnitUI *ui,int frame,int module,void *method)

{
  uint unaff_r6;
  
  *(char *)((unaff_r6 << 0x18 | (unaff_r6 >> 8 & 0xff) << 0x10 | (unaff_r6 >> 0x10 & 0xff) << 8 |
            unaff_r6 >> 0x18) + 10) = (char)(unaff_r6 >> 0x18);
  *(UnitUI **)state = ui;
  *(uint *)(state + 4) = unaff_r6;
  *(int *)(state + 8) = state << 6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
