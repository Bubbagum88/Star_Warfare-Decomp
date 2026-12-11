// PlayerKnockedState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerKnockedState___ctor (PlayerKnockedState_o* __this, const MethodInfo* method);
// RVA 0x313aec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerKnockedState::_ctor(PlayerKnockedState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlayerKnockedState__NextState (PlayerKnockedState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x313af4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerKnockedState::NextState
               (PlayerKnockedState *__this,Player *player,float deltaTime,void *method)

{
  int unaff_r7;
  char in_ZR;
  undefined4 in_cr0;
  
  if (in_ZR == '\0') {
    coprocessor_storelong(0,in_cr0,unaff_r7 >> 0x15);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pPRam1a000000 = player;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



