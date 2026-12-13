// VSUploadStatisticsResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSUploadStatisticsResponse__ReadData (VSUploadStatisticsResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x2cdc00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSUploadStatisticsResponse::ReadData
               (VSUploadStatisticsResponse *__this,void *data,void *method)

{
  int unaff_r6;
  uint unaff_r7;
  
  if ((unaff_r7 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)((uint)*(ushort *)(unaff_r6 + 0x22) * 2) = (uint)*(ushort *)(unaff_r6 + 0x22);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
