// Robot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Robot__SetState (Robot_o* __this, RobotState_o* state, const MethodInfo* method);
// RVA 0x39c0e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::SetState(Robot *__this,RobotState *state,void *method)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_lr;
  undefined4 in_cr14;
  undefined1 auStack_10 [8];
  
  if (((int)__this >> 0x1f & 1U) != 0) {
                    /* WARNING: Could not recover jumptable at 0x003ad8cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)auStack_10)(0);
    return;
  }
  iVar2 = unaff_r5 << 2;
  pvVar3 = (void *)(int)*(char *)(unaff_r5 * 4 + ((int)__this >> 0x20));
  if ((iVar2 < 0) &&
     (coprocessor_loadlong(0xb,in_cr14,unaff_lr + 0x80), pvVar3 = method, unaff_r5 = iVar2,
     method == (void *)0x0)) {
    uVar1 = 0;
  }
  else {
    if (pvVar3 == (void *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar1 = (uint)*(ushort *)(unaff_r6 + 0x3e);
    iVar2 = unaff_r5;
  }
  *(int *)(uVar1 + 0x34) = iVar2 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
