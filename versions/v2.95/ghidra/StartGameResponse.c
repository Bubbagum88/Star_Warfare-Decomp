// StartGameResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StartGameResponse___ctor (StartGameResponse_o* __this, const MethodInfo* method);
// RVA 0x1ab060

void StartGameResponse::_ctor(void)

{
  return;
}



// void StartGameResponse__ReadData (StartGameResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1ab068

void StartGameResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int aiStack_3c [3];
  undefined4 *puStack_30;
  
  if (cRam0141df44 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar5;
    cRam0141df44 = '\x01';
  }
  iVar6 = func_0x00e919f4(uVar5);
  BytesBuffer::_ctor(iVar6,param_2,0);
  if (iVar6 != 0) {
    uVar3 = BytesBuffer::ReadShort(iVar6,0);
    *(undefined2 *)(param_1 + 10) = uVar3;
    uVar2 = BytesBuffer::ReadByte(iVar6,0);
    *(undefined1 *)(param_1 + 0xc) = uVar2;
    uVar2 = BytesBuffer::ReadByte(iVar6,0);
    *(undefined1 *)(param_1 + 0xd) = uVar2;
    return;
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141df48 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar5;
    cRam0141df48 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
    GameMode::set_ModePlay(iVar7,*(undefined1 *)(iVar6 + 0xc),0);
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) {
      UserState::SetNetStage(iVar7,*(undefined1 *)(iVar6 + 0xd),0);
      iVar7 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127ea10,0);
      iVar8 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
      if (iVar8 != 1) {
        return;
      }
      if (iVar7 != 0) {
        iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (iVar7,*(undefined4 *)PTR_DAT_0127e7b4);
        iVar8 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
        if (iVar8 != 1) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar8 = Lobby::GetInstance(0,0);
        if (iVar8 != 0) {
          sVar4 = Lobby::GetCurrentRoomID(iVar8,0);
          if (sVar4 == -1) {
            return;
          }
          if (iVar7 != 0) {
            uVar9 = (uint)*(byte *)(iVar6 + 0xd);
            if (cRam0141e85c == '\0') {
              uVar5 = func_0x00e8e7f8(0xd6,uVar9,0);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
              uVar5 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar5;
              uVar5 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar5;
              uVar5 = func_0x00e8f1d0(0x511);
              *(undefined4 *)PTR_DAT_0127f21c = uVar5;
              uVar5 = func_0x00e8f1d0(0x128);
              *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
              uVar5 = func_0x00e8f1d0(0x32c);
              cRam0141e85c = '\x01';
              *(undefined4 *)PTR_DAT_0127e4c0 = uVar5;
            }
            func_0x00e97d5c(aiStack_3c + 2,7,iVar7);
            (*(code *)*puStack_30)(aiStack_3c[2]);
            puVar1 = PTR_DAT_0127cb44;
            iVar6 = *(int *)PTR_DAT_0127cb44;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar1;
            }
            iVar7 = *(int *)(iVar6 + 0x50);
            uVar10 = *(uint *)(iVar7 + 0x50);
            if (uVar10 == uVar9) {
              iVar6 = 3;
            }
            else {
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar1;
                iVar7 = *(int *)(iVar6 + 0x50);
                uVar10 = *(uint *)(iVar7 + 0x50);
              }
              if (uVar10 + 1 == uVar9) {
                iVar6 = 5;
              }
              else {
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar6 = *(int *)puVar1;
                  iVar7 = *(int *)(iVar6 + 0x50);
                  uVar10 = *(uint *)(iVar7 + 0x50);
                }
                if (uVar10 + 2 == uVar9) {
                  iVar6 = 4;
                }
                else {
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar6 = *(int *)puVar1;
                    iVar7 = *(int *)(iVar6 + 0x50);
                    uVar10 = *(uint *)(iVar7 + 0x50);
                  }
                  if (uVar10 + 3 == uVar9) {
                    iVar6 = 6;
                  }
                  else {
                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar6 = *(int *)puVar1;
                      iVar7 = *(int *)(iVar6 + 0x50);
                      uVar10 = *(uint *)(iVar7 + 0x50);
                    }
                    if (uVar10 + 4 == uVar9) {
                      iVar6 = 7;
                    }
                    else {
                      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar6 = *(int *)puVar1;
                        iVar7 = *(int *)(iVar6 + 0x50);
                        uVar10 = *(uint *)(iVar7 + 0x50);
                      }
                      if (uVar10 + 5 == uVar9) {
                        aiStack_3c[1] = 7;
                        uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,aiStack_3c + 1);
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f21c,uVar5,0);
                        UnityEngine.Debug::Log(0,uVar5,0);
                        iVar6 = 8;
                      }
                      else {
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar6 = *(int *)puVar1;
                          iVar7 = *(int *)(iVar6 + 0x50);
                          uVar10 = *(uint *)(iVar7 + 0x50);
                        }
                        iVar7 = *(int *)(iVar7 + 0x60);
                        if (iVar7 + uVar10 == uVar9) {
                          iVar6 = 0xd;
                        }
                        else {
                          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar6 = *(int *)puVar1;
                            uVar10 = *(uint *)(*(int *)(iVar6 + 0x50) + 0x50);
                            iVar7 = *(int *)(*(int *)(iVar6 + 0x50) + 0x60);
                          }
                          if (uVar10 + iVar7 + 1 == uVar9) {
                            iVar6 = 0xe;
                          }
                          else {
                            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar6 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar6 = *(int *)puVar1;
                              uVar10 = *(uint *)(*(int *)(iVar6 + 0x50) + 0x50);
                              iVar7 = *(int *)(*(int *)(iVar6 + 0x50) + 0x60);
                            }
                            if (uVar10 + iVar7 + 2 == uVar9) {
                              iVar6 = 0xf;
                            }
                            else {
                              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar6 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar6 = *(int *)puVar1;
                                uVar10 = *(uint *)(*(int *)(iVar6 + 0x50) + 0x50);
                                iVar7 = *(int *)(*(int *)(iVar6 + 0x50) + 0x60);
                              }
                              if (uVar10 + iVar7 + 3 == uVar9) {
                                iVar6 = 0x10;
                              }
                              else {
                                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar6 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar6 = *(int *)puVar1;
                                  uVar10 = *(uint *)(*(int *)(iVar6 + 0x50) + 0x50);
                                  iVar7 = *(int *)(*(int *)(iVar6 + 0x50) + 0x60);
                                }
                                if (uVar10 + iVar7 + 4 == uVar9) {
                                  iVar6 = 0x11;
                                }
                                else {
                                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar6 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                    iVar6 = *(int *)puVar1;
                                    uVar10 = *(uint *)(*(int *)(iVar6 + 0x50) + 0x50);
                                    iVar7 = *(int *)(*(int *)(iVar6 + 0x50) + 0x60);
                                  }
                                  if (uVar10 + iVar7 + 5 == uVar9) {
                                    iVar6 = 0x12;
                                  }
                                  else {
                                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar6 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar6 = *(int *)puVar1;
                                      uVar10 = *(uint *)(*(int *)(iVar6 + 0x50) + 0x50);
                                      iVar7 = *(int *)(*(int *)(iVar6 + 0x50) + 0x60);
                                    }
                                    if (uVar10 + iVar7 + 6 == uVar9) {
                                      iVar6 = 0x13;
                                    }
                                    else {
                                      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar6 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar6 = *(int *)puVar1;
                                        uVar10 = *(uint *)(*(int *)(iVar6 + 0x50) + 0x50);
                                        iVar7 = *(int *)(*(int *)(iVar6 + 0x50) + 0x60);
                                      }
                                      if (uVar10 + iVar7 + 7 == uVar9) {
                                        iVar6 = 0x14;
                                      }
                                      else {
                                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar6 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          uVar10 = *(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 0x50)
                                          ;
                                          iVar7 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x60);
                                        }
                                        iVar6 = uVar9 + 1;
                                        if (uVar10 + iVar7 + 8 == uVar9) {
                                          iVar6 = 0x15;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            uVar5 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
            iVar7 = UnityEngine.Object::op_Inequality(0,uVar5,0,0);
            if (iVar7 == 1) {
              UnityEngine.Object::DestroyObject(0,uVar5,0);
            }
            aiStack_3c[0] = iVar6;
            uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,aiStack_3c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127e4c0,uVar5,0);
            UnityEngine.Application::LoadLevel(0,uVar5,0);
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void StartGameResponse__ProcessLogic (StartGameResponse_o* __this, const MethodInfo* method);
// RVA 0x1ab0e0

