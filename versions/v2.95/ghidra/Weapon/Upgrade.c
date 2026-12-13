// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Weapon__Upgrade (Weapon_o* __this, const MethodInfo* method);
// RVA 0xddfd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::Upgrade(Weapon *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 eulerAngles;
  int *piVar1;
  int iVar2;
  GameApp *__this_03;
  UserState *pUVar3;
  WeaponUpgrade *__this_04;
  uint uVar4;
  UnityEngine_Transform *pUVar5;
  void *pvVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Renderer *pUVar8;
  UnityEngine_Component *__this_05;
  System_String *path;
  UnityEngine_Object *pUVar9;
  void *__this_06;
  UnityEngine_GameObject *__this_07;
  UnityEngine_GameObject *__this_08;
  void *method_00;
  int extraout_r2;
  UnityEngine_Renderer *extraout_r2_00;
  undefined4 *puVar10;
  void *method_01;
  void *method_02;
  undefined4 uVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 uVar12;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  undefined4 extraout_s3;
  float x;
  float x_00;
  float x_01;
  float y;
  float y_00;
  float y_01;
  float z;
  float z_00;
  float z_01;
  float fVar13;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined4 uStack_84;
  void *pvStack_80;
  UnityEngine_Renderer *pUStack_7c;
  UnityEngine_Renderer *pUStack_78;
  int ***pppiStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  Weapon *pWStack_64;
  undefined4 uStack_60;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  Weapon *pWStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  int iStack_1c;
  
  piVar1 = (int *)((int)register0x00000054 + -8);
  uVar11 = 0x141cc4c;
  if (cRam0141cc4c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141cc4c = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 != (GameApp *)0x0) {
    pUVar3 = GameApp::GetUserState(__this_03,(void *)0x0);
    __this_04 = (WeaponUpgrade *)0x0;
    if (pUVar3 != (UserState *)0x0) {
      __this_04 = pUVar3->weaponUpgrade;
    }
    if (pUVar3 != (UserState *)0x0 && __this_04 != (WeaponUpgrade *)0x0) {
      fVar13 = __this->damage;
      iVar2 = WeaponUpgrade::GetDamage(__this_04,(uint)__this->level,method_00);
      uVar14 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar14 = FloatVectorMult(uVar14,CONCAT44(extraout_s3,__this->damageInit),2,0x20);
      uVar14 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar13),
                              CONCAT44(extraout_s1,(float)uVar14 / 100.0),2);
      __this->damage = (float)uVar14;
      __this->level = __this->level + 1;
      __this-><DamageLevel>k__BackingField = __this-><DamageLevel>k__BackingField + 1;
      return;
    }
  }
  func_0x00e899f0();
  iStack_1c = 0xe2093;
  uStack_24 = 0x141cc4c;
  uVar4 = extraout_r2 - 0x16;
  pWStack_28 = __this;
  piStack_20 = piVar1;
  if (uVar4 < 0x19) {
    if ((1 << (uVar4 & 0xff) & 0x18a064fU) != 0) {
      return;
    }
    if (uVar4 == 0xe) {
      if (__this_07 != (UnityEngine_GameObject *)0x0) {
        uVar11 = 0;
        pUVar5 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
        uStack_30 = 0;
        uStack_34 = 0;
        uStack_2c = 0;
        uStack_50 = 0;
        __this_02.y = (float)extraout_s1_00;
        __this_02.x = (float)extraout_s0;
        __this_02.z = extraout_s2;
        UnityEngine.Vector3::_ctor(__this_02,x,y,z,&uStack_34);
        __this = (Weapon *)0x0;
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          puVar10 = &uStack_34;
          uVar11 = extraout_s0_00;
          uVar12 = extraout_s1_01;
          fVar13 = extraout_s2_00;
          goto LAB_000e2148;
        }
      }
    }
    else {
      if (uVar4 != 0x16) goto LAB_000e211e;
      if (__this_07 != (UnityEngine_GameObject *)0x0) {
        uVar11 = 0;
        pUVar5 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
        uStack_3c = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        uStack_50 = 0;
        __this_01.y = (float)extraout_s1_02;
        __this_01.x = (float)extraout_s0_01;
        __this_01.z = extraout_s2_01;
        UnityEngine.Vector3::_ctor(__this_01,x_00,y_00,z_00,&uStack_40);
        __this = (Weapon *)0x0;
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          puVar10 = &uStack_40;
          uVar11 = extraout_s0_02;
          uVar12 = extraout_s1_03;
          fVar13 = extraout_s2_02;
          goto LAB_000e2148;
        }
      }
    }
  }
  else {
LAB_000e211e:
    if (__this_07 != (UnityEngine_GameObject *)0x0) {
      uVar11 = 0;
      pUVar5 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
      uStack_48 = 0;
      uStack_4c = 0;
      uStack_44 = 0;
      uStack_50 = 0;
      __this_00.y = (float)extraout_s1_04;
      __this_00.x = (float)extraout_s0_03;
      __this_00.z = extraout_s2_03;
      UnityEngine.Vector3::_ctor(__this_00,x_01,y_01,z_01,&uStack_4c);
      __this = (Weapon *)0x0;
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        puVar10 = &uStack_4c;
        uVar11 = extraout_s0_04;
        uVar12 = extraout_s1_05;
        fVar13 = extraout_s2_04;
LAB_000e2148:
        uStack_50 = 0;
        eulerAngles.y = (float)uVar12;
        eulerAngles.x = (float)uVar11;
        eulerAngles.z = fVar13;
        UnityEngine.Transform::Rotate(pUVar5,eulerAngles,(void *)*puVar10);
        return;
      }
    }
  }
  func_0x00e899f0();
  uStack_54 = 0xe215b;
  pWStack_64 = __this;
  uStack_60 = uVar11;
  ppiStack_58 = &piStack_20;
  if (cRam0141cc84 == '\0') {
    uVar11 = func_0x00e8e7f8(0x4b6);
    *(undefined4 *)PTR_DAT_0127d564 = uVar11;
    uVar11 = func_0x00e8e864(0x800002b6);
    *(undefined4 *)PTR_DAT_0127d560 = uVar11;
    uVar11 = func_0x00e8e864(0x800002b7);
    *(undefined4 *)PTR_DAT_0127d55c = uVar11;
    uVar11 = func_0x00e8f1d0(0x645);
    *(undefined4 *)PTR_DAT_0127d5f8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x646);
    *(undefined4 *)PTR_DAT_0127d5fc = uVar11;
    uVar11 = func_0x00e8f1d0(0x581);
    *(undefined4 *)PTR_DAT_0127d5b0 = uVar11;
    uVar11 = func_0x00e8f1d0(0x647);
    *(undefined4 *)PTR_DAT_0127d600 = uVar11;
    uVar11 = func_0x00e8f1d0(0x648);
    *(undefined4 *)PTR_DAT_0127d604 = uVar11;
    uVar11 = func_0x00e8f1d0(0x610);
    *(undefined4 *)PTR_DAT_0127d494 = uVar11;
    uVar11 = func_0x00e8f1d0(0x611);
    *(undefined4 *)PTR_DAT_0127d498 = uVar11;
    uVar11 = func_0x00e8f1d0(0x649);
    *(undefined4 *)PTR_DAT_0127d608 = uVar11;
    uVar11 = func_0x00e8f1d0(0x64a);
    *(undefined4 *)PTR_DAT_0127d60c = uVar11;
    uVar11 = func_0x00e8f1d0(0x64b);
    *(undefined4 *)PTR_DAT_0127d610 = uVar11;
    uVar11 = func_0x00e8f1d0(0x64c);
    *(undefined4 *)PTR_DAT_0127d614 = uVar11;
    uVar11 = func_0x00e8f1d0(0x64d);
    *(undefined4 *)PTR_DAT_0127d618 = uVar11;
    uVar11 = func_0x00e8f1d0(0x64e);
    *(undefined4 *)PTR_DAT_0127d61c = uVar11;
    uVar11 = func_0x00e8f1d0(0x64f);
    *(undefined4 *)PTR_DAT_0127d620 = uVar11;
    uVar11 = func_0x00e8f1d0(0x650);
    *(undefined4 *)PTR_DAT_0127d624 = uVar11;
    uVar11 = func_0x00e8f1d0(0x651);
    *(undefined4 *)PTR_DAT_0127d628 = uVar11;
    uVar11 = func_0x00e8f1d0(0x652);
    *(undefined4 *)PTR_DAT_0127d62c = uVar11;
    uVar11 = func_0x00e8f1d0(0x653);
    *(undefined4 *)PTR_DAT_0127d630 = uVar11;
    uVar11 = func_0x00e8f1d0(0x654);
    *(undefined4 *)PTR_DAT_0127d634 = uVar11;
    uVar11 = func_0x00e8f1d0(0x655);
    *(undefined4 *)PTR_DAT_0127d638 = uVar11;
    cRam0141cc84 = '\x01';
  }
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d564);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar6,*(void **)PTR_DAT_0127d560);
  pUVar7 = __this_08;
  pUVar8 = extraout_r2_00;
  switch(extraout_r2_00) {
  case (UnityEngine_Renderer *)0x18:
  case (UnityEngine_Renderer *)0x19:
    if (((__this_08 != (UnityEngine_GameObject *)0x0) &&
        (pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
        pUVar5 != (UnityEngine_Transform *)0x0)) &&
       (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0),
       pUVar5 != (UnityEngine_Transform *)0x0)) {
      pUVar7 = (UnityEngine_GameObject *)
               UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0);
