// StartGameResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartGameResponse__ReadData (StartGameResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1165cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartGameResponse::ReadData(StartGameResponse *__this,void *data,void *method)

{
  undefined4 in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  
  pvRameb2a63b7 = data;
  pvRameb2a63bb = method;
  uRameb2a63bf = in_r3;
  uRameb2a63c3 = unaff_r5;
  uRameb2a63c7 = unaff_r7;
  pvRameb2a63cb = data;
  pvRameb2a63cf = method;
  uRameb2a63d3 = unaff_r7;
  if (((uint)method & 0x20000000) == 0 || ((uint)method & 0x1fffffff) == 0) {
    uRameb2a63e7 = 0xe3a01000;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
