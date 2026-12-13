// UISliderProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderProps__SetSelection (UISliderProps_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x505770

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::SetSelection(UISliderProps *__this,int index,void *method)

{
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  *(undefined2 *)(unaff_r7 + 2) = *(undefined2 *)(unaff_r7 + 0x26);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr13);
  coprocessor_movefromRt(10,5,0,in_cr8,in_cr7);
  coprocessor_function(0,0xb,1,in_cr0,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
