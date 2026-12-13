// Message - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t Message__get_Size (Message_o* __this, const MethodInfo* method);
// RVA 0x29ae60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Message::get_Size(Message *__this,void *method)

{
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr6;
  
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr6);
  *(undefined4 *)method = 0x20;
  *(int *)((int)method + 4) = unaff_r7;
  *(short *)(unaff_r7 + 0x30) = (short)((unaff_r7 << 2) >> 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
