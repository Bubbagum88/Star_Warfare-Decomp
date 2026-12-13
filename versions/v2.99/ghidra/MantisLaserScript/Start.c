// MantisLaserScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisLaserScript__Start (MantisLaserScript_o* __this, const MethodInfo* method);
// RVA 0x296bc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisLaserScript::Start(MantisLaserScript *__this,void *method)

{
  int unaff_r5;
  undefined4 unaff_r7;
  
  *(undefined4 *)method = 0xe1a04000;
  *(undefined4 *)((int)method + 4) = unaff_r7;
  *(int *)(iRame1a04008 + 0x14) = unaff_r5 + -0xcc;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
