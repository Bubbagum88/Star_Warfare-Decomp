// PickUpItemResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PickUpItemResponse___ctor (PickUpItemResponse_o* __this, const MethodInfo* method);
// RVA 0x2f593c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickUpItemResponse::_ctor(PickUpItemResponse *__this,void *method)

{
  undefined4 in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint in_fpscr;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr15;
  float in_s0;
  undefined8 uVar1;
  undefined8 in_d18;
  undefined8 in_d20;
  float in_stack_00000000;
  
  VectorSignedToFloat(in_stack_00000000 * in_s0,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(10,8,6,in_cr2,in_cr1,in_cr2);
  VectorSignedToFloat((int)(in_stack_00000000 * in_s0 * in_s0),(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_store(0xf,in_cr15,0x78);
  coprocessor_function(0,2,1,in_cr5,in_cr3,in_cr4);
  uRam00000004 = in_r3;
  uRam00000008 = unaff_r5;
  uRam0000000c = unaff_r6;
  uRam00000000 = 0;
  uVar1 = VectorAdd(in_d20,in_d18,8,0);
  SatQ(uVar1,8,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
