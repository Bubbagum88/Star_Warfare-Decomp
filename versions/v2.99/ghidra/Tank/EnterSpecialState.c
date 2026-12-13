// Tank - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// EnemyState_o* Tank__EnterSpecialState (Tank_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x183100

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * Tank::EnterSpecialState(Tank *__this,float deltaTime,void *method)

{
  int in_r3;
  
  *(undefined4 *)((int)method * 0x10 + in_r3) = 0xe3510000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
