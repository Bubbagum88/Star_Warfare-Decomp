// UISliderProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderProps__SetAllEnable (UISliderProps_o* __this, bool enable, const MethodInfo* method);
// RVA 0x507668

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00516d22) */
/* WARNING: Removing unreachable block (ram,0x00517a2e) */
/* WARNING: Removing unreachable block (ram,0x00517124) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::SetAllEnable(UISliderProps *__this,bool enable,void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  int in_stack_0000038c;
  
  coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr0);
  iVar1 = unaff_r10 + unaff_r8 * 8;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr1);
  iRam00005176 = iVar1;
  *(int *)(uint)enable = iVar1;
  ((int *)(uint)enable)[1] = in_stack_0000038c;
  iRam00005176 = CONCAT31(iRam00005176._1_3_,(char)iVar1);
  coprocessor_load(0,in_cr0,unaff_r4);
  coprocessor_movefromRt(10,0,3,in_cr0,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
