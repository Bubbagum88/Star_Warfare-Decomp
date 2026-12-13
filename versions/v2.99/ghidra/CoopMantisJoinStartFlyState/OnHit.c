// CoopMantisJoinStartFlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantisJoinStartFlyState__OnHit (CoopMantisJoinStartFlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x2695e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisJoinStartFlyState::OnHit
               (CoopMantisJoinStartFlyState *__this,Enemy *enemy,void *method)

{
  int unaff_r7;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(short *)(unaff_r7 * 4 + 0x36) = (short)enemy;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
