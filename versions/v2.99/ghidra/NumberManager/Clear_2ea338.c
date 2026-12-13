// NumberManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NumberManager__Clear (NumberManager_o* __this, const MethodInfo* method);
// RVA 0x2ea338

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberManager::Clear(NumberManager *__this,void *method)

{
  undefined4 in_r2;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *unaff_r6 = in_r2;
  unaff_r6[1] = unaff_r4;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
