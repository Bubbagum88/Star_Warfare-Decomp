// CoopMantisJoinStartFlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantisJoinStartFlyState___ctor (CoopMantisJoinStartFlyState_o* __this, const MethodInfo* method);
// RVA 0x26803c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisJoinStartFlyState::_ctor(CoopMantisJoinStartFlyState *__this,void *method)

{
  int in_r2;
  int unaff_r6;
  uint unaff_r7;
  char in_OV;
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d26;
  undefined8 in_d28;
  undefined8 in_d31;
  undefined1 uStack0000011c;
  
  for (; ((int)__this >> 0x1f & 1U) == 0 || (int)__this >> 0x20 == 0;
      __this = (CoopMantisJoinStartFlyState *)(uint)*(byte *)((int)method + ((int)__this >> 0x20)))
  {
    in_r2 = -0x1a60fd88;
  }
  while( true ) {
    if (in_OV != '\0') {
      if (in_OV == '\0') {
        *(void **)method = method;
        *(void **)(in_r2 + 0x30) = method;
        *(void **)(&uStack0000011c + unaff_r6) = method;
        uVar1 = VectorAdd(in_d28,in_d26,2,1);
        SatQ(uVar1,2,1);
        uRamebffa5e4 = (short)in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((unaff_r7 & 0x40000000) != 0) break;
    if ((unaff_r7 & 0x40000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  return;
}
