// AssistMantisWatchState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantisWatchState___ctor (AssistMantisWatchState_o* __this, const MethodInfo* method);
// RVA 0x3f2f3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisWatchState::_ctor(AssistMantisWatchState *__this,void *method)

{
  int unaff_r4;
  int *unaff_r7;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *unaff_r7 = unaff_r4 << 2;
  unaff_r7[1] = unaff_r4;
  unaff_r7[2] = (int)unaff_r7;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
