// Record120 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Record120__SaveData (Record120_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x331c58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record120::SaveData(Record120 *__this,System_IO_BinaryWriter *bw,void *method)

{
  *(char *)&bw->klass = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
