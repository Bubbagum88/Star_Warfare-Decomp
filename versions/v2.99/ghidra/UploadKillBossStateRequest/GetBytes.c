// UploadKillBossStateRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* UploadKillBossStateRequest__GetBytes (UploadKillBossStateRequest_o* __this, const MethodInfo* method);
// RVA 0x2b6320

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UploadKillBossStateRequest::GetBytes(UploadKillBossStateRequest *__this,void *method)

{
  short sVar1;
  longlong i;
  System_String *__this_00;
  int iVar2;
  BytesBuffer *__this_01;
  void *pvVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  UserState *pUVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e72865 == '\0') {
    func_0x00b9583c(0x2fc3);
    method = (void *)0x1;
    cRam00e72865 = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  pUVar4 = __this->userState;
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674(0,method);
  }
  func_0x0011207c(&uStack_28,&pUVar4->soloSuccBossTime,0x10);
  __this_00 = (System_String *)func_0x008cd800(&uStack_28,0);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar5 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x6c);
  iVar6 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  if (__this_00 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.String::get_Length(__this_00,(void *)0x0);
  uVar7 = iVar5 + iVar6 * 2 + iVar2 + 0xd;
  __this_01 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_01,(uVar7 & 0xff) + 2,(void *)0x0);
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x18,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_01,0x18,(void *)0x0);
  }
  BytesBuffer::AddByte(__this_01,(byte)uVar7,(void *)0x0);
  pUVar4 = __this->userState;
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  i = pUVar4->bossDate;
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddLong(__this_01,i,(void *)0x0);
  pUVar4 = __this->userState;
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  sVar1 = pUVar4->succBossStage;
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddShort(__this_01,sVar1,(void *)0x0);
  pUVar4 = __this->userState;
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  sVar1 = pUVar4->succBossStageGetMithril;
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddShort(__this_01,sVar1,(void *)0x0);
  pUVar4 = __this->userState;
  pvVar3 = extraout_r2;
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar3 = extraout_r2_00;
  }
  UserState::WriteSuccSoloBoss(pUVar4,__this_01,pvVar3);
  pUVar4 = __this->userState;
  pvVar3 = extraout_r2_01;
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar3 = extraout_r2_02;
  }
  UserState::WriteSuccCoopBoss(pUVar4,__this_01,pvVar3);
  pUVar4 = __this->userState;
  pvVar3 = extraout_r2_03;
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar3 = extraout_r2_04;
  }
  UserState::WriteSuccCoopBossGetMithril(pUVar4,__this_01,pvVar3);
  pUVar4 = __this->userState;
  pvVar3 = extraout_r2_05;
  if (pUVar4 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar3 = extraout_r2_06;
  }
  UserState::WriteSoloSuccBossTime(pUVar4,__this_01,pvVar3);
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = BytesBuffer::GetBytes(__this_01,(void *)0x0);
  return pvVar3;
}
