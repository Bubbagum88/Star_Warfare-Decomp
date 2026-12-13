// StartGameResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
