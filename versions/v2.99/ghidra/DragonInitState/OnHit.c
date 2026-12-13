// DragonInitState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DragonInitState__OnHit (DragonInitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x362738

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonInitState::OnHit(DragonInitState *__this,Enemy *enemy,void *method)

{
  undefined4 *in_r3;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uRam00000030 = 0x18;
  *in_r3 = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
