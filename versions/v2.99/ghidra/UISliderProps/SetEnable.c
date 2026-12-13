// UISliderProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderProps__SetEnable (UISliderProps_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x5057f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::SetEnable(UISliderProps *__this,int index,bool enable,void *method)

{
  int unaff_r8;
  int unaff_r10;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(9,1,5,in_cr10,in_cr3);
  if (SCARRY4(unaff_r10,unaff_r8 << 1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(0,5,6,in_cr8,in_cr4);
  coprocessor_movefromRt(10,0,0,in_cr15,in_cr7);
  coprocessor_load(0,in_cr2,unaff_r10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
