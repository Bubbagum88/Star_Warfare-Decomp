// TimeManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// TimeManager_o* TimeManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1858c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TimeManager * TimeManager::GetInstance(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TimeManager__Init (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x18595c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::Init(TimeManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TimeManager__setPeriod (TimeManager_o* __this, float period, const MethodInfo* method);
// RVA 0x185a34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::setPeriod(TimeManager *__this,float period,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool TimeManager__Loop (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x185b6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TimeManager::Loop(TimeManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TimeManager___ctor (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1895f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::_ctor(TimeManager *__this,void *method)

{
  undefined4 in_r12;
  
  *(undefined4 *)method = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool TimeManager__get_NetworkTimeSynchronized (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x189684

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TimeManager::get_NetworkTimeSynchronized(TimeManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TimeManager__setMaxLoopTimes (TimeManager_o* __this, int32_t times, const MethodInfo* method);
// RVA 0x18968c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::setMaxLoopTimes(TimeManager *__this,int times,void *method)

{
  undefined4 in_cr13;
  undefined1 uStack00000000;
  
  coprocessor_load(0,in_cr13,&uStack00000000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TimeManager__Synchronize (TimeManager_o* __this, int32_t timeValue, int16_t id, int64_t timeAtSend, const MethodInfo* method);
// RVA 0x1896a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::Synchronize
               (TimeManager *__this,int timeValue,short id,longlong timeAtSend,void *method)

{
  code *unaff_r8;
  
  *(TimeManager **)((int)__this * 2) = __this;
  (*unaff_r8)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int64_t TimeManager__GetCurrentTimeLong (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x189bdc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong TimeManager::GetCurrentTimeLong(TimeManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t TimeManager__get_AveragePing (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x189d14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int TimeManager::get_AveragePing(TimeManager *__this,void *method)

{
  uint uVar1;
  uint uVar2;
  int in_r3;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 in_cr14;
  
  uVar2 = coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  uVar1 = coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_r4;
  iVar3 = (int)(short)((ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff);
  *(int *)(in_r3 + 0x20) = iVar3;
  *(int *)((int)method * 0x40 + 0x20) = iVar3;
  *(undefined4 *)((int)method * 0x40) = unaff_r5;
  ((undefined4 *)((int)method * 0x40))[1] = (uint)method >> 8;
                    /* WARNING: Read-only address (ram,0x00cccaa0) is written */
                    /* WARNING: Read-only address (ram,0x00cccaa4) is written */
                    /* WARNING: Read-only address (ram,0x00cccaa8) is written */
  _UNK_00cccaa0 = unaff_r5;
  _UNK_00cccaa4 = (uint)method >> 8;
  _UNK_00cccaa8 = unaff_r7;
  if (unaff_r7 >> 0x10 != 0) {
    uRam2ab00000 = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((uVar1 >> 0x1c & 1) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TimeManager__CalculateAveragePing (TimeManager_o* __this, float ping, const MethodInfo* method);
// RVA 0x189d24

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::CalculateAveragePing(TimeManager *__this,float ping,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TimeManager__ResyncClock (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x189e10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::ResyncClock(TimeManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TimeManager__CheckVSBattleEnds (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x189e1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::CheckVSBattleEnds(TimeManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool TimeManager__RobotLoop (TimeManager_o* __this, NetworkManager_o* networkMgr, const MethodInfo* method);
// RVA 0x18a77c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TimeManager::RobotLoop(TimeManager *__this,NetworkManager *networkMgr,void *method)

{
  int unaff_r4;
  
  *(int *)((unaff_r4 >> 1) * 2) = unaff_r4 >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t TimeManager__get_NetworkTime (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x18aa50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int TimeManager::get_NetworkTime(TimeManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



