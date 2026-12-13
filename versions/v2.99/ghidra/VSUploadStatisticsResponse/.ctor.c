// VSUploadStatisticsResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSUploadStatisticsResponse___ctor (VSUploadStatisticsResponse_o* __this, const MethodInfo* method);
// RVA 0x2cdbf8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSUploadStatisticsResponse::_ctor(VSUploadStatisticsResponse *__this,void *method)

{
  int unaff_r6;
  int unaff_r7;
  
  *(char *)(unaff_r6 + 0x18) = (char)((int)__this >> 0x1f);
  *(char *)(unaff_r6 * 0x4000 + 0x1a) =
       (char)*(undefined4 *)(*(char *)(unaff_r7 + *(char *)(unaff_r6 * 0x100 + unaff_r7)) + 0x24);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