code_r0x000e2418:
      if (pvVar6 != (void *)0x0) goto code_r0x000e2420;
    }
    break;
  default:
    if (__this_08 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = (UnityEngine_GameObject *)UnityEngine.GameObject::get_renderer(__this_08,(void *)0x0)
      ;
      goto code_r0x000e2418;
    }
    break;
  case (UnityEngine_Renderer *)0x1c:
    if ((((__this_08 == (UnityEngine_GameObject *)0x0) ||
         (pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
         pUVar5 == (UnityEngine_Transform *)0x0)) ||
        (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
        pUVar5 == (UnityEngine_Transform *)0x0)) ||
       (pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0),
       pvVar6 == (void *)0x0)) break;
    func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
    (*(code *)*puStack_68)(uStack_6c,pUVar8);
    pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) break;
    __this_05 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0);
    if (__this_05 == (UnityEngine_Component *)0x0) {
      func_0x00e899f0();
      goto code_r0x000e249a;
    }
code_r0x000e2b3a:
    pUVar7 = (UnityEngine_GameObject *)UnityEngine.Component::get_renderer(__this_05,(void *)0x0);
    func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
    (*(code *)*puStack_68)(uStack_6c,pUVar7);
    if (pvVar6 != (void *)0x0) {
LAB_000e2b5a:
      System.Collections.Generic.List<string>::ToArray(pvVar6,*(void **)PTR_DAT_0127d55c);
      return;
    }
    goto code_r0x000e2b76;
  case (UnityEngine_Renderer *)0x1f:
code_r0x000e249a:
    if (((__this_08 != (UnityEngine_GameObject *)0x0) &&
        (pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
        pUVar5 != (UnityEngine_Transform *)0x0)) &&
       (pUVar5 = UnityEngine.Transform::Find(pUVar5,*(System_String **)PTR_DAT_0127d5f8,(void *)0x0)
       , pUVar5 != (UnityEngine_Transform *)0x0)) {
      pUVar7 = (UnityEngine_GameObject *)
               UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0);
      if (pvVar6 == (void *)0x0) {
        func_0x00e899f0();
        goto code_r0x000e24d8;
      }
code_r0x000e2420:
      func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
      (*(code *)*puStack_68)(uStack_6c,pUVar7);
      goto LAB_000e2b5a;
    }
    break;
  case (UnityEngine_Renderer *)0x20:
code_r0x000e24d8:
    if (((pUVar7 != (UnityEngine_GameObject *)0x0) &&
        (pUVar5 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0),
        pUVar5 != (UnityEngine_Transform *)0x0)) &&
       (pUVar5 = UnityEngine.Transform::Find(pUVar5,*(System_String **)PTR_DAT_0127d5fc,(void *)0x0)
       , pUVar5 != (UnityEngine_Transform *)0x0)) {
      pUVar7 = (UnityEngine_GameObject *)
               UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0);
      if (pvVar6 != (void *)0x0) goto code_r0x000e2420;
      func_0x00e899f0();
      goto code_r0x000e2516;
    }
    break;
  case (UnityEngine_Renderer *)0x24:
code_r0x000e2516:
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (pUVar8 = UnityEngine.GameObject::get_renderer(pUVar7,(void *)0x0), pvVar6 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
      (*(code *)*puStack_68)(uStack_6c,pUVar8);
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
      if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
         (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) {
        __this_05 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0);
        if (__this_05 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
        func_0x00e899f0();
        goto code_r0x000e256e;
      }
    }
    break;
  case (UnityEngine_Renderer *)0x25:
code_r0x000e256e:
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (pUVar8 = UnityEngine.GameObject::get_renderer(pUVar7,(void *)0x0), pvVar6 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
      (*(code *)*puStack_68)(uStack_6c,pUVar8);
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
      if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
         ((pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0 &&
          (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0)))) {
        pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0);
        func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
        (*(code *)*puStack_68)(uStack_6c,pUVar8);
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
        if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
           (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
           pUVar5 != (UnityEngine_Transform *)0x0)) {
          __this_05 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0)
          ;
          if (__this_05 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e260c;
        }
      }
    }
    break;
  case (UnityEngine_Renderer *)0x27:
