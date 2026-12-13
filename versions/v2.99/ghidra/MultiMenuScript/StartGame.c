// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__StartGame (MultiMenuScript_o* __this, int32_t mapId, const MethodInfo* method);
// RVA 0x2a6930

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::StartGame(MultiMenuScript *__this,int mapId,void *method)

{
  bool bVar1;
  void *pvVar2;
  System_String *pSVar3;
  UnityEngine_GameObject *x;
  int iVar4;
  int iVar5;
  int iVar6;
  int aiStack_18 [2];
  
  if (cRam00e72815 == '\0') {
    func_0x00b9583c(0x1c19);
    cRam00e72815 = '\x01';
  }
  (**(code **)((int)__this->klass + 0xec))(__this,*(undefined4 *)((int)__this->klass + 0xf0));
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar5 = *(int *)(_DAT_00e6504c + 0x50);
  iVar6 = 3;
  iVar4 = *(int *)(iVar5 + 0x50);
  if (iVar4 != mapId) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar5 = *(int *)(_DAT_00e6504c + 0x50);
      iVar4 = *(int *)(iVar5 + 0x50);
    }
    iVar6 = 5;
    if (iVar4 + 1 != mapId) {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar5 = *(int *)(_DAT_00e6504c + 0x50);
        iVar4 = *(int *)(iVar5 + 0x50);
      }
      iVar6 = 4;
      if (iVar4 + 2 != mapId) {
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar5 = *(int *)(_DAT_00e6504c + 0x50);
          iVar4 = *(int *)(iVar5 + 0x50);
        }
        iVar6 = 6;
        if (iVar4 + 3 != mapId) {
          if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0))
          {
            func_0x00ba83b8();
            iVar5 = *(int *)(_DAT_00e6504c + 0x50);
            iVar4 = *(int *)(iVar5 + 0x50);
          }
          iVar6 = 7;
          if (iVar4 + 4 != mapId) {
            if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
              func_0x00ba83b8();
              iVar5 = *(int *)(_DAT_00e6504c + 0x50);
              iVar4 = *(int *)(iVar5 + 0x50);
            }
            if (iVar4 + 5 == mapId) {
              aiStack_18[1] = 7;
              pvVar2 = (void *)func_0x00bcd24c(_DAT_00e635dc,aiStack_18 + 1);
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar3 = System.String::Concat((void *)0x0,_DAT_00e71770,pvVar2,(void *)0x0);
              if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
              iVar6 = 8;
            }
            else {
              if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                func_0x00ba83b8();
                iVar5 = *(int *)(_DAT_00e6504c + 0x50);
                iVar4 = *(int *)(iVar5 + 0x50);
              }
              iVar5 = *(int *)(iVar5 + 0x60);
              iVar6 = 0xd;
              if (iVar5 + iVar4 != mapId) {
                if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                  func_0x00ba83b8();
                  iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
                  iVar5 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
                }
                iVar6 = 0xe;
                if (iVar4 + iVar5 + 1 != mapId) {
                  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                    func_0x00ba83b8();
                    iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
                    iVar5 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
                  }
                  iVar6 = 0xf;
                  if (iVar4 + iVar5 + 2 != mapId) {
                    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                       (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                      func_0x00ba83b8();
                      iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
                      iVar5 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
                    }
                    iVar6 = 0x10;
                    if (iVar4 + iVar5 + 3 != mapId) {
                      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                         (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                        func_0x00ba83b8();
                        iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
                        iVar5 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
                      }
                      iVar6 = 0x11;
                      if (iVar4 + iVar5 + 4 != mapId) {
                        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                           (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                          func_0x00ba83b8();
                          iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
                          iVar5 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
                        }
                        iVar6 = 0x12;
                        if (iVar4 + iVar5 + 5 != mapId) {
                          if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                             (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                            func_0x00ba83b8();
                            iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
                            iVar5 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
                          }
                          iVar6 = 0x13;
                          if (iVar4 + iVar5 + 6 != mapId) {
                            if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                               (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                              func_0x00ba83b8();
                              iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
                              iVar5 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
                            }
                            iVar6 = 0x14;
                            if (iVar4 + iVar5 + 7 != mapId) {
                              if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
                                 (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
                                func_0x00ba83b8();
                                iVar4 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
                                iVar5 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
                              }
                              iVar6 = mapId + 1;
                              if (iVar4 + iVar5 + 8 == mapId) {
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
  x = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70cb4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
  }
  aiStack_18[0] = iVar6;
  pvVar2 = (void *)func_0x00bcd24c(_DAT_00e635dc,aiStack_18);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.String::Concat((void *)0x0,_DAT_00e71010,pvVar2,(void *)0x0);
  UnityEngine.Application::LoadLevel((void *)0x0,pSVar3,(void *)0x0);
  return;
}
