// FlyGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeShotScript___ctor (FlyGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0x23fba0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::_ctor(FlyGrenadeShotScript *__this,void *method)

{
  int iVar1;
  uint in_r2;
  int in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r9;
  
  iVar1 = (4 << (in_r2 & 0xff)) >> 0x20;
  *(int *)in_r3 = in_r3;
  *(undefined4 *)(in_r3 + 4) = unaff_r6;
  *(undefined4 *)(in_r3 + 8) = unaff_r9;
  *(int *)(iVar1 + 0x58) = in_r3;
  *(undefined4 *)(iVar1 + 0x5c) = unaff_r5;
  *(int *)(iVar1 + 0x60) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