code_r0x000e260c:
    if ((((pUVar7 != (UnityEngine_GameObject *)0x0) &&
         (pUVar5 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) &&
        (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0),
        pUVar5 != (UnityEngine_Transform *)0x0)) &&
       (pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0),
       pvVar6 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
      (*(code *)*puStack_68)(uStack_6c,pUVar8);
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
      if (((pUVar5 != (UnityEngine_Transform *)0x0) &&
          (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0)) &&
         (__this_05 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0)
         , __this_05 != (UnityEngine_Component *)0x0)) goto code_r0x000e2b3a;
    }
    break;
  case (UnityEngine_Renderer *)0x29:
    if ((((__this_08 != (UnityEngine_GameObject *)0x0) &&
         (pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) &&
        (pUVar5 = UnityEngine.Transform::Find
                            (pUVar5,*(System_String **)PTR_DAT_0127d5b0,(void *)0x0),
        pUVar5 != (UnityEngine_Transform *)0x0)) &&
       (pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0),
       pvVar6 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
      (*(code *)*puStack_68)(uStack_6c,pUVar8);
      pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
      if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
         (pUVar5 = UnityEngine.Transform::Find
                             (pUVar5,*(System_String **)PTR_DAT_0127d600,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) {
        pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0);
        func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
        (*(code *)*puStack_68)(uStack_6c,pUVar8);
        pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          __this_05 = (UnityEngine_Component *)
                      UnityEngine.Transform::Find
                                (pUVar5,*(System_String **)PTR_DAT_0127d604,(void *)0x0);
          if (__this_05 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e273c;
        }
      }
    }
    break;
  case (UnityEngine_Renderer *)0x2b:
code_r0x000e273c:
    if ((__this_08 != (UnityEngine_GameObject *)0x0) &&
       (pUVar8 = UnityEngine.GameObject::get_renderer(__this_08,(void *)0x0), pvVar6 != (void *)0x0)
       ) {
      func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
      (*(code *)*puStack_68)(uStack_6c,pUVar8);
      pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
      if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
         ((pUVar5 = UnityEngine.Transform::Find
                              (pUVar5,*(System_String **)PTR_DAT_0127d494,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0 &&
          (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0)))) {
        pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0);
        func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
        (*(code *)*puStack_68)(uStack_6c,pUVar8);
        pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
        if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
           (pUVar5 = UnityEngine.Transform::Find
                               (pUVar5,*(System_String **)PTR_DAT_0127d498,(void *)0x0),
           pUVar5 != (UnityEngine_Transform *)0x0)) {
          __this_05 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0)
          ;
          if (__this_05 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e27f2;
        }
      }
    }
    break;
  case (UnityEngine_Renderer *)0x2d:
