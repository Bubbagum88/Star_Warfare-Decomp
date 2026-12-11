// MainMantisSeePlayerState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MainMantisSeePlayerState___ctor (MainMantisSeePlayerState_o* __this, const MethodInfo* method);
// RVA 0x2780cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisSeePlayerState::_ctor(MainMantisSeePlayerState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMantisSeePlayerState__NextState (MainMantisSeePlayerState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x279210

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisSeePlayerState::NextState
               (MainMantisSeePlayerState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMantisSeePlayerState__OnHit (MainMantisSeePlayerState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x279470

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisSeePlayerState::OnHit(MainMantisSeePlayerState *__this,Enemy *enemy,void *method)

{
  short sVar1;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *unaff_r6 = unaff_r4;
  sVar1 = *(short *)(unaff_r7 * 2);
  *(undefined1 *)(unaff_r7 * 5) = *(undefined1 *)&enemy[-1].rayhit.m_Normal.y;
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dd0) is written */
  _LAB_00bb4dd0 = unaff_r7;
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
  iRam00bb4dc8 = (int)sVar1;
  iRam00bb4dcc = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



