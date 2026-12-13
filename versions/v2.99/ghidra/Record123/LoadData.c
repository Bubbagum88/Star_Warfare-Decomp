// Record123 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
