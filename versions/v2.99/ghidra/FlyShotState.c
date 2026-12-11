// FlyShotState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FlyShotState___ctor (FlyShotState_o* __this, const MethodInfo* method);
// RVA 0x2424cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyShotState::_ctor(FlyShotState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FlyShotState__NextState (FlyShotState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x2424d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyShotState::NextState
               (FlyShotState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined4 in_cr4;
  undefined1 auStack_10 [8];
  
  coprocessor_load(0xc,in_cr4,auStack_10);
  return;
}



// void FlyShotState__OnHit (FlyShotState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x242b2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyShotState::OnHit(FlyShotState *__this,Enemy *enemy,void *method)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_r3;
  int unaff_r5;
  int unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  func_0x00bbf534((int)__this >> 0x20);
  iVar1 = unaff_r6 + unaff_r5 * 8;
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  *in_r3 = *(undefined4 *)(iVar1 + 0x10);
  in_r3[1] = uVar2;
  return;
}



