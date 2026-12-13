// NetworkManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetworkManager__needSend (NetworkManager_o* __this, Il2CppObject* request, const MethodInfo* method);
// RVA 0x2df41c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetworkManager::needSend(NetworkManager *__this,void *request,void *method)

{
  System_RuntimeTypeHandle SVar1;
  System_Type *pSVar2;
  System_Type *pSVar3;
  bool bVar4;
  
  if (cRam00e7293d == '\0') {
    func_0x00b9583c(0x1cf5);
    cRam00e7293d = '\x01';
  }
  if (request == (void *)0x0) {
    func_0x00bbf674();
  }
  pSVar2 = System.Object::GetType(request,(void *)0x0);
  SVar1.value = _DAT_00e63370;
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
  bVar4 = true;
  if (pSVar2 != pSVar3) {
    if (request == (void *)0x0) {
      func_0x00bbf674();
    }
    pSVar2 = System.Object::GetType(request,(void *)0x0);
    SVar1.value = _DAT_00e63374;
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
    if (pSVar2 != pSVar3) {
      if (request == (void *)0x0) {
        func_0x00bbf674();
      }
      pSVar2 = System.Object::GetType(request,(void *)0x0);
      SVar1.value = _DAT_00e63378;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
      if (pSVar2 != pSVar3) {
        if (request == (void *)0x0) {
          func_0x00bbf674();
        }
        pSVar2 = System.Object::GetType(request,(void *)0x0);
        SVar1.value = _DAT_00e6337c;
        if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
        if (pSVar2 != pSVar3) {
          if (request == (void *)0x0) {
            func_0x00bbf674();
          }
          pSVar2 = System.Object::GetType(request,(void *)0x0);
          SVar1.value = _DAT_00e63380;
          if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
          if (pSVar2 != pSVar3) {
            if (request == (void *)0x0) {
              func_0x00bbf674();
            }
            pSVar2 = System.Object::GetType(request,(void *)0x0);
            SVar1.value = _DAT_00e63384;
            if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
            if (pSVar2 != pSVar3) {
              if (request == (void *)0x0) {
                func_0x00bbf674();
              }
              pSVar2 = System.Object::GetType(request,(void *)0x0);
              SVar1.value = _DAT_00e63388;
              if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
              if (pSVar2 != pSVar3) {
                if (request == (void *)0x0) {
                  func_0x00bbf674();
                }
                pSVar2 = System.Object::GetType(request,(void *)0x0);
                SVar1.value = _DAT_00e6338c;
                if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
                if (pSVar2 != pSVar3) {
                  if (request == (void *)0x0) {
                    func_0x00bbf674();
                  }
                  pSVar2 = System.Object::GetType(request,(void *)0x0);
                  SVar1.value = _DAT_00e63390;
                  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
                  if (pSVar2 != pSVar3) {
                    if (request == (void *)0x0) {
                      func_0x00bbf674();
                    }
                    pSVar2 = System.Object::GetType(request,(void *)0x0);
                    SVar1.value = _DAT_00e63394;
                    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) &&
                       (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
                      func_0x00ba83b8();
                    }
                    pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
                    if (pSVar2 != pSVar3) {
                      if (request == (void *)0x0) {
                        func_0x00bbf674();
                      }
                      pSVar2 = System.Object::GetType(request,(void *)0x0);
                      SVar1.value = _DAT_00e63398;
                      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) &&
                         (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
                        func_0x00ba83b8();
                      }
                      pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
                      if (pSVar2 != pSVar3) {
                        if (request == (void *)0x0) {
                          func_0x00bbf674();
                        }
                        pSVar2 = System.Object::GetType(request,(void *)0x0);
                        SVar1.value = _DAT_00e6339c;
                        if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) &&
                           (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
                          func_0x00ba83b8();
                        }
                        pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
                        if (pSVar2 != pSVar3) {
                          if (request == (void *)0x0) {
                            func_0x00bbf674();
                          }
                          pSVar2 = System.Object::GetType(request,(void *)0x0);
                          SVar1.value = _DAT_00e633a0;
                          if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) &&
                             (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
                            func_0x00ba83b8();
                          }
                          pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
                          if (pSVar2 != pSVar3) {
                            if (request == (void *)0x0) {
                              func_0x00bbf674();
                            }
                            pSVar2 = System.Object::GetType(request,(void *)0x0);
                            SVar1.value = _DAT_00e633a4;
                            if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) &&
                               (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
                              func_0x00ba83b8();
                            }
                            pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0);
                            if (pSVar2 != pSVar3) {
                              if (request == (void *)0x0) {
                                func_0x00bbf674();
                              }
                              pSVar2 = System.Object::GetType(request,(void *)0x0);
                              SVar1.value = _DAT_00e633a8;
                              if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) &&
                                 (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
                                func_0x00ba83b8();
                              }
                              pSVar3 = System.Type::GetTypeFromHandle((void *)0x0,SVar1,(void *)0x0)
                              ;
                              if (pSVar2 != pSVar3) {
                                if (request == (void *)0x0) {
                                  func_0x00bbf674();
                                }
                                bVar4 = false;
                                pSVar2 = System.Object::GetType(request,(void *)0x0);
                                SVar1.value = _DAT_00e633ac;
                                if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) &&
                                   (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
                                  func_0x00ba83b8();
                                }
                                pSVar3 = System.Type::GetTypeFromHandle
                                                   ((void *)0x0,SVar1,(void *)0x0);
                                if (pSVar2 == pSVar3) {
                                  bVar4 = true;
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
  }
  return bVar4;
}
