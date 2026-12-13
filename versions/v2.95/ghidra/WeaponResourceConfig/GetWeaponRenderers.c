// WeaponResourceConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Renderer_array* WeaponResourceConfig__GetWeaponRenderers (Il2CppObject* __this, UnityEngine_GameObject_o* weaponObj, int32_t gunID, const MethodInfo* method);
// RVA 0xde15c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * WeaponResourceConfig::GetWeaponRenderers
                 (void *__this,UnityEngine_GameObject *weaponObj,int gunID,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Component *__this_00;
  int iVar4;
  System_String *path;
  UnityEngine_Object *pUVar5;
  void *__this_01;
  void *method_00;
  void *method_01;
  UnityEngine_GameObject *weaponObj_00;
  undefined4 uStack_34;
  void *pvStack_30;
  UnityEngine_Renderer *pUStack_2c;
  UnityEngine_Renderer *pUStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141cc84 == '\0') {
    uVar1 = func_0x00e8e7f8(0x4b6);
    *(undefined4 *)PTR_DAT_0127d564 = uVar1;
    uVar1 = func_0x00e8e864(0x800002b6);
    *(undefined4 *)PTR_DAT_0127d560 = uVar1;
    uVar1 = func_0x00e8e864(0x800002b7);
    *(undefined4 *)PTR_DAT_0127d55c = uVar1;
    uVar1 = func_0x00e8f1d0(0x645);
    *(undefined4 *)PTR_DAT_0127d5f8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x646);
    *(undefined4 *)PTR_DAT_0127d5fc = uVar1;
    uVar1 = func_0x00e8f1d0(0x581);
    *(undefined4 *)PTR_DAT_0127d5b0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x647);
    *(undefined4 *)PTR_DAT_0127d600 = uVar1;
    uVar1 = func_0x00e8f1d0(0x648);
    *(undefined4 *)PTR_DAT_0127d604 = uVar1;
    uVar1 = func_0x00e8f1d0(0x610);
    *(undefined4 *)PTR_DAT_0127d494 = uVar1;
    uVar1 = func_0x00e8f1d0(0x611);
    *(undefined4 *)PTR_DAT_0127d498 = uVar1;
    uVar1 = func_0x00e8f1d0(0x649);
    *(undefined4 *)PTR_DAT_0127d608 = uVar1;
    uVar1 = func_0x00e8f1d0(0x64a);
    *(undefined4 *)PTR_DAT_0127d60c = uVar1;
    uVar1 = func_0x00e8f1d0(0x64b);
    *(undefined4 *)PTR_DAT_0127d610 = uVar1;
    uVar1 = func_0x00e8f1d0(0x64c);
    *(undefined4 *)PTR_DAT_0127d614 = uVar1;
    uVar1 = func_0x00e8f1d0(0x64d);
    *(undefined4 *)PTR_DAT_0127d618 = uVar1;
    uVar1 = func_0x00e8f1d0(0x64e);
    *(undefined4 *)PTR_DAT_0127d61c = uVar1;
    uVar1 = func_0x00e8f1d0(0x64f);
    *(undefined4 *)PTR_DAT_0127d620 = uVar1;
    uVar1 = func_0x00e8f1d0(0x650);
    *(undefined4 *)PTR_DAT_0127d624 = uVar1;
    uVar1 = func_0x00e8f1d0(0x651);
    *(undefined4 *)PTR_DAT_0127d628 = uVar1;
    uVar1 = func_0x00e8f1d0(0x652);
    *(undefined4 *)PTR_DAT_0127d62c = uVar1;
    uVar1 = func_0x00e8f1d0(0x653);
    *(undefined4 *)PTR_DAT_0127d630 = uVar1;
    uVar1 = func_0x00e8f1d0(0x654);
    *(undefined4 *)PTR_DAT_0127d634 = uVar1;
    uVar1 = func_0x00e8f1d0(0x655);
    *(undefined4 *)PTR_DAT_0127d638 = uVar1;
    cRam0141cc84 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d564);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127d560);
  switch(gunID) {
  case 0x18:
  case 0x19:
    if (((weaponObj != (UnityEngine_GameObject *)0x0) &&
        (pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0),
        pUVar3 != (UnityEngine_Transform *)0x0)) &&
       (pUVar3 = UnityEngine.Transform::GetChild(pUVar3,1,(void *)0x0),
       pUVar3 != (UnityEngine_Transform *)0x0)) {
      weaponObj = (UnityEngine_GameObject *)
                  UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar3,(void *)0x0);
