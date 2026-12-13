// Connection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Connection__CloseSender (Connection_o* __this, const MethodInfo* method);
// RVA 0x25e1e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::CloseSender(Connection *__this,void *method)

{
  int unaff_r4;
  int unaff_lr;
  char in_OV;
  undefined4 in_cr0;
  
  if (unaff_r4 == 0 || unaff_r4 < 0 != (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_store(0,in_cr0,unaff_lr + 0x2ec);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
