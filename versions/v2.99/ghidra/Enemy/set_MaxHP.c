// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__set_MaxHP (Enemy_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x21aa1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::set_MaxHP(Enemy *__this,int value,void *method)

{
  undefined4 uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int extraout_r2;
  int in_r3;
  int unaff_r4;
  int iVar5;
  int unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  int in_r12;
  undefined8 in_d0;
  undefined8 in_d16;
  undefined4 in_stack_000000d8;
  undefined4 in_stack_00000178;
  
  *(char *)(unaff_r4 + 8) = (char)unaff_r4;
  *(char *)(unaff_r7 + 7) = (char)unaff_r4;
  uVar1 = VectorGetElement(in_d0,0,4,0);
  VectorMultiplyAccumulate(in_d16,uVar1,4);
  bVar2 = *(byte *)((uint)*(ushort *)(unaff_r6 + 0x36) * 8 + 0x18);
  cVar3 = *(char *)((uint)*(ushort *)(unaff_r6 + 0x36) * 2);
  *(undefined2 *)(in_r12 + 0x2e) = *(undefined2 *)(in_r3 + unaff_r7);
  if (cVar3 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar5 = unaff_r7 << 6;
  iVar4 = (*unaff_r8)(unaff_r7 << 3,unaff_r7 << 6,in_stack_00000178,in_stack_000000d8);
  *(short *)(iVar4 + 0x14) = (short)iVar4;
  *(int *)iVar5 = iVar5;
  *(int *)(extraout_r2 + (uint)bVar2) = iVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
