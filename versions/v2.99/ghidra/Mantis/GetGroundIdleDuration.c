// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Mantis__GetGroundIdleDuration (Mantis_o* __this, const MethodInfo* method);
// RVA 0x278f98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::GetGroundIdleDuration(Mantis *__this,void *method)

{
  short sVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(int *)(unaff_r6 + -0x1a8) = unaff_r7 * 4 + unaff_r5;
  sVar1 = *(short *)(unaff_r7 * 2);
  *(undefined1 *)(unaff_r7 * 5) = *(undefined1 *)((int)method + -0xa8 + (int)__this);
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dd0) is written */
  _LAB_00bb4dd0 = unaff_r7;
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
  iRam00bb4dc8 = (int)sVar1;
  iRam00bb4dcc = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
