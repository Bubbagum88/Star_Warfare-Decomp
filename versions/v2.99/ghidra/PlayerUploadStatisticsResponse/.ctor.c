// PlayerUploadStatisticsResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerUploadStatisticsResponse___ctor (PlayerUploadStatisticsResponse_o* __this, const MethodInfo* method);
// RVA 0x319d6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerUploadStatisticsResponse::_ctor(PlayerUploadStatisticsResponse *__this,void *method)

{
  uint in_r2;
  uint *puVar1;
  int unaff_r6;
  uint unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  puVar1 = (uint *)coprocessor_movefromRt(0,7,0,in_cr1,in_cr12);
  *puVar1 = in_r2 & (uint)method;
  puVar1[1] = unaff_r7;
  *(char *)(unaff_r6 + 0x14) = (char)unaff_r6;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
