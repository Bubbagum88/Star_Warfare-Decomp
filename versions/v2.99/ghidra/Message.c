// Message - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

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



// void Message__set_Content (Message_o* __this, System_Byte_array* value, const MethodInfo* method);
// RVA 0x29ae58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Message::set_Content(Message *__this,void *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void Message__set_Size (Message_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x29ae68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Message::set_Size(Message *__this,byte value,void *method)

{
  int iVar1;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0xf,0xf,7,in_cr15,in_cr1,in_cr7);
  *(byte *)(*(byte *)(unaff_r7 + 8) + 4) = *(byte *)(unaff_r7 + 8);
  iVar1 = (unaff_r7 << 2) >> 0x20;
  *(int *)(iVar1 * 2) = iVar1;
  *(undefined4 *)(unaff_r7 * 4) = 0x20;
  ((undefined4 *)(unaff_r7 * 4))[1] = unaff_r7;
  *(short *)(unaff_r7 + 0x30) = (short)((unaff_r7 << 2) >> 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t Message__get_Class (Message_o* __this, const MethodInfo* method);
// RVA 0x29ae70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Message::get_Class(Message *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// Message_o* Message__FromBytes (Il2CppObject* __this, System_Byte_array* Buffer, const MethodInfo* method);
// RVA 0x29b084

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Message * Message::FromBytes(void *__this,void *Buffer,void *method)

{
  int unaff_r6;
  
  *(void **)(unaff_r6 + (int)__this) = Buffer;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



