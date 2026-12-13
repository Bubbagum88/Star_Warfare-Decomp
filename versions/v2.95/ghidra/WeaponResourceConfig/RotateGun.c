// WeaponResourceConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WeaponResourceConfig__RotateGun (Il2CppObject* __this, UnityEngine_GameObject_o* weaponObj, int32_t gunID, const MethodInfo* method);
// RVA 0xde098

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponResourceConfig::RotateGun
               (void *__this,UnityEngine_GameObject *weaponObj,int gunID,void *method)

{
  uint uVar1;
  UnityEngine_Transform *pUVar2;
  undefined4 uVar3;
  void *pvVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Renderer *pUVar6;
  UnityEngine_Component *__this_00;
  int iVar7;
  System_String *path;
  UnityEngine_Object *pUVar8;
  void *__this_01;
  UnityEngine_GameObject *__this_02;
  UnityEngine_Renderer *extraout_r2;
  int *piVar9;
  void *method_00;
  void *method_01;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UnityEngine_Vector3 in_q0;
  float x;
  float x_00;
  float x_01;
  float y;
  float y_00;
  float y_01;
  float z;
  float z_00;
  float z_01;
  undefined4 uStack_6c;
  void *pvStack_68;
  UnityEngine_Renderer *pUStack_64;
  UnityEngine_Renderer *pUStack_60;
  int **ppiStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int aiStack_34 [9];
  
  uVar1 = gunID - 0x16;
  if (uVar1 < 0x19) {
    if ((1 << (uVar1 & 0xff) & 0x18a064fU) != 0) {
      return;
    }
    if (uVar1 == 0xe) {
      if (weaponObj != (UnityEngine_GameObject *)0x0) {
        unaff_r5 = 0;
        pUVar2 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
        aiStack_34[7] = 0;
        aiStack_34[6] = 0;
        aiStack_34[8] = 0;
        uStack_38 = 0;
        UnityEngine.Vector3::_ctor(in_q0,x,y,z,aiStack_34 + 6);
        unaff_r4 = 0;
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          piVar9 = aiStack_34 + 6;
          goto LAB_000e2148;
        }
      }
    }
    else {
      if (uVar1 != 0x16) goto LAB_000e211e;
      if (weaponObj != (UnityEngine_GameObject *)0x0) {
        unaff_r5 = 0;
        pUVar2 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
        aiStack_34[4] = 0;
        aiStack_34[3] = 0;
        aiStack_34[5] = 0;
        uStack_38 = 0;
        UnityEngine.Vector3::_ctor(in_q0,x_00,y_00,z_00,aiStack_34 + 3);
        unaff_r4 = 0;
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          piVar9 = aiStack_34 + 3;
          goto LAB_000e2148;
        }
      }
    }
  }
  else {
LAB_000e211e:
    if (weaponObj != (UnityEngine_GameObject *)0x0) {
      unaff_r5 = 0;
      pUVar2 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      aiStack_34[1] = 0;
      aiStack_34[0] = 0;
      aiStack_34[2] = 0;
      uStack_38 = 0;
      UnityEngine.Vector3::_ctor(in_q0,x_01,y_01,z_01,aiStack_34);
      unaff_r4 = 0;
      if (pUVar2 != (UnityEngine_Transform *)0x0) {
        piVar9 = aiStack_34;
LAB_000e2148:
        uStack_38 = 0;
        UnityEngine.Transform::Rotate(pUVar2,in_q0,(void *)*piVar9);
        return;
      }
    }
  }
  func_0x00e899f0();
  uStack_3c = 0xe215b;
  uStack_4c = unaff_r4;
  uStack_48 = unaff_r5;
  piStack_40 = aiStack_34 + 0xb;
  if (cRam0141cc84 == '\0') {
    uVar3 = func_0x00e8e7f8(0x4b6);
    *(undefined4 *)PTR_DAT_0127d564 = uVar3;
    uVar3 = func_0x00e8e864(0x800002b6);
    *(undefined4 *)PTR_DAT_0127d560 = uVar3;
    uVar3 = func_0x00e8e864(0x800002b7);
    *(undefined4 *)PTR_DAT_0127d55c = uVar3;
    uVar3 = func_0x00e8f1d0(0x645);
    *(undefined4 *)PTR_DAT_0127d5f8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x646);
    *(undefined4 *)PTR_DAT_0127d5fc = uVar3;
    uVar3 = func_0x00e8f1d0(0x581);
    *(undefined4 *)PTR_DAT_0127d5b0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x647);
    *(undefined4 *)PTR_DAT_0127d600 = uVar3;
    uVar3 = func_0x00e8f1d0(0x648);
    *(undefined4 *)PTR_DAT_0127d604 = uVar3;
    uVar3 = func_0x00e8f1d0(0x610);
    *(undefined4 *)PTR_DAT_0127d494 = uVar3;
    uVar3 = func_0x00e8f1d0(0x611);
    *(undefined4 *)PTR_DAT_0127d498 = uVar3;
    uVar3 = func_0x00e8f1d0(0x649);
    *(undefined4 *)PTR_DAT_0127d608 = uVar3;
    uVar3 = func_0x00e8f1d0(0x64a);
    *(undefined4 *)PTR_DAT_0127d60c = uVar3;
    uVar3 = func_0x00e8f1d0(0x64b);
    *(undefined4 *)PTR_DAT_0127d610 = uVar3;
    uVar3 = func_0x00e8f1d0(0x64c);
    *(undefined4 *)PTR_DAT_0127d614 = uVar3;
    uVar3 = func_0x00e8f1d0(0x64d);
    *(undefined4 *)PTR_DAT_0127d618 = uVar3;
    uVar3 = func_0x00e8f1d0(0x64e);
    *(undefined4 *)PTR_DAT_0127d61c = uVar3;
    uVar3 = func_0x00e8f1d0(0x64f);
    *(undefined4 *)PTR_DAT_0127d620 = uVar3;
    uVar3 = func_0x00e8f1d0(0x650);
    *(undefined4 *)PTR_DAT_0127d624 = uVar3;
    uVar3 = func_0x00e8f1d0(0x651);
    *(undefined4 *)PTR_DAT_0127d628 = uVar3;
    uVar3 = func_0x00e8f1d0(0x652);
    *(undefined4 *)PTR_DAT_0127d62c = uVar3;
    uVar3 = func_0x00e8f1d0(0x653);
    *(undefined4 *)PTR_DAT_0127d630 = uVar3;
    uVar3 = func_0x00e8f1d0(0x654);
    *(undefined4 *)PTR_DAT_0127d634 = uVar3;
    uVar3 = func_0x00e8f1d0(0x655);
    *(undefined4 *)PTR_DAT_0127d638 = uVar3;
    cRam0141cc84 = '\x01';
  }
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d564);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127d560);
  pUVar5 = __this_02;
  pUVar6 = extraout_r2;
  switch(extraout_r2) {
  case (UnityEngine_Renderer *)0x18:
  case (UnityEngine_Renderer *)0x19:
    if (((__this_02 != (UnityEngine_GameObject *)0x0) &&
        (pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0),
        pUVar2 != (UnityEngine_Transform *)0x0)) &&
       (pUVar2 = UnityEngine.Transform::GetChild(pUVar2,1,(void *)0x0),
       pUVar2 != (UnityEngine_Transform *)0x0)) {
      pUVar5 = (UnityEngine_GameObject *)
               UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar2,(void *)0x0);
