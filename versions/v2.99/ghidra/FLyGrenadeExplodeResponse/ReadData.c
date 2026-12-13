// FLyGrenadeExplodeResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FLyGrenadeExplodeResponse__ReadData (FLyGrenadeExplodeResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x23baa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FLyGrenadeExplodeResponse::ReadData(FLyGrenadeExplodeResponse *__this,void *data,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  coprocessor_movefromRt(1,0,5,in_cr2,in_cr4);
  uRam00000188 = 0xc4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
