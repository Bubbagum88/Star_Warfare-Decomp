// Record210 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Record210__SaveData (Record210_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x370a18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record210::SaveData(Record210 *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined4 *unaff_r11;
  undefined4 in_s0;
  undefined4 in_s2;
  undefined4 in_d30;
  undefined4 in_d31;
  
  *unaff_r11 = in_d30;
  unaff_r11[1] = in_d31;
  unaff_r11[2] = in_s0;
  unaff_r11[3] = in_s2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