code_r0x000e2418:
      if (pvVar4 != (void *)0x0) goto code_r0x000e2420;
    }
    break;
  default:
    if (__this_02 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = (UnityEngine_GameObject *)UnityEngine.GameObject::get_renderer(__this_02,(void *)0x0)
      ;
      goto code_r0x000e2418;
    }
    break;
  case (UnityEngine_Renderer *)0x1c:
    if ((((__this_02 == (UnityEngine_GameObject *)0x0) ||
         (pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0),
         pUVar2 == (UnityEngine_Transform *)0x0)) ||
        (pUVar2 = UnityEngine.Transform::GetChild(pUVar2,0,(void *)0x0),
        pUVar2 == (UnityEngine_Transform *)0x0)) ||
       (pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar2,(void *)0x0),
       pvVar4 == (void *)0x0)) break;
    func_0x00e97d5c(&uStack_54,0x16,pvVar4);
    (*(code *)*puStack_50)(uStack_54,pUVar6);
    pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) break;
    __this_00 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar2,1,(void *)0x0);
    if (__this_00 == (UnityEngine_Component *)0x0) {
      func_0x00e899f0();
      goto code_r0x000e249a;
    }
code_r0x000e2b3a:
    pUVar5 = (UnityEngine_GameObject *)UnityEngine.Component::get_renderer(__this_00,(void *)0x0);
    func_0x00e97d5c(&uStack_54,0x16,pvVar4);
    (*(code *)*puStack_50)(uStack_54,pUVar5);
    if (pvVar4 != (void *)0x0) {
LAB_000e2b5a:
      System.Collections.Generic.List<string>::ToArray(pvVar4,*(void **)PTR_DAT_0127d55c);
      return;
    }
    goto code_r0x000e2b76;
  case (UnityEngine_Renderer *)0x1f:
