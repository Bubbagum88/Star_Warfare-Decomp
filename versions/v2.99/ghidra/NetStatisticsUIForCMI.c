// NetStatisticsUIForCMI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetStatisticsUIForCMI___ctor (NetStatisticsUIForCMI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x44598c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCMI::_ctor
               (NetStatisticsUIForCMI *__this,UIStateManager *stateMgr,void *method)

{
  *(char *)&__this->klass = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForCMI__Init (NetStatisticsUIForCMI_o* __this, const MethodInfo* method);
// RVA 0x445a48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCMI::Init(NetStatisticsUIForCMI *__this,void *method)

{
  char in_OV;
  
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForCMI__Close (NetStatisticsUIForCMI_o* __this, const MethodInfo* method);
// RVA 0x445a4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCMI::Close(NetStatisticsUIForCMI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForCMI__Create (NetStatisticsUIForCMI_o* __this, const MethodInfo* method);
// RVA 0x445af0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCMI::Create(NetStatisticsUIForCMI *__this,void *method)

{
  int in_r2;
  
  *(char *)(in_r2 + 1) = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NetStatisticsUIForCMI__Sort (NetStatisticsUIForCMI_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x446bfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForCMI::Sort(NetStatisticsUIForCMI *__this,Player *pl,void *method)

{
  return SUB41((int)__this >> 0x1f,0);
}



// void NetStatisticsUIForCMI__InitBluePlayers (NetStatisticsUIForCMI_o* __this, const MethodInfo* method);
// RVA 0x446e88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCMI::InitBluePlayers(NetStatisticsUIForCMI *__this,void *method)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x004573ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(__this);
  return;
}



// void NetStatisticsUIForCMI__InitRedPlayers (NetStatisticsUIForCMI_o* __this, const MethodInfo* method);
// RVA 0x448180

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCMI::InitRedPlayers(NetStatisticsUIForCMI *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr11;
  undefined4 in_cr12;
  
  coprocessor_movefromRt(1,1,0,in_cr11,in_cr12);
  coprocessor_function(0,3,0,in_cr7,in_cr11,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_Player__o* NetStatisticsUIForCMI__GetPlayers (NetStatisticsUIForCMI_o* __this, bool blue, const MethodInfo* method);
// RVA 0x4492d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NetStatisticsUIForCMI::GetPlayers(NetStatisticsUIForCMI *__this,bool blue,void *method)

{
  int unaff_r9;
  undefined4 in_cr0;
  undefined1 auStack_18 [8];
  
  coprocessor_moveto2(0,0,auStack_18 + unaff_r9,(uint)blue,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t NetStatisticsUIForCMI__GetTotalScore (NetStatisticsUIForCMI_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x449604

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForCMI::GetTotalScore(NetStatisticsUIForCMI *__this,Player *pl,void *method)

{
  short sVar1;
  short unaff_r5;
  int unaff_r7;
  undefined1 auStack_10 [8];
  
  sVar1 = (short)auStack_10 + unaff_r5;
  *(undefined2 *)((int)method + 0x12) = 0x7030;
  *(short *)(unaff_r7 + 0x10) = sVar1;
  *(short *)((int)method + 0x10) = sVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForCMI__Add (NetStatisticsUIForCMI_o* __this, NetStatisticsUIForCMI_UIPlayerScoreIcon_o* playerIcon, const MethodInfo* method);
// RVA 0x4499c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCMI::Add
               (NetStatisticsUIForCMI *__this,NetStatisticsUIForCMI_UIPlayerScoreIcon *playerIcon,
               void *method)

{
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *in_r12;
  
  *(undefined4 *)((int)method + (int)playerIcon) = unaff_r4;
  *in_r12 = in_r3;
  in_r12[1] = unaff_r4;
  in_r12[2] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NetStatisticsUIForCMI__Update (NetStatisticsUIForCMI_o* __this, const MethodInfo* method);
// RVA 0x449b60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForCMI::Update(NetStatisticsUIForCMI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForCMI__RestartGame (NetStatisticsUIForCMI_o* __this, const MethodInfo* method);
// RVA 0x44a2d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCMI::RestartGame(NetStatisticsUIForCMI *__this,void *method)

{
  software_hlt(0x39);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForCMI__Exit (NetStatisticsUIForCMI_o* __this, const MethodInfo* method);
// RVA 0x44a408

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCMI::Exit(NetStatisticsUIForCMI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForCMI__GotoNextLevel (NetStatisticsUIForCMI_o* __this, const MethodInfo* method);
// RVA 0x44a4b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCMI::GotoNextLevel(NetStatisticsUIForCMI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForCMI__HandleEvent (NetStatisticsUIForCMI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x44a708

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCMI::HandleEvent
               (NetStatisticsUIForCMI *__this,UIControl *control,int command,float wparam,
               float lparam,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForCMI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x44a854

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCMI::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



