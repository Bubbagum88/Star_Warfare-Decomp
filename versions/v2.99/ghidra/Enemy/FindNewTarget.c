// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__FindNewTarget (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21e258

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::FindNewTarget(Enemy *__this,void *method)

{
  int iVar1;
  int extraout_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  code *unaff_r8;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  iVar1 = (*unaff_r8)(__this);
  *(short *)(extraout_r3 + 0x10) = (short)iVar1;
  *(char *)(unaff_r5 + iVar1) = (char)iVar1;
  *(undefined4 *)(extraout_r3 + 0xc) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
