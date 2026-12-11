// SpiderContinuousShotState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SpiderContinuousShotState___ctor (SpiderContinuousShotState_o* __this, const MethodInfo* method);
// RVA 0x104494

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderContinuousShotState::_ctor(SpiderContinuousShotState *__this,void *method)

{
  int in_r2;
  
  *(undefined1 *)(in_r2 * 0x20 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SpiderContinuousShotState__NextState (SpiderContinuousShotState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x10449c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderContinuousShotState::NextState
               (SpiderContinuousShotState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined1 auStack_3d0 [968];
  
  coprocessor_store(1,in_cr0,auStack_3d0);
  coprocessor_load(0xc,in_cr4,auStack_3d0);
  return;
}



// void SpiderContinuousShotState__OnHit (SpiderContinuousShotState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x104840

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderContinuousShotState::OnHit(SpiderContinuousShotState *__this,Enemy *enemy,void *method)

{
  int unaff_r4;
  undefined4 unaff_r8;
  int in_r12;
  undefined4 in_cr0;
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_load(0,in_cr0,in_r12 + 0x344);
  coprocessor_storelong(0,in_cr0,unaff_r8);
  coprocessor_storelong(0,in_cr0,unaff_r4 >> 1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



