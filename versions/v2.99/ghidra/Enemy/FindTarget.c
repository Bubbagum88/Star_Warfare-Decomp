// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__FindTarget (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21e25c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::FindTarget(Enemy *__this,void *method)

{
  int iVar1;
  int extraout_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  code *unaff_r8;
  
  iVar1 = (*unaff_r8)(__this);
  *(short *)(extraout_r3 + 0x10) = (short)iVar1;
  *(char *)(unaff_r5 + iVar1) = (char)iVar1;
  *(undefined4 *)(extraout_r3 + 0xc) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
