// EnemyAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyAnimationScript__Start (EnemyAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x226054

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyAnimationScript::Start(EnemyAnimationScript *__this,void *method)

{
  int in_r2;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined2 *)(in_r2 << 1) = (short)(undefined2 *)(in_r2 << 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
