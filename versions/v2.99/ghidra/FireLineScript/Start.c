// FireLineScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FireLineScript__Start (FireLineScript_o* __this, const MethodInfo* method);
// RVA 0x239a40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FireLineScript::Start(FireLineScript *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r10;
  char in_NG;
  undefined4 in_cr0;
  
  *(undefined4 *)(in_r2 + 0xd840a09) = 0xd840a09;
  if (in_NG == '\0') {
    uRam0d840a09 = 0xd840a09;
    coprocessor_load(0,in_cr0,unaff_r10);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
