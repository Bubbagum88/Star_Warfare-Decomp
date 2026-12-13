// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__AddCashAndExpToPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x2216e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::AddCashAndExpToPlayer(Enemy *__this,void *method)

{
  short *unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr2;
  
  if ((int)__this >> 0x20 == 0) {
    coprocessor_function(0,0,0,in_cr2,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r5 = (short)((int)__this >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
