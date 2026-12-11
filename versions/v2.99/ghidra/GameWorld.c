// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GameWorld___ctor (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x14e880

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::_ctor(GameWorld *__this,void *method)

{
  undefined2 in_r3;
  
  uRame3a01002 = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__Init (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x14eba4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::Init(GameWorld *__this,void *method)

{
  int unaff_r4;
  
  *(int *)((unaff_r4 >> 0xe) * 2) = unaff_r4 >> 0xe;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// LocalPlayer_o* GameWorld__GetPlayer (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15004c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LocalPlayer * GameWorld::GetPlayer(GameWorld *__this,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_loadlong(0,in_cr0,(int)method * 8 + 0x333);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__Loop (GameWorld_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x150e70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::Loop(GameWorld *__this,float deltaTime,void *method)

{
  int unaff_r4;
  
  *(undefined1 *)(unaff_r4 + 0x19) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__LateLoop (GameWorld_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x152210

/* WARNING: Possible PIC construction at 0x00befd8e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00befd94) */
/* WARNING: Removing unreachable block (ram,0x00befda4) */
/* WARNING: Removing unreachable block (ram,0x00befda8) */
/* WARNING: Removing unreachable block (ram,0x00befdac) */
/* WARNING: Removing unreachable block (ram,0x00befdb0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::LateLoop(GameWorld *__this,float deltaTime,void *method)

{
  undefined4 *unaff_r7;
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 auStack_28 [4];
  
  software_interrupt(0x60);
  software_interrupt(0x20);
  func_0x001127c8(2);
  pcVar2 = GameApp::_cctor;
  puVar1 = auStack_28 + 4;
  do {
    puVar1[-1] = pcVar2;
    puVar1[-2] = unaff_r7;
    func_0x00112088();
    pcVar2 = (code *)func_0x00112540();
    puVar1[-3] = &UNK_00befd89;
    unaff_r7 = puVar1 + -4;
    *unaff_r7 = puVar1 + -2;
    (*pcVar2)();
    pcVar2 = (code *)&UNK_00befd93;
    puVar1 = unaff_r7;
  } while( true );
}



// int32_t GameWorld__get_DifficultyLevel (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158c80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_DifficultyLevel(GameWorld *__this,void *method)

{
  uint uVar1;
  int in_r3;
  undefined4 unaff_r4;
  int in_r12;
  undefined1 uStack000000d4;
  int in_stack_000001c0;
  
  *(int *)method = in_r3;
  *(undefined4 *)((int)method + 4) = unaff_r4;
  *(int *)((int)method + 8) = (int)method << 3;
  uVar1 = ((int)method + 0xc) * 8 & in_r12 << 3;
  *(uint *)(in_r3 + 0x6c) = uVar1;
  *(uint *)(in_stack_000001c0 + 100) = uVar1;
  *(uint *)(uVar1 + ((int)method + 0xc) * 8) = uVar1;
  *(uint *)(&uStack000000d4 + ((int)uVar1 >> 1)) = uVar1 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameWorld__get_BaseDifficultyLevel (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158ef0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_BaseDifficultyLevel(GameWorld *__this,void *method)

{
  ushort uVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  
  if (unaff_r4 == 0) {
    uVar1 = *(ushort *)(unaff_r6 + 0x2a);
    *(undefined1 *)((int)method * 8) = 0;
    *(undefined1 *)((int)method * 8) = (char)(undefined1 *)((int)method * 8);
    *(uint *)(in_r3 + unaff_r6) = (uint)uVar1 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)method = (short)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__set_BaseDifficultyLevel (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x158ef8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_BaseDifficultyLevel(GameWorld *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__set_DifficultyLevel (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x158f00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_DifficultyLevel(GameWorld *__this,int value,void *method)

{
  uint uVar1;
  int in_r3;
  int unaff_r4;
  int in_r12;
  undefined1 uStack000000d4;
  int in_stack_000001c0;
  
  *(int *)value = in_r3;
  *(int *)(value + 4) = unaff_r4 >> 0x20;
  *(int *)(value + 8) = value << 3;
  uVar1 = (value + 0xc) * 8 & in_r12 << 3;
  *(uint *)(in_r3 + 0x6c) = uVar1;
  *(uint *)(in_stack_000001c0 + 100) = uVar1;
  *(uint *)(uVar1 + (value + 0xc) * 8) = uVar1;
  *(uint *)(&uStack000000d4 + ((int)uVar1 >> 1)) = uVar1 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// TeamSkill_o* GameWorld__get_TeamSkills (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158f08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TeamSkill * GameWorld::get_TeamSkills(GameWorld *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__set_TeamSkills (GameWorld_o* __this, TeamSkill_o* value, const MethodInfo* method);
// RVA 0x158f10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_TeamSkills(GameWorld *__this,TeamSkill *value,void *method)

{
  ushort uVar1;
  int in_r3;
  undefined2 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (unaff_r5 >> 0x20 == 0) {
    uVar1 = *(ushort *)(unaff_r6 + 0x2a);
    *(char *)((int)value * 8) = (char)unaff_r4;
    *(undefined1 *)((int)value * 8) = (char)(undefined1 *)((int)value * 8);
    *(uint *)(in_r3 + unaff_r6) = (uint)uVar1 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)&value->klass = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// TeamSkill_o* GameWorld__get_OtherTeamSkill (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158f18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TeamSkill * GameWorld::get_OtherTeamSkill(GameWorld *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__set_OtherTeamSkill (GameWorld_o* __this, TeamSkill_o* value, const MethodInfo* method);
// RVA 0x158f20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_OtherTeamSkill(GameWorld *__this,TeamSkill *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameWorld__get_TotalEnemyCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158f28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_TotalEnemyCount(GameWorld *__this,void *method)

{
  int unaff_r5;
  undefined1 unaff_r6;
  undefined4 in_cr0;
  
  *(undefined1 *)method = unaff_r6;
  *(int *)(unaff_r5 << 2) = unaff_r5 << 2;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__set_TotalEnemyCount (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x158f30

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_TotalEnemyCount(GameWorld *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameWorld__get_TotalWaves (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158f38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_TotalWaves(GameWorld *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__set_TotalWaves (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x158f40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_TotalWaves(GameWorld *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameWorld__get_State (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158f48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_State(GameWorld *__this,void *method)

{
  int in_r2;
  undefined2 in_r3;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r5 + unaff_r7 * 0x1000000 >> 0x20) = in_r3;
  *(undefined1 *)(in_r2 + (int)method) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__set_State (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x158f50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_State(GameWorld *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool GameWorld__get_InBossBattle (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158f58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameWorld::get_InBossBattle(GameWorld *__this,void *method)

{
  int in_r2;
  undefined1 unaff_r7;
  undefined4 in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(undefined1 *)(((int)__this >> 0x20) + 2) = unaff_r7;
  *(undefined2 *)((int)__this * 8 + 0x28) = 0;
  do {
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    *(undefined4 *)((int)register0x00000054 + -4) = 0x169bd6;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = (int)__this << 3;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xe79f0000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    __this->klass = (void *)((int)__this * 8 + in_r2);
  } while( true );
}



// void GameWorld__set_InBossBattle (GameWorld_o* __this, bool value, const MethodInfo* method);
// RVA 0x158f60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_InBossBattle(GameWorld *__this,bool value,void *method)

{
  uint uVar1;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined4 in_cr15;
  undefined4 in_s4;
  
  coprocessor_moveto(10,0,2,(uint)value,in_cr0,in_cr15);
  *(undefined4 *)((unaff_r7 >> 0x20) + 0x14) = in_s4;
  *(undefined4 *)((unaff_r7 >> 0x20) + 0x1c) = in_s4;
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr12);
  coprocessor_function(0,8,0,in_cr0,in_cr0,in_cr4);
  if ((uVar1 >> 0x1c & 1) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// MithrilDropInfo_o* GameWorld__get_MithrilDrops (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158f68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MithrilDropInfo * GameWorld::get_MithrilDrops(GameWorld *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__set_MithrilDrops (GameWorld_o* __this, MithrilDropInfo_o* value, const MethodInfo* method);
// RVA 0x158f70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_MithrilDrops(GameWorld *__this,MithrilDropInfo *value,void *method)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  
  puVar1 = (undefined4 *)((int)__this >> 1);
  coprocessor_load(0,in_cr0,puVar1 + -0xcc);
  puRame1500027 = puVar1;
  *puVar1 = in_r3;
  puVar1[1] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// VSBattleInformation_o* GameWorld__get_BattleInfo (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158f78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

VSBattleInformation * GameWorld::get_BattleInfo(GameWorld *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__set_BattleInfo (GameWorld_o* __this, VSBattleInformation_o* value, const MethodInfo* method);
// RVA 0x158f80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_BattleInfo(GameWorld *__this,VSBattleInformation *value,void *method)

{
  uint uVar1;
  int in_r3;
  int in_r12;
  undefined1 uStack000000d4;
  int in_stack_000001c0;
  undefined1 auStack_7ffffffe [2147483646];
  
  *(short *)(in_r3 + 0x14) = (short)((int)value << 3);
  value[-4].<TeamScores>k__BackingField = (void *)((int)register0x00000054 + 0x230);
  value[-3].klass = (void *)((int)value << 3);
  value[-3].monitor = (void *)((int)&value[-4].<TeamScores>k__BackingField * 8);
  uVar1 = (int)&value[-3].whoKillsWhoList * 8 & in_r12 << 3;
  *(uint *)(in_stack_000001c0 + 100) = uVar1;
  *(uint *)(uVar1 + (int)&value[-3].whoKillsWhoList * 8) = uVar1;
  *(uint *)(&uStack000000d4 + ((int)uVar1 >> 1)) = uVar1 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// PVPRewardInfo_o* GameWorld__get_PVPReward (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158f88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PVPRewardInfo * GameWorld::get_PVPReward(GameWorld *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__set_PVPReward (GameWorld_o* __this, PVPRewardInfo_o* value, const MethodInfo* method);
// RVA 0x158f90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_PVPReward(GameWorld *__this,PVPRewardInfo *value,void *method)

{
  undefined4 in_cr0;
  undefined1 auStack_7ffffffe [2147483374];
  undefined1 auStack_110 [264];
  
  coprocessor_load(0,in_cr0,auStack_110);
  iRame1500027 = (int)register0x00000054 + 0x220;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// VSClock_o* GameWorld__get_FlagClock (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158f98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

VSClock * GameWorld::get_FlagClock(GameWorld *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// VSClock_o* GameWorld__get_VIPClock (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158fa0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

VSClock * GameWorld::get_VIPClock(GameWorld *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool GameWorld__get_Exit (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158fa8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameWorld::get_Exit(GameWorld *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__set_Exit (GameWorld_o* __this, bool value, const MethodInfo* method);
// RVA 0x158fb0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_Exit(GameWorld *__this,bool value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameWorld__get_FlagInPlayerID (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158fb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_FlagInPlayerID(GameWorld *__this,void *method)

{
  uint uVar1;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined4 in_s4;
  
  coprocessor_function2(0xb,3,1,in_cr14,in_cr4,in_cr8);
  coprocessor_moveto(10,0,2,method,in_cr0,in_cr15);
  *(undefined4 *)(unaff_r7 * 0x20 + 0x14) = in_s4;
  *(undefined4 *)(unaff_r7 * 0x20 + 0x1c) = in_s4;
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr12);
  coprocessor_function(0,8,0,in_cr0,in_cr0,in_cr4);
  if ((uVar1 >> 0x1c & 1) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__set_FlagInPlayerID (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x158fc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_FlagInPlayerID(GameWorld *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameWorld__get_VIPInPlayerID (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158fc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_VIPInPlayerID(GameWorld *__this,void *method)

{
  int in_r12;
  undefined4 in_cr0;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  coprocessor_store(0,in_cr0,in_r12);
  do {
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    *(undefined4 *)((int)register0x00000054 + -4) = 0x169bd6;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(int *)((int)register0x00000054 + -0xc) = in_r12 + 0x330;
    *(undefined4 *)((int)register0x00000054 + -0x10) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xe79f0000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
  } while( true );
}



// void GameWorld__set_VIPInPlayerID (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x158fd0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_VIPInPlayerID(GameWorld *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameWorld__get_LastFlagInPlayerID (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158fd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_LastFlagInPlayerID(GameWorld *__this,void *method)

{
  int in_r2;
  char in_r3;
  undefined4 in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(char *)(((int)__this >> 0x20) + 2) = in_r3 << 2;
  *(undefined2 *)((int)__this * 8 + 0x28) = 0;
  do {
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    *(undefined4 *)((int)register0x00000054 + -4) = 0x169bd6;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = (int)__this << 3;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xe79f0000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    __this->klass = (void *)((int)__this * 8 + in_r2);
  } while( true );
}



// void GameWorld__set_LastFlagInPlayerID (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x158fe0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_LastFlagInPlayerID(GameWorld *__this,int value,void *method)

{
  uint uVar1;
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined4 in_cr15;
  undefined4 in_s4;
  
  coprocessor_moveto(10,0,2,value,in_cr0,in_cr15);
  *(undefined4 *)((in_r3 >> 2) + 0x14) = in_s4;
  *(undefined4 *)((in_r3 >> 2) + 0x1c) = in_s4;
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr12);
  coprocessor_function(0,8,0,in_cr0,in_cr0,in_cr4);
  if ((uVar1 >> 0x1c & 1) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_GameObject_o* GameWorld__get_FlagDirObj (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158fe8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * GameWorld::get_FlagDirObj(GameWorld *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__set_FlagDirObj (GameWorld_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x158ff0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_FlagDirObj(GameWorld *__this,UnityEngine_GameObject *value,void *method)

{
  int unaff_r4;
  
  *(undefined2 *)(unaff_r4 >> 2) = (short)(undefined2 *)(unaff_r4 >> 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_GameObject_o* GameWorld__get_VIPDirObj (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158ff8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * GameWorld::get_VIPDirObj(GameWorld *__this,void *method)

{
  uint uVar1;
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined4 in_s4;
  
  *(undefined4 *)(unaff_r4 * 4 + 0x1c) = in_s4;
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr12);
  coprocessor_function(0,8,0,in_cr0,in_cr0,in_cr4);
  if ((uVar1 >> 0x1c & 1) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__set_VIPDirObj (GameWorld_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x159000

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_VIPDirObj(GameWorld *__this,UnityEngine_GameObject *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_GameObject_o* GameWorld__get_CMIDirObj (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x159008

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * GameWorld::get_CMIDirObj(GameWorld *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__set_CMIDirObj (GameWorld_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x159010

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_CMIDirObj(GameWorld *__this,UnityEngine_GameObject *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_GameObject_o* GameWorld__get_VIPEffect (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x159018

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * GameWorld::get_VIPEffect(GameWorld *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__set_VIPEffect (GameWorld_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x159020

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_VIPEffect(GameWorld *__this,UnityEngine_GameObject *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Enemy_o* GameWorld__GetBoss (GameWorld_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x159028

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0016abaa) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * GameWorld::GetBoss(GameWorld *__this,int index,void *method)

{
  undefined2 unaff_r4;
  
  *(undefined2 *)index = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_WayPoint__o* GameWorld__GetWayPointList (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15906c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameWorld::GetWayPointList(GameWorld *__this,void *method)

{
  int in_r2;
  int unaff_r6;
  
  *(int *)((int)&__this->klass + in_r2) = unaff_r6 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_CMIGift__o* GameWorld__GetCMIGifts (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x159074

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameWorld::GetCMIGifts(GameWorld *__this,void *method)

{
  undefined4 unaff_r5;
  
  *(undefined4 *)((int)method + (int)__this) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__SetCMISpecialGift (GameWorld_o* __this, int32_t type, int16_t id, bool isActive, uint8_t pointId, const MethodInfo* method);
// RVA 0x159224

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::SetCMISpecialGift
               (GameWorld *__this,int type,short id,bool isActive,byte pointId,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__SetCMIGifts (GameWorld_o* __this, System_Collections_Generic_List_CMIGift__o* gifts, const MethodInfo* method);
// RVA 0x1593f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::SetCMIGifts(GameWorld *__this,void *gifts,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(char *)method = (char)((int)gifts << 3) + '\x06';
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__DestroyGifts (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x159530

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::DestroyGifts(GameWorld *__this,void *method)

{
  void *in_r3;
  void *unaff_r7;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,&__this[-5].bossID);
  pGRame1500027 = __this;
  __this->klass = in_r3;
  __this->monitor = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__CreateCMIGift (GameWorld_o* __this, CMIGift_o* gift, const MethodInfo* method);
// RVA 0x159698

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::CreateCMIGift(GameWorld *__this,CMIGift *gift,void *method)

{
  int in_r12;
  undefined1 *puVar1;
  undefined4 in_cr0;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 auStack_14 [4];
  
  puVar1 = auStack_14;
  coprocessor_store(0,in_cr0,in_r12);
  *(undefined2 *)((int)gift * 8 + 0x28) = 0;
  do {
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    *(undefined4 *)(puVar1 + -4) = 0x169bd6;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(int *)(puVar1 + -0xc) = in_r12 + 0x330;
    *(int *)(puVar1 + -0x10) = (int)gift << 3;
    *(undefined4 *)(puVar1 + -0x14) = 0xe79f0000;
    puVar1 = puVar1 + -0x14;
    gift->klass = (void *)((int)gift * 8 + (int)method);
  } while( true );
}



// void GameWorld__EndVSCMI (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x159a88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::EndVSCMI(GameWorld *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__DestroyGift (GameWorld_o* __this, CMIGift_o* g, const MethodInfo* method);
// RVA 0x159abc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::DestroyGift(GameWorld *__this,CMIGift *g,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__GetPositionCMI (GameWorld_o* __this, uint8_t pointId, const MethodInfo* method);
// RVA 0x159bcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::GetPositionCMI(GameWorld *__this,byte pointId,void *method)

{
  int unaff_r4;
  int unaff_r7;
  undefined4 in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  do {
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    *(undefined4 *)((int)register0x00000054 + -4) = 0x169bd6;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xe79f0000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    *(int *)(uint)pointId = unaff_r7 + (int)method;
    unaff_r4 = (int)(uint)pointId << 3;
  } while( true );
}



// CMIGift_o* GameWorld__GetGiftWithId (GameWorld_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x159bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CMIGift * GameWorld::GetGiftWithId(GameWorld *__this,int id,void *method)

{
  int unaff_r4;
  int unaff_r7;
  undefined4 in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x169bd6;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xe79f0000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    *(int *)id = unaff_r7 + (int)method;
    unaff_r4 = id << 3;
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  } while( true );
}



// void GameWorld__DropTheFlag (GameWorld_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x159d64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::DropTheFlag(GameWorld *__this,UnityEngine_Vector3 pos,void *method)

{
  undefined1 *in_r2;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *in_r2 = (char)__this;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__HideTheFlag (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x159f74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::HideTheFlag(GameWorld *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__CatchTheFlag (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15a060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::CatchTheFlag(GameWorld *__this,void *method)

{
  int in_r2;
  
  uRam00000016 = (char)*(undefined2 *)(in_r2 + 0x32);
  return;
}



// void GameWorld__PreCalculateWayPoints (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15a14c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::PreCalculateWayPoints(GameWorld *__this,void *method)

{
  int in_r2;
  undefined4 in_r12;
  undefined1 *puVar1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 auStack_18 [8];
  
  puVar1 = auStack_18;
  *(undefined4 *)method = in_r12;
  __this[0x24fa4f].wayPointList = __this;
  do {
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    *(undefined4 *)(puVar1 + -4) = 0x169bd6;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(undefined4 *)(puVar1 + -0xc) = in_r12;
    *(int *)(puVar1 + -0x10) = (int)method << 3;
    *(undefined4 *)(puVar1 + -0x14) = 0xe79f0000;
    puVar1 = puVar1 + -0x14;
    *(int *)method = in_r2 + 0x1a000000;
  } while( true );
}



// ObjectPool_o* GameWorld__GetDeadBodyPool (GameWorld_o* __this, int32_t eType, const MethodInfo* method);
// RVA 0x15a808

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectPool * GameWorld::GetDeadBodyPool(GameWorld *__this,int eType,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ObjectPool_o* GameWorld__GetHitBloodPool (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15a848

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectPool * GameWorld::GetHitBloodPool(GameWorld *__this,void *method)

{
  ObjectPool *pOVar1;
  int in_r2;
  
  pOVar1 = (ObjectPool *)((uint)__this & (int)__this << 4);
  *(char *)((int)&pOVar1->life + 2) = (char)*(undefined2 *)(in_r2 + 0x32);
  return pOVar1;
}



// void GameWorld__AddLostEnemy (GameWorld_o* __this, int32_t enemyID, const MethodInfo* method);
// RVA 0x15a850

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0016ad22) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::AddLostEnemy(GameWorld *__this,int enemyID,void *method)

{
  int unaff_r4;
  int unaff_r6;
  
  *(short *)(unaff_r6 + 0x20) = (short)method;
  *(short *)(unaff_r6 + 0x36) = (short)unaff_r4;
  *(char *)((uint)uRam0000000f + unaff_r4) = (char)unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameWorld__GetLostEnemyCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15a8cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetLostEnemyCount(GameWorld *__this,void *method)

{
  int in_r2;
  
  uRam00000016 = (char)*(undefined2 *)(in_r2 + 0x32);
  return 0;
}



// void GameWorld__AddRespawnedEnemy (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15a940

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::AddRespawnedEnemy(GameWorld *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameWorld__GetRespawnedEnemy (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15a950

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetRespawnedEnemy(GameWorld *__this,void *method)

{
  int in_r3;
  int unaff_r6;
  
  *(int *)(in_r3 + unaff_r6) = in_r3 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ThirdPersonStandardCameraScript_o* GameWorld__GetCamera (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15a958

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ThirdPersonStandardCameraScript * GameWorld::GetCamera(GameWorld *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameWorld__GetEnemyTypeID (GameWorld_o* __this, int32_t eType, const MethodInfo* method);
// RVA 0x15a960

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetEnemyTypeID(GameWorld *__this,int eType,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameWorld__get_EnemyID (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15a998

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_EnemyID(GameWorld *__this,void *method)

{
  int in_r2;
  
  uRam00000016 = (char)*(undefined2 *)(in_r2 + 0x32);
  return 0;
}



// void GameWorld__set_EnemyID (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x15a9a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_EnemyID(GameWorld *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameWorld__GetPlayerCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15a9a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetPlayerCount(GameWorld *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameWorld__GetInGamePlayerCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15aa20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetInGamePlayerCount(GameWorld *__this,void *method)

{
  undefined4 unaff_r5;
  
  *(undefined4 *)((int)method + (int)__this) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameWorld__GetPlayingPlayerCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15abbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::GetPlayingPlayerCount(GameWorld *__this,void *method)

{
  int in_r3;
  int unaff_r6;
  
  *(int *)(in_r3 + unaff_r6) = (int)__this << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Enemy_o* GameWorld__SpawnEnemy (GameWorld_o* __this, int32_t eType, int16_t enemyID, UnityEngine_Vector3_o spawnPosition, bool bElite, const MethodInfo* method);
// RVA 0x15ad2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * GameWorld::SpawnEnemy
                  (GameWorld *__this,int eType,short enemyID,UnityEngine_Vector3 spawnPosition,
                  bool bElite,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__AddRemotePlayer (GameWorld_o* __this, RemotePlayer_o* player, const MethodInfo* method);
// RVA 0x15bc20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::AddRemotePlayer(GameWorld *__this,RemotePlayer *player,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// RemotePlayer_o* GameWorld__GetRemotePlayerByUserID (GameWorld_o* __this, int32_t userID, const MethodInfo* method);
// RVA 0x15bc9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RemotePlayer * GameWorld::GetRemotePlayerByUserID(GameWorld *__this,int userID,void *method)

{
  int unaff_r6;
  
  *(GameWorld **)(userID + 0x18) = __this;
  *(short *)(unaff_r6 + 0x24) = (short)__this;
  __this->klass = (void *)userID;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__RemoveRemotePlayer (GameWorld_o* __this, int32_t userID, const MethodInfo* method);
// RVA 0x15be14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::RemoveRemotePlayer(GameWorld *__this,int userID,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__CreateTeamSkills (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15c1c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::CreateTeamSkills(GameWorld *__this,void *method)

{
  __this->klass = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_Player__o* GameWorld__GetPlayers (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15ca08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameWorld::GetPlayers(GameWorld *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_RemotePlayer__o* GameWorld__GetRemotePlayers (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15cbb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameWorld::GetRemotePlayers(GameWorld *__this,void *method)

{
  uint uVar1;
  int unaff_r5;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr4);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(GameWorld **)((int)&__this->klass + unaff_r5) = __this;
  }
  *(GameWorld **)((int)method + 0x18) = __this;
  *(short *)(unaff_r6 + 0x24) = (short)__this;
  __this->klass = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Hashtable_o* GameWorld__GetEnemies (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15cbc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Hashtable * GameWorld::GetEnemies(GameWorld *__this,void *method)

{
  undefined4 *in_r2;
  int unaff_r5;
  int unaff_r6;
  char in_OV;
  
  if ((int)in_r2 < 0 != (bool)in_OV) {
    *(undefined4 **)(unaff_r5 + (int)in_r2) = in_r2;
  }
  *(undefined4 **)((int)method + 0x18) = in_r2;
  *(short *)(unaff_r6 + 0x24) = (short)in_r2;
  *in_r2 = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Enemy_o* GameWorld__GetEnemyByID (GameWorld_o* __this, System_String_o* enemyID, const MethodInfo* method);
// RVA 0x15cbc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * GameWorld::GetEnemyByID(GameWorld *__this,System_String *enemyID,void *method)

{
  *(undefined **)((int)method + 0x16d1d0) = &UNK_0016d1d0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Enemy_o* GameWorld__CreateBossLevel (GameWorld_o* __this, int32_t eType, const MethodInfo* method);
// RVA 0x15ccd0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * GameWorld::CreateBossLevel(GameWorld *__this,int eType,void *method)

{
  undefined4 in_r3;
  
  (*method)(0,__this,method,in_r3,method);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Player_o* GameWorld__GetPlayerByUserID (GameWorld_o* __this, int32_t playerID, const MethodInfo* method);
// RVA 0x15f8e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * GameWorld::GetPlayerByUserID(GameWorld *__this,int playerID,void *method)

{
  int in_r3;
  undefined2 unaff_r6;
  
  *(undefined2 *)(in_r3 + 0x36) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__SpawnItem (GameWorld_o* __this, int32_t lootType, UnityEngine_Vector3_o pos, int32_t amount, int16_t sequenceID, const MethodInfo* method);
// RVA 0x15f9a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::SpawnItem
               (GameWorld *__this,int lootType,UnityEngine_Vector3 pos,int amount,short sequenceID,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__DestroyLoot (GameWorld_o* __this, int16_t sequenceID, const MethodInfo* method);
// RVA 0x16041c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::DestroyLoot(GameWorld *__this,short sequenceID,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__VSTimeStopResume (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x160574

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::VSTimeStopResume(GameWorld *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool GameWorld__RemotePlayerExists (GameWorld_o* __this, int32_t channelID, const MethodInfo* method);
// RVA 0x160b94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameWorld::RemotePlayerExists(GameWorld *__this,int channelID,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__SubmitBattleScores (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x160bac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::SubmitBattleScores(GameWorld *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