code_r0x000e27f2:
    if ((((__this_08 != (UnityEngine_GameObject *)0x0) &&
         (pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) &&
        (pUVar5 = UnityEngine.Transform::Find
                            (pUVar5,*(System_String **)PTR_DAT_0127d608,(void *)0x0),
        pUVar5 != (UnityEngine_Transform *)0x0)) &&
       (pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0),
       pvVar6 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
      (*(code *)*puStack_68)(uStack_6c,pUVar8);
      pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
      if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
         (pUVar5 = UnityEngine.Transform::Find
                             (pUVar5,*(System_String **)PTR_DAT_0127d60c,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) {
        pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0);
        func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
        (*(code *)*puStack_68)(uStack_6c,pUVar8);
        pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
        if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
           (pUVar5 = UnityEngine.Transform::Find
                               (pUVar5,*(System_String **)PTR_DAT_0127d610,(void *)0x0),
           pUVar5 != (UnityEngine_Transform *)0x0)) {
          pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0);
          func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
          (*(code *)*puStack_68)(uStack_6c,pUVar8);
          pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
          if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
             (pUVar5 = UnityEngine.Transform::Find
                                 (pUVar5,*(System_String **)PTR_DAT_0127d614,(void *)0x0),
             pUVar5 != (UnityEngine_Transform *)0x0)) {
            pUVar8 = UnityEngine.Component::get_renderer
                               ((UnityEngine_Component *)pUVar5,(void *)0x0);
            func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
            (*(code *)*puStack_68)(uStack_6c,pUVar8);
            pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
            if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
               (pUVar5 = UnityEngine.Transform::Find
                                   (pUVar5,*(System_String **)PTR_DAT_0127d618,(void *)0x0),
               pUVar5 != (UnityEngine_Transform *)0x0)) {
              pUVar8 = UnityEngine.Component::get_renderer
                                 ((UnityEngine_Component *)pUVar5,(void *)0x0);
              func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
              (*(code *)*puStack_68)(uStack_6c,pUVar8);
              pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
              if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
                 (pUVar5 = UnityEngine.Transform::Find
                                     (pUVar5,*(System_String **)PTR_DAT_0127d61c,(void *)0x0),
                 pUVar5 != (UnityEngine_Transform *)0x0)) {
                pUVar8 = UnityEngine.Component::get_renderer
                                   ((UnityEngine_Component *)pUVar5,(void *)0x0);
                func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
                (*(code *)*puStack_68)(uStack_6c,pUVar8);
                pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
                if (pUVar5 != (UnityEngine_Transform *)0x0) {
                  __this_05 = (UnityEngine_Component *)
                              UnityEngine.Transform::Find
                                        (pUVar5,*(System_String **)PTR_DAT_0127d620,(void *)0x0);
                  if (__this_05 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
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
    if ((((__this_08 != (UnityEngine_GameObject *)0x0) &&
         (pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) &&
        (pUVar5 = UnityEngine.Transform::Find
                            (pUVar5,*(System_String **)PTR_DAT_0127d624,(void *)0x0),
        pUVar5 != (UnityEngine_Transform *)0x0)) &&
       (pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0),
       pvVar6 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
      (*(code *)*puStack_68)(uStack_6c,pUVar8);
      pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
      if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
         (pUVar5 = UnityEngine.Transform::Find
                             (pUVar5,*(System_String **)PTR_DAT_0127d628,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) {
        pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0);
        func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
        (*(code *)*puStack_68)(uStack_6c,pUVar8);
        pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
        if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
           (pUVar5 = UnityEngine.Transform::Find
                               (pUVar5,*(System_String **)PTR_DAT_0127d62c,(void *)0x0),
           pUVar5 != (UnityEngine_Transform *)0x0)) {
          pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0);
          func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
          (*(code *)*puStack_68)(uStack_6c,pUVar8);
          pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
          if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
             (pUVar5 = UnityEngine.Transform::Find
                                 (pUVar5,*(System_String **)PTR_DAT_0127d630,(void *)0x0),
             pUVar5 != (UnityEngine_Transform *)0x0)) {
            pUVar8 = UnityEngine.Component::get_renderer
                               ((UnityEngine_Component *)pUVar5,(void *)0x0);
            func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
            (*(code *)*puStack_68)(uStack_6c,pUVar8);
            pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
            if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
               (pUVar5 = UnityEngine.Transform::Find
                                   (pUVar5,*(System_String **)PTR_DAT_0127d634,(void *)0x0),
               pUVar5 != (UnityEngine_Transform *)0x0)) {
              pUVar8 = UnityEngine.Component::get_renderer
                                 ((UnityEngine_Component *)pUVar5,(void *)0x0);
              func_0x00e97d5c(&uStack_6c,0x16,pvVar6);
              (*(code *)*puStack_68)(uStack_6c,pUVar8);
              pUVar5 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
              if (pUVar5 != (UnityEngine_Transform *)0x0) {
                __this_05 = (UnityEngine_Component *)
                            UnityEngine.Transform::Find
                                      (pUVar5,*(System_String **)PTR_DAT_0127d638,(void *)0x0);
                if (__this_05 == (UnityEngine_Component *)0x0) goto code_r0x000e2b7a;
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
  iVar2 = func_0x00e899f0();
  uStack_70 = 0xe2b7f;
  pvStack_80 = pvVar6;
  pUStack_7c = (UnityEngine_Renderer *)pUVar7;
  pUStack_78 = pUVar8;
  pppiStack_74 = &ppiStack_58;
  if (cRam0141cc48 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8f1d0(0x5ef);
    cRam0141cc48 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5b4 = uVar11;
  }
  uStack_84 = *(undefined4 *)(iVar2 + 0x50);
  pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_84);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  path = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127d5b4,pvVar6,(void *)0x0);
  pUVar9 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar9 = UnityEngine.Object::Instantiate((void *)0x0,pUVar9,(void *)0x0);
  pUVar7 = (UnityEngine_GameObject *)0x0;
  if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar7 = (UnityEngine_GameObject *)pUVar9;
  }
  *(UnityEngine_GameObject **)(iVar2 + 0x28) = pUVar7;
  WeaponResourceConfig::RotateGunInUI(pUVar9,pUVar7,*(int *)(iVar2 + 0x50),method_01);
  pvVar6 = WeaponResourceConfig::GetWeaponRenderers
                     (__this_06,*(UnityEngine_GameObject **)(iVar2 + 0x28),*(int *)(iVar2 + 0x50),
                      method_02);
  *(void **)(iVar2 + 0xd8) = pvVar6;
  return;
}
