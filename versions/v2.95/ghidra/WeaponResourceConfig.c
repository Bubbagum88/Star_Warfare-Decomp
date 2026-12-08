// WeaponResourceConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// UnityEngine_Transform_o* WeaponResourceConfig__GetWeaponGunFire (Il2CppObject* __this, UnityEngine_GameObject_o* weaponObj, int32_t gunID, const MethodInfo* method);
// RVA 0xd484c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform *
WeaponResourceConfig::GetWeaponGunFire
          (void *__this,UnityEngine_GameObject *weaponObj,int gunID,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  Weapon *__this_00;
  PlayerSkill *pPVar4;
  UnityEngine_Transform *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int index;
  void *method_00;
  undefined8 unaff_d8;
  undefined8 uVar5;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  PlayerSkill *pPStack_48;
  int ***pppiStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  Weapon *pWStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141cc88 == '\0') {
    uVar2 = func_0x00e8f1d0(0x60f);
    *(undefined4 *)PTR_DAT_0127d490 = uVar2;
    cRam0141cc88 = '\x01';
  }
  if ((weaponObj == (UnityEngine_GameObject *)0x0) ||
     (pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0),
     puVar1 = PTR_DAT_0127d490, pUVar3 == (UnityEngine_Transform *)0x0)) goto LAB_000d8904;
  pUVar3 = UnityEngine.Transform::Find(pUVar3,*(System_String **)PTR_DAT_0127d490,(void *)0x0);
  if (gunID < 0x27) {
    if (gunID - 0x18U < 2) goto LAB_000d88c4;
    if (gunID != 0x16) {
      if (gunID != 0x17) {
        return pUVar3;
      }
      pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
      pUVar3 = UnityEngine.Transform::GetChild(pUVar3,1,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        pUVar3 = (UnityEngine_Transform *)func_0x00e899f0();
        return pUVar3;
      }
      goto LAB_000d88d8;
    }
    pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
    index = 2;
  }
  else {
    if (gunID != 0x27) {
      return pUVar3;
    }
LAB_000d88c4:
    pUVar3 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
    index = 1;
  }
  pUVar3 = UnityEngine.Transform::GetChild(pUVar3,index,(void *)0x0);
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
LAB_000d88d8:
    uVar2 = *(undefined4 *)puVar1;
    if (pcRam01424b30 == (code *)0x0) {
      pcRam01424b30 = (code *)func_0x00e8c184("UnityEngine.Transform::Find(System.String)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051dfe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pUVar3 = (UnityEngine_Transform *)(*pcRam01424b30)(pUVar3,uVar2);
    return pUVar3;
  }
LAB_000d8904:
  uVar5 = func_0x00e899f0();
  __this_00 = (Weapon *)uVar5;
  iStack_18 = 0xd8909;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  Weapon::DamageBoothByArmor(__this_00,(void *)((ulonglong)uVar5 >> 0x20));
  if (__this_00->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this_00->damage);
    pPVar4 = Player::GetSkills(__this_00->player,(void *)0x0);
    if (pPVar4 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar4,0x31,(void *)0x0);
      uVar5 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar5 = FloatVectorMult(unaff_d8,uVar5,2,0x20);
      __this_00->damage = (float)uVar5;
      return extraout_r0;
    }
  }
  uVar5 = func_0x00e899f0();
  pPVar4 = (PlayerSkill *)((ulonglong)uVar5 >> 0x20);
  uStack_2c = 0xd8951;
  uStack_3c = unaff_d8;
  pWStack_34 = __this_00;
  ppiStack_30 = &piStack_1c;
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar5,pPVar4,method_00);
  if (pPVar4 == (PlayerSkill *)0x0) {
    uVar5 = func_0x00e899f0();
    uStack_40 = 0xd898d;
    pPStack_48 = pPVar4;
    pppiStack_44 = &ppiStack_30;
    Weapon::GunOff((Weapon *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
    func_0x00e97d5c(&uStack_50,5,(Weapon *)uVar5);
    pUVar3 = (UnityEngine_Transform *)(*(code *)*puStack_4c)(uStack_50);
    return pUVar3;
  }
  PlayerSkill::GetSkill(pPVar4,0x31,(void *)0x0);
  uVar5 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  uVar5 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar5,2,0x20);
  return (UnityEngine_Transform *)uVar5;
}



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



// void WeaponResourceConfig__RotateGunInUI (Il2CppObject* __this, UnityEngine_GameObject_o* weaponObj, int32_t gunID, const MethodInfo* method);
// RVA 0xdec88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponResourceConfig::RotateGunInUI
               (void *__this,UnityEngine_GameObject *weaponObj,int gunID,void *method)

