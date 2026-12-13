// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyBoss__EnableLeftArmTrail (EnemyBoss_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x228460

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::EnableLeftArmTrail(EnemyBoss *__this,bool bEnable,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined4 unaff_lr;
  
  uVar1 = *(undefined4 *)(unaff_r7 + 8);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
  puVar3 = *(undefined4 **)(unaff_r7 + 0x14);
  *unaff_r6 = uVar1;
  unaff_r6[1] = uVar2;
  unaff_r6[2] = unaff_r6;
  unaff_r6[3] = in_r12;
  unaff_r6[4] = unaff_lr;
  uRam00000000 = 0;
  *puVar3 = uVar1;
  puVar3[1] = 0;
  puVar3[2] = unaff_r6;
  puVar3[3] = in_r12;
  puVar3[4] = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
