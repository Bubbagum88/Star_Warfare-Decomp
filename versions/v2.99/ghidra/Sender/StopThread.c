// Sender - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sender__StopThread (Sender_o* __this, const MethodInfo* method);
// RVA 0x1cce8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sender::StopThread(Sender *__this,void *method)

{
  int unaff_r4;
  int unaff_r5;
  
  *(char *)((unaff_r4 >> 1) * 9) = (char)unaff_r5;
  *(ushort *)(unaff_r5 + 0x32) = (ushort)*(byte *)(unaff_r5 + 0x12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
