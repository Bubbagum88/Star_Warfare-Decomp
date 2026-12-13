// DownloadTexture - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DownloadTexture___ctor (DownloadTexture_o* __this, const MethodInfo* method);
// RVA 0x358934

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DownloadTexture::_ctor(DownloadTexture *__this,void *method)

{
  undefined1 *in_r2;
  undefined1 in_r3;
  int unaff_r5;
  int unaff_r6;
  int in_stack_00000230;
  
  *in_r2 = (char)((uint)__this >> 8);
  (&UNK_00368c64)[unaff_r5] = in_r3;
  *(char *)(unaff_r6 + in_stack_00000230 * 4) = (char)(in_stack_00000230 * 4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
