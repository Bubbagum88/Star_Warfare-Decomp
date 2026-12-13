// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__FrInit (MultiMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x2a4964

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrInit(MultiMenuScript *__this,int phase,void *method)

{
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  *(int *)(unaff_r7 + 0x28) = unaff_r5 + unaff_r8 * 0x100000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
