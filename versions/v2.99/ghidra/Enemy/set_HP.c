// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__set_HP (Enemy_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x21aa0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::set_HP(Enemy *__this,int value,void *method)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int extraout_r2;
  int in_r3;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  int in_r12;
  undefined4 in_stack_000000d8;
  undefined4 in_stack_00000178;
  
  *(int *)((int)method + value) = unaff_r6 >> 1;
  *(int *)((unaff_r6 >> 6) * 2) = unaff_r6 >> 6;
  bVar1 = *(byte *)((uint)*(ushort *)(unaff_r6 + 0x36) * 8 + 0x18);
  cVar2 = *(char *)((uint)*(ushort *)(unaff_r6 + 0x36) * 2);
  *(undefined2 *)(in_r12 + 0x2e) = *(undefined2 *)(in_r3 + unaff_r7);
  if (cVar2 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar4 = unaff_r7 << 6;
  iVar3 = (*unaff_r8)(unaff_r7 << 3,unaff_r7 << 6,in_stack_00000178,in_stack_000000d8);
  *(short *)(iVar3 + 0x14) = (short)iVar3;
  *(int *)iVar4 = iVar4;
  *(int *)(extraout_r2 + (uint)bVar1) = iVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
