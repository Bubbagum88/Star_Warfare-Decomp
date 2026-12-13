// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__ChangeStateAfterHit (Mantis_o* __this, const MethodInfo* method);
// RVA 0x291748

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::ChangeStateAfterHit(Mantis *__this,void *method)

{
  int in_r2;
  int unaff_r5;
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  *(int *)(unaff_r5 >> 4) = unaff_r5 >> 4;
  *(char *)(in_r2 + 4) = (char)unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
