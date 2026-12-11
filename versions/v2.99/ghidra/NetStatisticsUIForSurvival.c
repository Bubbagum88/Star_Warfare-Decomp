// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetStatisticsUIForSurvival___ctor (NetStatisticsUIForSurvival_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x457c5c

/* WARNING: Instruction at (ram,0x00468184) overlaps instruction at (ram,0x00468182)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::_ctor
               (NetStatisticsUIForSurvival *__this,UIStateManager *stateMgr,void *method)

{
  do {
  } while( true );
}



// void NetStatisticsUIForSurvival__Init (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x457ce4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::Init(NetStatisticsUIForSurvival *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForSurvival__Close (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x457ce8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::Close(NetStatisticsUIForSurvival *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForSurvival__Create (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x457cec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::Create(NetStatisticsUIForSurvival *__this,void *method)

{
  short sVar1;
  uint uVar2;
  int in_r3;
  ushort in_stack_0f450016;
  undefined1 auStack_7ffffffe [2147483622];
  undefined1 auStack_18 [8];
  
  sVar1 = *(short *)((int)&__this->bossTitleImg * 2 + in_r3);
  *(short *)((int)auStack_18 * 0x10000 + (int)&__this->bossTitleImg * 0x100002) =
       (short)((int)register0x00000054 + 0xf44ffe8);
  *(char *)(sVar1 + 1) = (char)((int)register0x00000054 + 0xf44ffe8) * '\x02';
  uVar2 = (uint)in_stack_0f450016 << 0x19 | (in_stack_0f450016 >> 7 & 0xff) << 0x10 |
          (uint)(in_stack_0f450016 >> 0xf) << 8;
  *(uint *)uVar2 = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NetStatisticsUIForSurvival__Sort (NetStatisticsUIForSurvival_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x45b988

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForSurvival::Sort(NetStatisticsUIForSurvival *__this,Player *pl,void *method)

{
  int in_r3;
  uint uVar1;
  Player *unaff_r5;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr14;
  
  uVar1 = in_r3 + 0xcc;
  if ((uVar1 & 0x3fffffff) == 0) {
    if ((uVar1 & 0x3fffffff) == 0) {
      coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr14);
      coprocessor_movefromRt(10,1,1,in_cr8,in_cr4);
      coprocessor_store(0,in_cr4,unaff_r6 + 0x250);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    __this->player = unaff_r5;
  }
  iRame1a0000a = uVar1 * 4;
  *(NetStatisticsUIForSurvival **)(((uint)__this >> 8) + iRame1a0000a) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForSurvival__AddExtraBonus (NetStatisticsUIForSurvival_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x45bc14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::AddExtraBonus
               (NetStatisticsUIForSurvival *__this,Player *pl,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForSurvival__SetMonsterCashVisible (NetStatisticsUIForSurvival_o* __this, bool visible, const MethodInfo* method);
// RVA 0x45bec4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::SetMonsterCashVisible
               (NetStatisticsUIForSurvival *__this,bool visible,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr14;
  
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr14);
  coprocessor_movefromRt(10,1,1,in_cr8,in_cr4);
  coprocessor_store(0,in_cr4,unaff_r6 + 0x250);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForSurvival__SetPickupCashVisible (NetStatisticsUIForSurvival_o* __this, bool visible, const MethodInfo* method);
// RVA 0x45bfa0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::SetPickupCashVisible
               (NetStatisticsUIForSurvival *__this,bool visible,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr8;
  
  coprocessor_function(0,0xb,0,in_cr2,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForSurvival__SetPickupEnergyVisible (NetStatisticsUIForSurvival_o* __this, bool visible, const MethodInfo* method);
// RVA 0x45c07c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::SetPickupEnergyVisible
               (NetStatisticsUIForSurvival *__this,bool visible,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForSurvival__SetBonusVisible (NetStatisticsUIForSurvival_o* __this, bool visible, const MethodInfo* method);
// RVA 0x45c158

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::SetBonusVisible
               (NetStatisticsUIForSurvival *__this,bool visible,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NetStatisticsUIForSurvival__Update (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x45c238

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForSurvival::Update(NetStatisticsUIForSurvival *__this,void *method)

{
  *(short *)&__this->klass = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForSurvival__CalcExp (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x45c93c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::CalcExp(NetStatisticsUIForSurvival *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForSurvival__CalcCash (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x45cbdc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004713c6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::CalcCash(NetStatisticsUIForSurvival *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NetStatisticsUIForSurvival__UpdateExp (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x45ce94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForSurvival::UpdateExp(NetStatisticsUIForSurvival *__this,void *method)

{
  undefined4 unaff_r7;
  undefined1 auStack_10 [8];
  
  puRame58d7000 = auStack_10 + (uint)uRam00000010 * 0x10;
  uRame58d7004 = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NetStatisticsUIForSurvival__UpdateCash (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x45cfa0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForSurvival::UpdateCash(NetStatisticsUIForSurvival *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForSurvival__PlayMarquee (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x45d498

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::PlayMarquee(NetStatisticsUIForSurvival *__this,void *method)

{
  *(NetStatisticsUIForSurvival **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NetStatisticsUIForSurvival__IsUnlockEquip (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x45d8a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForSurvival::IsUnlockEquip(NetStatisticsUIForSurvival *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t NetStatisticsUIForSurvival__GetValue (NetStatisticsUIForSurvival_o* __this, int32_t val, int32_t index, const MethodInfo* method);
// RVA 0x45d994

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForSurvival::GetValue
              (NetStatisticsUIForSurvival *__this,int val,int index,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForSurvival__Exit (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x45da5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::Exit(NetStatisticsUIForSurvival *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForSurvival__GotoNextLevel (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x45dd08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::GotoNextLevel(NetStatisticsUIForSurvival *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForSurvival__HandleEvent (NetStatisticsUIForSurvival_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x45de48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::HandleEvent
               (NetStatisticsUIForSurvival *__this,UIControl *control,int command,float wparam,
               float lparam,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t NetStatisticsUIForSurvival__GetTotalCash (NetStatisticsUIForSurvival_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x45ecbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForSurvival::GetTotalCash
              (NetStatisticsUIForSurvival *__this,Player *pl,void *method)

{
  int in_r3;
  uint unaff_r4;
  
  *(short *)&pl->weaponList = (short)*(undefined4 *)((in_r3 >> (unaff_r4 & 0xff)) + 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForSurvival___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x45ed60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::_cctor(void *__this,void *method)

{
  uRame1a0102c = 0x1004;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



