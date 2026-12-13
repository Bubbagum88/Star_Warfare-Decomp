// Message - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Message___ctor (Message_o* __this, uint8_t _class, System_Byte_array* content, const MethodInfo* method);
// RVA 0x29ae14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Message::_ctor(Message *__this,byte _class,void *content,void *method)

{
  int unaff_r7;
  
  *(undefined4 *)(uint)_class = 0x20;
  ((undefined4 *)(uint)_class)[1] = unaff_r7;
  *(short *)(unaff_r7 + 0x30) = (short)((unaff_r7 << 2) >> 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
