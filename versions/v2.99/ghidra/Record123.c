// Record123 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Record123___ctor (Record123_o* __this, UserState_o* user, const MethodInfo* method);
// RVA 0x338748

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00348cd2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record123::_ctor(Record123 *__this,UserState *user,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Record123__SaveData (Record123_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x338768

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record123::SaveData(Record123 *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined2 unaff_r5;
  
  *(undefined2 *)((int)(__this + 0x15) >> 0x20) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Record123__LoadData (Record123_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x3398c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record123::LoadData(Record123 *__this,System_IO_BinaryReader *br,void *method)

{
  UserState *pUVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  undefined4 unaff_r8;
  void *unaff_r9;
  void *unaff_r10;
  int unaff_r11;
  System_DateTime data;
  void *in_stack_00000000;
  void *in_stack_00000004;
  void *in_stack_00000008;
  void *in_stack_00000014;
  bool in_stack_00000018;
  bool in_stack_0000001c;
  int in_stack_00000020;
  short in_stack_00000024;
  short in_stack_00000028;
  int in_stack_00000050;
  byte in_stack_00000058;
  byte in_stack_0000005c;
  byte in_stack_00000060;
  
  pUVar1 = pURame1a0100c;
  if (pURame1a0100c == (UserState *)0x0) {
    func_0x00bbf674((int)__this >> 0x20);
  }
  UserState::SetSubStage(pUVar1,in_stack_00000060,(void *)0x0);
  pUVar1 = pURame1a0100c;
  if (pURame1a0100c == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetNetStage(pUVar1,in_stack_0000005c,(void *)0x0);
  pUVar1 = pURame1a0100c;
  if (pURame1a0100c == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetTimeSpan(pUVar1,in_stack_00000058,(void *)0x0);
  pUVar1 = pURame1a0100c;
  if (pURame1a0100c == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::set_TouchInputSensitivity(pUVar1,in_stack_00000050,(void *)0x0);
  pUVar1 = pURame1a0100c;
  if (pURame1a0100c == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccBossStage(pUVar1,in_stack_00000028,(void *)0x0);
  pUVar1 = pURame1a0100c;
  if (pURame1a0100c == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccBossStageGetMithril(pUVar1,in_stack_00000024,(void *)0x0);
  pUVar1 = pURame1a0100c;
  if (pURame1a0100c == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetCompletedLevelId(pUVar1,in_stack_00000020,(void *)0x0);
  pUVar1 = pURame1a0100c;
  if (pURame1a0100c == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetTwitter(pUVar1,in_stack_0000001c,(void *)0x0);
  pUVar1 = pURame1a0100c;
  if (pURame1a0100c == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetFacebook(pUVar1,in_stack_00000018,(void *)0x0);
  pUVar1 = pURame1a0100c;
  if (pURame1a0100c == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetBagPosition(pUVar1,in_stack_00000014,(void *)0x0);
  pUVar1 = pURame1a0100c;
  if (pURame1a0100c == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetAvatar(pUVar1,*(void **)(unaff_r11 + -0x68),(void *)0x0);
  pUVar1 = pURame1a0100c;
  if (pURame1a0100c == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::InitWeapons(pUVar1,*(void **)(unaff_r11 + -0x6c),(void *)0x0);
  pUVar1 = pURame1a0100c;
  if (pURame1a0100c == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::InitArmors
            (pUVar1,*(void **)(unaff_r11 + -0x58),*(void **)(unaff_r11 + -0x5c),
             *(void **)(unaff_r11 + -0x70),*(void **)(unaff_r11 + -0x60),in_stack_00000008,
             (void *)0x0);
  pUVar1 = pURame1a0100c;
  if (pURame1a0100c == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetStageState(pUVar1,in_stack_00000004,(void *)0x0);
  pUVar1 = pURame1a0100c;
  if (pURame1a0100c == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetStorageInfo(pUVar1,in_stack_00000000,(void *)0x0);
  pUVar1 = pURame1a0100c;
  if (pURame1a0100c == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccSoloBoss(pUVar1,unaff_r10,(void *)0x0);
  pUVar1 = pURame1a0100c;
  if (pURame1a0100c == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccCoopBoss(pUVar1,*(void **)(unaff_r11 + -0x54),(void *)0x0);
  pUVar1 = pURame1a0100c;
  if (pURame1a0100c == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccCoopBossGetMithril(pUVar1,*(void **)(unaff_r11 + -100),(void *)0x0);
  pUVar1 = pURame1a0100c;
  uVar2 = extraout_r1;
  if (pURame1a0100c == (UserState *)0x0) {
    func_0x00bbf674();
    uVar2 = extraout_r1_00;
  }
  data.ticks._ticks._4_4_ = unaff_r8;
  data.ticks._ticks._0_4_ = uVar2;
  data.kind = 0x3498c6;
  UserState::SetSoloSuccBossTime(pUVar1,data,unaff_r9);
  pUVar1 = pURame1a0100c;
  if (pURame1a0100c == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::ReviseData(pUVar1,(void *)0x0);
  return;
}



// void Record123___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x33aedc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record123::_cctor(void *__this,void *method)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  UserState *pUVar2;
  AchievementState *unaff_r4;
  System_IO_BinaryReader *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  void *unaff_r9;
  void *unaff_r10;
  int unaff_r11;
  float extraout_s0;
  float fVar3;
  float extraout_s0_00;
  void *unaff_s16;
  void *unaff_s18;
  System_DateTime data;
  int in_stack_00000014;
  void *in_stack_00000018;
  void *in_stack_0000001c;
  void *in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  void *in_stack_0000002c;
  bool in_stack_00000030;
  bool in_stack_00000034;
  int in_stack_00000038;
  short in_stack_0000003c;
  short in_stack_00000040;
  byte in_stack_00000044;
  int in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_00000058;
  int in_stack_0000005c;
  bool in_stack_00000060;
  bool in_stack_00000064;
  int in_stack_00000068;
  bool in_stack_0000006c;
  byte in_stack_00000070;
  byte in_stack_00000074;
  byte in_stack_00000078;
  
  if ((unaff_r6 & 0x7fffffff) == 0) {
    func_0x00bbf674();
  }
  AchievementState::Load(unaff_r4,unaff_r5,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetFirstLunchApp(pUVar2,in_stack_0000006c,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetPlaySound(pUVar2,in_stack_00000064,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetPlayMusic(pUVar2,in_stack_00000060,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  fVar3 = extraout_s0;
  if (pUVar2 == (UserState *)0x0) {
    fVar3 = (float)func_0x00bbf674();
  }
  UserState::SetSoundVolume(pUVar2,fVar3,unaff_s18);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  fVar3 = extraout_s0_00;
  if (pUVar2 == (UserState *)0x0) {
    fVar3 = (float)func_0x00bbf674();
  }
  UserState::SetMusicVolume(pUVar2,fVar3,unaff_s16);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetMithril(pUVar2,in_stack_0000005c,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetCash(pUVar2,in_stack_00000058,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetBagNum(pUVar2,(byte)unaff_r6,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::set_Enegy(pUVar2,in_stack_00000050,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetExp(pUVar2,in_stack_0000004c,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSaveNum(pUVar2,in_stack_00000048,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetStage(pUVar2,in_stack_00000044,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetBossDate(pUVar2,CONCAT44(in_stack_00000024,in_stack_00000028),(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSubStage(pUVar2,in_stack_00000078,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetNetStage(pUVar2,in_stack_00000074,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetTimeSpan(pUVar2,in_stack_00000070,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::set_TouchInputSensitivity(pUVar2,in_stack_00000068,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccBossStage(pUVar2,in_stack_00000040,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccBossStageGetMithril(pUVar2,in_stack_0000003c,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetCompletedLevelId(pUVar2,in_stack_00000038,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetTwitter(pUVar2,in_stack_00000034,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetFacebook(pUVar2,in_stack_00000030,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetBagPosition(pUVar2,in_stack_0000002c,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetAvatar(pUVar2,*(void **)(unaff_r11 + -0x68),(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::InitWeapons(pUVar2,*(void **)(unaff_r11 + -0x6c),(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::InitArmors
            (pUVar2,*(void **)(unaff_r11 + -0x58),*(void **)(unaff_r11 + -0x5c),
             *(void **)(unaff_r11 + -0x70),*(void **)(unaff_r11 + -0x60),in_stack_00000020,
             (void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetStageState(pUVar2,in_stack_0000001c,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetStorageInfo(pUVar2,in_stack_00000018,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccSoloBoss(pUVar2,unaff_r10,(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccCoopBoss(pUVar2,*(void **)(unaff_r11 + -0x54),(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetSuccCoopBossGetMithril(pUVar2,*(void **)(unaff_r11 + -100),(void *)0x0);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  uVar1 = extraout_r1;
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
    uVar1 = extraout_r1_00;
  }
  data.ticks._ticks._4_4_ = unaff_r8;
  data.ticks._ticks._0_4_ = uVar1;
  data.kind = in_stack_00000014;
  UserState::SetSoloSuccBossTime(pUVar2,data,unaff_r9);
  pUVar2 = *(UserState **)(unaff_r7 + 8);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::ReviseData(pUVar2,(void *)0x0);
  return;
}



