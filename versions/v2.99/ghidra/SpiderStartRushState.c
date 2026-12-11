// SpiderStartRushState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SpiderStartRushState___ctor (SpiderStartRushState_o* __this, const MethodInfo* method);
// RVA 0x107d3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderStartRushState::_ctor(SpiderStartRushState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SpiderStartRushState__NextState (SpiderStartRushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x107d44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderStartRushState::NextState
               (SpiderStartRushState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  
  pvRam00000000 = method;
  uRam00000004 = 0;
  uRam00000008 = unaff_r5;
  uRam0000000c = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SpiderStartRushState__OnHit (SpiderStartRushState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x107fa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderStartRushState::OnHit(SpiderStartRushState *__this,Enemy *enemy,void *method)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  enemy->klass = (void *)((int)__this << 1);
  puVar1 = (undefined4 *)((int)enemy >> 0x20);
  *puVar1 = in_r3;
  puVar1[1] = (int)enemy << 2;
  puVar1[2] = unaff_r5;
  puVar1[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



