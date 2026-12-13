// FFAState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FFAState__AtomicLoses (FFAState_o* __this, const MethodInfo* method);
// RVA 0x238afc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::AtomicLoses(FFAState *__this,void *method)

{
  undefined4 in_r2;
  
  *(char *)((int)method + 3) = (char)((int)in_r2 >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
