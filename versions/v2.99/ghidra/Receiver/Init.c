// Receiver - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Receiver__Init (Receiver_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x32d570

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Receiver::Init(Receiver *__this,System_IO_BinaryReader *br,void *method)

{
  int unaff_r6;
  
  *(undefined4 *)(unaff_r6 + 4) = 0xa00009d;
  *(undefined2 *)(unaff_r6 + 0x2c) = 0x9d;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
