// FADScript.<Start>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool FADScript__Start_c__Iterator0__MoveNext (FADScript__Start_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x2383c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002492d2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FADScript.<Start>c__Iterator0::MoveNext(void *__this,void *method)

{
  short sVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined4 in_cr13;
  
  if (unaff_r4 >> 1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)(unaff_r6 + 0x14) = (short)unaff_r4;
  sVar1 = (short)(unaff_r4 >> 0x1f);
  *(short *)((unaff_r4 >> 0x1f) + 0x12) = sVar1;
  *(short *)(unaff_r7 * 4 + 10) = sVar1;
  *(short *)(in_r3 + 2) = sVar1;
  coprocessor_function(0,0xb,0,in_cr5,in_cr13,in_cr12);
  if (unaff_r4 < 0) {
    *(char *)(unaff_r7 * 0x10 + 0x19) = (char)in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
