// RocketGeneratorScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RocketGeneratorScript__Update (RocketGeneratorScript_o* __this, const MethodInfo* method);
// RVA 0x1b61a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketGeneratorScript::Update(RocketGeneratorScript *__this,void *method)

{
  int iVar1;
  uint in_r2;
  int *piVar2;
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2 = (int *)((int)method * 8);
  if (((uint)method & 0x20000000) == 0 || piVar2 == (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = (int)method << 10;
  *(int *)iVar1 = iVar1;
  *piVar2 = iVar1;
  piVar2[1] = (int)piVar2;
  piVar2[2] = (int)&UNK_00c6d8d8;
  piVar2[3] = (int)piVar2;
  piVar2[4] = ((int)(unaff_r4 >> 1 & in_r2) >> 0x20) << 3;
  piVar2[5] = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
