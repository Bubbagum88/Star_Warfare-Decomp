// StartGameResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StartGameResponse___ctor (StartGameResponse_o* __this, const MethodInfo* method);
// RVA 0x1ab060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartGameResponse::_ctor(StartGameResponse *__this,void *method)

{
  return;
}



// void StartGameResponse__ReadData (StartGameResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1ab068

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartGameResponse::ReadData(StartGameResponse *__this,void *data,void *method)

{
  undefined *puVar1;
  byte bVar2;
  bool bVar3;
  short sVar4;
  undefined4 uVar5;
  BytesBuffer *__this_00;
  int iVar6;
  GameApp *pGVar7;
  GameMode *__this_01;
  UserState *__this_02;
  UnityEngine_GameObject *pUVar8;
  UnityEngine_SpriteRenderer *x;
  Lobby *__this_03;
  void *pvVar9;
  System_String *pSVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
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
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar5);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    sVar4 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->roomID = sVar4;
    bVar2 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->gameMode = bVar2;
    bVar2 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->mapID = bVar2;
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
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_01 != (GameMode *)0x0)) {
    GameMode::set_ModePlay(__this_01,(uint)*(byte *)(iVar6 + 0xc),(void *)0x0);
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 != (GameApp *)0x0) &&
       (__this_02 = GameApp::GetUserState(pGVar7,(void *)0x0), __this_02 != (UserState *)0x0)) {
      UserState::SetNetStage(__this_02,*(byte *)(iVar6 + 0xd),(void *)0x0);
      pUVar8 = UnityEngine.GameObject::Find
                         ((void *)0x0,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar3) {
        return;
      }
      if (pUVar8 != (UnityEngine_GameObject *)0x0) {
        x = UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar8,*(void **)PTR_DAT_0127e7b4);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (!bVar3) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_03 != (Lobby *)0x0) {
          sVar4 = Lobby::GetCurrentRoomID(__this_03,(void *)0x0);
          if (sVar4 == -1) {
            return;
          }
          if (x != (UnityEngine_SpriteRenderer *)0x0) {
            uVar11 = (uint)*(byte *)(iVar6 + 0xd);
            if (cRam0141e85c == '\0') {
              uVar5 = func_0x00e8e7f8(0xd6,uVar11,0);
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
            func_0x00e97d5c(aiStack_3c + 2,7,x);
            (*(code *)*puStack_30)(aiStack_3c[2]);
            puVar1 = PTR_DAT_0127cb44;
            iVar6 = *(int *)PTR_DAT_0127cb44;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar1;
            }
            iVar13 = *(int *)(iVar6 + 0x50);
            uVar12 = *(uint *)(iVar13 + 0x50);
            if (uVar12 == uVar11) {
              iVar6 = 3;
            }
            else {
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *(int *)puVar1;
                iVar13 = *(int *)(iVar6 + 0x50);
                uVar12 = *(uint *)(iVar13 + 0x50);
              }
              if (uVar12 + 1 == uVar11) {
                iVar6 = 5;
              }
              else {
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar6 = *(int *)puVar1;
                  iVar13 = *(int *)(iVar6 + 0x50);
                  uVar12 = *(uint *)(iVar13 + 0x50);
                }
                if (uVar12 + 2 == uVar11) {
                  iVar6 = 4;
                }
                else {
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar6 = *(int *)puVar1;
                    iVar13 = *(int *)(iVar6 + 0x50);
                    uVar12 = *(uint *)(iVar13 + 0x50);
                  }
                  if (uVar12 + 3 == uVar11) {
                    iVar6 = 6;
                  }
                  else {
                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar6 = *(int *)puVar1;
                      iVar13 = *(int *)(iVar6 + 0x50);
                      uVar12 = *(uint *)(iVar13 + 0x50);
                    }
                    if (uVar12 + 4 == uVar11) {
                      iVar6 = 7;
                    }
                    else {
                      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar6 = *(int *)puVar1;
                        iVar13 = *(int *)(iVar6 + 0x50);
                        uVar12 = *(uint *)(iVar13 + 0x50);
                      }
                      if (uVar12 + 5 == uVar11) {
                        aiStack_3c[1] = 7;
                        pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                         aiStack_3c + 1);
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar10 = System.String::Concat
                                            ((void *)0x0,*(void **)PTR_DAT_0127f21c,pvVar9,
                                             (void *)0x0);
                        UnityEngine.Debug::Log((void *)0x0,pSVar10,(void *)0x0);
                        iVar6 = 8;
                      }
                      else {
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar6 = *(int *)puVar1;
                          iVar13 = *(int *)(iVar6 + 0x50);
                          uVar12 = *(uint *)(iVar13 + 0x50);
                        }
                        iVar13 = *(int *)(iVar13 + 0x60);
                        if (iVar13 + uVar12 == uVar11) {
                          iVar6 = 0xd;
                        }
                        else {
                          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar6 = *(int *)puVar1;
                            uVar12 = *(uint *)(*(int *)(iVar6 + 0x50) + 0x50);
                            iVar13 = *(int *)(*(int *)(iVar6 + 0x50) + 0x60);
                          }
                          if (uVar12 + iVar13 + 1 == uVar11) {
                            iVar6 = 0xe;
                          }
                          else {
                            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar6 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar6 = *(int *)puVar1;
                              uVar12 = *(uint *)(*(int *)(iVar6 + 0x50) + 0x50);
                              iVar13 = *(int *)(*(int *)(iVar6 + 0x50) + 0x60);
                            }
                            if (uVar12 + iVar13 + 2 == uVar11) {
                              iVar6 = 0xf;
                            }
                            else {
                              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar6 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar6 = *(int *)puVar1;
                                uVar12 = *(uint *)(*(int *)(iVar6 + 0x50) + 0x50);
                                iVar13 = *(int *)(*(int *)(iVar6 + 0x50) + 0x60);
                              }
                              if (uVar12 + iVar13 + 3 == uVar11) {
                                iVar6 = 0x10;
                              }
                              else {
                                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar6 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar6 = *(int *)puVar1;
                                  uVar12 = *(uint *)(*(int *)(iVar6 + 0x50) + 0x50);
                                  iVar13 = *(int *)(*(int *)(iVar6 + 0x50) + 0x60);
                                }
                                if (uVar12 + iVar13 + 4 == uVar11) {
                                  iVar6 = 0x11;
                                }
                                else {
                                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar6 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                    iVar6 = *(int *)puVar1;
                                    uVar12 = *(uint *)(*(int *)(iVar6 + 0x50) + 0x50);
                                    iVar13 = *(int *)(*(int *)(iVar6 + 0x50) + 0x60);
                                  }
                                  if (uVar12 + iVar13 + 5 == uVar11) {
                                    iVar6 = 0x12;
                                  }
                                  else {
                                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar6 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar6 = *(int *)puVar1;
                                      uVar12 = *(uint *)(*(int *)(iVar6 + 0x50) + 0x50);
                                      iVar13 = *(int *)(*(int *)(iVar6 + 0x50) + 0x60);
                                    }
                                    if (uVar12 + iVar13 + 6 == uVar11) {
                                      iVar6 = 0x13;
                                    }
                                    else {
                                      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar6 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar6 = *(int *)puVar1;
                                        uVar12 = *(uint *)(*(int *)(iVar6 + 0x50) + 0x50);
                                        iVar13 = *(int *)(*(int *)(iVar6 + 0x50) + 0x60);
                                      }
                                      if (uVar12 + iVar13 + 7 == uVar11) {
                                        iVar6 = 0x14;
                                      }
                                      else {
                                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar6 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          uVar12 = *(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 0x50)
                                          ;
                                          iVar13 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x60);
                                        }
                                        iVar6 = uVar11 + 1;
                                        if (uVar12 + iVar13 + 8 == uVar11) {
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
            pUVar8 = UnityEngine.GameObject::Find
                               ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar3) {
              UnityEngine.Object::DestroyObject
                        ((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
            }
            aiStack_3c[0] = iVar6;
            pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,aiStack_3c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar10 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127e4c0,pvVar9,(void *)0x0);
            UnityEngine.Application::LoadLevel((void *)0x0,pSVar10,(void *)0x0);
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartGameResponse::ProcessLogic(StartGameResponse *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  short sVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameMode *__this_00;
  UserState *__this_01;
  UnityEngine_GameObject *pUVar6;
  UnityEngine_SpriteRenderer *x;
  Lobby *__this_02;
  int iVar7;
  void *pvVar8;
  System_String *pSVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int aiStack_28 [3];
  undefined4 *puStack_1c;
  
  if (cRam0141df48 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar4;
    cRam0141df48 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    GameMode::set_ModePlay(__this_00,(uint)__this->gameMode,(void *)0x0);
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 != (GameApp *)0x0) &&
       (__this_01 = GameApp::GetUserState(pGVar5,(void *)0x0), __this_01 != (UserState *)0x0)) {
      UserState::SetNetStage(__this_01,__this->mapID,(void *)0x0);
      pUVar6 = UnityEngine.GameObject::Find
                         ((void *)0x0,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar2) {
        return;
      }
      if (pUVar6 != (UnityEngine_GameObject *)0x0) {
        x = UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar6,*(void **)PTR_DAT_0127e7b4);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (!bVar2) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_02 != (Lobby *)0x0) {
          sVar3 = Lobby::GetCurrentRoomID(__this_02,(void *)0x0);
          if (sVar3 == -1) {
            return;
          }
          if (x != (UnityEngine_SpriteRenderer *)0x0) {
            uVar10 = (uint)__this->mapID;
            if (cRam0141e85c == '\0') {
              uVar4 = func_0x00e8e7f8(0xd6,uVar10,0);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
              uVar4 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar4;
              uVar4 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar4;
              uVar4 = func_0x00e8f1d0(0x511);
              *(undefined4 *)PTR_DAT_0127f21c = uVar4;
              uVar4 = func_0x00e8f1d0(0x128);
              *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
              uVar4 = func_0x00e8f1d0(0x32c);
              cRam0141e85c = '\x01';
              *(undefined4 *)PTR_DAT_0127e4c0 = uVar4;
            }
            func_0x00e97d5c(aiStack_28 + 2,7,x);
            (*(code *)*puStack_1c)(aiStack_28[2]);
            puVar1 = PTR_DAT_0127cb44;
            iVar7 = *(int *)PTR_DAT_0127cb44;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar1;
            }
            iVar12 = *(int *)(iVar7 + 0x50);
            uVar11 = *(uint *)(iVar12 + 0x50);
            if (uVar11 == uVar10) {
              iVar7 = 3;
            }
            else {
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)puVar1;
                iVar12 = *(int *)(iVar7 + 0x50);
                uVar11 = *(uint *)(iVar12 + 0x50);
              }
              if (uVar11 + 1 == uVar10) {
                iVar7 = 5;
              }
              else {
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar1;
                  iVar12 = *(int *)(iVar7 + 0x50);
                  uVar11 = *(uint *)(iVar12 + 0x50);
                }
                if (uVar11 + 2 == uVar10) {
                  iVar7 = 4;
                }
                else {
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar7 = *(int *)puVar1;
                    iVar12 = *(int *)(iVar7 + 0x50);
                    uVar11 = *(uint *)(iVar12 + 0x50);
                  }
                  if (uVar11 + 3 == uVar10) {
                    iVar7 = 6;
                  }
                  else {
                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar7 = *(int *)puVar1;
                      iVar12 = *(int *)(iVar7 + 0x50);
                      uVar11 = *(uint *)(iVar12 + 0x50);
                    }
                    if (uVar11 + 4 == uVar10) {
                      iVar7 = 7;
                    }
                    else {
                      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar7 = *(int *)puVar1;
                        iVar12 = *(int *)(iVar7 + 0x50);
                        uVar11 = *(uint *)(iVar12 + 0x50);
                      }
                      if (uVar11 + 5 == uVar10) {
                        aiStack_28[1] = 7;
                        pvVar8 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                         aiStack_28 + 1);
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar9 = System.String::Concat
                                           ((void *)0x0,*(void **)PTR_DAT_0127f21c,pvVar8,
                                            (void *)0x0);
                        UnityEngine.Debug::Log((void *)0x0,pSVar9,(void *)0x0);
                        iVar7 = 8;
                      }
                      else {
                        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar7 = *(int *)puVar1;
                          iVar12 = *(int *)(iVar7 + 0x50);
                          uVar11 = *(uint *)(iVar12 + 0x50);
                        }
                        iVar12 = *(int *)(iVar12 + 0x60);
                        if (iVar12 + uVar11 == uVar10) {
                          iVar7 = 0xd;
                        }
                        else {
                          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar7 = *(int *)puVar1;
                            uVar11 = *(uint *)(*(int *)(iVar7 + 0x50) + 0x50);
                            iVar12 = *(int *)(*(int *)(iVar7 + 0x50) + 0x60);
                          }
                          if (uVar11 + iVar12 + 1 == uVar10) {
                            iVar7 = 0xe;
                          }
                          else {
                            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar7 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar7 = *(int *)puVar1;
                              uVar11 = *(uint *)(*(int *)(iVar7 + 0x50) + 0x50);
                              iVar12 = *(int *)(*(int *)(iVar7 + 0x50) + 0x60);
                            }
                            if (uVar11 + iVar12 + 2 == uVar10) {
                              iVar7 = 0xf;
                            }
                            else {
                              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar7 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar7 = *(int *)puVar1;
                                uVar11 = *(uint *)(*(int *)(iVar7 + 0x50) + 0x50);
                                iVar12 = *(int *)(*(int *)(iVar7 + 0x50) + 0x60);
                              }
                              if (uVar11 + iVar12 + 3 == uVar10) {
                                iVar7 = 0x10;
                              }
                              else {
                                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar7 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar7 = *(int *)puVar1;
                                  uVar11 = *(uint *)(*(int *)(iVar7 + 0x50) + 0x50);
                                  iVar12 = *(int *)(*(int *)(iVar7 + 0x50) + 0x60);
                                }
                                if (uVar11 + iVar12 + 4 == uVar10) {
                                  iVar7 = 0x11;
                                }
                                else {
                                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar7 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                    iVar7 = *(int *)puVar1;
                                    uVar11 = *(uint *)(*(int *)(iVar7 + 0x50) + 0x50);
                                    iVar12 = *(int *)(*(int *)(iVar7 + 0x50) + 0x60);
                                  }
                                  if (uVar11 + iVar12 + 5 == uVar10) {
                                    iVar7 = 0x12;
                                  }
                                  else {
                                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar7 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar7 = *(int *)puVar1;
                                      uVar11 = *(uint *)(*(int *)(iVar7 + 0x50) + 0x50);
                                      iVar12 = *(int *)(*(int *)(iVar7 + 0x50) + 0x60);
                                    }
                                    if (uVar11 + iVar12 + 6 == uVar10) {
                                      iVar7 = 0x13;
                                    }
                                    else {
                                      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar7 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar7 = *(int *)puVar1;
                                        uVar11 = *(uint *)(*(int *)(iVar7 + 0x50) + 0x50);
                                        iVar12 = *(int *)(*(int *)(iVar7 + 0x50) + 0x60);
                                      }
                                      if (uVar11 + iVar12 + 7 == uVar10) {
                                        iVar7 = 0x14;
                                      }
                                      else {
                                        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar7 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          uVar11 = *(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 0x50)
                                          ;
                                          iVar12 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x60);
                                        }
                                        iVar7 = uVar10 + 1;
                                        if (uVar11 + iVar12 + 8 == uVar10) {
                                          iVar7 = 0x15;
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
            pUVar6 = UnityEngine.GameObject::Find
                               ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar2) {
              UnityEngine.Object::DestroyObject
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(void *)0x0);
            }
            aiStack_28[0] = iVar7;
            pvVar8 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,aiStack_28);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar9 = System.String::Concat
                               ((void *)0x0,*(void **)PTR_DAT_0127e4c0,pvVar8,(void *)0x0);
            UnityEngine.Application::LoadLevel((void *)0x0,pSVar9,(void *)0x0);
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartGameResponse::ProcessRobotLogic(StartGameResponse *__this,Robot *robot,void *method)

