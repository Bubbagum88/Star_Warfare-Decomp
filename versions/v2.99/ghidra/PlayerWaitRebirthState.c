// PlayerWaitRebirthState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerWaitRebirthState___ctor (PlayerWaitRebirthState_o* __this, const MethodInfo* method);
// RVA 0x31a7e0
// (no function at this address)

// void PlayerWaitRebirthState__NextState (PlayerWaitRebirthState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x31a7e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerWaitRebirthState::NextState
               (PlayerWaitRebirthState *__this,Player *player,float deltaTime,void *method)

{
  int iVar1;
  int extraout_r2;
  int unaff_r4;
  undefined8 uVar2;
  
  uVar2 = func_0x000d3354(0);
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  *(int *)(extraout_r2 + (int)uVar2) = (int)uVar2;
  *(int *)(iVar1 * 0x800) = iVar1;
  *(int *)(extraout_r2 + unaff_r4 * 0x4000) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



