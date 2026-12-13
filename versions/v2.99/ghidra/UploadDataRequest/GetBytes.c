// UploadDataRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* UploadDataRequest__GetBytes (UploadDataRequest_o* __this, const MethodInfo* method);
// RVA 0x2b5c94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UploadDataRequest::GetBytes(UploadDataRequest *__this,void *method)

{
  short sVar1;
  byte bVar2;
  longlong i;
  System_String *pSVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  BytesBuffer *__this_00;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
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
  void *extraout_r2_31;
  void *extraout_r2_32;
  UserState *pUVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte bStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72864 == '\0') {
    func_0x00b9583c(0x2fc0);
    method = (void *)0x1;
    cRam00e72864 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  pUVar11 = __this->userState;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674(0,method);
  }
  func_0x0011207c(&uStack_38,&pUVar11->soloSuccBossTime,0x10);
  pSVar3 = (System_String *)func_0x008cd800(&uStack_38,0);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar4 = *(int *)(_DAT_00e6504c + 0x50);
  iVar7 = *(int *)(iVar4 + 8);
  iVar8 = *(int *)(iVar4 + 0xc);
  iVar14 = *(int *)(iVar4 + 4);
  iVar12 = *(int *)(iVar4 + 0x38);
  iVar16 = *(int *)(iVar4 + 0x40);
  iVar17 = *(int *)(iVar4 + 0x44);
  iVar15 = *(int *)(iVar4 + 0x34);
  iVar9 = *(int *)(iVar4 + 0x3c);
  iVar10 = *(int *)(iVar4 + 0x6c);
  iVar4 = *(int *)(iVar4 + 0x70);
  if (pSVar3 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = System.String::get_Length(pSVar3,(void *)0x0);
  uVar13 = iVar14 + iVar7 + iVar15 + iVar12 + iVar9 + iVar16 + iVar17 + iVar8 + iVar10 + iVar4 * 2 +
           iVar5 + 0x56;
  bVar2 = (byte)uVar13;
  bStack_39 = bVar2;
  pvVar6 = (void *)func_0x00bcd24c(_DAT_00e6379c,&bStack_39);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.String::Concat((void *)0x0,_DAT_00e7216c,pvVar6,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,(uVar13 & 0xff) + 2,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0xf,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0xf,(void *)0x0);
  }
  BytesBuffer::AddByte(__this_00,bVar2,(void *)0x0);
  pUVar11 = __this->userState;
  pvVar6 = extraout_r2;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar6 = extraout_r2_00;
  }
  UserState::WriteCash(pUVar11,__this_00,pvVar6);
  pUVar11 = __this->userState;
  pvVar6 = extraout_r2_01;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar6 = extraout_r2_02;
  }
  UserState::WriteMithril(pUVar11,__this_00,pvVar6);
  pUVar11 = __this->userState;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = pUVar11->bagNum;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddByte(__this_00,bVar2,(void *)0x0);
  pUVar11 = __this->userState;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = pUVar11-><Enegy>k__BackingField;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddInt(__this_00,iVar4,(void *)0x0);
  pUVar11 = __this->userState;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = pUVar11->exp;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddInt(__this_00,iVar4,(void *)0x0);
  pUVar11 = __this->userState;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = pUVar11->saveNum;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddInt(__this_00,iVar4,(void *)0x0);
  pUVar11 = __this->userState;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  sVar1 = pUVar11->completedLevelId;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddShort(__this_00,sVar1,(void *)0x0);
  pUVar11 = __this->userState;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  i = pUVar11->bossDate;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddLong(__this_00,i,(void *)0x0);
  pUVar11 = __this->userState;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  sVar1 = pUVar11->succBossStage;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddShort(__this_00,sVar1,(void *)0x0);
  pUVar11 = __this->userState;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  sVar1 = pUVar11->succBossStageGetMithril;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddShort(__this_00,sVar1,(void *)0x0);
  pUVar11 = __this->userState;
  pvVar6 = extraout_r2_03;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar6 = extraout_r2_04;
  }
  UserState::WriteTwitter(pUVar11,__this_00,pvVar6);
  pUVar11 = __this->userState;
  pvVar6 = extraout_r2_05;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar6 = extraout_r2_06;
  }
  UserState::WriteFacebook(pUVar11,__this_00,pvVar6);
  pUVar11 = __this->userState;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = pUVar11->showRewardRunningStatus;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddByte(__this_00,bVar2,(void *)0x0);
  pUVar11 = __this->userState;
  pvVar6 = extraout_r2_07;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar6 = extraout_r2_08;
  }
  UserState::WriteBagPositionBuffer(pUVar11,__this_00,pvVar6);
  pUVar11 = __this->userState;
  pvVar6 = extraout_r2_09;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar6 = extraout_r2_10;
  }
  UserState::WriteArmorState(pUVar11,__this_00,pvVar6);
  pUVar11 = __this->userState;
  pvVar6 = extraout_r2_11;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar6 = extraout_r2_12;
  }
  UserState::WriteWeaponOwnState(pUVar11,__this_00,pvVar6);
  pUVar11 = __this->userState;
  pvVar6 = extraout_r2_13;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar6 = extraout_r2_14;
  }
  UserState::WriteArmorOwnStateHead(pUVar11,__this_00,pvVar6);
  pUVar11 = __this->userState;
  pvVar6 = extraout_r2_15;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar6 = extraout_r2_16;
  }
  UserState::WriteArmorOwnStateBody(pUVar11,__this_00,pvVar6);
  pUVar11 = __this->userState;
  pvVar6 = extraout_r2_17;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar6 = extraout_r2_18;
  }
  UserState::WriteArmorOwnStateArm(pUVar11,__this_00,pvVar6);
  pUVar11 = __this->userState;
  pvVar6 = extraout_r2_19;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar6 = extraout_r2_20;
  }
  UserState::WriteArmorOwnStateFoot(pUVar11,__this_00,pvVar6);
  pUVar11 = __this->userState;
  pvVar6 = extraout_r2_21;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar6 = extraout_r2_22;
  }
  UserState::WriteArmorOwnStateBag(pUVar11,__this_00,pvVar6);
  pUVar11 = __this->userState;
  pvVar6 = extraout_r2_23;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar6 = extraout_r2_24;
  }
  UserState::WritePropsOwnNum(pUVar11,__this_00,pvVar6);
  pUVar11 = __this->userState;
  pvVar6 = extraout_r2_25;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar6 = extraout_r2_26;
  }
  UserState::WriteSuccSoloBoss(pUVar11,__this_00,pvVar6);
  pUVar11 = __this->userState;
  pvVar6 = extraout_r2_27;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar6 = extraout_r2_28;
  }
  UserState::WriteSuccCoopBoss(pUVar11,__this_00,pvVar6);
  pUVar11 = __this->userState;
  pvVar6 = extraout_r2_29;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar6 = extraout_r2_30;
  }
  UserState::WriteSuccCoopBossGetMithril(pUVar11,__this_00,pvVar6);
  pUVar11 = __this->userState;
  pvVar6 = extraout_r2_31;
  if (pUVar11 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar6 = extraout_r2_32;
  }
  UserState::WriteSoloSuccBossTime(pUVar11,__this_00,pvVar6);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = BytesBuffer::GetBytes(__this_00,(void *)0x0);
  return pvVar6;
}
