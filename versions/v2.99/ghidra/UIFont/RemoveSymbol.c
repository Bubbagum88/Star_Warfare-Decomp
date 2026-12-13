// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__RemoveSymbol (UIFont_o* __this, System_String_o* sequence, const MethodInfo* method);
// RVA 0x4c0438

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004d27d0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::RemoveSymbol(UIFont *__this,System_String *sequence,void *method)

{
  int in_r3;
  char unaff_r11;
  char in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  cRam0000007c = unaff_r11 + in_r12;
  uRam00000088 = 0xe59f009c;
  *(short *)(in_r3 * 0x400 + 8) = (short)(in_r3 * 0x400);
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  sequence[0x10].length = (int)&sequence[0x10].length;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
