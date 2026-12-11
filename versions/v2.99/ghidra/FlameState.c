// FlameState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FlameState___ctor (FlameState_o* __this, const MethodInfo* method);
// RVA 0x23a2fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlameState::_ctor(FlameState *__this,void *method)

{
  undefined1 in_r3;
  int unaff_r7;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined4 in_cr13;
  
  coprocessor_function(0,0xb,0,in_cr5,in_cr13,in_cr12);
  if ((int)__this >> 0x20 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined1 *)(unaff_r7 * 4 + 0x19) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FlameState__NextState (FlameState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x23a304

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00249e9e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlameState::NextState
               (FlameState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  *(undefined4 *)((int)&enemy->klass + ((uint)__this >> 8)) = 0xeb25d4c9;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



