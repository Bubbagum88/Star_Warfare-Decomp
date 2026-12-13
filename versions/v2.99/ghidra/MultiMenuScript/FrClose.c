// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__FrClose (MultiMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x2a546c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrClose(MultiMenuScript *__this,int phase,void *method)

{
  *(undefined4 *)(phase * 2) = 0x28;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
