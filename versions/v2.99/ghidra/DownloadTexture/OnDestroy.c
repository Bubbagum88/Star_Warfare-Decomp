// DownloadTexture - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DownloadTexture__OnDestroy (DownloadTexture_o* __this, const MethodInfo* method);
// RVA 0x358a28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DownloadTexture::OnDestroy(DownloadTexture *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr14;
  undefined1 uStack00000070;
  
  coprocessor_load(0xb,in_cr14,&uStack00000070);
  *(char *)(unaff_r6 + -0x34d75fd8) = (char)unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
