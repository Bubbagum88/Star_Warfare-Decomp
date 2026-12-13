// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__SetIdleTimeNow (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c0dd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::SetIdleTimeNow(SatanMachine *__this,void *method)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined4 in_s1;
  float in_s2;
  float in_s3;
  float in_s4;
  float in_s5;
  float unaff_s16;
  
  coprocessor_moveto(10,0,5,method,in_cr2,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr5,in_cr1,in_cr1);
  *(short *)&__this[-0x57775].rightArmTrail = (short)__this;
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr5,in_cr1,in_cr1);
  *(short *)&__this[-0x57775].rightArmTrail = (short)__this;
  coprocessor_movefromRt(0,5,5,in_cr13,in_cr8);
  if (((int)__this >> 0x20) << 3 < 0 == ((uVar1 >> 0x1c & 1) != 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x001d5a04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((int)(in_s5 - in_s2),in_s1,-(in_s3 * (in_s2 + in_s2 * unaff_s16)),in_s3,(int)in_s4);
  return;
}
