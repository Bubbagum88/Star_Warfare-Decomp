// StartGameResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartGameResponse__ProcessLogic (StartGameResponse_o* __this, const MethodInfo* method);
// RVA 0x1166a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartGameResponse::ProcessLogic(StartGameResponse *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  short sVar3;
  GameApp *pGVar4;
  GameMode *__this_00;
  UserState *__this_01;
  UnityEngine_GameObject *pUVar5;
  WWWBehaviorScript *x;
  Lobby *__this_02;
  void *pvVar6;
  System_String *pSVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_98 [128];
  
  if (cRam00e62f48 == '\0') {
    func_0x00b9583c(0x274f);
    cRam00e62f48 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(pGVar4,(void *)0x0);
  bVar1 = __this->gameMode;
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  GameMode::set_ModePlay(__this_00,(uint)bVar1,(void *)0x0);
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetUserState(pGVar4,(void *)0x0);
  bVar1 = __this->mapID;
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetNetStage(__this_01,bVar1,(void *)0x0);
  pUVar5 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70f48,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2) {
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    x = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68a30);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_02 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      sVar3 = Lobby::GetCurrentRoomID(__this_02,(void *)0x0);
      if (sVar3 == -1) {
        return;
      }
      uVar10 = (uint)__this->mapID;
      if (x == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      if (cRam00e72815 == '\0') {
        func_0x00b9583c(0x1c19,uVar10,0);
        cRam00e72815 = '\x01';
      }
      (**(code **)((int)x->klass + 0xec))(x,*(undefined4 *)((int)x->klass + 0xf0));
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar9 = *(int *)(_DAT_00e6504c + 0x50);
      uVar8 = *(uint *)(iVar9 + 0x50);
      if (uVar8 != uVar10) {
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar9 = *(int *)(_DAT_00e6504c + 0x50);
          uVar8 = *(uint *)(iVar9 + 0x50);
        }
        if (uVar8 + 1 != uVar10) {
          if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0))
          {
            func_0x00ba83b8();
            iVar9 = *(int *)(_DAT_00e6504c + 0x50);
            uVar8 = *(uint *)(iVar9 + 0x50);
          }
          if (uVar8 + 2 != uVar10) {
            if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
              func_0x00ba83b8();
              iVar9 = *(int *)(_DAT_00e6504c + 0x50);
              uVar8 = *(uint *)(iVar9 + 0x50);
            }
            if (uVar8 + 3 != uVar10) {
              if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                func_0x00ba83b8();
                iVar9 = *(int *)(_DAT_00e6504c + 0x50);
                uVar8 = *(uint *)(iVar9 + 0x50);
              }
              if (uVar8 + 4 != uVar10) {
                if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                  func_0x00ba83b8();
                  iVar9 = *(int *)(_DAT_00e6504c + 0x50);
                  uVar8 = *(uint *)(iVar9 + 0x50);
                }
                if (uVar8 + 5 == uVar10) {
                  pvVar6 = (void *)func_0x00bcd24c(_DAT_00e635dc,auStack_98 + 0x84);
                  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  pSVar7 = System.String::Concat((void *)0x0,_DAT_00e71770,pvVar6,(void *)0x0);
                  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
                }
                else {
                  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                    func_0x00ba83b8();
                    iVar9 = *(int *)(_DAT_00e6504c + 0x50);
                    uVar8 = *(uint *)(iVar9 + 0x50);
                  }
                  iVar9 = *(int *)(iVar9 + 0x60);
                  if (iVar9 + uVar8 != uVar10) {
                    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                       (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                      func_0x00ba83b8();
                      uVar8 = *(uint *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
                      iVar9 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
                    }
                    if (uVar8 + iVar9 + 1 != uVar10) {
                      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                         (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                        func_0x00ba83b8();
                        uVar8 = *(uint *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
                        iVar9 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
                      }
                      if (uVar8 + iVar9 + 2 != uVar10) {
                        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                           (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                          func_0x00ba83b8();
                          uVar8 = *(uint *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
                          iVar9 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
                        }
                        if (uVar8 + iVar9 + 3 != uVar10) {
                          if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                             (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                            func_0x00ba83b8();
                            uVar8 = *(uint *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
                            iVar9 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
                          }
                          if (uVar8 + iVar9 + 4 != uVar10) {
                            if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                               (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                              func_0x00ba83b8();
                              uVar8 = *(uint *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
                              iVar9 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
                            }
                            if (uVar8 + iVar9 + 5 != uVar10) {
                              if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                                 (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                                func_0x00ba83b8();
                                uVar8 = *(uint *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
                                iVar9 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
                              }
                              if (uVar8 + iVar9 + 6 != uVar10) {
                                if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                                   (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                                  func_0x00ba83b8();
                                  uVar8 = *(uint *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
                                  iVar9 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
                                }
                                if (((uVar8 + iVar9 + 7 != uVar10) &&
                                    ((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0)) &&
                                   (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                                  func_0x00ba83b8();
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
      pUVar5 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar5,(void *)0x0);
      }
      pvVar6 = (void *)func_0x00bcd24c(_DAT_00e635dc,auStack_98 + 0x80);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar7 = System.String::Concat((void *)0x0,_DAT_00e71010,pvVar6,(void *)0x0);
      UnityEngine.Application::LoadLevel((void *)0x0,pSVar7,(void *)0x0);
      return;
    }
  }
  return;
}
