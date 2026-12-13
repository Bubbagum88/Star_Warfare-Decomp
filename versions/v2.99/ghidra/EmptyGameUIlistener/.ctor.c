// EmptyGameUIlistener - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EmptyGameUIlistener___ctor (EmptyGameUIlistener_o* __this, const MethodInfo* method);
// RVA 0x21a6e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmptyGameUIlistener::_ctor(EmptyGameUIlistener *__this,void *method)

{
  undefined4 in_r12;
  uint uVar1;
  undefined1 *in_stack_00000000;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  uint in_stack_00000014;
  
  uVar1 = in_stack_00000014 & ~((uint)in_stack_00000000 >> 0x13 | (int)in_stack_00000000 << 0xd);
  *(undefined4 *)(uVar1 - 4) = 0x22ae32;
  *(uint *)(uVar1 - 8) = uVar1;
  *(undefined4 *)(uVar1 - 0xc) = in_r12;
  *(undefined4 *)(uVar1 - 0x10) = in_stack_00000010;
  *(undefined4 *)(uVar1 - 0x14) = in_stack_0000000c;
  *in_stack_00000000 = (char)in_stack_00000000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
