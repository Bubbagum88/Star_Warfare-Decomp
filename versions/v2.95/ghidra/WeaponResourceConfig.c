// WeaponResourceConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// UnityEngine_Transform_o* WeaponResourceConfig__GetWeaponGunFire (Il2CppObject* __this, UnityEngine_GameObject_o* weaponObj, int32_t gunID, const MethodInfo* method);
// RVA 0xd484c

undefined4 WeaponResourceConfig::GetWeaponGunFire(undefined4 param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  undefined8 unaff_d8;
  undefined8 uVar6;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  int ***pppiStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  int iStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141cc88 == '\0') {
    uVar2 = func_0x00e8f1d0(0x60f);
    *(undefined4 *)PTR_DAT_0127d490 = uVar2;
    cRam0141cc88 = '\x01';
  }
  if ((param_2 == 0) ||
     (iVar3 = UnityEngine.GameObject::get_transform(param_2,0), puVar1 = PTR_DAT_0127d490,
     iVar3 == 0)) goto LAB_000d8904;
  uVar2 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d490,0);
  if (param_3 < 0x27) {
    if (param_3 - 0x18U < 2) goto LAB_000d88c4;
    if (param_3 != 0x16) {
      if (param_3 != 0x17) {
        return uVar2;
      }
      iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
      if (iVar3 == 0) goto LAB_000d8904;
      iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0);
      if (iVar3 == 0) {
        uVar2 = func_0x00e899f0();
        return uVar2;
      }
      goto LAB_000d88d8;
    }
    iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
    if (iVar3 == 0) goto LAB_000d8904;
    uVar2 = 2;
  }
  else {
    if (param_3 != 0x27) {
      return uVar2;
    }
LAB_000d88c4:
    iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
    if (iVar3 == 0) goto LAB_000d8904;
    uVar2 = 1;
  }
  iVar3 = UnityEngine.Transform::GetChild(iVar3,uVar2,0);
  if (iVar3 != 0) {
LAB_000d88d8:
    uVar2 = *(undefined4 *)puVar1;
    if (pcRam01424b30 == (code *)0x0) {
      pcRam01424b30 = (code *)func_0x00e8c184("UnityEngine.Transform::Find(System.String)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051dfe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*pcRam01424b30)(iVar3,uVar2);
    return uVar2;
  }
LAB_000d8904:
  iVar3 = func_0x00e899f0();
  iStack_18 = 0xd8909;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  Weapon::DamageBoothByArmor();
  if (*(int *)(iVar3 + 0x40) != 0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar3 + 0x80));
    iVar4 = Player::GetSkills(*(int *)(iVar3 + 0x40),0);
    if (iVar4 != 0) {
      uVar2 = PlayerSkill::GetSkill(iVar4,0x31,0);
      uVar6 = FloatVectorAdd(CONCAT44(uVar2,uVar2),0x3f8000003f800000,2);
      uVar6 = FloatVectorMult(unaff_d8,uVar6,2,0x20);
      *(int *)(iVar3 + 0x80) = (int)uVar6;
      return uVar2;
    }
  }
  func_0x00e899f0();
  uStack_2c = 0xd8951;
  uStack_3c = unaff_d8;
  iStack_34 = iVar3;
  ppiStack_30 = &piStack_1c;
  uVar2 = Weapon::GetDamageAfterBoothByArmor();
  if (extraout_r1 == 0) {
    uVar2 = func_0x00e899f0();
    uStack_40 = 0xd898d;
    iStack_48 = extraout_r1;
    pppiStack_44 = &ppiStack_30;
    Weapon::GunOff();
    func_0x00e97d5c(&uStack_50,5,uVar2);
    uVar2 = (*(code *)*puStack_4c)(uStack_50);
    return uVar2;
  }
  uVar5 = PlayerSkill::GetSkill(extraout_r1,0x31,0);
  uVar6 = FloatVectorAdd(CONCAT44(uVar5,uVar5),0x3f8000003f800000,2);
  uVar6 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar6,2,0x20);
  return (int)uVar6;
}



// void WeaponResourceConfig__RotateGun (Il2CppObject* __this, UnityEngine_GameObject_o* weaponObj, int32_t gunID, const MethodInfo* method);
// RVA 0xde098

