// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartMenuScript__ShowQueryUpload (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x118da4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::ShowQueryUpload(StartMenuScript *__this,void *method)

{
  int in_r2;
  undefined4 in_cr14;
  undefined8 uVar1;
  undefined8 unaff_d15;
  undefined8 in_d25;
  
  uVar1 = VectorRoundDoubleMultiplyHighHalf(unaff_d15,in_d25,2,0);
  SatQ(uVar1,2,0);
  coprocessor_loadlong(0xb,in_cr14,in_r2 + 0xa4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
