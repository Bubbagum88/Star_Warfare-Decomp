// CoopState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopState__Init (CoopState_o* __this, const MethodInfo* method);
// RVA 0x269830

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopState::Init(CoopState *__this,void *method)

{
  *(short *)method = (short)((int)__this >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
