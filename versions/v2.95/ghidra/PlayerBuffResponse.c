// PlayerBuffResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerBuffResponse___ctor (PlayerBuffResponse_o* __this, const MethodInfo* method);
// RVA 0x1b5aa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerBuffResponse::_ctor(PlayerBuffResponse *__this,void *method)

{
  return;
}



// void PlayerBuffResponse__ReadData (PlayerBuffResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b5aac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerBuffResponse::ReadData(PlayerBuffResponse *__this,void *data,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  BytesBuffer *__this_00;
  int iVar3;
  int iVar4;
  GameApp *__this_01;
  GameWorld *__this_02;
  RemotePlayer *pRVar5;
  code *pcVar6;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  PlayerBuffResponse *pPStack_24;
  void *pvStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141e100 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141e100 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar2);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->m_buff = bVar1;
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_PlayerID = iVar3;
    return;
  }
  iVar3 = func_0x00e899f0();
  uStack_18 = 0x1b9b19;
  pPStack_24 = __this;
  pvStack_20 = data;
  iStack_1c = (int)register0x00000054 + -8;
  if (cRam0141e104 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141e104 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) {
    func_0x00e899f0();
    return;
  }
  __this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0);
  if ((__this_02 != (GameWorld *)0x0) &&
     (pRVar5 = GameWorld::GetRemotePlayerByUserID(__this_02,*(int *)(iVar3 + 0xc),(void *)0x0),
     pRVar5 != (RemotePlayer *)0x0)) {
    switch(*(undefined1 *)(iVar3 + 9)) {
    case 0:
      func_0x00e97d5c(&uStack_2c,8);
      uVar2 = 0;
      pcVar6 = (code *)*puStack_28;
      break;
    case 1:
      func_0x00e97d5c(&uStack_2c,8);
      uVar2 = 1;
      pcVar6 = (code *)*puStack_28;
      break;
    case 2:
      func_0x00e97d5c(&uStack_2c,8);
      uVar2 = 2;
      pcVar6 = (code *)*puStack_28;
      break;
    case 3:
      func_0x00e97d5c(&uStack_2c,8);
      uVar2 = 3;
      pcVar6 = (code *)*puStack_28;
      break;
    case 4:
      func_0x00e97d5c(&uStack_2c,8);
      uVar2 = 4;
      pcVar6 = (code *)*puStack_28;
      break;
    case 5:
      func_0x00e97d5c(&uStack_2c,8);
      uVar2 = 5;
      pcVar6 = (code *)*puStack_28;
      break;
    case 6:
    case 9:
      func_0x00e97d5c(&uStack_2c,8);
      uVar2 = 6;
      pcVar6 = (code *)*puStack_28;
      break;
    default:
      goto LAB_001b9c46;
    case 8:
      func_0x00e97d5c(&uStack_2c,8);
      uVar2 = 8;
      pcVar6 = (code *)*puStack_28;
    }
    (*pcVar6)(uStack_2c,1,uVar2);
  }
LAB_001b9c46:
  return;
}



// void PlayerBuffResponse__ProcessLogic (PlayerBuffResponse_o* __this, const MethodInfo* method);
// RVA 0x1b5b18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerBuffResponse::ProcessLogic(PlayerBuffResponse *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  RemotePlayer *pRVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e104 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e104 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00e899f0();
    return;
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if ((__this_01 != (GameWorld *)0x0) &&
     (pRVar2 = GameWorld::GetRemotePlayerByUserID(__this_01,__this->m_PlayerID,(void *)0x0),
     pRVar2 != (RemotePlayer *)0x0)) {
    switch(__this->m_buff) {
    case 0:
      func_0x00e97d5c(&uStack_18,8);
      uVar3 = 0;
      pcVar4 = (code *)*puStack_14;
      break;
    case 1:
      func_0x00e97d5c(&uStack_18,8);
      uVar3 = 1;
      pcVar4 = (code *)*puStack_14;
      break;
    case 2:
      func_0x00e97d5c(&uStack_18,8);
      uVar3 = 2;
      pcVar4 = (code *)*puStack_14;
      break;
    case 3:
      func_0x00e97d5c(&uStack_18,8);
      uVar3 = 3;
      pcVar4 = (code *)*puStack_14;
      break;
    case 4:
      func_0x00e97d5c(&uStack_18,8);
      uVar3 = 4;
      pcVar4 = (code *)*puStack_14;
      break;
    case 5:
      func_0x00e97d5c(&uStack_18,8);
      uVar3 = 5;
      pcVar4 = (code *)*puStack_14;
      break;
    case 6:
    case 9:
      func_0x00e97d5c(&uStack_18,8);
      uVar3 = 6;
      pcVar4 = (code *)*puStack_14;
      break;
    default:
      goto LAB_001b9c46;
    case 8:
      func_0x00e97d5c(&uStack_18,8);
      uVar3 = 8;
      pcVar4 = (code *)*puStack_14;
    }
    (*pcVar4)(uStack_18,1,uVar3);
  }
LAB_001b9c46:
  return;
}



