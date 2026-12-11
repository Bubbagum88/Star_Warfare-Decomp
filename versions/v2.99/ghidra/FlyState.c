// FlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FlyState___ctor (FlyState_o* __this, const MethodInfo* method);
// RVA 0x242b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyState::_ctor(FlyState *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_r3;
  int unaff_r5;
  int unaff_r6;
  
  func_0x00bbf534((int)__this >> 0x20);
  iVar1 = unaff_r6 + unaff_r5 * 8;
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  *in_r3 = *(undefined4 *)(iVar1 + 0x10);
  in_r3[1] = uVar2;
  return;
}



// void FlyState__NextState (FlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x242b38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyState::NextState(FlyState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FlyState__OnHit (FlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x243008

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyState::OnHit(FlyState *__this,Enemy *enemy,void *method)

{
  int unaff_pc;
  undefined4 in_cr1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_load(0,in_cr1,unaff_pc + 0xc0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



