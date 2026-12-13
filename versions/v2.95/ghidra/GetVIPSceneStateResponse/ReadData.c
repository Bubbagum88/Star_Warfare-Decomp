// GetVIPSceneStateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GetVIPSceneStateResponse__ReadData (GetVIPSceneStateResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b563c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetVIPSceneStateResponse::ReadData(GetVIPSceneStateResponse *__this,void *data,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  int iVar2;
  int iVar3;
  GameApp *__this_01;
  GameWorld *__this_02;
  LocalPlayer *pLVar4;
  VSBattleInformation *pVVar5;
  void *pvVar6;
  VSClock *__this_03;
  undefined8 uVar7;
  
  if (cRam0141e0e8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141e0e8 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_redScore = iVar2;
    iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_blueScore = iVar2;
    iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_vipPlayerId = iVar2;
    iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_vipTime = iVar2;
    return;
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141e0ec == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e0ec = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (GameApp *)0x0) {
    __this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0);
    if ((__this_02 == (GameWorld *)0x0) ||
       (pLVar4 = GameWorld::GetPlayer(__this_02,(void *)0x0), pLVar4 == (LocalPlayer *)0x0)) {
      return;
    }
    pVVar5 = GameWorld::get_BattleInfo(__this_02,(void *)0x0);
    if ((pVVar5 != (VSBattleInformation *)0x0) &&
       (pvVar6 = VSBattleInformation::get_TeamScores(pVVar5,(void *)0x0), pvVar6 != (void *)0x0)) {
      uVar1 = *(undefined4 *)(iVar2 + 0x10);
      if (*(int *)((int)pvVar6 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)((int)pvVar6 + 0x10) = uVar1;
      pVVar5 = GameWorld::get_BattleInfo(__this_02,(void *)0x0);
      if ((pVVar5 != (VSBattleInformation *)0x0) &&
         (pvVar6 = VSBattleInformation::get_TeamScores(pVVar5,(void *)0x0), pvVar6 != (void *)0x0))
      {
        uVar1 = *(undefined4 *)(iVar2 + 0xc);
        if (*(uint *)((int)pvVar6 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)((int)pvVar6 + 0x14) = uVar1;
        __this_03 = GameWorld::get_VIPClock(__this_02,(void *)0x0);
        if (__this_03 != (VSClock *)0x0) {
          iVar3 = *(int *)(iVar2 + 0x18) / 1000;
          uVar7 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
          VSClock::SetCurrentTime(__this_03,(float)uVar7,(void *)(float)uVar7);
          __this_02-><VIPInPlayerID>k__BackingField = *(int *)(iVar2 + 0x14);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
