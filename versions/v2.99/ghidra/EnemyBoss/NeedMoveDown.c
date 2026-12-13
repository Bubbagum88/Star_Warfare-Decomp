// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool EnemyBoss__NeedMoveDown (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x228db0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::NeedMoveDown(EnemyBoss *__this,void *method)

{
  undefined4 in_r2;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  
  if ((int)__this >> 0x20 == 0) {
    *unaff_r6 = in_r2;
    unaff_r6[1] = unaff_r4;
    unaff_r6[2] = unaff_r6;
    unaff_r6[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
