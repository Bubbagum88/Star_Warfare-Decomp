// PlayerBuffResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerBuffResponse___ctor (PlayerBuffResponse_o* __this, const MethodInfo* method);
// RVA 0x1b5aa4

void PlayerBuffResponse::_ctor(void)

{
  return;
}



// void PlayerBuffResponse__ReadData (PlayerBuffResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b5aac

void PlayerBuffResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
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
  iVar3 = func_0x00e919f4(uVar2);
  BytesBuffer::_ctor(iVar3,param_2,0);
  if (iVar3 != 0) {
    uVar1 = BytesBuffer::ReadByte(iVar3,0);
    *(undefined1 *)(param_1 + 9) = uVar1;
    uVar2 = BytesBuffer::ReadInt(iVar3,0);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    return;
  }
  iVar3 = func_0x00e899f0();
  uStack_18 = 0x1b9b19;
  iStack_24 = param_1;
  uStack_20 = param_2;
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
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) {
    func_0x00e899f0();
    return;
  }
  iVar4 = GameApp::GetGameWorld(iVar4,0);
  if ((iVar4 != 0) &&
     (iVar4 = GameWorld::GetRemotePlayerByUserID(iVar4,*(undefined4 *)(iVar3 + 0xc),0), iVar4 != 0))
  {
    switch(*(undefined1 *)(iVar3 + 9)) {
    case 0:
      func_0x00e97d5c(&uStack_2c,8);
      uVar2 = 0;
      pcVar5 = (code *)*puStack_28;
      break;
    case 1:
      func_0x00e97d5c(&uStack_2c,8);
      uVar2 = 1;
      pcVar5 = (code *)*puStack_28;
      break;
    case 2:
      func_0x00e97d5c(&uStack_2c,8);
      uVar2 = 2;
      pcVar5 = (code *)*puStack_28;
      break;
    case 3:
      func_0x00e97d5c(&uStack_2c,8);
      uVar2 = 3;
      pcVar5 = (code *)*puStack_28;
      break;
    case 4:
      func_0x00e97d5c(&uStack_2c,8);
      uVar2 = 4;
      pcVar5 = (code *)*puStack_28;
      break;
    case 5:
      func_0x00e97d5c(&uStack_2c,8);
      uVar2 = 5;
      pcVar5 = (code *)*puStack_28;
      break;
    case 6:
    case 9:
      func_0x00e97d5c(&uStack_2c,8);
      uVar2 = 6;
      pcVar5 = (code *)*puStack_28;
      break;
    default:
      goto LAB_001b9c46;
    case 8:
      func_0x00e97d5c(&uStack_2c,8);
      uVar2 = 8;
      pcVar5 = (code *)*puStack_28;
    }
    (*pcVar5)(uStack_2c,1,uVar2);
  }
LAB_001b9c46:
  return;
}



// void PlayerBuffResponse__ProcessLogic (PlayerBuffResponse_o* __this, const MethodInfo* method);
// RVA 0x1b5b18

void PlayerBuffResponse::ProcessLogic(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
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
  iVar1 = GameApp::GetInstance(0,0);
  if (iVar1 == 0) {
    func_0x00e899f0();
    return;
  }
  iVar1 = GameApp::GetGameWorld(iVar1,0);
  if ((iVar1 != 0) &&
     (iVar1 = GameWorld::GetRemotePlayerByUserID(iVar1,*(undefined4 *)(param_1 + 0xc),0), iVar1 != 0
     )) {
    switch(*(undefined1 *)(param_1 + 9)) {
    case 0:
      func_0x00e97d5c(&uStack_18,8);
      uVar2 = 0;
      pcVar3 = (code *)*puStack_14;
      break;
    case 1:
      func_0x00e97d5c(&uStack_18,8);
      uVar2 = 1;
      pcVar3 = (code *)*puStack_14;
      break;
    case 2:
      func_0x00e97d5c(&uStack_18,8);
      uVar2 = 2;
      pcVar3 = (code *)*puStack_14;
      break;
    case 3:
      func_0x00e97d5c(&uStack_18,8);
      uVar2 = 3;
      pcVar3 = (code *)*puStack_14;
      break;
    case 4:
      func_0x00e97d5c(&uStack_18,8);
      uVar2 = 4;
      pcVar3 = (code *)*puStack_14;
      break;
    case 5:
      func_0x00e97d5c(&uStack_18,8);
      uVar2 = 5;
      pcVar3 = (code *)*puStack_14;
      break;
    case 6:
    case 9:
      func_0x00e97d5c(&uStack_18,8);
      uVar2 = 6;
      pcVar3 = (code *)*puStack_14;
      break;
    default:
      goto LAB_001b9c46;
    case 8:
      func_0x00e97d5c(&uStack_18,8);
      uVar2 = 8;
      pcVar3 = (code *)*puStack_14;
    }
    (*pcVar3)(uStack_18,1,uVar2);
  }
LAB_001b9c46:
  return;
}



