// NetStatisticsUIForTDM - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetStatisticsUIForTDM___ctor (NetStatisticsUIForTDM_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x45eed0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::_ctor
               (NetStatisticsUIForTDM *__this,UIStateManager *stateMgr,void *method)

{
  *(char *)&__this->klass = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForTDM__Init (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x45ef8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::Init(NetStatisticsUIForTDM *__this,void *method)

{
  int unaff_r5;
  undefined1 unaff_r7;
  
  *(undefined1 *)(unaff_r5 + 7) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForTDM__Close (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x45ef90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::Close(NetStatisticsUIForTDM *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForTDM__Create (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x45f034

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::Create(NetStatisticsUIForTDM *__this,void *method)

{
  int in_r2;
  int iVar1;
  int unaff_r6;
  int iVar2;
  undefined4 in_r12;
  undefined1 *puVar3;
  undefined1 uStack0000007c;
  undefined1 auStack_14 [4];
  
  puVar3 = auStack_14;
  *(char *)(in_r2 + 1) = (char)__this;
  *(undefined1 **)(in_r2 + 0x54) = auStack_14 + unaff_r6;
  iVar2 = -0x1c5ff000;
  iVar1 = (int)&uStack0000007c * 4;
  do {
    iVar1 = iVar1 + 0x88;
    iVar2 = iVar2 + 0xa4;
    *(int *)(puVar3 + 0x1f0) = iVar2;
    *(undefined4 *)(puVar3 + -4) = 0x470146;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(undefined4 *)(puVar3 + -0xc) = in_r12;
    *(int *)(puVar3 + -0x10) = iVar1 * 4;
    *(int *)(puVar3 + -0x14) = iVar1;
    *(int *)(puVar3 + -0x18) = in_r2;
    puVar3 = puVar3 + -0x18;
  } while( true );
}



// bool NetStatisticsUIForTDM__Sort (NetStatisticsUIForTDM_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x460140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForTDM::Sort(NetStatisticsUIForTDM *__this,Player *pl,void *method)

{
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x470146;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    *(void **)((int)register0x00000054 + -0x18) = method;
    in_r3 = in_r3 + 0x88;
    unaff_r6 = unaff_r6 + 0xa4;
    *(int *)((int)register0x00000054 + 0x1d8) = unaff_r6;
    unaff_r4 = in_r3 * 4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  } while( true );
}



// void NetStatisticsUIForTDM__InitBluePlayers (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x4603cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::InitBluePlayers(NetStatisticsUIForTDM *__this,void *method)

{
  uint unaff_r4;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined1 auStack_18 [8];
  
  *(short *)&__this->klass = (short)__this;
  coprocessor_loadlong(10,in_cr1,auStack_18);
  if (__this == (NetStatisticsUIForTDM *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(0,3,4,in_cr8,in_cr11);
  *(undefined2 *)((unaff_r4 & 0x1a000006) + 0x1a000000) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForTDM__InitRedPlayers (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x4616cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::InitRedPlayers(NetStatisticsUIForTDM *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_Player__o* NetStatisticsUIForTDM__GetPlayers (NetStatisticsUIForTDM_o* __this, bool blue, const MethodInfo* method);
// RVA 0x462824

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00472d4e) */
/* WARNING: Removing unreachable block (ram,0x00473272) */
/* WARNING: Removing unreachable block (ram,0x00473366) */
/* WARNING: Removing unreachable block (ram,0x004733d4) */
/* WARNING: Removing unreachable block (ram,0x00473822) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NetStatisticsUIForTDM::GetPlayers(NetStatisticsUIForTDM *__this,bool blue,void *method)

{
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x47282a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_r3;
    *(void **)((int)register0x00000054 + -0x18) = method;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  } while( true );
}



// int32_t NetStatisticsUIForTDM__GetTotalScore (NetStatisticsUIForTDM_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x462a28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForTDM::GetTotalScore(NetStatisticsUIForTDM *__this,Player *pl,void *method)

{
  int unaff_r7;
  char in_NG;
  undefined4 in_cr8;
  undefined4 in_cr11;
  
  if (in_NG == '\0') {
    coprocessor_movefromRt(0,3,4,in_cr8,in_cr11);
    *(short *)((*(ushort *)((int)&pl->monitor + 2) & 0x1a000006) + unaff_r7) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForTDM__Add (NetStatisticsUIForTDM_o* __this, NetStatisticsUIForTDM_UIPlayerScoreIcon_o* playerIcon, const MethodInfo* method);
// RVA 0x462b64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00474306) */
/* WARNING: Removing unreachable block (ram,0x00474bde) */
/* WARNING: Removing unreachable block (ram,0x00474bf0) */
/* WARNING: Removing unreachable block (ram,0x0047692a) */
/* WARNING: Removing unreachable block (ram,0x00477648) */
/* WARNING: Removing unreachable block (ram,0x00477636) */
/* WARNING: Removing unreachable block (ram,0x00477b2a) */
/* WARNING: Removing unreachable block (ram,0x00477ff2) */
/* WARNING: Removing unreachable block (ram,0x0047693c) */
/* WARNING: Removing unreachable block (ram,0x00478492) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::Add
               (NetStatisticsUIForTDM *__this,NetStatisticsUIForTDM_UIPlayerScoreIcon *playerIcon,
               void *method)

{
  int unaff_r6;
  undefined4 in_r12;
  undefined1 uStack_11;
  uint uStack_10;
  
  if (unaff_r6 << 0x1b < 0 != SCARRY4((int)&uStack_10,-1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uStack_10 = (uint)&uStack_11 & ((uint)&uStack_11 >> 0xe | (int)&uStack_11 * 0x40000);
  *(short *)(uStack_10 + unaff_r6) = (short)method + 0xa9;
                    /* WARNING: Could not recover jumptable at 0x00474626. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(uStack_10 + 4))(in_r12);
  return;
}



// bool NetStatisticsUIForTDM__Update (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x462bf8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForTDM::Update(NetStatisticsUIForTDM *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForTDM__RestartGame (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x463368

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::RestartGame(NetStatisticsUIForTDM *__this,void *method)

{
  int in_r3;
  char in_CY;
  
  if (in_CY == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x00474452. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(in_r3 + 4))(4);
  return;
}



// void NetStatisticsUIForTDM__Exit (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x4634a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::Exit(NetStatisticsUIForTDM *__this,void *method)

{
  uint unaff_r4;
  int unaff_r7;
  
  *(short *)((unaff_r4 & 0x1a000006) + unaff_r7) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForTDM__GotoNextLevel (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x463548

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::GotoNextLevel(NetStatisticsUIForTDM *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForTDM__HandleEvent (NetStatisticsUIForTDM_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x4637a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::HandleEvent
               (NetStatisticsUIForTDM *__this,UIControl *control,int command,float wparam,
               float lparam,void *method)

{
  int unaff_r5;
  
  *(int *)(unaff_r5 + 0xc) = (int)control >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForTDM___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x4638ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



