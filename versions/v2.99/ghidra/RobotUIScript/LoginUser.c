// RobotUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotUIScript__LoginUser (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x1b49e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::LoginUser(RobotUIScript *__this,void *method)

{
  byte bVar1;
  int iVar2;
  uint in_r2;
  int *piVar3;
  uint in_r3;
  uint unaff_r4;
  
  bVar1 = *(byte *)(in_r3 + 0x17);
  piVar3 = (int *)((int)method * 8);
  if (((uint)method & 0x20000000) == 0 || piVar3 == (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = (int)method << 10;
  *(int *)iVar2 = iVar2;
  *piVar3 = iVar2;
  piVar3[1] = (int)piVar3;
  piVar3[2] = in_r3;
  piVar3[3] = (int)piVar3;
  piVar3[4] = ((int)((int)(unaff_r4 & in_r3) >> 1 & in_r2) >> 0x20) << 3;
  piVar3[5] = (uint)bVar1 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
