// StartGameResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
