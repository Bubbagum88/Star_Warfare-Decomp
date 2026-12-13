// Message - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Message__set_Class (Message_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x29ae78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Message::set_Class(Message *__this,byte value,void *method)

{
  int in_r3;
  undefined2 unaff_r4;
  
  uRam00000000 = 0;
  *(undefined2 *)(in_r3 + (uint)value) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
