// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiMenuScript__StartGame (MultiMenuScript_o* __this, int32_t mapId, const MethodInfo* method);
// RVA 0x228750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::StartGame(MultiMenuScript *__this,int mapId,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_GameObject *x;
  void *pvVar5;
  System_String *pSVar6;
  int iVar7;
  int iVar8;
  int aiStack_28 [3];
  undefined4 *puStack_1c;
  
  if (cRam0141e85c == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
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
  func_0x00e97d5c(aiStack_28 + 2,7,__this);
  (*(code *)*puStack_1c)(aiStack_28[2]);
  puVar1 = PTR_DAT_0127cb44;
  iVar4 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  iVar8 = *(int *)(iVar4 + 0x50);
  iVar7 = *(int *)(iVar8 + 0x50);
  if (iVar7 == mapId) {
    iVar4 = 3;
  }
  else {
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
      iVar8 = *(int *)(iVar4 + 0x50);
      iVar7 = *(int *)(iVar8 + 0x50);
    }
    if (iVar7 + 1 == mapId) {
      iVar4 = 5;
    }
    else {
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
        iVar8 = *(int *)(iVar4 + 0x50);
        iVar7 = *(int *)(iVar8 + 0x50);
      }
      if (iVar7 + 2 == mapId) {
        iVar4 = 4;
      }
      else {
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
          iVar8 = *(int *)(iVar4 + 0x50);
          iVar7 = *(int *)(iVar8 + 0x50);
        }
        if (iVar7 + 3 == mapId) {
          iVar4 = 6;
        }
        else {
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
            iVar8 = *(int *)(iVar4 + 0x50);
            iVar7 = *(int *)(iVar8 + 0x50);
          }
          if (iVar7 + 4 == mapId) {
            iVar4 = 7;
          }
          else {
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
              iVar8 = *(int *)(iVar4 + 0x50);
              iVar7 = *(int *)(iVar8 + 0x50);
            }
            if (iVar7 + 5 == mapId) {
              aiStack_28[1] = 7;
              pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,aiStack_28 + 1);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar6 = System.String::Concat
                                 ((void *)0x0,*(void **)PTR_DAT_0127f21c,pvVar5,(void *)0x0);
              UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
              iVar4 = 8;
            }
            else {
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)puVar1;
                iVar8 = *(int *)(iVar4 + 0x50);
                iVar7 = *(int *)(iVar8 + 0x50);
              }
              iVar8 = *(int *)(iVar8 + 0x60);
              if (iVar8 + iVar7 == mapId) {
                iVar4 = 0xd;
              }
              else {
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)puVar1;
                  iVar7 = *(int *)(*(int *)(iVar4 + 0x50) + 0x50);
                  iVar8 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                }
                if (iVar7 + iVar8 + 1 == mapId) {
                  iVar4 = 0xe;
                }
                else {
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar4 = *(int *)puVar1;
                    iVar7 = *(int *)(*(int *)(iVar4 + 0x50) + 0x50);
                    iVar8 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                  }
                  if (iVar7 + iVar8 + 2 == mapId) {
                    iVar4 = 0xf;
                  }
                  else {
                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar4 = *(int *)puVar1;
                      iVar7 = *(int *)(*(int *)(iVar4 + 0x50) + 0x50);
                      iVar8 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                    }
                    if (iVar7 + iVar8 + 3 == mapId) {
                      iVar4 = 0x10;
                    }
                    else {
                      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar4 = *(int *)puVar1;
                        iVar7 = *(int *)(*(int *)(iVar4 + 0x50) + 0x50);
                        iVar8 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                      }
                      if (iVar7 + iVar8 + 4 == mapId) {
                        iVar4 = 0x11;
                      }
                      else {
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar4 = *(int *)puVar1;
                          iVar7 = *(int *)(*(int *)(iVar4 + 0x50) + 0x50);
                          iVar8 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                        }
                        if (iVar7 + iVar8 + 5 == mapId) {
                          iVar4 = 0x12;
                        }
                        else {
                          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar4 = *(int *)puVar1;
                            iVar7 = *(int *)(*(int *)(iVar4 + 0x50) + 0x50);
                            iVar8 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                          }
                          if (iVar7 + iVar8 + 6 == mapId) {
                            iVar4 = 0x13;
                          }
                          else {
                            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar4 = *(int *)puVar1;
                              iVar7 = *(int *)(*(int *)(iVar4 + 0x50) + 0x50);
                              iVar8 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                            }
                            if (iVar7 + iVar8 + 7 == mapId) {
                              iVar4 = 0x14;
                            }
                            else {
                              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar4 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar7 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x50);
                                iVar8 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x60);
                              }
                              iVar4 = mapId + 1;
                              if (iVar7 + iVar8 + 8 == mapId) {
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
  x = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
  }
  aiStack_28[0] = iVar4;
  pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,aiStack_28);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar6 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e4c0,pvVar5,(void *)0x0);
  UnityEngine.Application::LoadLevel((void *)0x0,pSVar6,(void *)0x0);
  return;
}
