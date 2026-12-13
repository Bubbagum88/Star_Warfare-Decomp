// EnemySpawnScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool EnemySpawnScript__EliteSpawn (EnemySpawnScript_o* __this, int32_t eType, int32_t spawnNum, int32_t index, const MethodInfo* method);
// RVA 0x22d954

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemySpawnScript::EliteSpawn
               (EnemySpawnScript *__this,int eType,int spawnNum,int index,void *method)

{
  undefined2 uVar1;
  uint uVar2;
  int extraout_r3;
  int unaff_r7;
  code *unaff_r8;
  
  uVar2 = index ^ spawnNum;
  uRame3500013 = 10;
  *(char *)(unaff_r7 + 8) = (char)(uVar2 << 6);
  uVar1 = (*unaff_r8)(uVar2 << 9,0,spawnNum,uVar2 << 6);
  *(undefined2 *)(extraout_r3 + -0x1ceeffff) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