code_r0x000e2418:
      if (pvVar2 != (void *)0x0) goto code_r0x000e2420;
    }
    break;
  default:
    if (weaponObj != (UnityEngine_GameObject *)0x0) {
      weaponObj = (UnityEngine_GameObject *)
                  UnityEngine.GameObject::get_renderer(weaponObj,(void *)0x0);
      goto code_r0x000e2418;
    }
    break;
  case 0x1c:
    if ((((weaponObj == (UnityEngine_GameObject *)0x0) ||
         (pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0),
         pUVar3 == (UnityEngine_Transform *)0x0)) ||
        (pUVar3 = UnityEngine.Transform::GetChild(pUVar3,0,(void *)0x0),
        pUVar3 == (UnityEngine_Transform *)0x0)) ||
       (gunID = (int)UnityEngine.Component::get_renderer
                               ((UnityEngine_Component *)pUVar3,(void *)0x0), pvVar2 == (void *)0x0)
       ) break;
    func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
    (*(code *)*uStack_18)(uStack_1c,gunID);
    pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) break;
    __this_00 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar3,1,(void *)0x0);
    if (__this_00 == (UnityEngine_Component *)0x0) {
      func_0x00e899f0();
      goto code_r0x000e249a;
    }
code_r0x000e2b3a:
    weaponObj = (UnityEngine_GameObject *)UnityEngine.Component::get_renderer(__this_00,(void *)0x0)
    ;
    func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
    (*(code *)*uStack_18)(uStack_1c,weaponObj);
    if (pvVar2 != (void *)0x0) {
LAB_000e2b5a:
      pvVar2 = System.Collections.Generic.List<string>::ToArray(pvVar2,*(void **)PTR_DAT_0127d55c);
      return pvVar2;
    }
    goto code_r0x000e2b76;
  case 0x1f:
code_r0x000e249a:
    if (((weaponObj != (UnityEngine_GameObject *)0x0) &&
        (pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0),
        pUVar3 != (UnityEngine_Transform *)0x0)) &&
       (pUVar3 = UnityEngine.Transform::Find(pUVar3,*(System_String **)PTR_DAT_0127d5f8,(void *)0x0)
       , pUVar3 != (UnityEngine_Transform *)0x0)) {
      weaponObj = (UnityEngine_GameObject *)
                  UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar3,(void *)0x0);
      if (pvVar2 == (void *)0x0) {
        func_0x00e899f0();
        goto code_r0x000e24d8;
      }
code_r0x000e2420:
      func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
      (*(code *)*uStack_18)(uStack_1c,weaponObj);
      goto LAB_000e2b5a;
    }
    break;
  case 0x20:
code_r0x000e24d8:
    if (((weaponObj != (UnityEngine_GameObject *)0x0) &&
        (pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0),
        pUVar3 != (UnityEngine_Transform *)0x0)) &&
       (pUVar3 = UnityEngine.Transform::Find(pUVar3,*(System_String **)PTR_DAT_0127d5fc,(void *)0x0)
       , pUVar3 != (UnityEngine_Transform *)0x0)) {
      weaponObj = (UnityEngine_GameObject *)
                  UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar3,(void *)0x0);
      if (pvVar2 != (void *)0x0) goto code_r0x000e2420;
      func_0x00e899f0();
      goto code_r0x000e2516;
    }
    break;
  case 0x24:
code_r0x000e2516:
    if ((weaponObj != (UnityEngine_GameObject *)0x0) &&
       (gunID = (int)UnityEngine.GameObject::get_renderer(weaponObj,(void *)0x0),
       pvVar2 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
      (*(code *)*uStack_18)(uStack_1c,gunID);
      pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
         (pUVar3 = UnityEngine.Transform::GetChild(pUVar3,0,(void *)0x0),
         pUVar3 != (UnityEngine_Transform *)0x0)) {
        __this_00 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar3,0,(void *)0x0);
        if (__this_00 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
        func_0x00e899f0();
        goto code_r0x000e256e;
      }
    }
    break;
  case 0x25:
