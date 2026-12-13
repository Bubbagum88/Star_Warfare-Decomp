// Message - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* Message__get_Content (Message_o* __this, const MethodInfo* method);
// RVA 0x29ae50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Message::get_Content(Message *__this,void *method)

{
  int unaff_r7;
  
  *(byte *)(*(byte *)(unaff_r7 + 8) + 4) = *(byte *)(unaff_r7 + 8);
  *(int *)(((int)__this >> 0x20) * 2) = (int)__this >> 0x20;
  *(undefined4 *)(unaff_r7 * 4) = 0x20;
  ((undefined4 *)(unaff_r7 * 4))[1] = unaff_r7;
  *(short *)(unaff_r7 + 0x30) = (short)((unaff_r7 << 2) >> 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
