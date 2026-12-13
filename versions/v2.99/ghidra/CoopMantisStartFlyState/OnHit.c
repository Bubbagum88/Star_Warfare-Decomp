// CoopMantisStartFlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantisStartFlyState__OnHit (CoopMantisStartFlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x26982c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisStartFlyState::OnHit(CoopMantisStartFlyState *__this,Enemy *enemy,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(short *)&enemy->klass = (short)((int)__this >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
