// SendFlagTimeResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendFlagTimeResponse__ReadData (SendFlagTimeResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1cd118

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendFlagTimeResponse::ReadData(SendFlagTimeResponse *__this,void *data,void *method)

{
  undefined4 in_cr4;
  
  coprocessor_load(0,in_cr4,((int)__this >> 0x15) + 0x80);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
