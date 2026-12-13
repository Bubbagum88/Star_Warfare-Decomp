// MantisDefentScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisDefentScript__Disable (MantisDefentScript_o* __this, const MethodInfo* method);
// RVA 0x293704

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisDefentScript::Disable(MantisDefentScript *__this,void *method)

{
  undefined4 in_cr1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  coprocessor_function(0xc,0xf,0,in_cr1,in_cr1,in_cr1);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