void WeaponResourceConfig::RotateGun(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int extraout_r1;
  undefined4 extraout_r2;
  int *piVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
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
  
  uVar1 = param_3 - 0x16;
  if (uVar1 < 0x19) {
    if ((1 << (uVar1 & 0xff) & 0x18a064fU) != 0) {
      return;
    }
    if (uVar1 == 0xe) {
      if (param_2 != 0) {
        unaff_r5 = 0;
        iVar2 = UnityEngine.GameObject::get_transform(param_2,0);
        aiStack_34[7] = 0;
        aiStack_34[6] = 0;
        aiStack_34[8] = 0;
        uStack_38 = 0;
        UnityEngine.Vector3::_ctor(aiStack_34 + 6,0,0x42b40000,0xc2b40000);
        unaff_r4 = 0;
        if (iVar2 != 0) {
          piVar7 = aiStack_34 + 6;
          goto LAB_000e2148;
        }
      }
    }
    else {
      if (uVar1 != 0x16) goto LAB_000e211e;
      if (param_2 != 0) {
        unaff_r5 = 0;
        iVar2 = UnityEngine.GameObject::get_transform(param_2,0);
        aiStack_34[4] = 0;
        aiStack_34[3] = 0;
        aiStack_34[5] = 0;
        uStack_38 = 0;
        UnityEngine.Vector3::_ctor(aiStack_34 + 3,0x42b40000,0,0);
        unaff_r4 = 0;
        if (iVar2 != 0) {
          piVar7 = aiStack_34 + 3;
          goto LAB_000e2148;
        }
      }
    }
  }
  else {
LAB_000e211e:
    if (param_2 != 0) {
      unaff_r5 = 0;
      iVar2 = UnityEngine.GameObject::get_transform(param_2,0);
      aiStack_34[1] = 0;
      aiStack_34[0] = 0;
      aiStack_34[2] = 0;
      uStack_38 = 0;
      UnityEngine.Vector3::_ctor(aiStack_34,0x43870000,0,0);
      unaff_r4 = 0;
      if (iVar2 != 0) {
        piVar7 = aiStack_34;
LAB_000e2148:
        uStack_38 = 0;
        UnityEngine.Transform::Rotate(iVar2,*piVar7,piVar7[1],piVar7[2]);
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
  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d564);
  System.Collections.Generic.List<Cookie>::_ctor(iVar4,*(undefined4 *)PTR_DAT_0127d560);
  iVar2 = extraout_r1;
  uVar3 = extraout_r2;
  switch(extraout_r2) {
  case 0x18:
  case 0x19:
    if (((extraout_r1 != 0) &&
        (iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0), iVar5 != 0)) &&
       (iVar5 = UnityEngine.Transform::GetChild(iVar5,1,0), iVar5 != 0)) {
      iVar2 = UnityEngine.Component::get_renderer(iVar5,0);
code_r0x000e2418:
      if (iVar4 != 0) goto code_r0x000e2420;
    }
    break;
  default:
    if (extraout_r1 != 0) {
      iVar2 = UnityEngine.GameObject::get_renderer(extraout_r1,0);
      goto code_r0x000e2418;
    }
    break;
  case 0x1c:
    if ((((extraout_r1 == 0) ||
         (iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0), iVar5 == 0)) ||
        (iVar5 = UnityEngine.Transform::GetChild(iVar5,0,0), iVar5 == 0)) ||
       (uVar3 = UnityEngine.Component::get_renderer(iVar5,0), iVar4 == 0)) break;
    func_0x00e97d5c(&uStack_54,0x16,iVar4);
    (*(code *)*puStack_50)(uStack_54,uVar3);
    iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0);
    if (iVar5 == 0) break;
    iVar5 = UnityEngine.Transform::GetChild(iVar5,1,0);
    if (iVar5 == 0) {
      func_0x00e899f0();
      goto code_r0x000e249a;
    }
code_r0x000e2b3a:
    iVar2 = UnityEngine.Component::get_renderer(iVar5,0);
    func_0x00e97d5c(&uStack_54,0x16,iVar4);
    (*(code *)*puStack_50)(uStack_54,iVar2);
    if (iVar4 != 0) {
LAB_000e2b5a:
      System.Collections.Generic.List<string>::ToArray(iVar4,*(undefined4 *)PTR_DAT_0127d55c);
      return;
    }
    goto code_r0x000e2b76;
  case 0x1f:
code_r0x000e249a:
    if (((extraout_r1 != 0) &&
        (iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0), iVar5 != 0)) &&
       (iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d5f8,0), iVar5 != 0)) {
      iVar2 = UnityEngine.Component::get_renderer(iVar5,0);
      if (iVar4 == 0) {
        func_0x00e899f0();
        goto code_r0x000e24d8;
      }
code_r0x000e2420:
      func_0x00e97d5c(&uStack_54,0x16,iVar4);
      (*(code *)*puStack_50)(uStack_54,iVar2);
      goto LAB_000e2b5a;
    }
    break;
  case 0x20:
code_r0x000e24d8:
    if (((iVar2 != 0) && (iVar5 = UnityEngine.GameObject::get_transform(iVar2,0), iVar5 != 0)) &&
       (iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d5fc,0), iVar5 != 0)) {
      iVar2 = UnityEngine.Component::get_renderer(iVar5,0);
      if (iVar4 != 0) goto code_r0x000e2420;
      func_0x00e899f0();
      goto code_r0x000e2516;
    }
    break;
  case 0x24:
