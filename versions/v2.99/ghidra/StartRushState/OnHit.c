// StartRushState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartRushState__OnHit (StartRushState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x119774

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartRushState::OnHit(StartRushState *__this,Enemy *enemy,void *method)

{
  undefined1 *in_r3;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *in_r3 = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
