// ReStartGameResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReStartGameResponse__ProcessLogic (ReStartGameResponse_o* __this, const MethodInfo* method);
// RVA 0x39aa10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReStartGameResponse::ProcessLogic(ReStartGameResponse *__this,void *method)

{
  uint unaff_r5;
  int unaff_r6;
  
  *(short *)(unaff_r5 * 4 + 0x3c) = (short)(unaff_r5 * 4);
  *(char *)(unaff_r6 + 0x12) = (char)((unaff_r5 & 0x3aff4250) << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