code_r0x000e2516:
    if ((iVar2 != 0) && (uVar3 = UnityEngine.GameObject::get_renderer(iVar2,0), iVar4 != 0)) {
      func_0x00e97d5c(&uStack_54,0x16,iVar4);
      (*(code *)*puStack_50)(uStack_54,uVar3);
      iVar5 = UnityEngine.GameObject::get_transform(iVar2,0);
      if ((iVar5 != 0) && (iVar5 = UnityEngine.Transform::GetChild(iVar5,0,0), iVar5 != 0)) {
        iVar5 = UnityEngine.Transform::GetChild(iVar5,0,0);
        if (iVar5 != 0) goto code_r0x000e2b3a;
        func_0x00e899f0();
        goto code_r0x000e256e;
      }
    }
    break;
  case 0x25:
code_r0x000e256e:
    if ((iVar2 != 0) && (uVar3 = UnityEngine.GameObject::get_renderer(iVar2,0), iVar4 != 0)) {
      func_0x00e97d5c(&uStack_54,0x16,iVar4);
      (*(code *)*puStack_50)(uStack_54,uVar3);
      iVar5 = UnityEngine.GameObject::get_transform(iVar2,0);
      if ((iVar5 != 0) &&
         ((iVar5 = UnityEngine.Transform::GetChild(iVar5,0,0), iVar5 != 0 &&
          (iVar5 = UnityEngine.Transform::GetChild(iVar5,0,0), iVar5 != 0)))) {
        uVar3 = UnityEngine.Component::get_renderer(iVar5,0);
        func_0x00e97d5c(&uStack_54,0x16,iVar4);
        (*(code *)*puStack_50)(uStack_54,uVar3);
        iVar5 = UnityEngine.GameObject::get_transform(iVar2,0);
        if ((iVar5 != 0) && (iVar5 = UnityEngine.Transform::GetChild(iVar5,0,0), iVar5 != 0)) {
          iVar5 = UnityEngine.Transform::GetChild(iVar5,1,0);
          if (iVar5 != 0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e260c;
        }
      }
    }
    break;
  case 0x27:
code_r0x000e260c:
    if ((((iVar2 != 0) && (iVar5 = UnityEngine.GameObject::get_transform(iVar2,0), iVar5 != 0)) &&
        (iVar5 = UnityEngine.Transform::GetChild(iVar5,1,0), iVar5 != 0)) &&
       (uVar3 = UnityEngine.Component::get_renderer(iVar5,0), iVar4 != 0)) {
      func_0x00e97d5c(&uStack_54,0x16,iVar4);
      (*(code *)*puStack_50)(uStack_54,uVar3);
      iVar5 = UnityEngine.GameObject::get_transform(iVar2,0);
      if (((iVar5 != 0) && (iVar5 = UnityEngine.Transform::GetChild(iVar5,1,0), iVar5 != 0)) &&
         (iVar5 = UnityEngine.Transform::GetChild(iVar5,0,0), iVar5 != 0)) goto code_r0x000e2b3a;
    }
    break;
  case 0x29:
    if ((((extraout_r1 != 0) &&
         (iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0), iVar5 != 0)) &&
        (iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d5b0,0), iVar5 != 0))
       && (uVar3 = UnityEngine.Component::get_renderer(iVar5,0), iVar4 != 0)) {
      func_0x00e97d5c(&uStack_54,0x16,iVar4);
      (*(code *)*puStack_50)(uStack_54,uVar3);
      iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0);
      if ((iVar5 != 0) &&
         (iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d600,0), iVar5 != 0))
      {
        uVar3 = UnityEngine.Component::get_renderer(iVar5,0);
        func_0x00e97d5c(&uStack_54,0x16,iVar4);
        (*(code *)*puStack_50)(uStack_54,uVar3);
        iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0);
        if (iVar5 != 0) {
          iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d604,0);
          if (iVar5 != 0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e273c;
        }
      }
    }
    break;
  case 0x2b:
code_r0x000e273c:
    if ((extraout_r1 != 0) &&
       (uVar3 = UnityEngine.GameObject::get_renderer(extraout_r1,0), iVar4 != 0)) {
      func_0x00e97d5c(&uStack_54,0x16,iVar4);
      (*(code *)*puStack_50)(uStack_54,uVar3);
      iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0);
      if ((iVar5 != 0) &&
         ((iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d494,0), iVar5 != 0
          && (iVar5 = UnityEngine.Transform::GetChild(iVar5,0,0), iVar5 != 0)))) {
        uVar3 = UnityEngine.Component::get_renderer(iVar5,0);
        func_0x00e97d5c(&uStack_54,0x16,iVar4);
        (*(code *)*puStack_50)(uStack_54,uVar3);
        iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0);
        if ((iVar5 != 0) &&
           (iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d498,0), iVar5 != 0
           )) {
          iVar5 = UnityEngine.Transform::GetChild(iVar5,0,0);
          if (iVar5 != 0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e27f2;
        }
      }
    }
    break;
  case 0x2d:
