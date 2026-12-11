// MantisCriticalAttackState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MantisCriticalAttackState___ctor (MantisCriticalAttackState_o* __this, const MethodInfo* method);
// RVA 0x29276c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisCriticalAttackState::_ctor(MantisCriticalAttackState *__this,void *method)

{
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r8;
  int iVar1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(undefined4 *)(unaff_r5 + in_r3) = unaff_r4;
  iVar1 = ((int)__this >> 0x20) + 0x2c;
  *(short *)(unaff_r8 + 0xb9) = (short)iVar1;
  *(char *)(((int)__this >> 0x20) + 0xe5) = (char)iVar1;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MantisCriticalAttackState__NextState (MantisCriticalAttackState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x293070

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisCriticalAttackState::NextState
               (MantisCriticalAttackState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined1 *unaff_r6;
  
  *unaff_r6 = (char)unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



