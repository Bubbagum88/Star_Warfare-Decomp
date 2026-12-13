// InputInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool InputInfo__IsMoving (InputInfo_o* __this, const MethodInfo* method);
// RVA 0x1e7e9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InputInfo::IsMoving(InputInfo *__this,void *method)

{
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_load(0,in_cr0,unaff_r4 >> 0xe);
  *(short *)(((uint)(unaff_r4 >> 0xe) >> 8) + (int)method) = (short)(unaff_r4 >> 0x16);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
