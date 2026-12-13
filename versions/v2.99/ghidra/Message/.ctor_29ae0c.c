// Message - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Message___ctor (Message_o* __this, const MethodInfo* method);
// RVA 0x29ae0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Message::_ctor(Message *__this,void *method)

{
  int unaff_r7;
  
  *(int *)(((int)__this >> 0x20) * 2) = (int)__this >> 0x20;
  *(undefined4 *)method = 0x20;
  *(int *)((int)method + 4) = unaff_r7;
  *(short *)(unaff_r7 + 0x30) = (short)((unaff_r7 << 2) >> 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
