// CreateRoomResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CreateRoomResponse___ctor (CreateRoomResponse_o* __this, const MethodInfo* method);
// RVA 0x1a7a78

void CreateRoomResponse::_ctor(void)

{
  return;
}



// void CreateRoomResponse__ReadData (CreateRoomResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1a7a80

void CreateRoomResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141decc == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    cRam0141decc = '\x01';
  }
  iVar4 = func_0x00e919f4(uVar3);
  BytesBuffer::_ctor(iVar4,param_2,0);
  if (iVar4 != 0) {
    uVar2 = BytesBuffer::ReadShort(iVar4,0);
    *(undefined2 *)(param_1 + 10) = uVar2;
    uVar1 = BytesBuffer::ReadByte(iVar4,0);
    *(undefined1 *)(param_1 + 0xc) = uVar1;
    return;
  }
  iVar4 = func_0x00e899f0();
  uStack_18 = 0x1abaed;
  iStack_24 = param_1;
  iStack_20 = param_2;
  iStack_1c = (int)register0x00000054 + -8;
  if (cRam0141ded0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar3;
    uVar3 = func_0x00e8f1d0(0x445);
    *(undefined4 *)PTR_DAT_0127ea84 = uVar3;
    cRam0141ded0 = '\x01';
  }
  if (*(short *)(iVar4 + 10) == -1) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar7 = Lobby::GetInstance(0,0);
  uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar3 = 0;
  if ((int)uVar7 != 0) {
    Lobby::SetCurrentRoomID((int)uVar7,(int)*(short *)(iVar4 + 10),0);
    uVar7 = Lobby::GetInstance(0,0);
    uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar3 = 0;
    if ((int)uVar7 != 0) {
      Lobby::set_IsMasterPlayer((int)uVar7,1,0);
      uVar7 = Lobby::GetInstance(0,0);
      uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar3 = 0;
      if ((int)uVar7 != 0) {
        iVar5 = Lobby::get_CurrentRoomMaxPlayer((int)uVar7,0);
        if (iVar5 == 1) {
          iVar4 = *(int *)PTR_DAT_0127ea84;
          if (cRam01424638 == '\0') {
            uVar3 = func_0x00e8f1d0(0x7c5,iVar4,0);
            *(undefined4 *)PTR_DAT_01283fd8 = uVar3;
            cRam01424638 = '\x01';
          }
          if (iVar4 == 0) {
            uVar3 = *(undefined4 *)PTR_DAT_01283fd8;
          }
          else {
            func_0x00e97d5c(&uStack_2c,3,iVar4);
            uVar3 = (*(code *)*puStack_28)(uStack_2c);
          }
          if (pcRam014249d8 == (code *)0x0) {
            pcRam014249d8 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                        );
          }
          (*pcRam014249d8)(0,uVar3,0);
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar7 = GameApp::GetInstance(0,0);
        uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
        uVar3 = 0;
        if ((int)uVar7 != 0) {
          uVar7 = GameApp::GetGameMode((int)uVar7,0);
          uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
          uVar3 = 0;
          if ((int)uVar7 != 0) {
            iVar4 = GameMode::IsCoopMode((int)uVar7,*(undefined1 *)(iVar4 + 0xc),0);
            if (iVar4 != 1) {
              return;
            }
            iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127ea10,0);
            uVar7 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
            uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
            if ((int)uVar7 != 1) {
              return;
            }
            uVar3 = 1;
            if (iVar4 != 0) {
              iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (iVar4,*(undefined4 *)PTR_DAT_0127e7b4);
              uVar7 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
              uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
              if ((int)uVar7 != 1) {
                return;
              }
              uVar3 = 1;
              if (iVar4 != 0) {
                iStack_20 = iStack_24;
                if (*(int *)(iVar4 + 0x38) != 0) {
                  MultiPlayerUI::HideNetLoading();
                }
                iStack_24 = 0;
                UIStateManager::FrGoToPhase(iVar4,0xc,0,0);
                return;
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0(uVar3,uVar6);
  return;
}



// void CreateRoomResponse__ProcessLogic (CreateRoomResponse_o* __this, const MethodInfo* method);
// RVA 0x1a7aec

void CreateRoomResponse::ProcessLogic(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141ded0 == '\0') {
    uVar1 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar1;
    uVar1 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar1;
    uVar1 = func_0x00e8f1d0(0x445);
    *(undefined4 *)PTR_DAT_0127ea84 = uVar1;
    cRam0141ded0 = '\x01';
  }
  if (*(short *)(param_1 + 10) == -1) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar4 = Lobby::GetInstance(0,0);
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar1 = 0;
  if ((int)uVar4 != 0) {
    Lobby::SetCurrentRoomID((int)uVar4,(int)*(short *)(param_1 + 10),0);
    uVar4 = Lobby::GetInstance(0,0);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar1 = 0;
    if ((int)uVar4 != 0) {
      Lobby::set_IsMasterPlayer((int)uVar4,1,0);
      uVar4 = Lobby::GetInstance(0,0);
      uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
      uVar1 = 0;
      if ((int)uVar4 != 0) {
        iVar2 = Lobby::get_CurrentRoomMaxPlayer((int)uVar4,0);
        if (iVar2 == 1) {
          iVar2 = *(int *)PTR_DAT_0127ea84;
          if (cRam01424638 == '\0') {
            uVar1 = func_0x00e8f1d0(0x7c5,iVar2,0);
            *(undefined4 *)PTR_DAT_01283fd8 = uVar1;
            cRam01424638 = '\x01';
          }
          if (iVar2 == 0) {
            uVar1 = *(undefined4 *)PTR_DAT_01283fd8;
          }
          else {
            func_0x00e97d5c(&uStack_18,3,iVar2);
            uVar1 = (*(code *)*puStack_14)(uStack_18);
          }
          if (pcRam014249d8 == (code *)0x0) {
            pcRam014249d8 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                        );
          }
          (*pcRam014249d8)(0,uVar1,0);
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = GameApp::GetInstance(0,0);
        uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
        uVar1 = 0;
        if ((int)uVar4 != 0) {
          uVar4 = GameApp::GetGameMode((int)uVar4,0);
          uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
          uVar1 = 0;
          if ((int)uVar4 != 0) {
            iVar2 = GameMode::IsCoopMode((int)uVar4,*(undefined1 *)(param_1 + 0xc),0);
            if (iVar2 != 1) {
              return;
            }
            iVar2 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127ea10,0);
            uVar4 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
            uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
            if ((int)uVar4 != 1) {
              return;
            }
            uVar1 = 1;
            if (iVar2 != 0) {
              iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (iVar2,*(undefined4 *)PTR_DAT_0127e7b4);
              uVar4 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
              uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
              if ((int)uVar4 != 1) {
                return;
              }
              uVar1 = 1;
              if (iVar2 != 0) {
                if (*(int *)(iVar2 + 0x38) != 0) {
                  MultiPlayerUI::HideNetLoading();
                }
                UIStateManager::FrGoToPhase(iVar2,0xc,0,0);
                return;
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0(uVar1,uVar3);
  return;
}



// void CreateRoomResponse__ProcessRobotLogic (CreateRoomResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1a7ca8

void CreateRoomResponse::ProcessRobotLogic(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 auStack_1c [2];
  
  if (cRam0141ded4 == '\0') {
    uVar1 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x310);
    *(undefined4 *)PTR_DAT_0127e838 = uVar1;
    uVar1 = func_0x00e8f1d0(0x446);
    cRam0141ded4 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea88 = uVar1;
  }
  iVar2 = 0xffff;
  if (*(short *)(param_1 + 10) == -1) {
    return;
  }
  if (param_2 != 0) {
    iVar2 = *(int *)(param_2 + 0x1c);
  }
  if (param_2 != 0 && iVar2 != 0) {
    Lobby::SetCurrentRoomID(iVar2,(int)*(short *)(param_1 + 10),0);
    if (*(int *)(param_2 + 0x1c) != 0) {
      Lobby::set_IsMasterPlayer(*(int *)(param_2 + 0x1c),1,0);
      *(undefined1 *)(param_2 + 0x59) = 0;
      Robot::SetState(param_2,*(undefined4 *)(param_2 + 0x48),0);
      auStack_1c[0] = *(undefined2 *)(param_1 + 10);
      uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_1c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea88,uVar1,0);
      UnityEngine.Debug::Log(0,uVar1,0);
      iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e838);
      iVar2 = RobotRoom::_ctor(iVar3,0);
      if (iVar3 != 0) {
        *(undefined2 *)(iVar3 + 8) = *(undefined2 *)(param_1 + 10);
        *(undefined4 *)(iVar3 + 0xc) = 0;
        iVar2 = *(int *)(param_2 + 0x20);
      }
      if (iVar3 != 0 && iVar2 != 0) {
        RobotUIScript::AddRoom(iVar2,iVar3,0);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



