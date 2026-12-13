// EnemySpawnInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemySpawnInfo__set_From (EnemySpawnInfo_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x22cd7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnInfo::set_From(EnemySpawnInfo *__this,int value,void *method)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  iVar2 = unaff_r4 >> 1;
  *(short *)(unaff_r7 + 0x24) = (short)(iVar2 << 3);
  uVar1 = (undefined2)unaff_r4;
  *(undefined2 *)(unaff_r4 + 0x22) = uVar1;
  *(undefined2 *)(unaff_r7 + 0x20) = uVar1;
  *(short *)(unaff_r5 + 0x1e) = (short)(iVar2 << 0xc);
  *(short *)(iVar2 * 0x8000 + 0x1e) = (short)(iVar2 * 0x8000);
  *(undefined2 *)((int)method + 6) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
