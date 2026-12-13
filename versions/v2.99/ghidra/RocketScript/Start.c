// RocketScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RocketScript__Start (RocketScript_o* __this, const MethodInfo* method);
// RVA 0x1b77a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketScript::Start(RocketScript *__this,void *method)

{
  int iVar1;
  int in_r2;
  int *piVar2;
  int in_r3;
  int unaff_r7;
  
  piVar2 = (int *)((int)method * 8);
  if (((uint)method & 0x20000000) == 0 || piVar2 == (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = (int)method << 10;
  *(int *)iVar1 = iVar1;
  *piVar2 = iVar1;
  piVar2[1] = (int)piVar2;
  piVar2[2] = in_r3;
  piVar2[3] = (int)piVar2;
  piVar2[4] = (in_r2 >> 0x20) << 3;
  piVar2[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
