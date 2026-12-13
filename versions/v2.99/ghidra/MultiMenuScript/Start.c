// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__Start (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a41ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::Start(MultiMenuScript *__this,void *method)

{
  *(undefined1 *)((int)&__this->nPhaseCurrent + 1) = 0xe9;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
