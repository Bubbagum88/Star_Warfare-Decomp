// AssistMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantis__loadParameters (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x3f1c38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::loadParameters(AssistMantis *__this,void *method)

{
  int in_r2;
  int *in_r3;
  int unaff_r4;
  int unaff_r7;
  
  *in_r3 = unaff_r4 << 9;
  in_r3[1] = (int)method;
  in_r3[2] = in_r2;
  in_r3[3] = unaff_r4;
  in_r3[4] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
