// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__SetBackground (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t type, const MethodInfo* method);
// RVA 0x4fe2b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetBackground
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,int type,void *method)

{
  int unaff_r4;
  int *unaff_r7;
  int unaff_r10;
  uint in_r12;
  undefined4 in_cr13;
  
  coprocessor_store(0,in_cr13,unaff_r4 + 0x80);
  if (unaff_r4 == 0) {
    *unaff_r7 = unaff_r10 + ((int)unaff_r7 + (in_r12 >> 0x14 | in_r12 << 0xc)) * 0x40;
    unaff_r7[1] = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (*(int *)(unaff_r4 + 0x10) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
