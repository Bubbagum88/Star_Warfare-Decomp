// FlyFlameState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyFlameState__OnHit (FlyFlameState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x23aeec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyFlameState::OnHit(FlyFlameState *__this,Enemy *enemy,void *method)

{
  int unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined1 *)(unaff_r6 + 0x11) = 0xee;
  *(undefined1 *)((int)&enemy->animation + 1) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
