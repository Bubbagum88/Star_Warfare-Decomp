// AttackState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AttackState___ctor (AttackState_o* __this, const MethodInfo* method);
// RVA 0x3f5624

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttackState::_ctor(AttackState *__this,void *method)

{
  int *piVar1;
  int *piVar2;
  int *in_r2;
  int iVar3;
  int iVar4;
  
  piVar2 = piRam0000000c;
  piVar1 = piRam00000008;
  iVar3 = *in_r2;
  iVar4 = in_r2[1];
  *piRam0000000c = iVar3 << 2;
  piVar2[1] = iVar3;
  piVar2[2] = iVar4;
  piVar2[3] = (int)piVar2;
  *piVar2 = iVar3 << 2;
  piVar2[1] = iVar3;
  piVar2[2] = iVar4;
  *piVar1 = iVar4;
  piVar1[1] = (int)piVar1;
  piVar1[2] = (int)(piVar2 + 3);
  return;
}



// void AttackState__NextState (AttackState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x3f562c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttackState::NextState(AttackState *__this,Player *player,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



