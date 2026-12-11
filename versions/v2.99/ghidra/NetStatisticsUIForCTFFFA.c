// NetStatisticsUIForCTFFFA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetStatisticsUIForCTFFFA___ctor (NetStatisticsUIForCTFFFA_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x44abf8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA::_ctor
               (NetStatisticsUIForCTFFFA *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 *in_r12;
  undefined4 unaff_lr;
  undefined1 auStack_10 [8];
  
  if (auStack_10 + (int)in_r12 * 4 != (undefined1 *)0x0 &&
      (int)(auStack_10 + (int)in_r12 * 4) < 0 == SCARRY4((int)auStack_10,(int)in_r12 * 4)) {
    uVar1 = *in_r3;
    *(short *)(unaff_r7 + 0x36) = (short)unaff_r7;
    *(short *)&stateMgr->m_UIPopupManager = (short)uVar1;
    *(short *)((int)in_r3 + 0x2e) = (short)stateMgr;
    *in_r12 = uVar1;
    in_r12[1] = in_r3;
    in_r12[2] = unaff_r5;
    in_r12[3] = in_r12;
    in_r12[4] = unaff_lr;
    *(char *)((int)&stateMgr->klass + ((uint)in_r3 >> 8)) = (char)((uint)in_r3 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(unaff_r7 + 0x24) = 0x68;
  return;
}



// void NetStatisticsUIForCTFFFA__Init (NetStatisticsUIForCTFFFA_o* __this, const MethodInfo* method);
// RVA 0x44acb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA::Init(NetStatisticsUIForCTFFFA *__this,void *method)

{
  undefined4 *in_r2;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  
  *in_r2 = __this;
  in_r2[1] = in_r2;
  in_r2[2] = unaff_r5;
  in_r2[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForCTFFFA__Close (NetStatisticsUIForCTFFFA_o* __this, const MethodInfo* method);
// RVA 0x44acb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA::Close(NetStatisticsUIForCTFFFA *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForCTFFFA__Create (NetStatisticsUIForCTFFFA_o* __this, const MethodInfo* method);
// RVA 0x44ad5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA::Create(NetStatisticsUIForCTFFFA *__this,void *method)

{
  int in_r2;
  int in_r3;
  undefined1 unaff_r4;
  
  *(undefined1 *)(in_r2 + 1) = unaff_r4;
  *(int *)(in_r3 * 4) = in_r3 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NetStatisticsUIForCTFFFA__Sort (NetStatisticsUIForCTFFFA_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x44d190

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForCTFFFA::Sort(NetStatisticsUIForCTFFFA *__this,Player *pl,void *method)

{
  undefined4 unaff_r4;
  undefined4 in_cr10;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)((int)&__this[-0x33f235].monitor + 2) = unaff_r4;
  coprocessor_store(0,in_cr10,auStack_18);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t NetStatisticsUIForCTFFFA__GetTotalScore (NetStatisticsUIForCTFFFA_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x44d54c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForCTFFFA::GetTotalScore
              (NetStatisticsUIForCTFFFA *__this,Player *pl,void *method)

{
  uint in_r3;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *in_r12;
  undefined4 unaff_lr;
  
  *(short *)(unaff_r7 + 0x36) = (short)unaff_r7;
  *(short *)&pl->weaponList = (short)method;
  *(short *)(in_r3 + 0x2e) = (short)unaff_r6;
  *in_r12 = method;
  in_r12[1] = in_r3;
  in_r12[2] = unaff_r5;
  in_r12[3] = in_r12;
  in_r12[4] = unaff_lr;
  *(char *)(unaff_r6 + (in_r3 >> 8)) = (char)(in_r3 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForCTFFFA__Add (NetStatisticsUIForCTFFFA_o* __this, NetStatisticsUIForCTFFFA_UIPlayerScoreIcon_o* playerIcon, const MethodInfo* method);
// RVA 0x44d908

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA::Add
               (NetStatisticsUIForCTFFFA *__this,
               NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *playerIcon,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int *in_r12;
  undefined1 auStack_7ffffffe [2147483630];
  undefined1 auStack_10 [8];
  
  *(int *)((int)method + (int)playerIcon) = unaff_r4;
  *in_r12 = in_r3;
  in_r12[1] = unaff_r4;
  in_r12[2] = unaff_r5;
  iVar1 = unaff_r5 + ((int)(auStack_7ffffffe + -0x12) >> 0x20);
  _UNK_0045e58c = iVar1 * 4;
  *(int *)(_UNK_0045e58c + 0x68) = _UNK_0045e58c;
                    /* WARNING (jumptable): Read-only address (ram,0x0045e58c) is written */
                    /* WARNING: Read-only address (ram,0x0045e58c) is written */
  *(int *)(_UNK_0045e58c + 0x74) = in_r3 >> 0x20;
  *(int *)(in_r3 + 0x60) = in_r3 >> 0x20;
  *(uint *)((int)method + 0x58) = (uint)method >> 0xf;
  *(uint *)(in_r3 * 4 + 0x54) = (uint)method >> 0xf;
  _UNK_0045e540 = (uint)*(ushort *)(in_r3 + 0x36);
  *(uint *)(_UNK_0045e540 + 0x1c) = _UNK_0045e540;
                    /* WARNING (jumptable): Read-only address (ram,0x0045e540) is written */
                    /* WARNING: Read-only address (ram,0x0045e540) is written */
                    /* WARNING: Could not recover jumptable at 0x0045e28c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)auStack_10)((in_r3 << 2) >> 0x20,iVar1 * 0x10);
  return;
}



// bool NetStatisticsUIForCTFFFA__Update (NetStatisticsUIForCTFFFA_o* __this, const MethodInfo* method);
// RVA 0x44daa8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForCTFFFA::Update(NetStatisticsUIForCTFFFA *__this,void *method)

{
  undefined4 in_r2;
  undefined4 *unaff_r4;
  undefined4 unaff_r6;
  
  *unaff_r4 = in_r2;
  unaff_r4[1] = unaff_r6;
  unaff_r4[2] = 0x8d;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForCTFFFA__RestartGame (NetStatisticsUIForCTFFFA_o* __this, const MethodInfo* method);
// RVA 0x44e290

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA::RestartGame(NetStatisticsUIForCTFFFA *__this,void *method)

{
  int in_r3;
  undefined2 unaff_r5;
  undefined1 uStack00000000;
  
  if (&uStack00000000 == (undefined1 *)0x8d37f7e0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(in_r3 + 2) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForCTFFFA__Exit (NetStatisticsUIForCTFFFA_o* __this, const MethodInfo* method);
// RVA 0x44e3c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA::Exit(NetStatisticsUIForCTFFFA *__this,void *method)

{
  undefined4 *in_r3;
  int unaff_r4;
  int unaff_r7;
  undefined1 auStack_10 [8];
  undefined2 uStack_2;
  
  *(short *)(unaff_r7 + 8) = (short)auStack_10 + (short)unaff_r4;
  *(short *)(auStack_10 + unaff_r4 + 10) = (short)*in_r3;
  return;
}



// void NetStatisticsUIForCTFFFA__GotoNextLevel (NetStatisticsUIForCTFFFA_o* __this, const MethodInfo* method);
// RVA 0x44e470

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA::GotoNextLevel(NetStatisticsUIForCTFFFA *__this,void *method)

{
  int unaff_r5;
  int unaff_r6;
  
  *(short *)(unaff_r6 + 0x18) = (short)unaff_r5;
  *(short *)(unaff_r5 + 0x20) = (short)unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForCTFFFA__HandleEvent (NetStatisticsUIForCTFFFA_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x44e6c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA::HandleEvent
               (NetStatisticsUIForCTFFFA *__this,UIControl *control,int command,float wparam,
               float lparam,void *method)

{
  return;
}



// void NetStatisticsUIForCTFFFA___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x44e814

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA::_cctor(void *__this,void *method)

{
  undefined4 in_r2;
  uint in_r3;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 *in_r12;
  undefined4 unaff_lr;
  
  *in_r12 = in_r2;
  in_r12[1] = in_r3;
  in_r12[2] = unaff_r5;
  in_r12[3] = in_r12;
  in_r12[4] = unaff_lr;
  *(char *)(unaff_r6 + (in_r3 >> 8)) = (char)(in_r3 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