code_r0x000e27f2:
    if ((((extraout_r1 != 0) &&
         (iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0), iVar5 != 0)) &&
        (iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d608,0), iVar5 != 0))
       && (uVar3 = UnityEngine.Component::get_renderer(iVar5,0), iVar4 != 0)) {
      func_0x00e97d5c(&uStack_54,0x16,iVar4);
      (*(code *)*puStack_50)(uStack_54,uVar3);
      iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0);
      if ((iVar5 != 0) &&
         (iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d60c,0), iVar5 != 0))
      {
        uVar3 = UnityEngine.Component::get_renderer(iVar5,0);
        func_0x00e97d5c(&uStack_54,0x16,iVar4);
        (*(code *)*puStack_50)(uStack_54,uVar3);
        iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0);
        if ((iVar5 != 0) &&
           (iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d610,0), iVar5 != 0
           )) {
          uVar3 = UnityEngine.Component::get_renderer(iVar5,0);
          func_0x00e97d5c(&uStack_54,0x16,iVar4);
          (*(code *)*puStack_50)(uStack_54,uVar3);
          iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0);
          if ((iVar5 != 0) &&
             (iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d614,0),
             iVar5 != 0)) {
            uVar3 = UnityEngine.Component::get_renderer(iVar5,0);
            func_0x00e97d5c(&uStack_54,0x16,iVar4);
            (*(code *)*puStack_50)(uStack_54,uVar3);
            iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0);
            if ((iVar5 != 0) &&
               (iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d618,0),
               iVar5 != 0)) {
              uVar3 = UnityEngine.Component::get_renderer(iVar5,0);
              func_0x00e97d5c(&uStack_54,0x16,iVar4);
              (*(code *)*puStack_50)(uStack_54,uVar3);
              iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0);
              if ((iVar5 != 0) &&
                 (iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d61c,0),
                 iVar5 != 0)) {
                uVar3 = UnityEngine.Component::get_renderer(iVar5,0);
                func_0x00e97d5c(&uStack_54,0x16,iVar4);
                (*(code *)*puStack_50)(uStack_54,uVar3);
                iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0);
                if (iVar5 != 0) {
                  iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d620,0);
                  if (iVar5 != 0) goto code_r0x000e2b3a;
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
    if ((((extraout_r1 != 0) &&
         (iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0), iVar5 != 0)) &&
        (iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d624,0), iVar5 != 0))
       && (uVar3 = UnityEngine.Component::get_renderer(iVar5,0), iVar4 != 0)) {
      func_0x00e97d5c(&uStack_54,0x16,iVar4);
      (*(code *)*puStack_50)(uStack_54,uVar3);
      iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0);
      if ((iVar5 != 0) &&
         (iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d628,0), iVar5 != 0))
      {
        uVar3 = UnityEngine.Component::get_renderer(iVar5,0);
        func_0x00e97d5c(&uStack_54,0x16,iVar4);
        (*(code *)*puStack_50)(uStack_54,uVar3);
        iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0);
        if ((iVar5 != 0) &&
           (iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d62c,0), iVar5 != 0
           )) {
          uVar3 = UnityEngine.Component::get_renderer(iVar5,0);
          func_0x00e97d5c(&uStack_54,0x16,iVar4);
          (*(code *)*puStack_50)(uStack_54,uVar3);
          iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0);
          if ((iVar5 != 0) &&
             (iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d630,0),
             iVar5 != 0)) {
            uVar3 = UnityEngine.Component::get_renderer(iVar5,0);
            func_0x00e97d5c(&uStack_54,0x16,iVar4);
            (*(code *)*puStack_50)(uStack_54,uVar3);
            iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0);
            if ((iVar5 != 0) &&
               (iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d634,0),
               iVar5 != 0)) {
              uVar3 = UnityEngine.Component::get_renderer(iVar5,0);
              func_0x00e97d5c(&uStack_54,0x16,iVar4);
              (*(code *)*puStack_50)(uStack_54,uVar3);
              iVar5 = UnityEngine.GameObject::get_transform(extraout_r1,0);
              if (iVar5 != 0) {
                iVar5 = UnityEngine.Transform::Find(iVar5,*(undefined4 *)PTR_DAT_0127d638,0);
                if (iVar5 == 0) goto code_r0x000e2b7a;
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
  iVar5 = func_0x00e899f0();
  uStack_58 = 0xe2b7f;
  iStack_68 = iVar4;
  iStack_64 = iVar2;
  uStack_60 = uVar3;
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
  uStack_6c = *(undefined4 *)(iVar5 + 0x50);
  uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_6c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127d5b4,uVar3,0);
  uVar3 = UnityEngine.Resources::Load(0,uVar3,0);
  piVar6 = (int *)UnityEngine.Object::Instantiate(0,uVar3,0);
  piVar7 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piVar7 = piVar6;
  }
  *(int **)(iVar5 + 0x28) = piVar7;
  uVar3 = RotateGunInUI(piVar6,piVar7,*(undefined4 *)(iVar5 + 0x50));
  uVar3 = GetWeaponRenderers(uVar3,*(undefined4 *)(iVar5 + 0x28),*(undefined4 *)(iVar5 + 0x50));
  *(undefined4 *)(iVar5 + 0xd8) = uVar3;
  return;
}



