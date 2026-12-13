// VIPState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VIPState__Save (VIPState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x2c89d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::Save(VIPState *__this,System_IO_BinaryWriter *bw,void *method)

{
  *(short *)&bw->klass = (short)bw;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
