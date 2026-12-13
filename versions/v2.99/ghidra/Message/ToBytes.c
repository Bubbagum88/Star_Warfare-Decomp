// Message - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* Message__ToBytes (Message_o* __this, const MethodInfo* method);
// RVA 0x29ae80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Message::ToBytes(Message *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr6;
  
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr6);
  *(undefined4 *)method = 0x20;
  *(undefined4 *)((int)method + 4) = 0xe1a00004;
  uRame1a00034 = 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
