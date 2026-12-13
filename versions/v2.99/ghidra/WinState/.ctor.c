// WinState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WinState___ctor (WinState_o* __this, const MethodInfo* method);
// RVA 0xb30a98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WinState::_ctor(WinState *__this,void *method)

{
  int iVar1;
  uint unaff_r4;
  undefined4 in_stack_0000028c;
  
  iVar1 = (int)method + (unaff_r4 >> 1);
  *(int *)(iVar1 * 2) = iVar1;
  func_0x00eadec4(0,method,in_stack_0000028c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
