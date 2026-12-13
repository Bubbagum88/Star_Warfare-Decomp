// EnemySpawnResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemySpawnResponse__ProcessRobotLogic (EnemySpawnResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x22d4d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnResponse::ProcessRobotLogic(EnemySpawnResponse *__this,Robot *robot,void *method)

{
  undefined2 uVar1;
  int extraout_r3;
  code *unaff_r8;
  
  uRame3500013 = 10;
  uRamac755364 = 0;
  uVar1 = (*unaff_r8)(0,robot,method,0);
  *(undefined2 *)(extraout_r3 + -0x1ceeffff) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
