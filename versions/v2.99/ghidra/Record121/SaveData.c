// Record121 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Record121__SaveData (Record121_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x333ddc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record121::SaveData(Record121 *__this,System_IO_BinaryWriter *bw,void *method)

{
  *(char *)&bw->klass = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