void StartGameResponse::ProcessLogic(int param_1)

{
  undefined *puVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int aiStack_28 [3];
  undefined4 *puStack_1c;
  
  if (cRam0141df48 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar3;
    cRam0141df48 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
    GameMode::set_ModePlay(iVar4,*(undefined1 *)(param_1 + 0xc),0);
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) {
      UserState::SetNetStage(iVar4,*(undefined1 *)(param_1 + 0xd),0);
      iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127ea10,0);
      iVar5 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
      if (iVar5 != 1) {
        return;
      }
      if (iVar4 != 0) {
        iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (iVar4,*(undefined4 *)PTR_DAT_0127e7b4);
        iVar5 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
        if (iVar5 != 1) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = Lobby::GetInstance(0,0);
        if (iVar5 != 0) {
          sVar2 = Lobby::GetCurrentRoomID(iVar5,0);
          if (sVar2 == -1) {
            return;
          }
          if (iVar4 != 0) {
            uVar6 = (uint)*(byte *)(param_1 + 0xd);
            if (cRam0141e85c == '\0') {
              uVar3 = func_0x00e8e7f8(0xd6,uVar6,0);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
              uVar3 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar3;
              uVar3 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar3;
              uVar3 = func_0x00e8f1d0(0x511);
              *(undefined4 *)PTR_DAT_0127f21c = uVar3;
              uVar3 = func_0x00e8f1d0(0x128);
              *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
              uVar3 = func_0x00e8f1d0(0x32c);
              cRam0141e85c = '\x01';
              *(undefined4 *)PTR_DAT_0127e4c0 = uVar3;
            }
            func_0x00e97d5c(aiStack_28 + 2,7,iVar4);
            (*(code *)*puStack_1c)(aiStack_28[2]);
            puVar1 = PTR_DAT_0127cb44;
            iVar4 = *(int *)PTR_DAT_0127cb44;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            iVar5 = *(int *)(iVar4 + 0x50);
            uVar7 = *(uint *)(iVar5 + 0x50);
            if (uVar7 == uVar6) {
              iVar4 = 3;
            }
            else {
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)puVar1;
                iVar5 = *(int *)(iVar4 + 0x50);
                uVar7 = *(uint *)(iVar5 + 0x50);
              }
              if (uVar7 + 1 == uVar6) {
                iVar4 = 5;
              }
              else {
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)puVar1;
                  iVar5 = *(int *)(iVar4 + 0x50);
                  uVar7 = *(uint *)(iVar5 + 0x50);
                }
                if (uVar7 + 2 == uVar6) {
                  iVar4 = 4;
                }
                else {
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar4 = *(int *)puVar1;
                    iVar5 = *(int *)(iVar4 + 0x50);
                    uVar7 = *(uint *)(iVar5 + 0x50);
                  }
                  if (uVar7 + 3 == uVar6) {
                    iVar4 = 6;
                  }
                  else {
                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar4 = *(int *)puVar1;
                      iVar5 = *(int *)(iVar4 + 0x50);
                      uVar7 = *(uint *)(iVar5 + 0x50);
                    }
                    if (uVar7 + 4 == uVar6) {
                      iVar4 = 7;
                    }
                    else {
                      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar4 = *(int *)puVar1;
                        iVar5 = *(int *)(iVar4 + 0x50);
                        uVar7 = *(uint *)(iVar5 + 0x50);
                      }
                      if (uVar7 + 5 == uVar6) {
                        aiStack_28[1] = 7;
                        uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,aiStack_28 + 1);
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f21c,uVar3,0);
                        UnityEngine.Debug::Log(0,uVar3,0);
                        iVar4 = 8;
                      }
                      else {
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar4 = *(int *)puVar1;
                          iVar5 = *(int *)(iVar4 + 0x50);
                          uVar7 = *(uint *)(iVar5 + 0x50);
                        }
                        iVar5 = *(int *)(iVar5 + 0x60);
                        if (iVar5 + uVar7 == uVar6) {
                          iVar4 = 0xd;
                        }
                        else {
                          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar4 = *(int *)puVar1;
                            uVar7 = *(uint *)(*(int *)(iVar4 + 0x50) + 0x50);
                            iVar5 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                          }
                          if (uVar7 + iVar5 + 1 == uVar6) {
                            iVar4 = 0xe;
                          }
                          else {
                            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar4 = *(int *)puVar1;
                              uVar7 = *(uint *)(*(int *)(iVar4 + 0x50) + 0x50);
                              iVar5 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                            }
                            if (uVar7 + iVar5 + 2 == uVar6) {
                              iVar4 = 0xf;
                            }
                            else {
                              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar4 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar4 = *(int *)puVar1;
                                uVar7 = *(uint *)(*(int *)(iVar4 + 0x50) + 0x50);
                                iVar5 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                              }
                              if (uVar7 + iVar5 + 3 == uVar6) {
                                iVar4 = 0x10;
                              }
                              else {
                                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar4 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar4 = *(int *)puVar1;
                                  uVar7 = *(uint *)(*(int *)(iVar4 + 0x50) + 0x50);
                                  iVar5 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                                }
                                if (uVar7 + iVar5 + 4 == uVar6) {
                                  iVar4 = 0x11;
                                }
                                else {
                                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar4 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                    iVar4 = *(int *)puVar1;
                                    uVar7 = *(uint *)(*(int *)(iVar4 + 0x50) + 0x50);
                                    iVar5 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                                  }
                                  if (uVar7 + iVar5 + 5 == uVar6) {
                                    iVar4 = 0x12;
                                  }
                                  else {
                                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar4 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar4 = *(int *)puVar1;
                                      uVar7 = *(uint *)(*(int *)(iVar4 + 0x50) + 0x50);
                                      iVar5 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                                    }
                                    if (uVar7 + iVar5 + 6 == uVar6) {
                                      iVar4 = 0x13;
                                    }
                                    else {
                                      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar4 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar4 = *(int *)puVar1;
                                        uVar7 = *(uint *)(*(int *)(iVar4 + 0x50) + 0x50);
                                        iVar5 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                                      }
                                      if (uVar7 + iVar5 + 7 == uVar6) {
                                        iVar4 = 0x14;
                                      }
                                      else {
                                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar4 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          uVar7 = *(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 0x50);
                                          iVar5 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x60);
                                        }
                                        iVar4 = uVar6 + 1;
                                        if (uVar7 + iVar5 + 8 == uVar6) {
                                          iVar4 = 0x15;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            uVar3 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
            iVar5 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
            if (iVar5 == 1) {
              UnityEngine.Object::DestroyObject(0,uVar3,0);
            }
            aiStack_28[0] = iVar4;
            uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,aiStack_28);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127e4c0,uVar3,0);
            UnityEngine.Application::LoadLevel(0,uVar3,0);
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void StartGameResponse__ProcessRobotLogic (StartGameResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1ab258

void StartGameResponse::ProcessRobotLogic(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int extraout_r1;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined2 auStack_38 [2];
  undefined2 auStack_34 [2];
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (param_2 == 0) {
    func_0x00e899f0();
    param_2 = extraout_r1;
  }
  *(undefined1 *)(param_2 + 0x5a) = 0;
  iVar8 = *(int *)(param_2 + 0x50);
  *(int *)(param_2 + 0x40) = iVar8;
  uVar3 = UnityEngine.Time::get_time(0,0,0);
  if (iVar8 != 0) {
    *(undefined4 *)(iVar8 + 8) = uVar3;
    return;
  }
  uVar11 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if (cRam0141ec60 == '\0') {
    uVar4 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
    uVar4 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar4;
    cRam0141ec60 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb64;
  iVar8 = *(int *)((int)uVar11 + 0x2c);
  uVar1 = (undefined2)((ulonglong)uVar11 >> 0x20);
  auStack_34[0] = uVar1;
  uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_34);
  if (iVar8 != 0) {
    func_0x00e97d5c(&uStack_30,0x1e,iVar8);
    piVar5 = (int *)(*(code *)*puStack_2c)(uStack_30,uVar4);
    if (piVar5 != (int *)0x0) {
      uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127ebe4 + 0xa8);
      if (((uVar9 <= *(byte *)(*piVar5 + 0xa8)) &&
          (*(int *)(*(int *)(*piVar5 + 0x58) + uVar9 * 4 + -4) == *(int *)PTR_DAT_0127ebe4)) &&
         (piVar5 != (int *)0x0)) {
        UnityEngine.Object::Destroy(0,piVar5[2],0);
        iVar8 = *(int *)((int)uVar11 + 0x2c);
        auStack_38[0] = uVar1;
        uVar4 = func_0x00e91990(*(undefined4 *)puVar2,auStack_38);
        if (iVar8 != 0) {
          func_0x00e97d5c(&uStack_30,0x25,iVar8);
          (*(code *)*puStack_2c)(uStack_30,uVar4);
          return;
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  puStack_54 = puVar2;
  uStack_58 = uVar3;
  if (cRam0141ec64 == '\0') {
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar3;
    uVar3 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar3;
    cRam0141ec64 = '\x01';
  }
  if (*(int *)(iVar8 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_60,0x17);
    uVar3 = (*(code *)*puStack_5c)(uStack_60);
    uVar4 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar4);
    iVar6 = func_0x00e860a0(uVar4,uVar3);
    if (*(int *)(iVar8 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_60,0x1c);
      iVar7 = (*(code *)*puStack_5c)(uStack_60);
      if (iVar7 != 0) {
        func_0x00e97d9c(&uStack_60,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_5c)(uStack_60,iVar6,0);
        puVar2 = PTR_DAT_0127ebe4;
        if (iVar6 != 0) {
          uVar9 = 0;
          while( true ) {
            iVar7 = *(int *)(iVar8 + 0x2c);
            if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar9) break;
            if (*(uint *)(iVar6 + 0xc) <= uVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar7 == 0) goto LAB_00261454;
            uVar3 = *(undefined4 *)(iVar6 + 0x10 + uVar9 * 4);
            func_0x00e97d5c(&uStack_60,0x1e,iVar7);
            piVar5 = (int *)(*(code *)*puStack_5c)(uStack_60,uVar3);
            if (piVar5 == (int *)0x0) goto LAB_00261454;
            uVar10 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
            if (((*(byte *)(*piVar5 + 0xa8) < uVar10) ||
                (*(int *)(*(int *)(*piVar5 + 0x58) + uVar10 * 4 + -4) != *(int *)puVar2)) ||
               (piVar5 == (int *)0x0)) goto LAB_00261454;
            UnityEngine.Object::Destroy(0,piVar5[2],0);
            uVar9 = uVar9 + 1;
          }
          if (iVar7 != 0) {
            func_0x00e97d5c(&uStack_60,0x22,iVar7);
            (*(code *)*puStack_5c)(uStack_60);
            return;
          }
        }
      }
    }
  }
LAB_00261454:
  func_0x00e899f0();
  return;
}



