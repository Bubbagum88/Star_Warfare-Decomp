// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__AddCashAndExp (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x262c40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::AddCashAndExp(CoopMantis *__this,void *method)

{
  undefined4 unaff_r4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined4 *)((int)method + 0x20) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
