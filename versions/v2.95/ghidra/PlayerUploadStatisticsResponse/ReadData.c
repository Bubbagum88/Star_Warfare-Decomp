// PlayerUploadStatisticsResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerUploadStatisticsResponse__ReadData (PlayerUploadStatisticsResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b9840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerUploadStatisticsResponse::ReadData
               (PlayerUploadStatisticsResponse *__this,void *data,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  int iVar2;
  int iVar3;
  GameApp *__this_01;
  GameWorld *__this_02;
  RemotePlayer *__this_03;
  
  if (cRam0141e180 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141e180 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_playerID = iVar2;
    iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_killCash = iVar2;
    iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_pickupCash = iVar2;
    iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_pickupEnegy = iVar2;
    iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_comboCash = iVar2;
    iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_bossCash = iVar2;
    iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_bossMithril = iVar2;
    return;
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141e184 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e184 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) {
    func_0x00e899f0();
    return;
  }
  __this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0);
  if (__this_02 == (GameWorld *)0x0) {
    return;
  }
  __this_03 = GameWorld::GetRemotePlayerByUserID(__this_02,*(int *)(iVar2 + 0xc),(void *)0x0);
  if (__this_03 == (RemotePlayer *)0x0) {
    return;
  }
  Player::SetMonsterCash((Player *)__this_03,*(int *)(iVar2 + 0x10),(void *)0x0);
  Player::SetPickupCash((Player *)__this_03,*(int *)(iVar2 + 0x14),(void *)0x0);
  Player::SetPickupEnegy((Player *)__this_03,*(int *)(iVar2 + 0x18),(void *)0x0);
  Player::SetBounsCash((Player *)__this_03,*(int *)(iVar2 + 0x1c),(void *)0x0);
  Player::SetBossCash((Player *)__this_03,*(int *)(iVar2 + 0x20),(void *)0x0);
  __this_03->bossMithril = *(int *)(iVar2 + 0x24);
  return;
}
