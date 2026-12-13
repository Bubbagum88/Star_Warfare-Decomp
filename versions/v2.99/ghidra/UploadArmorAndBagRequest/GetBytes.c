// UploadArmorAndBagRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* UploadArmorAndBagRequest__GetBytes (UploadArmorAndBagRequest_o* __this, const MethodInfo* method);
// RVA 0x2b4508

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UploadArmorAndBagRequest::GetBytes(UploadArmorAndBagRequest *__this,void *method)

{
  byte bVar1;
  short sVar2;
  longlong i;
  System_String *__this_00;
  int iVar3;
  int iVar4;
  BytesBuffer *__this_01;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  void *extraout_r2_13;
  void *extraout_r2_14;
  void *extraout_r2_15;
  void *extraout_r2_16;
  void *extraout_r2_17;
  void *extraout_r2_18;
  void *extraout_r2_19;
  void *extraout_r2_20;
  void *extraout_r2_21;
  void *extraout_r2_22;
  void *extraout_r2_23;
  void *extraout_r2_24;
  void *extraout_r2_25;
  void *extraout_r2_26;
  void *extraout_r2_27;
  void *extraout_r2_28;
  void *extraout_r2_29;
  void *extraout_r2_30;
  UserState *pUVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72862 == '\0') {
    func_0x00b9583c(0x2fbe);
    method = (void *)0x1;
    cRam00e72862 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  pUVar10 = __this->userState;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674(0,method);
  }
  func_0x0011207c(&uStack_38,&pUVar10->soloSuccBossTime,0x10);
  __this_00 = (System_String *)func_0x008cd800(&uStack_38,0);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar3 = *(int *)(_DAT_00e6504c + 0x50);
  iVar6 = *(int *)(iVar3 + 8);
  iVar7 = *(int *)(iVar3 + 0xc);
  iVar11 = *(int *)(iVar3 + 4);
  iVar16 = *(int *)(iVar3 + 0x38);
  iVar14 = *(int *)(iVar3 + 0x40);
  iVar15 = *(int *)(iVar3 + 0x44);
  iVar12 = *(int *)(iVar3 + 0x34);
  iVar8 = *(int *)(iVar3 + 0x3c);
  iVar9 = *(int *)(iVar3 + 0x6c);
  iVar3 = *(int *)(iVar3 + 0x70);
  if (__this_00 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = System.String::get_Length(__this_00,(void *)0x0);
  uVar13 = iVar11 + iVar6 + iVar12 + iVar16 + iVar8 + iVar14 + iVar15 + iVar7 + iVar9 + iVar3 * 2 +
           iVar4 + 0x52;
  __this_01 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_01,(uVar13 & 0xff) + 2,(void *)0x0);
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x11,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_01,0x11,(void *)0x0);
  }
  BytesBuffer::AddByte(__this_01,(byte)uVar13,(void *)0x0);
  pUVar10 = __this->userState;
  pvVar5 = extraout_r2;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r2_00;
  }
  UserState::WriteCash(pUVar10,__this_01,pvVar5);
  pUVar10 = __this->userState;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = pUVar10->bagNum;
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddByte(__this_01,bVar1,(void *)0x0);
  pUVar10 = __this->userState;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = pUVar10-><Enegy>k__BackingField;
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddInt(__this_01,iVar3,(void *)0x0);
  pUVar10 = __this->userState;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = pUVar10->exp;
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddInt(__this_01,iVar3,(void *)0x0);
  pUVar10 = __this->userState;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = pUVar10->saveNum;
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddInt(__this_01,iVar3,(void *)0x0);
  pUVar10 = __this->userState;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  sVar2 = pUVar10->completedLevelId;
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddShort(__this_01,sVar2,(void *)0x0);
  pUVar10 = __this->userState;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  i = pUVar10->bossDate;
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddLong(__this_01,i,(void *)0x0);
  pUVar10 = __this->userState;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  sVar2 = pUVar10->succBossStage;
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddShort(__this_01,sVar2,(void *)0x0);
  pUVar10 = __this->userState;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  sVar2 = pUVar10->succBossStageGetMithril;
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddShort(__this_01,sVar2,(void *)0x0);
  pUVar10 = __this->userState;
  pvVar5 = extraout_r2_01;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r2_02;
  }
  UserState::WriteTwitter(pUVar10,__this_01,pvVar5);
  pUVar10 = __this->userState;
  pvVar5 = extraout_r2_03;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r2_04;
  }
  UserState::WriteFacebook(pUVar10,__this_01,pvVar5);
  pUVar10 = __this->userState;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = pUVar10->showRewardRunningStatus;
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddByte(__this_01,bVar1,(void *)0x0);
  pUVar10 = __this->userState;
  pvVar5 = extraout_r2_05;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r2_06;
  }
  UserState::WriteBagPositionBuffer(pUVar10,__this_01,pvVar5);
  pUVar10 = __this->userState;
  pvVar5 = extraout_r2_07;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r2_08;
  }
  UserState::WriteArmorState(pUVar10,__this_01,pvVar5);
  pUVar10 = __this->userState;
  pvVar5 = extraout_r2_09;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r2_10;
  }
  UserState::WriteWeaponOwnState(pUVar10,__this_01,pvVar5);
  pUVar10 = __this->userState;
  pvVar5 = extraout_r2_11;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r2_12;
  }
  UserState::WriteArmorOwnStateHead(pUVar10,__this_01,pvVar5);
  pUVar10 = __this->userState;
  pvVar5 = extraout_r2_13;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r2_14;
  }
  UserState::WriteArmorOwnStateBody(pUVar10,__this_01,pvVar5);
  pUVar10 = __this->userState;
  pvVar5 = extraout_r2_15;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r2_16;
  }
  UserState::WriteArmorOwnStateArm(pUVar10,__this_01,pvVar5);
  pUVar10 = __this->userState;
  pvVar5 = extraout_r2_17;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r2_18;
  }
  UserState::WriteArmorOwnStateFoot(pUVar10,__this_01,pvVar5);
  pUVar10 = __this->userState;
  pvVar5 = extraout_r2_19;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r2_20;
  }
  UserState::WriteArmorOwnStateBag(pUVar10,__this_01,pvVar5);
  pUVar10 = __this->userState;
  pvVar5 = extraout_r2_21;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r2_22;
  }
  UserState::WritePropsOwnNum(pUVar10,__this_01,pvVar5);
  pUVar10 = __this->userState;
  pvVar5 = extraout_r2_23;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r2_24;
  }
  UserState::WriteSuccSoloBoss(pUVar10,__this_01,pvVar5);
  pUVar10 = __this->userState;
  pvVar5 = extraout_r2_25;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r2_26;
  }
  UserState::WriteSuccCoopBoss(pUVar10,__this_01,pvVar5);
  pUVar10 = __this->userState;
  pvVar5 = extraout_r2_27;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r2_28;
  }
  UserState::WriteSuccCoopBossGetMithril(pUVar10,__this_01,pvVar5);
  pUVar10 = __this->userState;
  pvVar5 = extraout_r2_29;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_r2_30;
  }
  UserState::WriteSoloSuccBossTime(pUVar10,__this_01,pvVar5);
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = BytesBuffer::GetBytes(__this_01,(void *)0x0);
  return pvVar5;
}
