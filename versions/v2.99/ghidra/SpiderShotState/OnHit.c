// SpiderShotState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpiderShotState__OnHit (SpiderShotState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1063b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderShotState::OnHit(SpiderShotState *__this,Enemy *enemy,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
