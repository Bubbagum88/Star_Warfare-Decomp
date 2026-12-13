// Record260 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Record260__SaveData (Record260_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x37dbfc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record260::SaveData(Record260 *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  
  *unaff_r5 = __this;
  unaff_r5[1] = bw;
  unaff_r5[2] = unaff_r4;
  unaff_r5[3] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