{
  UnityEngine_Transform *__this_00;
  undefined1 in_q0 [16];
  UnityEngine_Quaternion value;
  float y;
  float y_00;
  float y_01;
  float y_02;
  float y_03;
  float y_04;
  float y_05;
  float y_06;
  float z;
  float z_00;
  float z_01;
  float z_02;
  float z_03;
  float z_04;
  float z_05;
  float z_06;
  void *apvStack_f0 [4];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  void *apvStack_d4 [4];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  void *apvStack_b8 [4];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  void *apvStack_9c [4];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  void *apvStack_80 [4];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  void *apvStack_64 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *apvStack_48 [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  void *apvStack_2c [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  switch(gunID) {
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1f:
  case 0x20:
  case 0x29:
  case 0x2d:
  case 0x2e:
    if (weaponObj != (UnityEngine_GameObject *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_18 = 0;
      uStack_1c = 0;
      uStack_14 = 0;
      UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y,z,&uStack_1c);
      value = UnityEngine.Quaternion::Euler(apvStack_2c,in_q0._0_12_,(void *)0x0);
      if (__this_00 != (UnityEngine_Transform *)0x0) {
        apvStack_f0[0] = apvStack_2c[0];
code_r0x000e2d66:
        UnityEngine.Transform::set_rotation(__this_00,value,apvStack_f0[0]);
        return;
      }
    }
    break;
  default:
    if (weaponObj != (UnityEngine_GameObject *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_dc = 0;
      uStack_e0 = 0;
      uStack_d8 = 0;
      UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y_00,z_00,&uStack_e0);
      value = UnityEngine.Quaternion::Euler(apvStack_f0,in_q0._0_12_,(void *)0x0);
      if (__this_00 != (UnityEngine_Transform *)0x0) goto code_r0x000e2d66;
    }
    break;
  case 0x1b:
  case 0x21:
    if (weaponObj != (UnityEngine_GameObject *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_50 = 0;
      uStack_54 = 0;
      uStack_4c = 0;
      UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y_01,z_01,&uStack_54);
      value = UnityEngine.Quaternion::Euler(apvStack_64,in_q0._0_12_,(void *)0x0);
      if (__this_00 != (UnityEngine_Transform *)0x0) {
        apvStack_f0[0] = apvStack_64[0];
        goto code_r0x000e2d66;
      }
    }
    break;
  case 0x1c:
    if (weaponObj != (UnityEngine_GameObject *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y_02,z_02,&uStack_70);
      value = UnityEngine.Quaternion::Euler(apvStack_80,in_q0._0_12_,(void *)0x0);
      if (__this_00 != (UnityEngine_Transform *)0x0) {
        apvStack_f0[0] = apvStack_80[0];
        goto code_r0x000e2d66;
      }
    }
    break;
  case 0x24:
    if (weaponObj != (UnityEngine_GameObject *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_88 = 0;
      uStack_8c = 0;
      uStack_84 = 0;
      UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y_03,z_03,&uStack_8c);
      value = UnityEngine.Quaternion::Euler(apvStack_9c,in_q0._0_12_,(void *)0x0);
      if (__this_00 != (UnityEngine_Transform *)0x0) {
        apvStack_f0[0] = apvStack_9c[0];
        goto code_r0x000e2d66;
      }
    }
    break;
  case 0x27:
    if (weaponObj != (UnityEngine_GameObject *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_34 = 0;
      uStack_38 = 0;
      uStack_30 = 0;
      UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y_04,z_04,&uStack_38);
      value = UnityEngine.Quaternion::Euler(apvStack_48,in_q0._0_12_,(void *)0x0);
      if (__this_00 != (UnityEngine_Transform *)0x0) {
        apvStack_f0[0] = apvStack_48[0];
        goto code_r0x000e2d66;
      }
    }
    break;
  case 0x2a:
    if (weaponObj != (UnityEngine_GameObject *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_a4 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y_05,z_05,&uStack_a8);
      value = UnityEngine.Quaternion::Euler(apvStack_b8,in_q0._0_12_,(void *)0x0);
      if (__this_00 != (UnityEngine_Transform *)0x0) {
        apvStack_f0[0] = apvStack_b8[0];
        goto code_r0x000e2d66;
      }
    }
    break;
  case 0x2c:
    if (weaponObj != (UnityEngine_GameObject *)0x0) {
      __this_00 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
      uStack_c0 = 0;
      uStack_c4 = 0;
      uStack_bc = 0;
      UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0._12_4_,y_06,z_06,&uStack_c4);
      value = UnityEngine.Quaternion::Euler(apvStack_d4,in_q0._0_12_,(void *)0x0);
      if (__this_00 != (UnityEngine_Transform *)0x0) {
        apvStack_f0[0] = apvStack_d4[0];
        goto code_r0x000e2d66;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void WeaponResourceConfig___ctor (WeaponResourceConfig_o* __this, const MethodInfo* method);
// RVA 0xdff90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponResourceConfig::_ctor(WeaponResourceConfig *__this,void *method)

{
  return;
}



// float WeaponResourceConfig__GetBagSize (Il2CppObject* __this, int32_t bagID, const MethodInfo* method);
// RVA 0xdff98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float WeaponResourceConfig::GetBagSize(void *__this,int bagID,void *method)

{
  float in_s0;
  
  if (bagID - 0xeU < 7) {
    return in_s0;
  }
  return 1.5;
}



