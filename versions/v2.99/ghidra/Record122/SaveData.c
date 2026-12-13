// Record122 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Record122__SaveData (Record122_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x335f60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record122::SaveData(Record122 *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined2 unaff_r5;
  
  *(undefined2 *)((int)(__this + 0x15) >> 0x20) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
