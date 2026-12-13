// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__HideNetLoading (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a68c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::HideNetLoading(MultiMenuScript *__this,void *method)

{
  undefined4 in_r3;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  
  *unaff_r6 = method;
  unaff_r6[1] = in_r3;
  unaff_r6[2] = unaff_r6;
  unaff_r6[3] = 0x30;
  unaff_r6[4] = unaff_r6;
  unaff_r6[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
