// StartJumpState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartJumpState__OnHit (StartJumpState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x116a80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartJumpState::OnHit(StartJumpState *__this,Enemy *enemy,void *method)

{
  undefined4 in_r3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *unaff_r4 = enemy;
  unaff_r4[1] = method;
  unaff_r4[2] = in_r3;
  unaff_r4[3] = unaff_r5;
  unaff_r4[4] = (int)enemy << 1;
  unaff_r4[5] = enemy;
  unaff_r4[6] = method;
  unaff_r4[7] = (int)enemy << 1;
  if (((uint)method & 0x20000000) == 0 || ((uint)method & 0x1fffffff) == 0) {
    unaff_r4[0xc] = 0xe3a01000;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
