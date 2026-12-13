// RocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Enemy_o* RocketLauncher__GetAimEnemy (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x1b7580

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * RocketLauncher::GetAimEnemy(RocketLauncher *__this,void *method)

{
  int unaff_r5;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(RocketLauncher **)((int)&__this->klass + unaff_r5) = __this;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  software_interrupt(0x81);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
