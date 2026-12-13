// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__Dive (Mantis_o* __this, const MethodInfo* method);
// RVA 0x2783d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::Dive(Mantis *__this,void *method)

{
  short sVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  *(char *)(in_r3 + 4) = (char)unaff_r4;
  *(char *)(unaff_r4 + 3) = (char)unaff_r4;
  *(int *)(unaff_r6 + -0x1a8) = unaff_r7 * 4 + -0x1db4ffd8;
  sVar1 = *(short *)(unaff_r7 * 2);
  *(undefined1 *)(unaff_r7 * 5) = *(undefined1 *)((int)method * 2 + -0xaa);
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
