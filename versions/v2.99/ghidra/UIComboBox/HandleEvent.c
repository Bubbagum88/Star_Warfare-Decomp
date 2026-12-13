// UIComboBox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox__HandleEvent (UIComboBox_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x49c560

/* WARNING: Instruction at (ram,0x004ac3cc) overlaps instruction at (ram,0x004ac3ca)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::HandleEvent
               (UIComboBox *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r10;
  undefined4 *extraout_r12;
  int in_r12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  float fVar1;
  undefined4 unaff_s18;
  uint uStack00000018;
  int iStack00000020;
  undefined1 *puStack00000028;
  undefined4 uStack0000002c;
  undefined1 uStack00000030;
  undefined1 *puStack0000003c;
  undefined4 uStack00000040;
  undefined1 uStack00000044;
  undefined1 *puStack0000004c;
  undefined4 uStack00000050;
  undefined1 uStack00000054;
  
  coprocessor_load(0,in_cr0,__this);
  puStack0000004c = &uStack00000054;
  fVar1 = fRam00000004 / fRam00000004;
  coprocessor_store(0,in_cr0,0);
  coprocessor_function(0,1,0,in_cr0,in_cr1,in_cr0);
  uStack00000050 = 0x4ad086;
  puStack0000003c = &uStack00000044;
  uStack00000040 = 0x4adb56;
  puStack00000028 = &uStack00000030;
  iStack00000020 = unaff_r6 << 2;
  _uStack00000030 = unaff_r5 * 0x20;
  VectorSignedToFloat(unaff_s18,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr4);
  uStack00000018 = unaff_r10 + (iStack00000020 >> 2) + -2 >> 1;
  uStack0000002c = 0x4ad776;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(0,0xb,6,in_cr9,in_cr8,in_cr12);
  func_0x007d6820(fVar1 - lparam * fVar1,in_r12 + ((uStack00000018 >> 8) + 0x4c) * 0x8000,fVar1);
  do {
    *extraout_r12 = extraout_r2;
    extraout_r12[1] = extraout_r3;
    extraout_r12[2] = 0;
  } while( true );
}
