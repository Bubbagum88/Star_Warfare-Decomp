// FlyIdleState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyIdleState__OnHit (FlyIdleState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x241fc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyIdleState::OnHit(FlyIdleState *__this,Enemy *enemy,void *method)

{
  int unaff_r4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  if (unaff_r4 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
