// EnemySpawnScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemySpawnScript__SpawnEnemy (EnemySpawnScript_o* __this, EnemySpawnItem_o* esItem, const MethodInfo* method);
// RVA 0x22d950

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnScript::SpawnEnemy(EnemySpawnScript *__this,EnemySpawnItem *esItem,void *method)

{
  undefined2 uVar1;
  uint uVar2;
  uint in_r3;
  int extraout_r3;
  int unaff_r7;
  code *unaff_r8;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar2 = in_r3 ^ (uint)method;
  uRame3500013 = 10;
  *(char *)(unaff_r7 + 8) = (char)(uVar2 << 6);
  uVar1 = (*unaff_r8)(uVar2 << 9,0,method,uVar2 << 6);
  *(undefined2 *)(extraout_r3 + -0x1ceeffff) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