code_r0x000e256e:
    if ((weaponObj != (UnityEngine_GameObject *)0x0) &&
       (gunID = (int)UnityEngine.GameObject::get_renderer(weaponObj,(void *)0x0),
       pvVar2 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
      (*(code *)*uStack_18)(uStack_1c,gunID);
      pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
         ((pUVar3 = UnityEngine.Transform::GetChild(pUVar3,0,(void *)0x0),
          pUVar3 != (UnityEngine_Transform *)0x0 &&
          (pUVar3 = UnityEngine.Transform::GetChild(pUVar3,0,(void *)0x0),
          pUVar3 != (UnityEngine_Transform *)0x0)))) {
        gunID = (int)UnityEngine.Component::get_renderer
                               ((UnityEngine_Component *)pUVar3,(void *)0x0);
        func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
        (*(code *)*uStack_18)(uStack_1c,gunID);
        pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
        if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
           (pUVar3 = UnityEngine.Transform::GetChild(pUVar3,0,(void *)0x0),
           pUVar3 != (UnityEngine_Transform *)0x0)) {
          __this_00 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar3,1,(void *)0x0)
          ;
          if (__this_00 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e260c;
        }
      }
    }
    break;
  case 0x27:
code_r0x000e260c:
    if ((((weaponObj != (UnityEngine_GameObject *)0x0) &&
         (pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0),
         pUVar3 != (UnityEngine_Transform *)0x0)) &&
        (pUVar3 = UnityEngine.Transform::GetChild(pUVar3,1,(void *)0x0),
        pUVar3 != (UnityEngine_Transform *)0x0)) &&
       (gunID = (int)UnityEngine.Component::get_renderer
                               ((UnityEngine_Component *)pUVar3,(void *)0x0), pvVar2 != (void *)0x0)
       ) {
      func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
      (*(code *)*uStack_18)(uStack_1c,gunID);
      pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (((pUVar3 != (UnityEngine_Transform *)0x0) &&
          (pUVar3 = UnityEngine.Transform::GetChild(pUVar3,1,(void *)0x0),
          pUVar3 != (UnityEngine_Transform *)0x0)) &&
         (__this_00 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar3,0,(void *)0x0)
         , __this_00 != (UnityEngine_Component *)0x0)) goto code_r0x000e2b3a;
    }
    break;
  case 0x29:
    if ((((weaponObj != (UnityEngine_GameObject *)0x0) &&
         (pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0),
         pUVar3 != (UnityEngine_Transform *)0x0)) &&
        (pUVar3 = UnityEngine.Transform::Find
                            (pUVar3,*(System_String **)PTR_DAT_0127d5b0,(void *)0x0),
        pUVar3 != (UnityEngine_Transform *)0x0)) &&
       (gunID = (int)UnityEngine.Component::get_renderer
                               ((UnityEngine_Component *)pUVar3,(void *)0x0), pvVar2 != (void *)0x0)
       ) {
      func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
      (*(code *)*uStack_18)(uStack_1c,gunID);
      pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
         (pUVar3 = UnityEngine.Transform::Find
                             (pUVar3,*(System_String **)PTR_DAT_0127d600,(void *)0x0),
         pUVar3 != (UnityEngine_Transform *)0x0)) {
        gunID = (int)UnityEngine.Component::get_renderer
                               ((UnityEngine_Component *)pUVar3,(void *)0x0);
        func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
        (*(code *)*uStack_18)(uStack_1c,gunID);
        pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          __this_00 = (UnityEngine_Component *)
                      UnityEngine.Transform::Find
                                (pUVar3,*(System_String **)PTR_DAT_0127d604,(void *)0x0);
          if (__this_00 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e273c;
        }
      }
    }
    break;
  case 0x2b:
code_r0x000e273c:
    if ((weaponObj != (UnityEngine_GameObject *)0x0) &&
       (gunID = (int)UnityEngine.GameObject::get_renderer(weaponObj,(void *)0x0),
       pvVar2 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
      (*(code *)*uStack_18)(uStack_1c,gunID);
      pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
         ((pUVar3 = UnityEngine.Transform::Find
                              (pUVar3,*(System_String **)PTR_DAT_0127d494,(void *)0x0),
          pUVar3 != (UnityEngine_Transform *)0x0 &&
          (pUVar3 = UnityEngine.Transform::GetChild(pUVar3,0,(void *)0x0),
          pUVar3 != (UnityEngine_Transform *)0x0)))) {
        gunID = (int)UnityEngine.Component::get_renderer
                               ((UnityEngine_Component *)pUVar3,(void *)0x0);
        func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
        (*(code *)*uStack_18)(uStack_1c,gunID);
        pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
        if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
           (pUVar3 = UnityEngine.Transform::Find
                               (pUVar3,*(System_String **)PTR_DAT_0127d498,(void *)0x0),
           pUVar3 != (UnityEngine_Transform *)0x0)) {
          __this_00 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar3,0,(void *)0x0)
          ;
          if (__this_00 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e27f2;
        }
      }
    }
    break;
  case 0x2d:
code_r0x000e27f2:
    if ((((weaponObj != (UnityEngine_GameObject *)0x0) &&
         (pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0),
         pUVar3 != (UnityEngine_Transform *)0x0)) &&
        (pUVar3 = UnityEngine.Transform::Find
                            (pUVar3,*(System_String **)PTR_DAT_0127d608,(void *)0x0),
        pUVar3 != (UnityEngine_Transform *)0x0)) &&
       (gunID = (int)UnityEngine.Component::get_renderer
                               ((UnityEngine_Component *)pUVar3,(void *)0x0), pvVar2 != (void *)0x0)
       ) {
      func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
      (*(code *)*uStack_18)(uStack_1c,gunID);
      pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
         (pUVar3 = UnityEngine.Transform::Find
                             (pUVar3,*(System_String **)PTR_DAT_0127d60c,(void *)0x0),
         pUVar3 != (UnityEngine_Transform *)0x0)) {
        gunID = (int)UnityEngine.Component::get_renderer
                               ((UnityEngine_Component *)pUVar3,(void *)0x0);
        func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
        (*(code *)*uStack_18)(uStack_1c,gunID);
        pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
        if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
           (pUVar3 = UnityEngine.Transform::Find
                               (pUVar3,*(System_String **)PTR_DAT_0127d610,(void *)0x0),
           pUVar3 != (UnityEngine_Transform *)0x0)) {
          gunID = (int)UnityEngine.Component::get_renderer
                                 ((UnityEngine_Component *)pUVar3,(void *)0x0);
          func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
          (*(code *)*uStack_18)(uStack_1c,gunID);
          pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
          if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
             (pUVar3 = UnityEngine.Transform::Find
                                 (pUVar3,*(System_String **)PTR_DAT_0127d614,(void *)0x0),
             pUVar3 != (UnityEngine_Transform *)0x0)) {
            gunID = (int)UnityEngine.Component::get_renderer
                                   ((UnityEngine_Component *)pUVar3,(void *)0x0);
            func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
            (*(code *)*uStack_18)(uStack_1c,gunID);
            pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
            if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
               (pUVar3 = UnityEngine.Transform::Find
                                   (pUVar3,*(System_String **)PTR_DAT_0127d618,(void *)0x0),
               pUVar3 != (UnityEngine_Transform *)0x0)) {
              gunID = (int)UnityEngine.Component::get_renderer
                                     ((UnityEngine_Component *)pUVar3,(void *)0x0);
              func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
              (*(code *)*uStack_18)(uStack_1c,gunID);
              pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
              if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
                 (pUVar3 = UnityEngine.Transform::Find
                                     (pUVar3,*(System_String **)PTR_DAT_0127d61c,(void *)0x0),
                 pUVar3 != (UnityEngine_Transform *)0x0)) {
                gunID = (int)UnityEngine.Component::get_renderer
                                       ((UnityEngine_Component *)pUVar3,(void *)0x0);
                func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
                (*(code *)*uStack_18)(uStack_1c,gunID);
                pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
                if (pUVar3 != (UnityEngine_Transform *)0x0) {
                  __this_00 = (UnityEngine_Component *)
                              UnityEngine.Transform::Find
                                        (pUVar3,*(System_String **)PTR_DAT_0127d620,(void *)0x0);
                  if (__this_00 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
                  func_0x00e899f0();
                  goto code_r0x000e29c2;
                }
              }
            }
          }
        }
      }
    }
    break;
  case 0x2e:
code_r0x000e29c2:
    if ((((weaponObj != (UnityEngine_GameObject *)0x0) &&
         (pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0),
         pUVar3 != (UnityEngine_Transform *)0x0)) &&
        (pUVar3 = UnityEngine.Transform::Find
                            (pUVar3,*(System_String **)PTR_DAT_0127d624,(void *)0x0),
        pUVar3 != (UnityEngine_Transform *)0x0)) &&
       (gunID = (int)UnityEngine.Component::get_renderer
                               ((UnityEngine_Component *)pUVar3,(void *)0x0), pvVar2 != (void *)0x0)
       ) {
      func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
      (*(code *)*uStack_18)(uStack_1c,gunID);
      pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
         (pUVar3 = UnityEngine.Transform::Find
                             (pUVar3,*(System_String **)PTR_DAT_0127d628,(void *)0x0),
         pUVar3 != (UnityEngine_Transform *)0x0)) {
        gunID = (int)UnityEngine.Component::get_renderer
                               ((UnityEngine_Component *)pUVar3,(void *)0x0);
        func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
        (*(code *)*uStack_18)(uStack_1c,gunID);
        pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
        if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
           (pUVar3 = UnityEngine.Transform::Find
                               (pUVar3,*(System_String **)PTR_DAT_0127d62c,(void *)0x0),
           pUVar3 != (UnityEngine_Transform *)0x0)) {
          gunID = (int)UnityEngine.Component::get_renderer
                                 ((UnityEngine_Component *)pUVar3,(void *)0x0);
          func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
          (*(code *)*uStack_18)(uStack_1c,gunID);
          pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
          if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
             (pUVar3 = UnityEngine.Transform::Find
                                 (pUVar3,*(System_String **)PTR_DAT_0127d630,(void *)0x0),
             pUVar3 != (UnityEngine_Transform *)0x0)) {
            gunID = (int)UnityEngine.Component::get_renderer
                                   ((UnityEngine_Component *)pUVar3,(void *)0x0);
            func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
            (*(code *)*uStack_18)(uStack_1c,gunID);
            pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
            if ((pUVar3 != (UnityEngine_Transform *)0x0) &&
               (pUVar3 = UnityEngine.Transform::Find
                                   (pUVar3,*(System_String **)PTR_DAT_0127d634,(void *)0x0),
               pUVar3 != (UnityEngine_Transform *)0x0)) {
              gunID = (int)UnityEngine.Component::get_renderer
                                     ((UnityEngine_Component *)pUVar3,(void *)0x0);
              func_0x00e97d5c(&uStack_1c,0x16,pvVar2);
              (*(code *)*uStack_18)(uStack_1c,gunID);
              pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
              if (pUVar3 != (UnityEngine_Transform *)0x0) {
                __this_00 = (UnityEngine_Component *)
                            UnityEngine.Transform::Find
                                      (pUVar3,*(System_String **)PTR_DAT_0127d638,(void *)0x0);
                if (__this_00 == (UnityEngine_Component *)0x0) goto code_r0x000e2b7a;
                goto code_r0x000e2b3a;
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
code_r0x000e2b76:
  func_0x00e899f0();
code_r0x000e2b7a:
  iVar4 = func_0x00e899f0();
  uStack_20 = 0xe2b7f;
  pvStack_30 = pvVar2;
  pUStack_2c = (UnityEngine_Renderer *)weaponObj;
  pUStack_28 = (UnityEngine_Renderer *)gunID;
  iStack_24 = (int)register0x00000054 + -8;
  if (cRam0141cc48 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x5ef);
    cRam0141cc48 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5b4 = uVar1;
  }
  uStack_34 = *(undefined4 *)(iVar4 + 0x50);
  pvVar2 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_34);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  path = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127d5b4,pvVar2,(void *)0x0);
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar5 = UnityEngine.Object::Instantiate((void *)0x0,pUVar5,(void *)0x0);
  weaponObj_00 = (UnityEngine_GameObject *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    weaponObj_00 = (UnityEngine_GameObject *)pUVar5;
  }
  *(UnityEngine_GameObject **)(iVar4 + 0x28) = weaponObj_00;
  RotateGunInUI(pUVar5,weaponObj_00,*(int *)(iVar4 + 0x50),method_00);
  pvVar2 = GetWeaponRenderers(__this_01,*(UnityEngine_GameObject **)(iVar4 + 0x28),
                              *(int *)(iVar4 + 0x50),method_01);
  *(void **)(iVar4 + 0xd8) = pvVar2;
  return pvVar2;
}
