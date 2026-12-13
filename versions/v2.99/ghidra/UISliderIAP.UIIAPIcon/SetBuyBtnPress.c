// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__SetBuyBtnPress (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t pressedModule, const MethodInfo* method);
// RVA 0x4fea20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetBuyBtnPress
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,int pressedModule,void *method)

{
  int *piVar1;
  int unaff_r4;
  int in_r12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 unaff_s26;
  
  piVar1 = (int *)((frame << 1) >> 0x20);
  *(int **)pressedModule = piVar1;
  *piVar1 = frame;
  piVar1[1] = pressedModule;
  piVar1[2] = unaff_r4;
  piVar1[3] = in_r12;
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  VectorSignedToFloat(unaff_s26,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr7);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
