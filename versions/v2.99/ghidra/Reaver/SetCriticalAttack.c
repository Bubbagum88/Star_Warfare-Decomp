// Reaver - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Reaver__SetCriticalAttack (Reaver_o* __this, bool criticalAttack, const MethodInfo* method);
// RVA 0x32cd1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::SetCriticalAttack(Reaver *__this,bool criticalAttack,void *method)

{
  short *in_r3;
  
  *(int *)(((int)__this >> 0x20) * 2) = (int)__this >> 0x20;
  *in_r3 = (short)((int)__this >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
