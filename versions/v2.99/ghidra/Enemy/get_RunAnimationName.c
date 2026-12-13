// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* Enemy__get_RunAnimationName (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21aa04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Enemy::get_RunAnimationName(Enemy *__this,void *method)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int in_r2;
  int extraout_r2;
  int in_r3;
  int iVar4;
  int unaff_r5;
  int unaff_r7;
  code *unaff_r8;
  undefined4 in_cr2;
  undefined4 in_cr12;
  undefined4 in_stack_0000014c;
  undefined1 uStack00000160;
  int aiStack_7ffffffc [536870909];
  
  piVar3 = (int *)((int)__this * 8);
  *(char *)(unaff_r5 + in_r2) = (char)__this;
  *(short *)(in_r2 + 0x2c) = (short)((int)__this << 3);
  *piVar3 = (int)&uStack00000160;
  piVar3[1] = unaff_r5;
  piVar3[2] = unaff_r7;
  piVar3[3] = in_r3;
  piVar3[4] = unaff_r7;
  uVar1 = SUB42(&uStack00000160,0);
  *(undefined2 *)(in_r2 + 0x24) = uVar1;
  *(undefined2 *)(unaff_r7 + 0x1c) = uVar1;
  coprocessor_movefromRt(0,0,5,in_cr2,in_cr12);
  iVar4 = unaff_r7 << 6;
  iVar2 = (*unaff_r8)(unaff_r7 << 3,unaff_r7 << 6,in_stack_0000014c);
  *(short *)(iVar2 + 0x14) = (short)iVar2;
  *(int *)iVar4 = iVar4;
  *(int *)((int)register0x00000054 + extraout_r2 + 800) = iVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
