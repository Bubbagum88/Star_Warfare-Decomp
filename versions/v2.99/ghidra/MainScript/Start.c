// MainScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainScript__Start (MainScript_o* __this, const MethodInfo* method);
// RVA 0x2841c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainScript::Start(MainScript *__this,void *method)

{
  undefined4 unaff_r4;
  int unaff_r8;
  
  *(undefined4 *)(unaff_r8 + (unaff_r8 >> 0x14) + 0x4c) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