// UnityEngine_Renderer_array* WeaponResourceConfig__GetWeaponRenderers (Il2CppObject* __this, UnityEngine_GameObject_o* weaponObj, int32_t gunID, const MethodInfo* method);
// RVA 0xde15c

void WeaponResourceConfig::GetWeaponRenderers(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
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
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d564);
  System.Collections.Generic.List<Cookie>::_ctor(iVar2,*(undefined4 *)PTR_DAT_0127d560);
  switch(param_3) {
  case 0x18:
  case 0x19:
    if (((param_2 != 0) && (iVar3 = UnityEngine.GameObject::get_transform(param_2,0), iVar3 != 0))
       && (iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0), iVar3 != 0)) {
      param_2 = UnityEngine.Component::get_renderer(iVar3,0);
code_r0x000e2418:
      if (iVar2 != 0) goto code_r0x000e2420;
    }
    break;
  default:
    if (param_2 != 0) {
      param_2 = UnityEngine.GameObject::get_renderer(param_2,0);
      goto code_r0x000e2418;
    }
    break;
  case 0x1c:
    if ((((param_2 == 0) || (iVar3 = UnityEngine.GameObject::get_transform(param_2,0), iVar3 == 0))
        || (iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 == 0)) ||
       (param_3 = UnityEngine.Component::get_renderer(iVar3,0), iVar2 == 0)) break;
    func_0x00e97d5c(&uStack_1c,0x16,iVar2);
    (*(code *)*uStack_18)(uStack_1c,param_3);
    iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
    if (iVar3 == 0) break;
    iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0);
    if (iVar3 == 0) {
      func_0x00e899f0();
      goto code_r0x000e249a;
    }
code_r0x000e2b3a:
    param_2 = UnityEngine.Component::get_renderer(iVar3,0);
    func_0x00e97d5c(&uStack_1c,0x16,iVar2);
    (*(code *)*uStack_18)(uStack_1c,param_2);
    if (iVar2 != 0) {
LAB_000e2b5a:
      System.Collections.Generic.List<string>::ToArray(iVar2,*(undefined4 *)PTR_DAT_0127d55c);
      return;
    }
    goto code_r0x000e2b76;
  case 0x1f:
code_r0x000e249a:
    if (((param_2 != 0) && (iVar3 = UnityEngine.GameObject::get_transform(param_2,0), iVar3 != 0))
       && (iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d5f8,0), iVar3 != 0)
       ) {
      param_2 = UnityEngine.Component::get_renderer(iVar3,0);
      if (iVar2 == 0) {
        func_0x00e899f0();
        goto code_r0x000e24d8;
      }
code_r0x000e2420:
      func_0x00e97d5c(&uStack_1c,0x16,iVar2);
      (*(code *)*uStack_18)(uStack_1c,param_2);
      goto LAB_000e2b5a;
    }
    break;
  case 0x20:
code_r0x000e24d8:
    if (((param_2 != 0) && (iVar3 = UnityEngine.GameObject::get_transform(param_2,0), iVar3 != 0))
       && (iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d5fc,0), iVar3 != 0)
       ) {
      param_2 = UnityEngine.Component::get_renderer(iVar3,0);
      if (iVar2 != 0) goto code_r0x000e2420;
      func_0x00e899f0();
      goto code_r0x000e2516;
    }
    break;
  case 0x24:
code_r0x000e2516:
    if ((param_2 != 0) && (param_3 = UnityEngine.GameObject::get_renderer(param_2,0), iVar2 != 0)) {
      func_0x00e97d5c(&uStack_1c,0x16,iVar2);
      (*(code *)*uStack_18)(uStack_1c,param_3);
      iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
      if ((iVar3 != 0) && (iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 != 0)) {
        iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0);
        if (iVar3 != 0) goto code_r0x000e2b3a;
        func_0x00e899f0();
        goto code_r0x000e256e;
      }
    }
    break;
  case 0x25:
code_r0x000e256e:
    if ((param_2 != 0) && (param_3 = UnityEngine.GameObject::get_renderer(param_2,0), iVar2 != 0)) {
      func_0x00e97d5c(&uStack_1c,0x16,iVar2);
      (*(code *)*uStack_18)(uStack_1c,param_3);
      iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
      if ((iVar3 != 0) &&
         ((iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 != 0 &&
          (iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 != 0)))) {
        param_3 = UnityEngine.Component::get_renderer(iVar3,0);
        func_0x00e97d5c(&uStack_1c,0x16,iVar2);
        (*(code *)*uStack_18)(uStack_1c,param_3);
        iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
        if ((iVar3 != 0) && (iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 != 0)) {
          iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0);
          if (iVar3 != 0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e260c;
        }
      }
    }
    break;
  case 0x27:
code_r0x000e260c:
    if ((((param_2 != 0) && (iVar3 = UnityEngine.GameObject::get_transform(param_2,0), iVar3 != 0))
        && (iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0), iVar3 != 0)) &&
       (param_3 = UnityEngine.Component::get_renderer(iVar3,0), iVar2 != 0)) {
      func_0x00e97d5c(&uStack_1c,0x16,iVar2);
      (*(code *)*uStack_18)(uStack_1c,param_3);
      iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
      if (((iVar3 != 0) && (iVar3 = UnityEngine.Transform::GetChild(iVar3,1,0), iVar3 != 0)) &&
         (iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 != 0)) goto code_r0x000e2b3a;
    }
    break;
  case 0x29:
    if ((((param_2 != 0) && (iVar3 = UnityEngine.GameObject::get_transform(param_2,0), iVar3 != 0))
        && (iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d5b0,0), iVar3 != 0
           )) && (param_3 = UnityEngine.Component::get_renderer(iVar3,0), iVar2 != 0)) {
      func_0x00e97d5c(&uStack_1c,0x16,iVar2);
      (*(code *)*uStack_18)(uStack_1c,param_3);
      iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
      if ((iVar3 != 0) &&
         (iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d600,0), iVar3 != 0))
      {
        param_3 = UnityEngine.Component::get_renderer(iVar3,0);
        func_0x00e97d5c(&uStack_1c,0x16,iVar2);
        (*(code *)*uStack_18)(uStack_1c,param_3);
        iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
        if (iVar3 != 0) {
          iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d604,0);
          if (iVar3 != 0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e273c;
        }
      }
    }
    break;
  case 0x2b:
code_r0x000e273c:
    if ((param_2 != 0) && (param_3 = UnityEngine.GameObject::get_renderer(param_2,0), iVar2 != 0)) {
      func_0x00e97d5c(&uStack_1c,0x16,iVar2);
      (*(code *)*uStack_18)(uStack_1c,param_3);
      iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
      if ((iVar3 != 0) &&
         ((iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d494,0), iVar3 != 0
          && (iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0), iVar3 != 0)))) {
        param_3 = UnityEngine.Component::get_renderer(iVar3,0);
        func_0x00e97d5c(&uStack_1c,0x16,iVar2);
        (*(code *)*uStack_18)(uStack_1c,param_3);
        iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
        if ((iVar3 != 0) &&
           (iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d498,0), iVar3 != 0
           )) {
          iVar3 = UnityEngine.Transform::GetChild(iVar3,0,0);
          if (iVar3 != 0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e27f2;
        }
      }
    }
    break;
  case 0x2d:
