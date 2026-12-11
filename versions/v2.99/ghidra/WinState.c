// WinState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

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



// void WinState__NextState (WinState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0xb30aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WinState::NextState(WinState *__this,Player *player,float deltaTime,void *method)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr10;
  undefined4 in_cr15;
  
  do {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    iVar1 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr10);
    *(ushort *)(uint)*(ushort *)(iVar1 * 2) = *(ushort *)(iVar1 * 2);
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_movefromRt(0,7,0,in_cr1,in_cr15);
  } while( true );
}



