// EarthwormSuperRushEndState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EarthwormSuperRushEndState___ctor (EarthwormSuperRushEndState_o* __this, const MethodInfo* method);
// RVA 0x219938

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSuperRushEndState::_ctor(EarthwormSuperRushEndState *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *unaff_r7 = in_r2;
  unaff_r7[1] = unaff_r5;
  unaff_r7[2] = unaff_r7;
  *unaff_r7 = in_r2;
  unaff_r7[1] = in_r3;
  unaff_r7[2] = unaff_r4;
  unaff_r7[3] = unaff_r5;
  unaff_r7[4] = unaff_r6;
  unaff_r7[5] = in_r3;
  unaff_r7[6] = unaff_r4;
  *unaff_r6 = unaff_r4;
  unaff_r6[1] = unaff_r5;
  unaff_r6[2] = unaff_r6;
  unaff_r6[3] = unaff_r7 + 7;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