code_r0x000e27f2:
    if ((((param_2 != 0) && (iVar3 = UnityEngine.GameObject::get_transform(param_2,0), iVar3 != 0))
        && (iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d608,0), iVar3 != 0
           )) && (param_3 = UnityEngine.Component::get_renderer(iVar3,0), iVar2 != 0)) {
      func_0x00e97d5c(&uStack_1c,0x16,iVar2);
      (*(code *)*uStack_18)(uStack_1c,param_3);
      iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
      if ((iVar3 != 0) &&
         (iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d60c,0), iVar3 != 0))
      {
        param_3 = UnityEngine.Component::get_renderer(iVar3,0);
        func_0x00e97d5c(&uStack_1c,0x16,iVar2);
        (*(code *)*uStack_18)(uStack_1c,param_3);
        iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
        if ((iVar3 != 0) &&
           (iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d610,0), iVar3 != 0
           )) {
          param_3 = UnityEngine.Component::get_renderer(iVar3,0);
          func_0x00e97d5c(&uStack_1c,0x16,iVar2);
          (*(code *)*uStack_18)(uStack_1c,param_3);
          iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
          if ((iVar3 != 0) &&
             (iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d614,0),
             iVar3 != 0)) {
            param_3 = UnityEngine.Component::get_renderer(iVar3,0);
            func_0x00e97d5c(&uStack_1c,0x16,iVar2);
            (*(code *)*uStack_18)(uStack_1c,param_3);
            iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
            if ((iVar3 != 0) &&
               (iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d618,0),
               iVar3 != 0)) {
              param_3 = UnityEngine.Component::get_renderer(iVar3,0);
              func_0x00e97d5c(&uStack_1c,0x16,iVar2);
              (*(code *)*uStack_18)(uStack_1c,param_3);
              iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
              if ((iVar3 != 0) &&
                 (iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d61c,0),
                 iVar3 != 0)) {
                param_3 = UnityEngine.Component::get_renderer(iVar3,0);
                func_0x00e97d5c(&uStack_1c,0x16,iVar2);
                (*(code *)*uStack_18)(uStack_1c,param_3);
                iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
                if (iVar3 != 0) {
                  iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d620,0);
                  if (iVar3 != 0) goto code_r0x000e2b3a;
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
    if ((((param_2 != 0) && (iVar3 = UnityEngine.GameObject::get_transform(param_2,0), iVar3 != 0))
        && (iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d624,0), iVar3 != 0
           )) && (param_3 = UnityEngine.Component::get_renderer(iVar3,0), iVar2 != 0)) {
      func_0x00e97d5c(&uStack_1c,0x16,iVar2);
      (*(code *)*uStack_18)(uStack_1c,param_3);
      iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
      if ((iVar3 != 0) &&
         (iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d628,0), iVar3 != 0))
      {
        param_3 = UnityEngine.Component::get_renderer(iVar3,0);
        func_0x00e97d5c(&uStack_1c,0x16,iVar2);
        (*(code *)*uStack_18)(uStack_1c,param_3);
        iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
        if ((iVar3 != 0) &&
           (iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d62c,0), iVar3 != 0
           )) {
          param_3 = UnityEngine.Component::get_renderer(iVar3,0);
          func_0x00e97d5c(&uStack_1c,0x16,iVar2);
          (*(code *)*uStack_18)(uStack_1c,param_3);
          iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
          if ((iVar3 != 0) &&
             (iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d630,0),
             iVar3 != 0)) {
            param_3 = UnityEngine.Component::get_renderer(iVar3,0);
            func_0x00e97d5c(&uStack_1c,0x16,iVar2);
            (*(code *)*uStack_18)(uStack_1c,param_3);
            iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
            if ((iVar3 != 0) &&
               (iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d634,0),
               iVar3 != 0)) {
              param_3 = UnityEngine.Component::get_renderer(iVar3,0);
              func_0x00e97d5c(&uStack_1c,0x16,iVar2);
              (*(code *)*uStack_18)(uStack_1c,param_3);
              iVar3 = UnityEngine.GameObject::get_transform(param_2,0);
              if (iVar3 != 0) {
                iVar3 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127d638,0);
                if (iVar3 == 0) goto code_r0x000e2b7a;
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
  iVar3 = func_0x00e899f0();
  uStack_20 = 0xe2b7f;
  iStack_30 = iVar2;
  iStack_2c = param_2;
  uStack_28 = param_3;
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
  uStack_34 = *(undefined4 *)(iVar3 + 0x50);
  uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_34);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar1 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127d5b4,uVar1,0);
  uVar1 = UnityEngine.Resources::Load(0,uVar1,0);
  piVar4 = (int *)UnityEngine.Object::Instantiate(0,uVar1,0);
  piVar5 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    piVar5 = piVar4;
  }
  *(int **)(iVar3 + 0x28) = piVar5;
  uVar1 = RotateGunInUI(piVar4,piVar5,*(undefined4 *)(iVar3 + 0x50));
  uVar1 = GetWeaponRenderers(uVar1,*(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x50));
  *(undefined4 *)(iVar3 + 0xd8) = uVar1;
  return;
}



// void WeaponResourceConfig__RotateGunInUI (Il2CppObject* __this, UnityEngine_GameObject_o* weaponObj, int32_t gunID, const MethodInfo* method);
// RVA 0xdec88

