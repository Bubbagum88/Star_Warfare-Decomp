// AssistMantisBoomerangState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantisBoomerangState__OnHit (AssistMantisBoomerangState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x3f3634

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisBoomerangState::OnHit(AssistMantisBoomerangState *__this,Enemy *enemy,void *method)

{
  int unaff_r4;
  int unaff_lr;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  func_0x00554768(0,unaff_lr + (unaff_r4 >> 0x20));
  func_0x00016c5c(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