code_r0x000e249a:
    if (((__this_02 != (UnityEngine_GameObject *)0x0) &&
        (pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0),
        pUVar2 != (UnityEngine_Transform *)0x0)) &&
       (pUVar2 = UnityEngine.Transform::Find(pUVar2,*(System_String **)PTR_DAT_0127d5f8,(void *)0x0)
       , pUVar2 != (UnityEngine_Transform *)0x0)) {
      pUVar5 = (UnityEngine_GameObject *)
               UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar2,(void *)0x0);
      if (pvVar4 == (void *)0x0) {
        func_0x00e899f0();
        goto code_r0x000e24d8;
      }
code_r0x000e2420:
      func_0x00e97d5c(&uStack_54,0x16,pvVar4);
      (*(code *)*puStack_50)(uStack_54,pUVar5);
      goto LAB_000e2b5a;
    }
    break;
  case (UnityEngine_Renderer *)0x20:
code_r0x000e24d8:
    if (((pUVar5 != (UnityEngine_GameObject *)0x0) &&
        (pUVar2 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0),
        pUVar2 != (UnityEngine_Transform *)0x0)) &&
       (pUVar2 = UnityEngine.Transform::Find(pUVar2,*(System_String **)PTR_DAT_0127d5fc,(void *)0x0)
       , pUVar2 != (UnityEngine_Transform *)0x0)) {
      pUVar5 = (UnityEngine_GameObject *)
               UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar2,(void *)0x0);
      if (pvVar4 != (void *)0x0) goto code_r0x000e2420;
      func_0x00e899f0();
      goto code_r0x000e2516;
    }
    break;
  case (UnityEngine_Renderer *)0x24:
code_r0x000e2516:
    if ((pUVar5 != (UnityEngine_GameObject *)0x0) &&
       (pUVar6 = UnityEngine.GameObject::get_renderer(pUVar5,(void *)0x0), pvVar4 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_54,0x16,pvVar4);
      (*(code *)*puStack_50)(uStack_54,pUVar6);
      pUVar2 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
      if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
         (pUVar2 = UnityEngine.Transform::GetChild(pUVar2,0,(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) {
        __this_00 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar2,0,(void *)0x0);
        if (__this_00 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
        func_0x00e899f0();
        goto code_r0x000e256e;
      }
    }
    break;
  case (UnityEngine_Renderer *)0x25:
code_r0x000e256e:
    if ((pUVar5 != (UnityEngine_GameObject *)0x0) &&
       (pUVar6 = UnityEngine.GameObject::get_renderer(pUVar5,(void *)0x0), pvVar4 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_54,0x16,pvVar4);
      (*(code *)*puStack_50)(uStack_54,pUVar6);
      pUVar2 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
      if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
         ((pUVar2 = UnityEngine.Transform::GetChild(pUVar2,0,(void *)0x0),
          pUVar2 != (UnityEngine_Transform *)0x0 &&
          (pUVar2 = UnityEngine.Transform::GetChild(pUVar2,0,(void *)0x0),
          pUVar2 != (UnityEngine_Transform *)0x0)))) {
        pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar2,(void *)0x0);
        func_0x00e97d5c(&uStack_54,0x16,pvVar4);
        (*(code *)*puStack_50)(uStack_54,pUVar6);
        pUVar2 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
        if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
           (pUVar2 = UnityEngine.Transform::GetChild(pUVar2,0,(void *)0x0),
           pUVar2 != (UnityEngine_Transform *)0x0)) {
          __this_00 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar2,1,(void *)0x0)
          ;
          if (__this_00 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e260c;
        }
      }
    }
    break;
  case (UnityEngine_Renderer *)0x27:
code_r0x000e260c:
    if ((((pUVar5 != (UnityEngine_GameObject *)0x0) &&
         (pUVar2 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) &&
        (pUVar2 = UnityEngine.Transform::GetChild(pUVar2,1,(void *)0x0),
        pUVar2 != (UnityEngine_Transform *)0x0)) &&
       (pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar2,(void *)0x0),
       pvVar4 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_54,0x16,pvVar4);
      (*(code *)*puStack_50)(uStack_54,pUVar6);
      pUVar2 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
      if (((pUVar2 != (UnityEngine_Transform *)0x0) &&
          (pUVar2 = UnityEngine.Transform::GetChild(pUVar2,1,(void *)0x0),
          pUVar2 != (UnityEngine_Transform *)0x0)) &&
         (__this_00 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar2,0,(void *)0x0)
         , __this_00 != (UnityEngine_Component *)0x0)) goto code_r0x000e2b3a;
    }
    break;
  case (UnityEngine_Renderer *)0x29:
    if ((((__this_02 != (UnityEngine_GameObject *)0x0) &&
         (pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) &&
        (pUVar2 = UnityEngine.Transform::Find
                            (pUVar2,*(System_String **)PTR_DAT_0127d5b0,(void *)0x0),
        pUVar2 != (UnityEngine_Transform *)0x0)) &&
       (pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar2,(void *)0x0),
       pvVar4 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_54,0x16,pvVar4);
      (*(code *)*puStack_50)(uStack_54,pUVar6);
      pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
      if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
         (pUVar2 = UnityEngine.Transform::Find
                             (pUVar2,*(System_String **)PTR_DAT_0127d600,(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) {
        pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar2,(void *)0x0);
        func_0x00e97d5c(&uStack_54,0x16,pvVar4);
        (*(code *)*puStack_50)(uStack_54,pUVar6);
        pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
        if (pUVar2 != (UnityEngine_Transform *)0x0) {
          __this_00 = (UnityEngine_Component *)
                      UnityEngine.Transform::Find
                                (pUVar2,*(System_String **)PTR_DAT_0127d604,(void *)0x0);
          if (__this_00 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e273c;
        }
      }
    }
    break;
  case (UnityEngine_Renderer *)0x2b:
code_r0x000e273c:
    if ((__this_02 != (UnityEngine_GameObject *)0x0) &&
       (pUVar6 = UnityEngine.GameObject::get_renderer(__this_02,(void *)0x0), pvVar4 != (void *)0x0)
       ) {
      func_0x00e97d5c(&uStack_54,0x16,pvVar4);
      (*(code *)*puStack_50)(uStack_54,pUVar6);
      pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
      if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
         ((pUVar2 = UnityEngine.Transform::Find
                              (pUVar2,*(System_String **)PTR_DAT_0127d494,(void *)0x0),
          pUVar2 != (UnityEngine_Transform *)0x0 &&
          (pUVar2 = UnityEngine.Transform::GetChild(pUVar2,0,(void *)0x0),
          pUVar2 != (UnityEngine_Transform *)0x0)))) {
        pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar2,(void *)0x0);
        func_0x00e97d5c(&uStack_54,0x16,pvVar4);
        (*(code *)*puStack_50)(uStack_54,pUVar6);
        pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
        if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
           (pUVar2 = UnityEngine.Transform::Find
                               (pUVar2,*(System_String **)PTR_DAT_0127d498,(void *)0x0),
           pUVar2 != (UnityEngine_Transform *)0x0)) {
          __this_00 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar2,0,(void *)0x0)
          ;
          if (__this_00 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e27f2;
        }
      }
    }
    break;
  case (UnityEngine_Renderer *)0x2d:
code_r0x000e27f2:
    if ((((__this_02 != (UnityEngine_GameObject *)0x0) &&
         (pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) &&
        (pUVar2 = UnityEngine.Transform::Find
                            (pUVar2,*(System_String **)PTR_DAT_0127d608,(void *)0x0),
        pUVar2 != (UnityEngine_Transform *)0x0)) &&
       (pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar2,(void *)0x0),
       pvVar4 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_54,0x16,pvVar4);
      (*(code *)*puStack_50)(uStack_54,pUVar6);
      pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
      if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
         (pUVar2 = UnityEngine.Transform::Find
                             (pUVar2,*(System_String **)PTR_DAT_0127d60c,(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) {
        pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar2,(void *)0x0);
        func_0x00e97d5c(&uStack_54,0x16,pvVar4);
        (*(code *)*puStack_50)(uStack_54,pUVar6);
        pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
        if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
           (pUVar2 = UnityEngine.Transform::Find
                               (pUVar2,*(System_String **)PTR_DAT_0127d610,(void *)0x0),
           pUVar2 != (UnityEngine_Transform *)0x0)) {
          pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar2,(void *)0x0);
          func_0x00e97d5c(&uStack_54,0x16,pvVar4);
          (*(code *)*puStack_50)(uStack_54,pUVar6);
          pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
          if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
             (pUVar2 = UnityEngine.Transform::Find
                                 (pUVar2,*(System_String **)PTR_DAT_0127d614,(void *)0x0),
             pUVar2 != (UnityEngine_Transform *)0x0)) {
            pUVar6 = UnityEngine.Component::get_renderer
                               ((UnityEngine_Component *)pUVar2,(void *)0x0);
            func_0x00e97d5c(&uStack_54,0x16,pvVar4);
            (*(code *)*puStack_50)(uStack_54,pUVar6);
            pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
            if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
               (pUVar2 = UnityEngine.Transform::Find
                                   (pUVar2,*(System_String **)PTR_DAT_0127d618,(void *)0x0),
               pUVar2 != (UnityEngine_Transform *)0x0)) {
              pUVar6 = UnityEngine.Component::get_renderer
                                 ((UnityEngine_Component *)pUVar2,(void *)0x0);
              func_0x00e97d5c(&uStack_54,0x16,pvVar4);
              (*(code *)*puStack_50)(uStack_54,pUVar6);
              pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
              if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
                 (pUVar2 = UnityEngine.Transform::Find
                                     (pUVar2,*(System_String **)PTR_DAT_0127d61c,(void *)0x0),
                 pUVar2 != (UnityEngine_Transform *)0x0)) {
                pUVar6 = UnityEngine.Component::get_renderer
                                   ((UnityEngine_Component *)pUVar2,(void *)0x0);
                func_0x00e97d5c(&uStack_54,0x16,pvVar4);
                (*(code *)*puStack_50)(uStack_54,pUVar6);
                pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
                if (pUVar2 != (UnityEngine_Transform *)0x0) {
                  __this_00 = (UnityEngine_Component *)
                              UnityEngine.Transform::Find
                                        (pUVar2,*(System_String **)PTR_DAT_0127d620,(void *)0x0);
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
  case (UnityEngine_Renderer *)0x2e:
code_r0x000e29c2:
    if ((((__this_02 != (UnityEngine_GameObject *)0x0) &&
         (pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) &&
        (pUVar2 = UnityEngine.Transform::Find
                            (pUVar2,*(System_String **)PTR_DAT_0127d624,(void *)0x0),
        pUVar2 != (UnityEngine_Transform *)0x0)) &&
       (pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar2,(void *)0x0),
       pvVar4 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_54,0x16,pvVar4);
      (*(code *)*puStack_50)(uStack_54,pUVar6);
      pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
      if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
         (pUVar2 = UnityEngine.Transform::Find
                             (pUVar2,*(System_String **)PTR_DAT_0127d628,(void *)0x0),
         pUVar2 != (UnityEngine_Transform *)0x0)) {
        pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar2,(void *)0x0);
        func_0x00e97d5c(&uStack_54,0x16,pvVar4);
        (*(code *)*puStack_50)(uStack_54,pUVar6);
        pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
        if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
           (pUVar2 = UnityEngine.Transform::Find
                               (pUVar2,*(System_String **)PTR_DAT_0127d62c,(void *)0x0),
           pUVar2 != (UnityEngine_Transform *)0x0)) {
          pUVar6 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar2,(void *)0x0);
          func_0x00e97d5c(&uStack_54,0x16,pvVar4);
          (*(code *)*puStack_50)(uStack_54,pUVar6);
          pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
          if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
             (pUVar2 = UnityEngine.Transform::Find
                                 (pUVar2,*(System_String **)PTR_DAT_0127d630,(void *)0x0),
             pUVar2 != (UnityEngine_Transform *)0x0)) {
            pUVar6 = UnityEngine.Component::get_renderer
                               ((UnityEngine_Component *)pUVar2,(void *)0x0);
            func_0x00e97d5c(&uStack_54,0x16,pvVar4);
            (*(code *)*puStack_50)(uStack_54,pUVar6);
            pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
            if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
               (pUVar2 = UnityEngine.Transform::Find
                                   (pUVar2,*(System_String **)PTR_DAT_0127d634,(void *)0x0),
               pUVar2 != (UnityEngine_Transform *)0x0)) {
              pUVar6 = UnityEngine.Component::get_renderer
                                 ((UnityEngine_Component *)pUVar2,(void *)0x0);
              func_0x00e97d5c(&uStack_54,0x16,pvVar4);
              (*(code *)*puStack_50)(uStack_54,pUVar6);
              pUVar2 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
              if (pUVar2 != (UnityEngine_Transform *)0x0) {
                __this_00 = (UnityEngine_Component *)
                            UnityEngine.Transform::Find
                                      (pUVar2,*(System_String **)PTR_DAT_0127d638,(void *)0x0);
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
  iVar7 = func_0x00e899f0();
  uStack_58 = 0xe2b7f;
  pvStack_68 = pvVar4;
  pUStack_64 = (UnityEngine_Renderer *)pUVar5;
  pUStack_60 = pUVar6;
  ppiStack_5c = &piStack_40;
  if (cRam0141cc48 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5ef);
    cRam0141cc48 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5b4 = uVar3;
  }
  uStack_6c = *(undefined4 *)(iVar7 + 0x50);
  pvVar4 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_6c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  path = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127d5b4,pvVar4,(void *)0x0);
  pUVar8 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar8 = UnityEngine.Object::Instantiate((void *)0x0,pUVar8,(void *)0x0);
  pUVar5 = (UnityEngine_GameObject *)0x0;
  if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar5 = (UnityEngine_GameObject *)pUVar8;
  }
  *(UnityEngine_GameObject **)(iVar7 + 0x28) = pUVar5;
  RotateGunInUI(pUVar8,pUVar5,*(int *)(iVar7 + 0x50),method_00);
  pvVar4 = GetWeaponRenderers(__this_01,*(UnityEngine_GameObject **)(iVar7 + 0x28),
                              *(int *)(iVar7 + 0x50),method_01);
  *(void **)(iVar7 + 0xd8) = pvVar4;
  return;
}
