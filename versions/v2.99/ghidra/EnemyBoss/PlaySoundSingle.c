// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyBoss__PlaySoundSingle (EnemyBoss_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x228a74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::PlaySoundSingle(EnemyBoss *__this,System_String *name,void *method)

{
  AudioManager *pAVar1;
  undefined4 *extraout_r1;
  undefined1 *unaff_r5;
  
  pAVar1 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  *extraout_r1 = name;
  *unaff_r5 = (char)pAVar1;
  *(int *)(((int)pAVar1 >> 0x1f) * 2) = (int)pAVar1 >> 0x1f;
  software_bkpt(0xc5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