{
  undefined2 uVar1;
  undefined *puVar2;
  float extraout_r0;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  Robot *extraout_r1;
  RobotState *pRVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined2 auStack_38 [2];
  undefined2 auStack_34 [2];
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (robot == (Robot *)0x0) {
    func_0x00e899f0(__this);
    robot = extraout_r1;
  }
  robot->sendingStartGameRequest = false;
  pRVar8 = robot->PlayingState;
  robot->State = pRVar8;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pRVar8 != (RobotState *)0x0) {
    pRVar8->EnterStateTime = extraout_r0;
    return;
  }
  uVar12 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
  if (cRam0141ec60 == '\0') {
    uVar3 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar3;
    uVar3 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar3;
    cRam0141ec60 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb64;
  iVar11 = *(int *)((int)uVar12 + 0x2c);
  uVar1 = (undefined2)((ulonglong)uVar12 >> 0x20);
  auStack_34[0] = uVar1;
  uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_34);
  if (iVar11 != 0) {
    func_0x00e97d5c(&uStack_30,0x1e,iVar11);
    piVar4 = (int *)(*(code *)*puStack_2c)(uStack_30,uVar3);
    if (piVar4 != (int *)0x0) {
      uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127ebe4 + 0xa8);
      if (((uVar9 <= *(byte *)(*piVar4 + 0xa8)) &&
          (*(int *)(*(int *)(*piVar4 + 0x58) + uVar9 * 4 + -4) == *(int *)PTR_DAT_0127ebe4)) &&
         (piVar4 != (int *)0x0)) {
        UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)piVar4[2],(void *)0x0);
        iVar11 = *(int *)((int)uVar12 + 0x2c);
        auStack_38[0] = uVar1;
        uVar3 = func_0x00e91990(*(undefined4 *)puVar2,auStack_38);
        if (iVar11 != 0) {
          func_0x00e97d5c(&uStack_30,0x25,iVar11);
          (*(code *)*puStack_2c)(uStack_30,uVar3);
          return;
        }
      }
    }
  }
  iVar11 = func_0x00e899f0();
  puStack_54 = puVar2;
  uStack_58 = uVar5;
  if (cRam0141ec64 == '\0') {
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar5;
    uVar5 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar5;
    cRam0141ec64 = '\x01';
  }
  if (*(int *)(iVar11 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_60,0x17);
    uVar5 = (*(code *)*puStack_5c)(uStack_60);
    uVar3 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar3);
    iVar6 = func_0x00e860a0(uVar3,uVar5);
    if (*(int *)(iVar11 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_60,0x1c);
      iVar7 = (*(code *)*puStack_5c)(uStack_60);
      if (iVar7 != 0) {
        func_0x00e97d9c(&uStack_60,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_5c)(uStack_60,iVar6,0);
        puVar2 = PTR_DAT_0127ebe4;
        if (iVar6 != 0) {
          uVar9 = 0;
          while( true ) {
            iVar7 = *(int *)(iVar11 + 0x2c);
            if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar9) break;
            if (*(uint *)(iVar6 + 0xc) <= uVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar7 == 0) goto LAB_00261454;
            uVar5 = *(undefined4 *)(iVar6 + 0x10 + uVar9 * 4);
            func_0x00e97d5c(&uStack_60,0x1e,iVar7);
            piVar4 = (int *)(*(code *)*puStack_5c)(uStack_60,uVar5);
            if (piVar4 == (int *)0x0) goto LAB_00261454;
            uVar10 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
            if (((*(byte *)(*piVar4 + 0xa8) < uVar10) ||
                (*(int *)(*(int *)(*piVar4 + 0x58) + uVar10 * 4 + -4) != *(int *)puVar2)) ||
               (piVar4 == (int *)0x0)) goto LAB_00261454;
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)piVar4[2],(void *)0x0);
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



