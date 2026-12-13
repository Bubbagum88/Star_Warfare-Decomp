// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__CheckNormalAttackHit (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x3696b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::CheckNormalAttackHit(Earthworm *__this,void *method)

{
  int in_r3;
  
  *(int *)((in_r3 + 10) * 2) = in_r3 + 10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
