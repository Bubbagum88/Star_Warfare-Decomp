// MantisFlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MantisFlyState___ctor (MantisFlyState_o* __this, const MethodInfo* method);
// RVA 0x292724

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyState::_ctor(MantisFlyState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MantisFlyState__NextState (MantisFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x29525c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyState::NextState
               (MantisFlyState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int unaff_r9;
  longlong lVar6;
  
  puVar5 = (undefined4 *)(unaff_r9 + (int)__this * 0x1000000);
  puVar1 = (undefined4 *)0x378;
  puVar2 = (undefined4 *)0x380;
  puVar3 = (undefined4 *)0x388;
  puVar4 = (undefined4 *)0x390;
  lVar6 = 2;
  while( true ) {
    *puVar5 = *puVar1;
    puVar5[1] = *puVar2;
    puVar5[2] = *puVar3;
    puVar5[3] = *puVar4;
    puVar5 = puVar5 + 4;
    lVar6 = lVar6 + -1;
    if (lVar6 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MantisFlyState__OnHit (MantisFlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x295744

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyState::OnHit(MantisFlyState *__this,Enemy *enemy,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  puRam0173b918 = &UNK_00b9dc8c;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



