// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Enemy__GetRandomPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21a100

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Enemy::GetRandomPlayer(Enemy *__this,void *method)

{
  int iVar1;
  int extraout_r2;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  undefined4 in_cr2;
  undefined4 in_cr12;
  undefined4 in_stack_0000014c;
  
  coprocessor_movefromRt(0,0,5,in_cr2,in_cr12);
  iVar2 = unaff_r7 << 6;
  iVar1 = (*unaff_r8)(unaff_r7 << 3,unaff_r7 << 6,in_stack_0000014c);
  *(short *)(iVar1 + 0x14) = (short)iVar1;
  *(int *)iVar2 = iVar2;
  *(int *)(extraout_r2 + unaff_r6) = iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
