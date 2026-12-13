// NetworkManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool NetworkManager__needSend (NetworkManager_o* __this, Il2CppObject* request, const MethodInfo* method);
// RVA 0x19ee6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetworkManager::needSend(NetworkManager *__this,void *request,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  System_Type *pSVar7;
  System_Type *pSVar8;
  int iVar9;
  ReceivedPacketCache *__this_00;
  void *pvVar10;
  int iVar11;
  System_String *a;
  undefined **method_00;
  void *method_01;
  undefined **extraout_r1;
  undefined8 uVar12;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  
  if (cRam0141dd2c == '\0') {
    uVar6 = func_0x00e8e844(0x2f3);
    *(undefined4 *)PTR_DAT_0127e894 = uVar6;
    uVar6 = func_0x00e8e844(0x25f);
    *(undefined4 *)PTR_DAT_0127e7c8 = uVar6;
    uVar6 = func_0x00e8e844(0x2f4);
    *(undefined4 *)PTR_DAT_0127e790 = uVar6;
    uVar6 = func_0x00e8e844(0x2f5);
    *(undefined4 *)PTR_DAT_0127e7c0 = uVar6;
    uVar6 = func_0x00e8e844(0x2f6);
    *(undefined4 *)PTR_DAT_0127e7c4 = uVar6;
    uVar6 = func_0x00e8e844(0x2f7);
    *(undefined4 *)PTR_DAT_0127e7e4 = uVar6;
    uVar6 = func_0x00e8e844(0x2f8);
    *(undefined4 *)PTR_DAT_0127e7e8 = uVar6;
    uVar6 = func_0x00e8e844(0x2f9);
    *(undefined4 *)PTR_DAT_0127e808 = uVar6;
    uVar6 = func_0x00e8e844(0x2fa);
    *(undefined4 *)PTR_DAT_0127e80c = uVar6;
    uVar6 = func_0x00e8e844(0x2fb);
    *(undefined4 *)PTR_DAT_0127e840 = uVar6;
    uVar6 = func_0x00e8e844(0x2fc);
    *(undefined4 *)PTR_DAT_0127e84c = uVar6;
    uVar6 = func_0x00e8e844(0x2fd);
    *(undefined4 *)PTR_DAT_0127e858 = uVar6;
    uVar6 = func_0x00e8e844(0x2fe);
    *(undefined4 *)PTR_DAT_0127e870 = uVar6;
    uVar6 = func_0x00e8e844(0x2ff);
    *(undefined4 *)PTR_DAT_0127e87c = uVar6;
    uVar6 = func_0x00e8e844(0x1e6);
    *(undefined4 *)PTR_DAT_0127e7a0 = uVar6;
    uVar6 = func_0x00e8e844(0x197);
    *(undefined4 *)PTR_DAT_0127e79c = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    cRam0141dd2c = '\x01';
  }
  if (request != (void *)0x0) {
    pSVar7 = System.Object::GetType(request,(void *)0x0);
    puVar1 = PTR_DAT_0127c388;
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e894,(void *)0x0
                       );
    if (pSVar7 != pSVar8) {
      pSVar7 = System.Object::GetType(request,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar8 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e7c8,
                          (void *)0x0);
      if (pSVar7 != pSVar8) {
        pSVar7 = System.Object::GetType(request,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar8 = System.Type::GetTypeFromHandle
                           ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e790,
                            (void *)0x0);
        if (pSVar7 != pSVar8) {
          pSVar7 = System.Object::GetType(request,(void *)0x0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar8 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e7c0,
                              (void *)0x0);
          if (pSVar7 != pSVar8) {
            pSVar7 = System.Object::GetType(request,(void *)0x0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e7c4,
                                (void *)0x0);
            if (pSVar7 != pSVar8) {
              pSVar7 = System.Object::GetType(request,(void *)0x0);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar8 = System.Type::GetTypeFromHandle
                                 ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e7e4,
                                  (void *)0x0);
              if (pSVar7 != pSVar8) {
                pSVar7 = System.Object::GetType(request,(void *)0x0);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar8 = System.Type::GetTypeFromHandle
                                   ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e7e8
                                    ,(void *)0x0);
                if (pSVar7 != pSVar8) {
                  pSVar7 = System.Object::GetType(request,(void *)0x0);
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar8 = System.Type::GetTypeFromHandle
                                     ((void *)0x0,
                                      (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e808,
                                      (void *)0x0);
                  if (pSVar7 != pSVar8) {
                    pSVar7 = System.Object::GetType(request,(void *)0x0);
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar8 = System.Type::GetTypeFromHandle
                                       ((void *)0x0,
                                        (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e80c,
                                        (void *)0x0);
                    if (pSVar7 != pSVar8) {
                      pSVar7 = System.Object::GetType(request,(void *)0x0);
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar8 = System.Type::GetTypeFromHandle
                                         ((void *)0x0,
                                          (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e840,
                                          (void *)0x0);
                      if (pSVar7 != pSVar8) {
                        pSVar7 = System.Object::GetType(request,(void *)0x0);
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar8 = System.Type::GetTypeFromHandle
                                           ((void *)0x0,
                                            (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e84c,
                                            (void *)0x0);
                        if (pSVar7 != pSVar8) {
                          pSVar7 = System.Object::GetType(request,(void *)0x0);
                          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pSVar8 = System.Type::GetTypeFromHandle
                                             ((void *)0x0,
                                              (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e858,
                                              (void *)0x0);
                          if (pSVar7 != pSVar8) {
                            pSVar7 = System.Object::GetType(request,(void *)0x0);
                            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pSVar8 = System.Type::GetTypeFromHandle
                                               ((void *)0x0,
                                                (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127e870
                                                ,(void *)0x0);
                            if (pSVar7 != pSVar8) {
                              pSVar7 = System.Object::GetType(request,(void *)0x0);
                              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pSVar8 = System.Type::GetTypeFromHandle
                                                 ((void *)0x0,
                                                  (System_RuntimeTypeHandle)
                                                  *(void **)PTR_DAT_0127e87c,(void *)0x0);
                              if (pSVar7 != pSVar8) {
                                pSVar7 = System.Object::GetType(request,(void *)0x0);
                                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pSVar8 = System.Type::GetTypeFromHandle
                                                   ((void *)0x0,
                                                    (System_RuntimeTypeHandle)
                                                    *(void **)PTR_DAT_0127e7a0,(void *)0x0);
                                if (pSVar7 != pSVar8) {
                                  pSVar7 = System.Object::GetType(request,(void *)0x0);
                                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pSVar8 = System.Type::GetTypeFromHandle
                                                     ((void *)0x0,
                                                      (System_RuntimeTypeHandle)
                                                      *(void **)PTR_DAT_0127e79c,(void *)0x0);
                                  return pSVar7 == pSVar8;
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
    return true;
  }
  iVar9 = func_0x00e899f0();
  if (cRam0141dd34 == '\0') {
    uVar6 = func_0x00e8e7f8(0x300);
    *(undefined4 *)PTR_DAT_0127e820 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x428);
    cRam0141dd34 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea10 = uVar6;
  }
  puVar3 = PTR_DAT_0127ea10;
  puVar2 = PTR_DAT_0127e820;
  puVar1 = PTR_DAT_0127c380;
  __this_00 = *(ReceivedPacketCache **)(iVar9 + 0x34);
  if (__this_00 != (ReceivedPacketCache *)0x0) {
    method_00 = &PTR_DAT_0127ea10;
    do {
      bVar4 = ReceivedPacketCache::isEmpty(__this_00,method_00);
      if (bVar4) {
        return true;
      }
      if (*(ReceivedPacketCache **)(iVar9 + 0x34) == (ReceivedPacketCache *)0x0) break;
      pvVar10 = ReceivedPacketCache::RetrivePacket
                          (*(ReceivedPacketCache **)(iVar9 + 0x34),method_01);
      uVar12 = func_0x001a2a3c(pvVar10,*(undefined4 *)puVar2);
      method_00 = (undefined **)((ulonglong)uVar12 >> 0x20);
      iVar11 = (int)uVar12;
      if (iVar11 != 0) {
        a = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar4 = System.String::op_Equality((void *)0x0,a,*(System_String **)puVar3,(void *)0x0);
        if ((bVar4) && (100 < *(byte *)(iVar11 + 8))) {
          return (bool)*(byte *)(iVar11 + 8);
        }
        func_0x00e97d5c(&uStack_3c,5,iVar11);
        (*(code *)*puStack_38)(uStack_3c);
        method_00 = extraout_r1;
      }
      __this_00 = *(ReceivedPacketCache **)(iVar9 + 0x34);
    } while (__this_00 != (ReceivedPacketCache *)0x0);
  }
  uVar5 = func_0x00e899f0();
  return (bool)uVar5;
}
