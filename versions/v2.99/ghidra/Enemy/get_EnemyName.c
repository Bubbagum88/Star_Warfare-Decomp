// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* Enemy__get_EnemyName (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21a9c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Enemy::get_EnemyName(Enemy *__this,void *method)

{
  int iVar1;
  int extraout_r2;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  
  iVar2 = unaff_r7 << 6;
  iVar1 = (*unaff_r8)(unaff_r7 << 3,unaff_r7 << 6);
  *(short *)(iVar1 + 0x14) = (short)iVar1;
  *(int *)iVar2 = iVar2;
  *(int *)(extraout_r2 + unaff_r6) = iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
