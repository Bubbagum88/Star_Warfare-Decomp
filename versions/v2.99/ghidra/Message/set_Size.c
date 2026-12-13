// Message - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