undefined4 WeaponResourceConfig::RotateGunInUI(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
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
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  switch(param_3) {
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1f:
  case 0x20:
  case 0x29:
  case 0x2d:
  case 0x2e:
    if (param_2 != 0) {
      iVar1 = UnityEngine.GameObject::get_transform(param_2,0);
      uStack_18 = 0;
      uStack_1c = 0;
      uStack_14 = 0;
      UnityEngine.Vector3::_ctor(&uStack_1c,0xc1f00000,0x43870000,0,0);
      UnityEngine.Quaternion::Euler(&uStack_2c,0,uStack_1c,uStack_18,uStack_14,0);
      if (iVar1 != 0) {
        uStack_e4 = uStack_20;
        uStack_f0 = uStack_2c;
        uStack_ec = uStack_28;
        uStack_e8 = uStack_24;
code_r0x000e2d66:
        uVar2 = UnityEngine.Transform::set_rotation(iVar1,uStack_f0,uStack_ec,uStack_e8,uStack_e4,0)
        ;
        return uVar2;
      }
    }
    break;
  default:
    if (param_2 != 0) {
      iVar1 = UnityEngine.GameObject::get_transform(param_2,0);
      uStack_dc = 0;
      uStack_e0 = 0;
      uStack_d8 = 0;
      UnityEngine.Vector3::_ctor(&uStack_e0,0x43700000,0x43870000,0,0);
      UnityEngine.Quaternion::Euler(&uStack_f0,0,uStack_e0,uStack_dc,uStack_d8,0);
      if (iVar1 != 0) goto code_r0x000e2d66;
    }
    break;
  case 0x1b:
  case 0x21:
    if (param_2 != 0) {
      iVar1 = UnityEngine.GameObject::get_transform(param_2,0);
      uStack_50 = 0;
      uStack_54 = 0;
      uStack_4c = 0;
      UnityEngine.Vector3::_ctor(&uStack_54,0x43520000,0x42b40000,0,0);
      UnityEngine.Quaternion::Euler(&uStack_64,0,uStack_54,uStack_50,uStack_4c,0);
      if (iVar1 != 0) {
        uStack_e4 = uStack_58;
        uStack_f0 = uStack_64;
        uStack_ec = uStack_60;
        uStack_e8 = uStack_5c;
        goto code_r0x000e2d66;
      }
    }
    break;
  case 0x1c:
    if (param_2 != 0) {
      iVar1 = UnityEngine.GameObject::get_transform(param_2,0);
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      UnityEngine.Vector3::_ctor(&uStack_70,0xc2700000,0x42b40000,0,0);
      UnityEngine.Quaternion::Euler(&uStack_80,0,uStack_70,uStack_6c,uStack_68,0);
      if (iVar1 != 0) {
        uStack_e4 = uStack_74;
        uStack_f0 = uStack_80;
        uStack_ec = uStack_7c;
        uStack_e8 = uStack_78;
        goto code_r0x000e2d66;
      }
    }
    break;
  case 0x24:
    if (param_2 != 0) {
      iVar1 = UnityEngine.GameObject::get_transform(param_2,0);
      uStack_88 = 0;
      uStack_8c = 0;
      uStack_84 = 0;
      UnityEngine.Vector3::_ctor(&uStack_8c,0,0x43340000,0x42f00000,0);
      UnityEngine.Quaternion::Euler(&uStack_9c,0,uStack_8c,uStack_88,uStack_84,0);
      if (iVar1 != 0) {
        uStack_e4 = uStack_90;
        uStack_f0 = uStack_9c;
        uStack_ec = uStack_98;
        uStack_e8 = uStack_94;
        goto code_r0x000e2d66;
      }
    }
    break;
  case 0x27:
    if (param_2 != 0) {
      iVar1 = UnityEngine.GameObject::get_transform(param_2,0);
      uStack_34 = 0;
      uStack_38 = 0;
      uStack_30 = 0;
      UnityEngine.Vector3::_ctor(&uStack_38,0xc1f00000,0x439b0000,0,0);
      UnityEngine.Quaternion::Euler(&uStack_48,0,uStack_38,uStack_34,uStack_30,0);
      if (iVar1 != 0) {
        uStack_e4 = uStack_3c;
        uStack_f0 = uStack_48;
        uStack_ec = uStack_44;
        uStack_e8 = uStack_40;
        goto code_r0x000e2d66;
      }
    }
    break;
  case 0x2a:
    if (param_2 != 0) {
      iVar1 = UnityEngine.GameObject::get_transform(param_2,0);
      uStack_a4 = 0;
      uStack_a8 = 0;
      uStack_a0 = 0;
      UnityEngine.Vector3::_ctor(&uStack_a8,0,0x43340000,0x42f00000,0);
      UnityEngine.Quaternion::Euler(&uStack_b8,0,uStack_a8,uStack_a4,uStack_a0,0);
      if (iVar1 != 0) {
        uStack_e4 = uStack_ac;
        uStack_f0 = uStack_b8;
        uStack_ec = uStack_b4;
        uStack_e8 = uStack_b0;
        goto code_r0x000e2d66;
      }
    }
    break;
  case 0x2c:
    if (param_2 != 0) {
      iVar1 = UnityEngine.GameObject::get_transform(param_2,0);
      uStack_c0 = 0;
      uStack_c4 = 0;
      uStack_bc = 0;
      UnityEngine.Vector3::_ctor(&uStack_c4,0x42700000,0x43870000,0,0);
      UnityEngine.Quaternion::Euler(&uStack_d4,0,uStack_c4,uStack_c0,uStack_bc,0);
      if (iVar1 != 0) {
        uStack_e4 = uStack_c8;
        uStack_f0 = uStack_d4;
        uStack_ec = uStack_d0;
        uStack_e8 = uStack_cc;
        goto code_r0x000e2d66;
      }
    }
  }
  iVar1 = func_0x00e899f0();
  return *(undefined4 *)(iVar1 + 0xc);
}



// void WeaponResourceConfig___ctor (WeaponResourceConfig_o* __this, const MethodInfo* method);
// RVA 0xdff90

void WeaponResourceConfig::_ctor(void)

{
  return;
}



// float WeaponResourceConfig__GetBagSize (Il2CppObject* __this, int32_t bagID, const MethodInfo* method);
// RVA 0xdff98

undefined4 WeaponResourceConfig::GetBagSize(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 - 0xeU < 7) {
    return *(undefined4 *)(&UNK_01199550 + (param_2 - 0xeU) * 4);
  }
  uVar1 = 0x3f800000;
  if (param_2 == 0x2a) {
    uVar1 = 0x3fc00000;
  }
  return uVar1;
}



