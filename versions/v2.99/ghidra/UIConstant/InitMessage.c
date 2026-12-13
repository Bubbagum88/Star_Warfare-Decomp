// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIConstant__InitMessage (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x49d324

/* WARNING: Instruction at (ram,0x004ac3cc) overlaps instruction at (ram,0x004ac3ca)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::InitMessage(void *__this,void *method)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int in_r3;
  int unaff_r6;
  int unaff_r10;
  undefined4 *extraout_r12;
  int in_r12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  float in_s0;
  float in_s1;
  undefined4 unaff_s18;
  
  *(char *)((int)method * 2) = (char)method;
  *(char *)(in_r3 * 8) = (char)method;
  VectorSignedToFloat(unaff_s18,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr4);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(0,0xb,6,in_cr9,in_cr8,in_cr12);
  func_0x007d6820(in_s0 - in_s1 * in_s0,
                  in_r12 + (((uint)(unaff_r10 + ((unaff_r6 << 2) >> 2) + -2 >> 1) >> 8) + 0x4c) *
                           0x8000);
  do {
    *extraout_r12 = extraout_r2;
    extraout_r12[1] = extraout_r3;
    extraout_r12[2] = 0;
  } while( true );
}
