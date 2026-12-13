// CoopMantisFlyDiveEndState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantisFlyDiveEndState___ctor (CoopMantisFlyDiveEndState_o* __this, const MethodInfo* method);
// RVA 0x26807c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyDiveEndState::_ctor(CoopMantisFlyDiveEndState *__this,void *method)

{
  int unaff_r7;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  do {
    if ((unaff_r7 + 0x10) * 4 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  } while (((unaff_r7 + 0x10) * 2 & 0x80000000U) == 0);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
