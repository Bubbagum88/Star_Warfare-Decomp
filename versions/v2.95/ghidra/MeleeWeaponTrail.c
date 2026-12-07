// MeleeWeaponTrail - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MeleeWeaponTrail___ctor (MeleeWeaponTrail_o* __this, const MethodInfo* method);
// RVA 0x18f92c

void MeleeWeaponTrail::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141dbc0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2d3);
    *(undefined4 *)PTR_DAT_0127e320 = uVar3;
    uVar3 = func_0x00e8e864(0x800001a9);
    *(undefined4 *)PTR_DAT_0127e2f0 = uVar3;
    cRam0141dbc0 = '\x01';
  }
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined1 *)(param_1 + 0x11) = 1;
  puVar2 = PTR_DAT_0127e320;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x28) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x2c) = 0x41200000;
  *(undefined4 *)(param_1 + 0x38) = 0x40400000;
  *(undefined4 *)(param_1 + 0x40) = 4;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  puVar1 = PTR_DAT_0127e2f0;
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127e2f0);
  *(undefined4 *)(param_1 + 0x4c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(param_1 + 0x50) = uVar3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void MeleeWeaponTrail__set_Emit (MeleeWeaponTrail_o* __this, bool value, const MethodInfo* method);
// RVA 0x18f9f4

void MeleeWeaponTrail::set_Emit(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x10) = param_2;
  return;
}



// void MeleeWeaponTrail__set_Use (MeleeWeaponTrail_o* __this, bool value, const MethodInfo* method);
// RVA 0x18f9f8

void MeleeWeaponTrail::set_Use(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x11) = param_2;
  return;
}



// void MeleeWeaponTrail__Start (MeleeWeaponTrail_o* __this, const MethodInfo* method);
// RVA 0x18f9fc

undefined4 MeleeWeaponTrail::Start(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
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
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  if (cRam0141dbc4 == '\0') {
    uVar2 = func_0x00e8e844(0x7f);
    *(undefined4 *)PTR_DAT_0127d7f4 = uVar2;
    uVar2 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7c);
    *(undefined4 *)PTR_DAT_0127c7ac = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e864(0x800000a4);
    *(undefined4 *)PTR_DAT_0127c714 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1ed);
    *(undefined4 *)PTR_DAT_0127da50 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3c4);
    cRam0141dbc4 = '\x01';
    *(undefined4 *)PTR_DAT_0127e71c = uVar2;
  }
  iVar3 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar3 != 0) {
    UnityEngine.Transform::get_position(&uStack_28,iVar3,0);
    *(undefined4 *)(param_1 + 100) = uStack_20;
    puVar1 = PTR_DAT_0127c750;
    *(undefined8 *)(param_1 + 0x5c) = uStack_28;
    iVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
    UnityEngine.GameObject::_ctor(iVar3,*(undefined4 *)PTR_DAT_0127da50,0);
    *(int *)(param_1 + 0x54) = iVar3;
    if ((iVar3 != 0) && (iVar3 = UnityEngine.GameObject::get_transform(iVar3,0), iVar3 != 0)) {
      UnityEngine.Transform::set_parent(iVar3,0,0);
      if (*(int *)(param_1 + 0x54) != 0) {
        iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x54),0);
        UnityEngine.Vector3::get_zero(&uStack_34,0,0);
        if (iVar3 != 0) {
          UnityEngine.Transform::set_position(iVar3,uStack_34,uStack_30,uStack_2c,0);
          if (*(int *)(param_1 + 0x54) != 0) {
            iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x54),0);
            UnityEngine.Quaternion::get_identity(&uStack_44,0,0);
            if (iVar3 != 0) {
              UnityEngine.Transform::set_rotation(iVar3,uStack_44,uStack_40,uStack_3c,uStack_38,0);
              if (*(int *)(param_1 + 0x54) != 0) {
                iVar3 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0x54),0);
                UnityEngine.Vector3::get_one(&uStack_50,0,0);
                if (iVar3 != 0) {
                  UnityEngine.Transform::set_localScale(iVar3,uStack_50,uStack_4c,uStack_48,0);
                  iVar3 = *(int *)(param_1 + 0x54);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7f4,0);
                  if (iVar3 != 0) {
                    UnityEngine.GameObject::AddComponent(iVar3,uVar2,0);
                    iVar3 = *(int *)(param_1 + 0x54);
                    uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127d7fc,0);
                    if (iVar3 != 0) {
                      UnityEngine.GameObject::AddComponent(iVar3,uVar2,0);
                      if ((*(int *)(param_1 + 0x54) != 0) &&
                         (iVar3 = UnityEngine.GameObject::get_renderer(*(int *)(param_1 + 0x54),0),
                         iVar3 != 0)) {
                        UnityEngine.Renderer::set_material(iVar3,*(undefined4 *)(param_1 + 0x18),0);
                        iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7ac);
                        UnityEngine.Mesh::_ctor(iVar3,0);
                        *(int *)(param_1 + 0x58) = iVar3;
                        uVar2 = UnityEngine.Object::get_name(param_1,0);
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar2 = System.String::Concat(0,uVar2,*(undefined4 *)PTR_DAT_0127e71c,0);
                        if (iVar3 != 0) {
                          UnityEngine.Object::set_name(iVar3,uVar2,0);
                          if ((*(int *)(param_1 + 0x54) != 0) &&
                             (iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (*(int *)(param_1 + 0x54),
                                                 *(undefined4 *)PTR_DAT_0127c714), iVar3 != 0)) {
                            UnityEngine.MeshFilter::set_mesh
                                      (iVar3,*(undefined4 *)(param_1 + 0x58),0);
                            uVar4 = CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x28));
                            uVar4 = FloatVectorMult(uVar4,uVar4,2,0x20);
                            *(int *)(param_1 + 0x30) = (int)uVar4;
                            uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),
                                             *(undefined4 *)(param_1 + 0x2c));
                            uVar4 = FloatVectorMult(uVar4,uVar4,2,0x20);
                            *(int *)(param_1 + 0x34) = (int)uVar4;
                            return (int)uVar4;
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
  iVar3 = func_0x00e899f0();
  uVar2 = *(undefined4 *)(iVar3 + 0x54);
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*pcRam01424a64)(uVar2,0);
  return uVar2;
}



// void MeleeWeaponTrail__OnDisable (MeleeWeaponTrail_o* __this, const MethodInfo* method);
// RVA 0x18fd14

void MeleeWeaponTrail::OnDisable(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x54);
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(uVar1,0);
  return;
}



// void MeleeWeaponTrail__Update (MeleeWeaponTrail_o* __this, const MethodInfo* method);
// RVA 0x18fd20

/* WARNING: Removing unreachable block (ram,0x00195534) */

int MeleeWeaponTrail::Update(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int extraout_r1;
  uint uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar23;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined1 auStack_370 [4];
  undefined4 *puStack_36c;
  undefined4 *puStack_368;
  int iStack_364;
  undefined4 *puStack_360;
  undefined4 *puStack_35c;
  undefined4 uStack_358;
  uint uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined1 auStack_338 [16];
  undefined4 uStack_328;
  uint uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined4 uStack_308;
  undefined4 *puStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  int iStack_2f0;
  int iStack_2ec;
  undefined4 *puStack_2e8;
  undefined1 auStack_2e4 [4];
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  int iStack_2d8;
  undefined *puStack_2cc;
  int iStack_2c8;
  int *piStack_2c4;
  int iStack_2c0;
  undefined1 *puStack_2bc;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  int aiStack_258 [4];
  undefined4 uStack_248;
  undefined4 *puStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  float fStack_238;
  undefined4 uStack_234;
  int iStack_220;
  int iStack_21c;
  int iStack_218;
  undefined4 *puStack_214;
  int iStack_210;
  int iStack_20c;
  undefined4 *puStack_208;
  undefined4 *puStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  int iStack_1f8;
  int iStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 *puStack_1ec;
  int iStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined8 uStack_1bc;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  undefined8 uStack_1a4;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined8 uStack_134;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined4 uStack_120;
  undefined8 uStack_11c;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  int iStack_94;
  undefined4 *puStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined8 uStack_74;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if (cRam0141dbc8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2d2);
    *(undefined4 *)PTR_DAT_0127e344 = uVar2;
    uVar2 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar2;
    uVar2 = func_0x00e8e7f8(0x215);
    *(undefined4 *)PTR_DAT_0127dbb0 = uVar2;
    uVar2 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar2;
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    uVar2 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar2;
    uVar2 = func_0x00e8e864(0x800001aa);
    *(undefined4 *)PTR_DAT_0127e2f4 = uVar2;
    cRam0141dbc8 = '\x01';
  }
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_74 = 0;
  uStack_6c = 0;
  if (*(char *)((int)param_1 + 0x11) == '\0') {
    return 0;
  }
  puVar5 = param_1;
  if (*(char *)(param_1 + 4) == '\0') {
LAB_00193e54:
    if (param_1[0x13] != 0) {
      func_0x00e97d5c(&uStack_58,0x14);
      iVar3 = (*(code *)*uStack_54)(uStack_58);
      if ((iVar3 == 0) && (*(char *)(param_1 + 0xf) != '\0')) {
        UnityEngine.Object::Destroy(0,param_1[0x15],0);
        uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
        UnityEngine.Object::Destroy(0,uVar2,0);
      }
      goto LAB_00193e90;
    }
  }
  else {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),param_1[5]);
    if ((float)param_1[5] != 0.0) {
      uVar2 = UnityEngine.Time::get_deltaTime(0,0);
      uVar20 = FloatVectorSub(unaff_d8,CONCAT44(uVar2,uVar2),2,0x20);
      fVar4 = (float)uVar20;
      if (fVar4 == 0.0) {
        fVar4 = -1.0;
      }
      param_1[5] = fVar4;
      if (0.0 <= fVar4) {
        if (*(char *)(param_1 + 4) != '\0') goto LAB_00193e90;
      }
      else {
        *(undefined1 *)(param_1 + 4) = 0;
      }
      goto LAB_00193e54;
    }
LAB_00193e90:
    uVar2 = UnityEngine.Camera::get_main(0,0);
    iVar3 = UnityEngine.Object::op_Implicit(0,uVar2,0);
    if (iVar3 != 1) {
      return iVar3;
    }
    uVar15 = param_1[0x18];
    uVar12 = param_1[0x19];
    uVar2 = param_1[0x17];
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar3 != 0) {
      UnityEngine.Transform::get_position(&uStack_80,iVar3,0);
      aiStack_258[3] = uStack_80;
      uStack_248 = uStack_7c;
      puStack_244 = puStack_78;
      uStack_240 = 0;
      aiStack_258[2] = uVar12;
      UnityEngine.Vector3::op_Subtraction(&uStack_8c,0,uVar2,uVar15);
      uStack_6c = uStack_84;
      uStack_74 = uStack_8c;
      fVar4 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_74,0);
      puVar13 = param_1;
      puStack_1ec = param_1;
      if (*(char *)(param_1 + 4) == '\0') goto LAB_0019499c;
      if (param_1[0x13] != 0) {
        unaff_d8 = CONCAT44(fVar4,fVar4);
        uVar2 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
        fVar23 = (float)param_1[0xc];
        unaff_d10 = CONCAT44(uVar2,fVar23);
        func_0x00e97d5c(&uStack_58,0x14);
        iVar3 = (*(code *)*uStack_54)(uStack_58);
        if (fVar4 <= fVar23) {
          if (iVar3 < 1) {
LAB_00194238:
            puVar5 = puVar13;
            if (param_1[0x14] != 0) {
              func_0x00e97d5c(&uStack_58,0x14);
              iVar3 = (*(code *)*uStack_54)(uStack_58);
              puVar5 = puStack_1ec;
              if (iVar3 < 1) {
LAB_0019499c:
                puVar7 = puStack_1ec;
                RemoveOldPoints(puStack_1ec,puStack_1ec[0x13]);
                puVar5 = puVar13;
                if (puVar7[0x13] != 0) {
                  func_0x00e97d5c(&uStack_58,0x14);
                  iVar3 = (*(code *)*uStack_54)(uStack_58);
                  if (iVar3 == 0) {
                    if (puVar7[0x16] == 0) goto LAB_0019517a;
                    UnityEngine.Mesh::Clear(puVar7[0x16],0);
                  }
                  RemoveOldPoints(puVar7,puVar7[0x14]);
                  if (puVar7[0x14] != 0) {
                    func_0x00e97d5c(&uStack_58,0x14);
                    iVar3 = (*(code *)*uStack_54)(uStack_58);
                    if (iVar3 == 0) {
                      if (puStack_1ec[0x16] == 0) goto LAB_0019517a;
                      UnityEngine.Mesh::Clear(puStack_1ec[0x16],0);
                    }
                    iVar3 = puStack_1ec[0x14];
                    iStack_20c = iVar3;
                    if (iVar3 != 0) {
                      func_0x00e97d5c(&uStack_58,0x14,iVar3);
                      iVar6 = (*(code *)*uStack_54)(uStack_58);
                      if (iVar6 < 2) {
                        return iVar6;
                      }
                      func_0x00e97d5c(&uStack_58,0x14,iVar3);
                      iVar6 = (*(code *)*uStack_54)(uStack_58);
                      uVar2 = *(undefined4 *)PTR_DAT_0127c898;
                      iStack_20c = iVar3;
                      func_0x00e87108(uVar2);
                      iStack_210 = func_0x00e860a0(uVar2,iVar6 << 1);
                      func_0x00e97d5c(&uStack_58,0x14,iVar3);
                      iVar6 = (*(code *)*uStack_54)(uStack_58);
                      uVar2 = *(undefined4 *)PTR_DAT_0127cd18;
                      func_0x00e87108(uVar2);
                      iVar6 = func_0x00e860a0(uVar2,iVar6 << 1);
                      iStack_218 = iVar6;
                      func_0x00e97d5c(&uStack_58,0x14,iVar3);
                      iVar8 = (*(code *)*uStack_54)(uStack_58);
                      uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
                      func_0x00e87108(uVar2);
                      iStack_220 = func_0x00e860a0(uVar2,iVar8 * 6 + -6);
                      func_0x00e97d5c(&uStack_58,0x14,iVar3);
                      iVar3 = (*(code *)*uStack_54)(uStack_58);
                      uVar2 = *(undefined4 *)PTR_DAT_0127c644;
                      func_0x00e87108(uVar2);
                      iStack_21c = func_0x00e860a0(uVar2,iVar3 << 1);
                      puStack_1f0 = (undefined4 *)(iStack_21c + 0x10);
                      unaff_d8 = 0;
                      unaff_d10 = 0x3f0000003f000000;
                      puVar13 = (undefined4 *)(iVar6 + 0x18);
                      puStack_1e0 = (undefined4 *)0xfffffffe;
                      iVar3 = 0;
                      puVar7 = (undefined4 *)0x0;
                      iStack_1e8 = 0;
                      while( true ) {
                        iVar8 = iStack_20c;
                        func_0x00e97d5c(&uStack_58,0x14,iStack_20c);
                        iVar9 = (*(code *)*uStack_54)(uStack_58);
                        puVar5 = puVar7;
                        if (iVar9 <= (int)puVar7) break;
                        puStack_214 = puVar13;
                        func_0x00e97d5c(&uStack_58,0x1f,iVar8);
                        iVar6 = (*(code *)*uStack_54)(uStack_58,puVar7);
                        uVar2 = UnityEngine.Time::get_time(0,0);
                        puVar13 = puStack_1ec;
                        if (iVar6 == 0) goto LAB_0019517a;
                        unaff_d12 = CONCAT44(uVar2,uVar2);
                        uVar12 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
                        uVar2 = *(undefined4 *)(iVar6 + 8);
                        fVar4 = (float)puStack_1ec[7];
                        iStack_1f4 = iVar6;
                        UnityEngine.Color::get_white(&uStack_150,0,0);
                        UnityEngine.Color::get_clear(&uStack_160,0,0);
                        uVar20 = FloatVectorSub(unaff_d12,CONCAT44(uVar12,uVar2),2,0x20);
                        fStack_238 = (float)uVar20 / fVar4;
                        unaff_d9 = CONCAT44(uVar12,fStack_238);
                        uStack_23c = uStack_154;
                        uStack_240 = uStack_158;
                        uStack_234 = 0;
                        puStack_244 = puStack_15c;
                        uStack_248 = uStack_160;
                        aiStack_258[2] = uStack_148;
                        aiStack_258[3] = uStack_144;
                        UnityEngine.Color::Lerp(&uStack_170,0,uStack_150,uStack_14c);
                        uStack_68 = CONCAT44(uStack_16c,uStack_170);
                        uStack_60 = CONCAT44(uStack_164,uStack_168);
                        if ((puVar13[8] != 0) && (iVar6 = *(int *)(puVar13[8] + 0xc), 0 < iVar6)) {
                          iVar6 = iVar6 + -1;
                          unaff_d11 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                          uVar20 = FloatVectorMult(unaff_d9,unaff_d11,2,0x20);
                          uVar12 = (undefined4)uVar20;
                          iStack_1f8 = iVar3;
                          puVar5 = (undefined4 *)_floorf(uVar12);
                          uVar2 = _ceilf(uVar12);
                          aiStack_258[2] = 0;
                          fVar4 = (float)UnityEngine.Mathf::Clamp(0,uVar2,0x3f800000,(int)unaff_d11)
                          ;
                          aiStack_258[2] = 0;
                          fVar23 = (float)UnityEngine.Mathf::InverseLerp(0,puVar5,fVar4,uVar12);
                          iVar3 = puVar13[8];
                          if (iVar3 == 0) goto LAB_0019517a;
                          uVar10 = *(uint *)(iVar3 + 0xc);
                          uVar21 = CONCAT44(uVar10,uVar10);
                          uVar20 = FixedToFP(uVar21,0,0,0,0x20);
                          if ((float)uVar20 <= (float)puVar5) {
                            uVar21 = CONCAT44(uVar10 - 1,uVar10 - 1);
                          }
                          uVar19 = FixedToFP(uVar21,0,0,0,0x20);
                          uVar22 = FPToFixed(uVar19,0,0,3,0x20);
                          uVar11 = (uint)uVar22;
                          if ((float)uVar20 <= fVar4) {
                            uVar21 = CONCAT44(uVar10 - 1,uVar10 - 1);
                          }
                          unaff_d11 = FixedToFP(uVar21,0,0,0,0x20);
                          if ((float)uVar19 < 0.0) {
                            uVar11 = 0;
                          }
                          iVar6 = iVar3;
                          if (uVar10 <= uVar11) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar6 = puStack_1ec[8];
                          }
                          puVar5 = (undefined4 *)0x0;
                          if (iVar6 == 0) goto LAB_0019517a;
                          uVar20 = FPToFixed(unaff_d11,0,0,3,0x20);
                          unaff_d12 = CONCAT44(fVar23,fVar23);
                          uVar18 = (uint)uVar20;
                          uVar10 = uVar18;
                          if ((float)unaff_d11 < 0.0) {
                            uVar10 = 0;
                          }
                          if (*(uint *)(iVar6 + 0xc) <= uVar10) {
                            func_0x00e89b48();
                            uVar18 = func_0x00e89944();
                          }
                          iVar3 = iVar3 + uVar11 * 0x10;
                          iVar6 = iVar6 + uVar10 * 0x10;
                          aiStack_258[2] = *(undefined4 *)(iVar3 + 0x18);
                          uStack_248 = *(undefined4 *)(iVar6 + 0x10);
                          puStack_244 = *(undefined4 **)(iVar6 + 0x14);
                          uStack_240 = *(undefined4 *)(iVar6 + 0x18);
                          uStack_23c = *(undefined4 *)(iVar6 + 0x1c);
                          aiStack_258[3] = *(undefined4 *)(iVar3 + 0x1c);
                          uStack_234 = 0;
                          fStack_238 = fVar23;
                          UnityEngine.Color::Lerp
                                    (uVar18,&uStack_180,0,*(undefined4 *)(iVar3 + 0x10),
                                     *(undefined4 *)(iVar3 + 0x14));
                          uStack_68 = CONCAT44(uStack_17c,uStack_180);
                          uStack_60 = CONCAT44(uStack_174,uStack_178);
                          puVar13 = puStack_1ec;
                          iVar3 = iStack_1f8;
                        }
                        if ((puVar13[9] == 0) || (iVar6 = *(int *)(puVar13[9] + 0xc), iVar6 < 1)) {
                          unaff_d9 = 0;
                          puStack_204 = puVar7;
                        }
                        else {
                          iVar6 = iVar6 + -1;
                          unaff_d11 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                          uVar20 = FloatVectorMult(unaff_d9,unaff_d11,2,0x20);
                          uVar12 = (undefined4)uVar20;
                          iStack_1f8 = iVar3;
                          fVar4 = (float)_floorf(uVar12);
                          uVar2 = _ceilf(uVar12);
                          aiStack_258[2] = 0;
                          fVar23 = (float)UnityEngine.Mathf::Clamp
                                                    (0,uVar2,0x3f800000,(int)unaff_d11);
                          aiStack_258[2] = 0;
                          uVar2 = UnityEngine.Mathf::InverseLerp(0,fVar4,fVar23,uVar12);
                          iVar3 = puStack_1ec[9];
                          puVar5 = (undefined4 *)0x0;
                          if (iVar3 == 0) goto LAB_0019517a;
                          uVar10 = *(uint *)(iVar3 + 0xc);
                          uVar21 = CONCAT44(uVar10,uVar10);
                          uVar20 = FixedToFP(uVar21,0,0,0,0x20);
                          if ((float)uVar20 <= fVar4) {
                            uVar21 = CONCAT44(uVar10 - 1,uVar10 - 1);
                          }
                          uVar19 = FixedToFP(uVar21,0,0,0,0x20);
                          uVar22 = FPToFixed(uVar19,0,0,3,0x20);
                          uVar11 = (uint)uVar22;
                          if ((float)uVar20 <= fVar23) {
                            uVar21 = CONCAT44(uVar10 - 1,uVar10 - 1);
                          }
                          unaff_d9 = FixedToFP(uVar21,0,0,0,0x20);
                          if ((float)uVar19 < 0.0) {
                            uVar11 = 0;
                          }
                          iVar6 = iVar3;
                          if (uVar10 <= uVar11) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar6 = puStack_1ec[9];
                          }
                          if (iVar6 == 0) goto LAB_0019517a;
                          uVar20 = FPToFixed(unaff_d9,0,0,3,0x20);
                          uVar10 = (uint)uVar20;
                          if ((float)unaff_d9 < 0.0) {
                            uVar10 = 0;
                          }
                          puStack_204 = puVar7;
                          if (*(uint *)(iVar6 + 0xc) <= uVar10) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          aiStack_258[2] = 0;
                          uVar2 = UnityEngine.Mathf::Lerp
                                            (0,*(undefined4 *)(iVar3 + uVar11 * 4 + 0x10),
                                             *(undefined4 *)(iVar6 + uVar10 * 4 + 0x10),uVar2);
                          unaff_d9 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20
                                                    );
                          iVar3 = iStack_1f8;
                        }
                        iVar8 = iStack_1f4;
                        iVar6 = iStack_210;
                        aiStack_258[3] = *(undefined4 *)(iStack_1f4 + 0xc);
                        uStack_248 = *(undefined4 *)(iStack_1f4 + 0x10);
                        puVar5 = *(undefined4 **)(iStack_1f4 + 0x14);
                        aiStack_258[2] = *(undefined4 *)(iStack_1f4 + 0x20);
                        uStack_240 = 0;
                        puStack_244 = puVar5;
                        uVar2 = UnityEngine.Vector3::op_Subtraction
                                          (&iStack_18c,0,*(undefined4 *)(iStack_1f4 + 0x18),
                                           *(undefined4 *)(iStack_1f4 + 0x1c));
                        if (iVar6 == 0) goto LAB_0019517a;
                        iStack_1f8 = iStack_18c;
                        uStack_1fc = uStack_188;
                        puStack_208 = (undefined4 *)((int)puStack_1e0 + 2);
                        uStack_200 = uStack_184;
                        if (*(undefined4 **)(iVar6 + 0xc) <= puStack_208) {
                          func_0x00e89b48();
                          uVar2 = func_0x00e89944();
                        }
                        uVar16 = *(undefined4 *)(iVar8 + 0xc);
                        uVar12 = *(undefined4 *)(iVar8 + 0x10);
                        uVar15 = *(undefined4 *)(iVar8 + 0x14);
                        uStack_248 = 0;
                        aiStack_258[2] = uStack_200;
                        aiStack_258[3] = (int)unaff_d9;
                        UnityEngine.Vector3::op_Multiply(uVar2,&uStack_198,0,iStack_1f8,uStack_1fc);
                        aiStack_258[3] = uStack_198;
                        uStack_248 = uStack_194;
                        puStack_244 = (undefined4 *)uStack_190;
                        uStack_240 = 0;
                        aiStack_258[2] = uVar15;
                        uVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_1a4,0,uVar16,uVar12);
                        puVar5 = (undefined4 *)(iVar6 + iVar3);
                        puVar5[6] = uStack_19c;
                        *(undefined8 *)(puVar5 + 4) = uStack_1a4;
                        puStack_1e4 = (undefined4 *)((int)puStack_1e0 + 3);
                        iStack_210 = iVar6;
                        if (*(undefined4 **)(iVar6 + 0xc) <= puStack_1e4) {
                          func_0x00e89b48();
                          uVar2 = func_0x00e89944();
                        }
                        uVar16 = *(undefined4 *)(iStack_1f4 + 0x18);
                        uVar15 = *(undefined4 *)(iStack_1f4 + 0x1c);
                        uVar12 = *(undefined4 *)(iStack_1f4 + 0x20);
                        uStack_248 = 0;
                        aiStack_258[2] = uStack_200;
                        aiStack_258[3] = (int)unaff_d9;
                        UnityEngine.Vector3::op_Multiply(uVar2,&uStack_1b0,0,iStack_1f8,uStack_1fc);
                        aiStack_258[3] = uStack_1b0;
                        uStack_248 = uStack_1ac;
                        puStack_244 = puStack_1a8;
                        uStack_240 = 0;
                        aiStack_258[2] = uVar12;
                        UnityEngine.Vector3::op_Addition(&uStack_1bc,0,uVar16,uVar15);
                        puVar7 = puStack_204;
                        puVar17 = puStack_208;
                        iVar8 = iStack_20c;
                        iVar6 = iStack_218;
                        puVar5[9] = uStack_1b4;
                        *(undefined8 *)(puVar5 + 7) = uStack_1bc;
                        if (iStack_21c == 0) goto LAB_0019517a;
                        puVar5 = *(undefined4 **)(iStack_21c + 0xc);
                        if (puVar5 <= puStack_208) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          puVar5 = *(undefined4 **)(iStack_21c + 0xc);
                        }
                        puVar13 = puStack_214;
                        if (puVar5 <= puStack_1e4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        uStack_1cc = (undefined4)uStack_68;
                        uStack_1c8 = uStack_68._4_4_;
                        uStack_1c4 = (undefined4)uStack_60;
                        uStack_1c0 = uStack_60._4_4_;
                        puStack_1f0[4] = (undefined4)uStack_68;
                        puStack_1f0[5] = uStack_68._4_4_;
                        puStack_1f0[6] = (undefined4)uStack_60;
                        puStack_1f0[7] = uStack_60._4_4_;
                        *puStack_1f0 = (undefined4)uStack_68;
                        puStack_1f0[1] = uStack_68._4_4_;
                        puStack_1f0[2] = (undefined4)uStack_60;
                        puStack_1f0[3] = uStack_60._4_4_;
                        func_0x00e97d5c(&uStack_58,0x14,iVar8);
                        uVar2 = (*(code *)*uStack_54)(uStack_58);
                        puVar5 = puVar7;
                        if (iVar6 == 0) goto LAB_0019517a;
                        uVar20 = FixedToFP(CONCAT44(puVar7,puVar7),0,0,0,0x20);
                        uVar21 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
                        fVar4 = (float)uVar20 / (float)uVar21;
                        unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),fVar4);
                        if (*(undefined4 **)(iVar6 + 0xc) <= puVar17) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        uStack_1d0 = 0;
                        uStack_1d4 = 0;
                        UnityEngine.Vector2::_ctor(&uStack_1d4,fVar4,0,0);
                        puVar13[-2] = uStack_1d4;
                        puVar13[-1] = uStack_1d0;
                        if (*(undefined4 **)(iVar6 + 0xc) <= puStack_1e4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        uStack_1d8 = 0;
                        uStack_1dc = 0;
                        UnityEngine.Vector2::_ctor(&uStack_1dc,fVar4,0x3f800000,0);
                        iVar9 = iStack_1e8;
                        iVar8 = iStack_220;
                        *puVar13 = uStack_1dc;
                        puVar13[1] = uStack_1d8;
                        if (0 < (int)puVar7) {
                          if (iStack_220 == 0) goto LAB_0019517a;
                          uVar10 = *(uint *)(iStack_220 + 0xc);
                          if (uVar10 <= iStack_1e8 - 6U) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar10 = *(uint *)(iVar8 + 0xc);
                          }
                          iVar6 = iVar8 + iVar3;
                          *(undefined4 **)(iVar6 + -8) = puStack_1e0;
                          if (uVar10 <= iVar9 - 5U) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          puVar14 = (undefined *)((int)puStack_1e0 + 1);
                          *(undefined **)(iVar6 + -4) = puVar14;
                          uVar10 = *(uint *)(iVar8 + 0xc);
                          if (uVar10 <= iVar9 - 4U) {
                            iStack_1f8 = iVar3;
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar10 = *(uint *)(iVar8 + 0xc);
                            iVar3 = iStack_1f8;
                          }
                          *(undefined4 **)(iVar8 + iVar3) = puVar17;
                          if (uVar10 <= iVar9 - 3U) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            puVar17 = puStack_208;
                          }
                          *(undefined4 **)(iVar6 + 4) = puStack_1e4;
                          uVar10 = *(uint *)(iVar8 + 0xc);
                          if (uVar10 <= iVar9 - 2U) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar10 = *(uint *)(iVar8 + 0xc);
                          }
                          iVar6 = iVar8 + iVar9 * 4;
                          *(undefined4 **)(iVar6 + 8) = puVar17;
                          iStack_220 = iVar8;
                          iStack_1e8 = iVar9;
                          if (uVar10 <= iVar9 - 1U) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined **)(iVar6 + 0xc) = puVar14;
                          iVar6 = iStack_218;
                          puVar7 = puStack_204;
                        }
                        puVar7 = (undefined4 *)((int)puVar7 + 1);
                        iVar3 = iVar3 + 0x18;
                        puVar13 = puVar13 + 4;
                        iStack_1e8 = iStack_1e8 + 6;
                        puStack_1f0 = puStack_1f0 + 8;
                        puStack_1e0 = puVar17;
                      }
                      if (puStack_1ec[0x16] != 0) {
                        UnityEngine.Mesh::Clear(puStack_1ec[0x16],0);
                        if (puStack_1ec[0x16] != 0) {
                          UnityEngine.Mesh::set_vertices(puStack_1ec[0x16],iStack_210,0);
                          if (puStack_1ec[0x16] != 0) {
                            UnityEngine.Mesh::set_colors(puStack_1ec[0x16],iStack_21c,0);
                            if (puStack_1ec[0x16] != 0) {
                              UnityEngine.Mesh::set_uv(puStack_1ec[0x16],iVar6,0);
                              if (puStack_1ec[0x16] != 0) {
                                iVar3 = UnityEngine.Mesh::set_triangles
                                                  (puStack_1ec[0x16],iStack_220,0);
                                return iVar3;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              else {
                iVar3 = puStack_1ec[0x14];
                if (iVar3 != 0) {
                  func_0x00e97d5c(&uStack_58,0x14,iVar3);
                  iVar6 = (*(code *)*uStack_54)(uStack_58);
                  func_0x00e97d5c(&uStack_58,0x1f,iVar3);
                  iVar3 = (*(code *)*uStack_54)(uStack_58,iVar6 + -1);
                  if (puVar5[0x11] != 0) {
                    UnityEngine.Transform::get_position(&uStack_134,puVar5[0x11],0);
                    iVar6 = 0;
                    if (iVar3 != 0) {
                      *(undefined4 *)(iVar3 + 0x14) = uStack_12c;
                      *(undefined8 *)(iVar3 + 0xc) = uStack_134;
                      iVar6 = puVar5[0x14];
                    }
                    if (iVar3 != 0 && iVar6 != 0) {
                      func_0x00e97d5c(&uStack_58,0x14,iVar6);
                      iVar3 = (*(code *)*uStack_54)(uStack_58);
                      func_0x00e97d5c(&uStack_58,0x1f,iVar6);
                      iVar3 = (*(code *)*uStack_54)(uStack_58,iVar3 + -1);
                      if ((puVar5[0x12] != 0) &&
                         (UnityEngine.Transform::get_position(&uStack_140,puVar5[0x12],0),
                         iVar3 != 0)) {
                        uStack_108 = uStack_138;
                        puVar13 = puVar5;
                        uStack_110 = uStack_140;
LAB_00194996:
                        *(undefined4 *)(iVar3 + 0x20) = uStack_108;
                        *(undefined8 *)(iVar3 + 0x18) = uStack_110;
                        goto LAB_0019499c;
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            iVar3 = param_1[0x13];
            if (iVar3 != 0) {
              func_0x00e97d5c(&uStack_58,0x14,iVar3);
              puVar5 = (undefined4 *)(*(code *)*uStack_54)(uStack_58);
              func_0x00e97d5c(&uStack_58,0x1f,iVar3);
              iVar3 = (*(code *)*uStack_54)(uStack_58,(undefined *)((int)puVar5 + -1));
              if (param_1[0x11] != 0) {
                UnityEngine.Transform::get_position(&uStack_11c,param_1[0x11],0);
                iVar6 = 0;
                if (iVar3 != 0) {
                  *(undefined4 *)(iVar3 + 0x14) = uStack_114;
                  *(undefined8 *)(iVar3 + 0xc) = uStack_11c;
                  iVar6 = param_1[0x13];
                }
                if (iVar3 != 0 && iVar6 != 0) {
                  func_0x00e97d5c(&uStack_58,0x14,iVar6);
                  puVar13 = (undefined4 *)(*(code *)*uStack_54)(uStack_58);
                  func_0x00e97d5c(&uStack_58,0x1f,iVar6);
                  iVar3 = (*(code *)*uStack_54)(uStack_58,(undefined *)((int)puVar13 + -1));
                  puVar5 = puVar13;
                  if ((param_1[0x12] != 0) &&
                     (UnityEngine.Transform::get_position(&uStack_128,param_1[0x12],0), iVar3 != 0))
                  {
                    *(undefined4 *)(iVar3 + 0x20) = uStack_120;
                    *(undefined8 *)(iVar3 + 0x18) = uStack_128;
                    goto LAB_00194238;
                  }
                }
              }
            }
          }
        }
        else {
          puVar7 = param_1;
          if (iVar3 < 3) {
LAB_001940ae:
            puStack_1e0 = (undefined4 *)PTR_DAT_0127e344;
            iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e344);
            System.Object::_ctor(iVar3,0);
            puVar5 = puVar13;
            if (puVar7[0x11] != 0) {
              UnityEngine.Transform::get_position(&uStack_b0,puVar7[0x11],0);
              iVar6 = extraout_r1;
              if (iVar3 != 0) {
                *(undefined4 *)(iVar3 + 0x14) = uStack_a8;
                *(undefined8 *)(iVar3 + 0xc) = uStack_b0;
                iVar6 = puVar7[0x12];
              }
              if (iVar3 != 0 && iVar6 != 0) {
                UnityEngine.Transform::get_position(&uStack_bc,iVar6,0);
                *(undefined4 *)(iVar3 + 0x20) = uStack_b4;
                *(undefined8 *)(iVar3 + 0x18) = uStack_bc;
                uVar12 = UnityEngine.Time::get_time(0,0);
                *(undefined4 *)(iVar3 + 8) = uVar12;
                if (puVar7[0x13] != 0) {
                  func_0x00e97d5c(&uStack_58,0x16);
                  (*(code *)*uStack_54)(uStack_58,iVar3);
                  iVar6 = UnityEngine.Component::get_transform(puVar7,0);
                  if (iVar6 != 0) {
                    UnityEngine.Transform::get_position(&uStack_c8,iVar6,0);
                    param_1[0x19] = uStack_c0;
                    *(undefined8 *)(param_1 + 0x17) = uStack_c8;
                    if (puVar7[0x13] != 0) {
                      func_0x00e97d5c(&uStack_58,0x14);
                      iVar6 = (*(code *)*uStack_54)(uStack_58);
                      if (iVar6 == 1) {
                        if (puVar7[0x14] != 0) {
                          func_0x00e97d5c(&uStack_58,0x16);
                          (*(code *)*uStack_54)(uStack_58,iVar3);
LAB_00194348:
                          puVar5 = puVar13;
                          puStack_1ec = puVar7;
                          if (puVar7[0x13] != 0) {
                            func_0x00e97d5c(&uStack_58,0x14);
                            iVar3 = (*(code *)*uStack_54)(uStack_58);
                            puVar14 = PTR_DAT_0127c898;
                            if (iVar3 < 4) goto LAB_0019499c;
                            uVar12 = *(undefined4 *)PTR_DAT_0127c898;
                            func_0x00e87108(uVar12);
                            iVar3 = func_0x00e860a0(uVar12,4);
                            puVar13 = puStack_1ec;
                            if (iVar3 != 0) {
                              if (*(int *)(iVar3 + 0xc) == 0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              iVar6 = puVar13[0x13];
                              if (iVar6 != 0) {
                                func_0x00e97d5c(&uStack_58,0x14,iVar6);
                                puVar5 = (undefined4 *)(*(code *)*uStack_54)(uStack_58);
                                func_0x00e97d5c(&uStack_58,0x1f,iVar6);
                                iVar6 = (*(code *)*uStack_54)(uStack_58,puVar5 + -1);
                                if (iVar6 != 0) {
                                  uVar20 = *(undefined8 *)(iVar6 + 0x18);
                                  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar6 + 0x20);
                                  *(undefined8 *)(iVar3 + 0x10) = uVar20;
                                  if (*(uint *)(iVar3 + 0xc) < 2) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  iVar6 = puVar13[0x13];
                                  if (iVar6 != 0) {
                                    func_0x00e97d5c(&uStack_58,0x14,iVar6);
                                    puVar5 = (undefined4 *)(*(code *)*uStack_54)(uStack_58);
                                    func_0x00e97d5c(&uStack_58,0x1f,iVar6);
                                    iVar6 = (*(code *)*uStack_54)
                                                      (uStack_58,(undefined *)((int)puVar5 + -3));
                                    if (iVar6 != 0) {
                                      uVar20 = *(undefined8 *)(iVar6 + 0x18);
                                      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar6 + 0x20);
                                      *(undefined8 *)(iVar3 + 0x1c) = uVar20;
                                      if (*(uint *)(iVar3 + 0xc) < 3) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      iVar6 = puVar13[0x13];
                                      if (iVar6 != 0) {
                                        func_0x00e97d5c(&uStack_58,0x14,iVar6);
                                        puVar5 = (undefined4 *)(*(code *)*uStack_54)(uStack_58);
                                        func_0x00e97d5c(&uStack_58,0x1f,iVar6);
                                        iVar6 = (*(code *)*uStack_54)
                                                          (uStack_58,(undefined *)((int)puVar5 + -2)
                                                          );
                                        if (iVar6 != 0) {
                                          uVar20 = *(undefined8 *)(iVar6 + 0x18);
                                          *(undefined4 *)(iVar3 + 0x30) =
                                               *(undefined4 *)(iVar6 + 0x20);
                                          *(undefined8 *)(iVar3 + 0x28) = uVar20;
                                          if (*(uint *)(iVar3 + 0xc) < 4) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                          }
                                          iVar6 = puVar13[0x13];
                                          if (iVar6 != 0) {
                                            func_0x00e97d5c(&uStack_58,0x14,iVar6);
                                            puVar5 = (undefined4 *)(*(code *)*uStack_54)(uStack_58);
                                            func_0x00e97d5c(&uStack_58,0x1f,iVar6);
                                            iVar6 = (*(code *)*uStack_54)
                                                              (uStack_58,
                                                               (undefined *)((int)puVar5 + -1));
                                            if (iVar6 != 0) {
                                              uVar20 = *(undefined8 *)(iVar6 + 0x18);
                                              uVar12 = *(undefined4 *)(iVar6 + 0x20);
                                              *(undefined4 *)(iVar3 + 0x3c) = uVar12;
                                              *(undefined8 *)(iVar3 + 0x34) = uVar20;
                                              uVar12 = Interpolate::NewCatmullRom
                                                                 (uVar12,iVar3,puVar13[0x10],0);
                                              uVar15 = *(undefined4 *)puVar14;
                                              func_0x00e87108(uVar15);
                                              iVar3 = func_0x00e860a0(uVar15,4);
                                              if (iVar3 != 0) {
                                                if (*(int *)(iVar3 + 0xc) == 0) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                puVar5 = (undefined4 *)puVar13[0x13];
                                                if (puVar5 != (undefined4 *)0x0) {
                                                  func_0x00e97d5c(&uStack_58,0x14,puVar5);
                                                  iVar6 = (*(code *)*uStack_54)(uStack_58);
                                                  func_0x00e97d5c(&uStack_58,0x1f,puVar5);
                                                  iVar6 = (*(code *)*uStack_54)
                                                                    (uStack_58,iVar6 + -4);
                                                  if (iVar6 != 0) {
                                                    uVar20 = *(undefined8 *)(iVar6 + 0xc);
                                                    *(undefined4 *)(iVar3 + 0x18) =
                                                         *(undefined4 *)(iVar6 + 0x14);
                                                    *(undefined8 *)(iVar3 + 0x10) = uVar20;
                                                    if (*(uint *)(iVar3 + 0xc) < 2) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar5 = (undefined4 *)puVar13[0x13];
                                                    if (puVar5 != (undefined4 *)0x0) {
                                                      func_0x00e97d5c(&uStack_58,0x14,puVar5);
                                                      iVar6 = (*(code *)*uStack_54)(uStack_58);
                                                      func_0x00e97d5c(&uStack_58,0x1f,puVar5);
                                                      iVar6 = (*(code *)*uStack_54)
                                                                        (uStack_58,iVar6 + -3);
                                                      if (iVar6 != 0) {
                                                        uVar20 = *(undefined8 *)(iVar6 + 0xc);
                                                        *(undefined4 *)(iVar3 + 0x24) =
                                                             *(undefined4 *)(iVar6 + 0x14);
                                                        *(undefined8 *)(iVar3 + 0x1c) = uVar20;
                                                        if (*(uint *)(iVar3 + 0xc) < 3) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        puVar5 = (undefined4 *)puVar13[0x13];
                                                        if (puVar5 != (undefined4 *)0x0) {
                                                          func_0x00e97d5c(&uStack_58,0x14,puVar5);
                                                          iVar6 = (*(code *)*uStack_54)(uStack_58);
                                                          func_0x00e97d5c(&uStack_58,0x1f,puVar5);
                                                          iVar6 = (*(code *)*uStack_54)
                                                                            (uStack_58,iVar6 + -2);
                                                          if (iVar6 != 0) {
                                                            uVar20 = *(undefined8 *)(iVar6 + 0xc);
                                                            *(undefined4 *)(iVar3 + 0x30) =
                                                                 *(undefined4 *)(iVar6 + 0x14);
                                                            *(undefined8 *)(iVar3 + 0x28) = uVar20;
                                                            if (*(uint *)(iVar3 + 0xc) < 4) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                            }
                                                            puVar5 = (undefined4 *)puVar13[0x13];
                                                            if (puVar5 != (undefined4 *)0x0) {
                                                              func_0x00e97d5c(&uStack_58,0x14,puVar5
                                                                             );
                                                              iVar6 = (*(code *)*uStack_54)
                                                                                (uStack_58);
                                                              func_0x00e97d5c(&uStack_58,0x1f,puVar5
                                                                             );
                                                              iVar6 = (*(code *)*uStack_54)
                                                                                (uStack_58,
                                                                                 iVar6 + -1);
                                                              if (iVar6 != 0) {
                                                                uVar20 = *(undefined8 *)
                                                                          (iVar6 + 0xc);
                                                                uVar15 = *(undefined4 *)
                                                                          (iVar6 + 0x14);
                                                                *(undefined4 *)(iVar3 + 0x3c) =
                                                                     uVar15;
                                                                *(undefined8 *)(iVar3 + 0x34) =
                                                                     uVar20;
                                                                uVar15 = Interpolate::NewCatmullRom
                                                                                   (uVar15,iVar3,
                                                                                    puVar13[0x10],0)
                                                                ;
                                                                puVar14 = PTR_DAT_0127dbb0;
                                                                iVar6 = func_0x00e919f4(*(undefined4
                                                                                          *)
                                                  PTR_DAT_0127dbb0);
                                                  puVar5 = (undefined4 *)PTR_DAT_0127e2f4;
                                                  System.Collections.Generic.List<Vector3>::_ctor
                                                            (iVar6,uVar12,
                                                             *(undefined4 *)PTR_DAT_0127e2f4);
                                                  puVar7 = (undefined4 *)
                                                           func_0x00e919f4(*(undefined4 *)puVar14);
                                                  System.Collections.Generic.List<Vector3>::_ctor
                                                            (puVar7,uVar15,*puVar5);
                                                  iVar3 = puVar13[0x13];
                                                  if (iVar3 != 0) {
                                                    func_0x00e97d5c(&uStack_58,0x14,iVar3);
                                                    puVar5 = (undefined4 *)
                                                             (*(code *)*uStack_54)(uStack_58);
                                                    func_0x00e97d5c(&uStack_58,0x1f,iVar3);
                                                    iVar8 = (*(code *)*uStack_54)
                                                                      (uStack_58,puVar5 + -1);
                                                    if (iVar8 != 0) {
                                                      iVar3 = puStack_1ec[0x13];
                                                    }
                                                    if (iVar8 != 0 && iVar3 != 0) {
                                                      uVar12 = *(undefined4 *)(iVar8 + 8);
                                                      unaff_d8 = CONCAT44(fVar4,uVar12);
                                                      func_0x00e97d5c(&uStack_58,0x14,iVar3);
                                                      puVar5 = (undefined4 *)
                                                               (*(code *)*uStack_54)(uStack_58);
                                                      func_0x00e97d5c(&uStack_58,0x1f,iVar3);
                                                      iVar3 = (*(code *)*uStack_54)
                                                                        (uStack_58,
                                                                         (undefined *)
                                                                         ((int)puVar5 + -1));
                                                      if (iVar3 != 0) {
                                                        puStack_1e4 = puVar7;
                                                      }
                                                      if (iVar3 != 0 && iVar6 != 0) {
                                                        uVar15 = *(undefined4 *)(iVar3 + 8);
                                                        unaff_d10 = CONCAT44(uVar2,uVar15);
                                                        puVar13 = &uStack_58;
                                                        iVar3 = 0;
                                                        while( true ) {
                                                          func_0x00e97d5c(puVar13,0x14,iVar6);
                                                          iVar8 = (*(code *)*uStack_54)(uStack_58);
                                                          if (iVar8 <= iVar3) break;
                                                          puVar5 = puVar13;
                                                          if (puStack_1ec[0x14] == 0)
                                                          goto LAB_0019517a;
                                                          func_0x00e97d5c(puVar13,0x14);
                                                          iVar8 = (*(code *)*uStack_54)(uStack_58);
                                                          func_0x00e97d5c(puVar13,0x14,iVar6);
                                                          iVar9 = (*(code *)*uStack_54)(uStack_58);
                                                          iVar8 = iVar3 + (iVar8 - iVar9);
                                                          if (-1 < iVar8) {
                                                            if (puStack_1ec[0x14] == 0)
                                                            goto LAB_0019517a;
                                                            func_0x00e97d5c(puVar13,0x14);
                                                            iVar9 = (*(code *)*uStack_54)(uStack_58)
                                                            ;
                                                            if (iVar8 < iVar9) {
                                                              iVar9 = func_0x00e919f4(*puStack_1e0);
                                                              System.Object::_ctor(iVar9,0);
                                                              if (puStack_1e4 == (undefined4 *)0x0)
                                                              goto LAB_0019517a;
                                                              func_0x00e97d5c(puVar13,0x1f);
                                                              (*(code *)*uStack_54)
                                                                        (&uStack_d4,uStack_58,iVar3)
                                                              ;
                                                              if (iVar9 == 0) goto LAB_0019517a;
                                                              *(undefined4 *)(iVar9 + 0x14) =
                                                                   uStack_cc;
                                                              *(undefined8 *)(iVar9 + 0xc) =
                                                                   uStack_d4;
                                                              func_0x00e97d5c(puVar13,0x1f,iVar6);
                                                              (*(code *)*uStack_54)
                                                                        (&uStack_e0,uStack_58,iVar3)
                                                              ;
                                                              *(undefined4 *)(iVar9 + 0x20) =
                                                                   uStack_d8;
                                                              *(undefined8 *)(iVar9 + 0x18) =
                                                                   uStack_e0;
                                                              func_0x00e97d5c(puVar13,0x14,iVar6);
                                                              uVar2 = (*(code *)*uStack_54)
                                                                                (uStack_58);
                                                              aiStack_258[2] = 0;
                                                              uVar20 = FixedToFP(CONCAT44(iVar3,
                                                  iVar3),0,0,0,0x20);
                                                  uVar21 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,
                                                                     0x20);
                                                  uVar2 = UnityEngine.Mathf::Lerp
                                                                    (0,uVar12,uVar15,
                                                                     (float)uVar20 / (float)uVar21);
                                                  *(undefined4 *)(iVar9 + 8) = uVar2;
                                                  if (puStack_1ec[0x14] == 0) goto LAB_0019517a;
                                                  func_0x00e97d5c(puVar13,0x20);
                                                  (*(code *)*uStack_54)(uStack_58,iVar8,iVar9);
                                                  }
                                                  }
                                                  iVar3 = iVar3 + 1;
                                                  }
                                                  goto LAB_0019499c;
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
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      else if (puVar7[0x13] != 0) {
                        func_0x00e97d5c(&uStack_58,0x14);
                        iVar8 = (*(code *)*uStack_54)(uStack_58);
                        iVar6 = iVar8;
                        if (1 < iVar8) {
                          iVar6 = puVar7[0x10];
                        }
                        iVar9 = iVar8 + -2;
                        if (iVar8 >= 2) {
                          iVar9 = iVar6;
                        }
                        if (iVar9 < 0 == (iVar8 < 2 && SBORROW4(iVar8,2))) {
                          puVar13 = (undefined4 *)0xffffffff;
                          do {
                            puVar5 = puVar13;
                            if (puVar7[0x14] == 0) goto LAB_0019517a;
                            func_0x00e97d5c(&uStack_58,0x16);
                            (*(code *)*uStack_54)(uStack_58,iVar3);
                            puVar13 = (undefined4 *)((int)puVar13 + 1);
                          } while ((int)puVar13 < (int)puVar7[0x10]);
                        }
                        goto LAB_00194348;
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            iVar3 = param_1[0x13];
            if (iVar3 != 0) {
              func_0x00e97d5c(&uStack_58,0x14,iVar3);
              puVar5 = (undefined4 *)(*(code *)*uStack_54)(uStack_58);
              func_0x00e97d5c(&uStack_58,0x1f,iVar3);
              iVar3 = (*(code *)*uStack_54)(uStack_58,(undefined *)((int)puVar5 + -2));
              if (iVar3 != 0) {
                puVar5 = (undefined4 *)param_1[0x13];
              }
              if (iVar3 != 0 && puVar5 != (undefined4 *)0x0) {
                uVar15 = *(undefined4 *)(iVar3 + 0x18);
                uVar16 = *(undefined4 *)(iVar3 + 0x1c);
                uVar12 = *(undefined4 *)(iVar3 + 0x20);
                func_0x00e97d5c(&uStack_58,0x14,puVar5);
                iVar3 = (*(code *)*uStack_54)(uStack_58);
                func_0x00e97d5c(&uStack_58,0x1f,puVar5);
                iVar3 = (*(code *)*uStack_54)(uStack_58,iVar3 + -3);
                if (iVar3 != 0) {
                  aiStack_258[3] = *(undefined4 *)(iVar3 + 0x18);
                  uStack_248 = *(undefined4 *)(iVar3 + 0x1c);
                  puStack_244 = *(undefined4 **)(iVar3 + 0x20);
                  uStack_240 = 0;
                  aiStack_258[2] = uVar12;
                  UnityEngine.Vector3::op_Subtraction(&puStack_98,0,uVar15,uVar16);
                  puVar5 = puStack_1ec;
                  iVar3 = puStack_1ec[0x13];
                  if (iVar3 != 0) {
                    puStack_1e0 = puStack_90;
                    func_0x00e97d5c(&uStack_58,0x14,iVar3);
                    iVar6 = (*(code *)*uStack_54)(uStack_58);
                    func_0x00e97d5c(&uStack_58,0x1f,iVar3);
                    iVar3 = (*(code *)*uStack_54)(uStack_58,iVar6 + -1);
                    if (iVar3 != 0) {
                      iStack_1e8 = iStack_94;
                      puStack_1e4 = puStack_98;
                      puVar5 = (undefined4 *)puVar5[0x13];
                    }
                    if (iVar3 != 0 && puVar5 != (undefined4 *)0x0) {
                      uVar12 = *(undefined4 *)(iVar3 + 0x18);
                      uVar15 = *(undefined4 *)(iVar3 + 0x1c);
                      uVar16 = *(undefined4 *)(iVar3 + 0x20);
                      func_0x00e97d5c(&uStack_58,0x14,puVar5);
                      iVar3 = (*(code *)*uStack_54)(uStack_58);
                      func_0x00e97d5c(&uStack_58,0x1f,puVar5);
                      iVar3 = (*(code *)*uStack_54)(uStack_58,iVar3 + -2);
                      if (iVar3 != 0) {
                        aiStack_258[3] = *(undefined4 *)(iVar3 + 0x18);
                        puVar13 = (undefined4 *)0x0;
                        uStack_248 = *(undefined4 *)(iVar3 + 0x1c);
                        puStack_244 = *(undefined4 **)(iVar3 + 0x20);
                        uStack_240 = 0;
                        aiStack_258[2] = uVar16;
                        UnityEngine.Vector3::op_Subtraction(&uStack_a4,0,uVar12,uVar15);
                        aiStack_258[2] = uStack_a4;
                        aiStack_258[3] = uStack_a0;
                        uStack_248 = uStack_9c;
                        puStack_244 = (undefined4 *)0x0;
                        fVar23 = (float)UnityEngine.Vector3::Angle
                                                  (0,puStack_1e4,iStack_1e8,puStack_1e0);
                        puVar7 = puStack_1ec;
                        if (((float)puStack_1ec[0xe] < fVar23) || ((float)puStack_1ec[0xd] < fVar4))
                        goto LAB_001940ae;
                        iVar3 = puStack_1ec[0x13];
                        puVar5 = puVar13;
                        if (iVar3 != 0) {
                          func_0x00e97d5c(&uStack_58,0x14,iVar3);
                          puVar5 = (undefined4 *)(*(code *)*uStack_54)(uStack_58);
                          func_0x00e97d5c(&uStack_58,0x1f,iVar3);
                          iVar3 = (*(code *)*uStack_54)(uStack_58,(undefined *)((int)puVar5 + -1));
                          if (puVar7[0x11] != 0) {
                            UnityEngine.Transform::get_position(&uStack_ec,puVar7[0x11],0);
                            iVar6 = 0;
                            if (iVar3 != 0) {
                              *(undefined4 *)(iVar3 + 0x14) = uStack_e4;
                              *(undefined8 *)(iVar3 + 0xc) = uStack_ec;
                              iVar6 = puVar7[0x13];
                            }
                            if (iVar3 != 0 && iVar6 != 0) {
                              func_0x00e97d5c(&uStack_58,0x14,iVar6);
                              puVar5 = (undefined4 *)(*(code *)*uStack_54)(uStack_58);
                              func_0x00e97d5c(&uStack_58,0x1f,iVar6);
                              iVar3 = (*(code *)*uStack_54)
                                                (uStack_58,(undefined *)((int)puVar5 + -1));
                              if (puVar7[0x12] != 0) {
                                UnityEngine.Transform::get_position(&uStack_f8,puVar7[0x12],0);
                                iVar6 = 0;
                                if (iVar3 != 0) {
                                  *(undefined4 *)(iVar3 + 0x20) = uStack_f0;
                                  *(undefined8 *)(iVar3 + 0x18) = uStack_f8;
                                  iVar6 = puVar7[0x14];
                                }
                                if (iVar3 != 0 && iVar6 != 0) {
                                  func_0x00e97d5c(&uStack_58,0x14,iVar6);
                                  puVar5 = (undefined4 *)(*(code *)*uStack_54)(uStack_58);
                                  func_0x00e97d5c(&uStack_58,0x1f,iVar6);
                                  iVar3 = (*(code *)*uStack_54)
                                                    (uStack_58,(undefined *)((int)puVar5 + -1));
                                  if (puVar7[0x11] != 0) {
                                    UnityEngine.Transform::get_position(&uStack_104,puVar7[0x11],0);
                                    iVar6 = 0;
                                    if (iVar3 != 0) {
                                      *(undefined4 *)(iVar3 + 0x14) = uStack_fc;
                                      *(undefined8 *)(iVar3 + 0xc) = uStack_104;
                                      iVar6 = puVar7[0x14];
                                    }
                                    if (iVar3 != 0 && iVar6 != 0) {
                                      func_0x00e97d5c(&uStack_58,0x14,iVar6);
                                      puVar5 = (undefined4 *)(*(code *)*uStack_54)(uStack_58);
                                      func_0x00e97d5c(&uStack_58,0x1f,iVar6);
                                      iVar3 = (*(code *)*uStack_54)
                                                        (uStack_58,(undefined *)((int)puVar5 + -1));
                                      if ((puVar7[0x12] != 0) &&
                                         (UnityEngine.Transform::get_position
                                                    (&uStack_110,puVar7[0x12],0), iVar3 != 0)) {
                                        puVar13 = puVar5;
                                        goto LAB_00194996;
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
      }
    }
  }
LAB_0019517a:
  uVar20 = func_0x00e899f0();
  cVar1 = cRam0141dbcc;
  iStack_2f0 = (int)((ulonglong)uVar20 >> 0x20);
  puStack_368 = (undefined4 *)uVar20;
  aiStack_258[1] = 0x19517f;
  piStack_2c4 = aiStack_258;
  puStack_2bc = auStack_370;
  iStack_2c0 = (uRam0019558c | 1) + 0x1951c8;
  puStack_2cc = PTR____gxx_personality_sj0_0127c070;
  iStack_2c8 = iRam00195588 + 0x1951ce;
  uStack_2b0 = unaff_d8;
  uStack_2a8 = unaff_d9;
  uStack_2a0 = unaff_d10;
  uStack_298 = unaff_d11;
  uStack_290 = unaff_d12;
  aiStack_258[0] = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_2e4);
  if (cVar1 == '\0') {
    uStack_2e0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2d3);
    *(undefined4 *)PTR_DAT_0127e320 = uVar2;
    uStack_2e0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2d4);
    *(undefined4 *)PTR_DAT_0127e20c = uVar2;
    uStack_2e0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_2e0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001a9);
    *(undefined4 *)PTR_DAT_0127e2f0 = uVar2;
    uStack_2e0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001ab);
    *(undefined4 *)PTR_DAT_0127e2c8 = uVar2;
    uStack_2e0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001ac);
    *(undefined4 *)PTR_DAT_0127e204 = uVar2;
    uStack_2e0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001ad);
    *(undefined4 *)PTR_DAT_0127e1fc = uVar2;
    cRam0141dbcc = '\x01';
  }
  uStack_324 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_31c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar13 = (undefined4 *)0xffffffff;
  uStack_318 = (ulonglong)uStack_324 << 0x20;
  uStack_310 = CONCAT44(uStack_31c,uStack_320);
  uStack_328 = 0;
  uStack_2e0 = 0xffffffff;
  iStack_2ec = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e320);
  uStack_2e0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(iStack_2ec,*(undefined4 *)PTR_DAT_0127e2f0);
  if (iStack_2f0 == 0) {
    uStack_2e0 = 0xffffffff;
    func_0x00e899f0();
    if (iStack_2d8 != 1) goto LAB_00195570;
    puVar7 = (undefined4 *)___cxa_begin_catch(uStack_2dc);
    puVar7 = (undefined4 *)*puVar7;
    uStack_2e0 = 0xffffffff;
    ___cxa_end_catch();
    puVar13 = (undefined4 *)0x0;
  }
  else {
    puStack_36c = (undefined4 *)PTR_DAT_0127e2c8;
    uStack_2e0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (auStack_338,iStack_2f0,*(undefined4 *)PTR_DAT_0127e2c8);
    uStack_318 = auStack_338._0_8_;
    uStack_310 = auStack_338._8_8_;
    puStack_35c = (undefined4 *)PTR_DAT_0127e1fc;
    puStack_360 = (undefined4 *)PTR_DAT_0127e204;
    while( true ) {
      uStack_2e0 = 6;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_318,*puStack_35c);
      if (iVar3 != 1) break;
      uStack_2e0 = 7;
      iStack_364 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_318,*puStack_360);
      uStack_2e0 = 1;
      uVar2 = UnityEngine.Time::get_time(0,0);
      uVar20 = CONCAT44(iStack_364,uVar2);
      uVar2 = extraout_s3;
      if (iStack_364 == 0) {
        uStack_2e0 = 2;
        uVar20 = func_0x00e899f0();
        uVar2 = extraout_s3_00;
      }
      uVar20 = FloatVectorSub(CONCAT44((int)uVar20,(int)uVar20),
                              CONCAT44(uVar2,*(undefined4 *)((int)((ulonglong)uVar20 >> 0x20) + 8)),
                              2,0x20);
      if ((float)puStack_368[7] < (float)uVar20) {
        if (iStack_2ec == 0) {
          uStack_2e0 = 3;
          func_0x00e899f0();
        }
        uStack_2e0 = 4;
        func_0x00e97d5c(&uStack_308,0x16,iStack_2ec);
        uStack_2e0 = 5;
        (*(code *)*puStack_304)(uStack_308,iStack_364);
      }
    }
    puVar7 = (undefined4 *)0x0;
    puVar13 = (undefined4 *)0x55;
  }
  uStack_348 = (undefined4)uStack_318;
  uStack_344 = uStack_318._4_4_;
  uStack_340 = (undefined4)uStack_310;
  uStack_33c = uStack_310._4_4_;
  uStack_2e0 = 0xffffffff;
  iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e20c);
  if (iVar3 == 0) {
LAB_00195554:
    uStack_2e0 = 0xffffffff;
    func_0x00e899f0();
LAB_0019555a:
    uStack_2e0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_2e0 = 0xffffffff;
    func_0x00e97d9c(&uStack_2f8,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_2e0 = 0xffffffff;
    (*(code *)*puStack_2f4)(uStack_2f8);
    puVar5 = (undefined4 *)0x0;
    if ((puVar13 == (undefined4 *)0x55) || (puVar5 = puVar13, puVar7 == (undefined4 *)0x0)) {
      puStack_368 = puVar7;
      puStack_2e8 = puVar5;
      if (iStack_2ec != 0) {
        uStack_2e0 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_328,iStack_2ec,*puStack_36c);
        while( true ) {
          uStack_2e0 = 10;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_328,*puStack_35c);
          puVar5 = puStack_368;
          if (iVar3 != 1) break;
          uStack_2e0 = 0xb;
          iStack_364 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStack_328,*puStack_360);
          uStack_2e0 = 8;
          func_0x00e97d5c(&uStack_300,0x1a,iStack_2f0);
          uStack_2e0 = 9;
          (*(code *)*puStack_2fc)(uStack_300,iStack_364);
        }
        puVar13 = (undefined4 *)0x90;
        uStack_358 = uStack_328;
        uStack_354 = uStack_324;
        uStack_350 = uStack_320;
        uStack_34c = uStack_31c;
        uStack_2e0 = 0xffffffff;
        iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e20c);
        if (iVar3 != 0) {
          uStack_2e0 = 0xffffffff;
          func_0x00e97d9c(&uStack_2f8,0,*(undefined4 *)PTR_DAT_0127c314);
          uStack_2e0 = 0xffffffff;
          (*(code *)*puStack_2f4)(uStack_2f8);
          iVar3 = __Unwind_SjLj_Unregister(auStack_2e4);
          return iVar3;
        }
        goto LAB_00195554;
      }
      goto LAB_0019555a;
    }
  }
  uStack_2e0 = 0xffffffff;
  func_0x001893f8(puVar7);
LAB_00195570:
  uStack_2e0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_2e0 = 0xffffffff;
  iVar3 = func_0x001893f8(puVar5);
  *(char *)((int)puVar13 + iVar3) = (char)puVar5;
  return iVar3;
}



// void MeleeWeaponTrail__RemoveOldPoints (MeleeWeaponTrail_o* __this, System_Collections_Generic_List_MeleeWeaponTrail_Point__o* pointList, const MethodInfo* method);
// RVA 0x191180

/* WARNING: Removing unreachable block (ram,0x00195534) */

int MeleeWeaponTrail::RemoveOldPoints(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int unaff_r6;
  int iVar6;
  undefined4 extraout_s3;
  undefined8 uVar7;
  undefined4 extraout_s3_00;
  undefined1 auStack_120 [4];
  undefined4 *puStack_11c;
  int iStack_118;
  int iStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141dbcc;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_120;
  iStack_70 = (uRam0019558c | 1) + 0x1951c8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_78 = iRam00195588 + 0x1951ce;
  iStack_118 = param_1;
  iStack_a0 = param_2;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2d3);
    *(undefined4 *)PTR_DAT_0127e320 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2d4);
    *(undefined4 *)PTR_DAT_0127e20c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001a9);
    *(undefined4 *)PTR_DAT_0127e2f0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001ab);
    *(undefined4 *)PTR_DAT_0127e2c8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001ac);
    *(undefined4 *)PTR_DAT_0127e204 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001ad);
    *(undefined4 *)PTR_DAT_0127e1fc = uVar2;
    cRam0141dbcc = '\x01';
  }
  uStack_d4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar5 = -1;
  uStack_c8 = (ulonglong)uStack_d4 << 0x20;
  uStack_c0 = CONCAT44(uStack_cc,uStack_d0);
  uStack_d8 = 0;
  uStack_90 = 0xffffffff;
  iStack_9c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e320);
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(iStack_9c,*(undefined4 *)PTR_DAT_0127e2f0);
  if (iStack_a0 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    if (iStack_88 != 1) goto LAB_00195570;
    piVar3 = (int *)___cxa_begin_catch(uStack_8c);
    iVar6 = *piVar3;
    uStack_90 = 0xffffffff;
    ___cxa_end_catch();
    iVar5 = 0;
  }
  else {
    puStack_11c = (undefined4 *)PTR_DAT_0127e2c8;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (auStack_e8,iStack_a0,*(undefined4 *)PTR_DAT_0127e2c8);
    uStack_c8 = auStack_e8._0_8_;
    uStack_c0 = auStack_e8._8_8_;
    puStack_10c = (undefined4 *)PTR_DAT_0127e1fc;
    puStack_110 = (undefined4 *)PTR_DAT_0127e204;
    while( true ) {
      uStack_90 = 6;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c8,*puStack_10c);
      if (iVar5 != 1) break;
      uStack_90 = 7;
      iStack_114 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_c8,*puStack_110);
      uStack_90 = 1;
      uVar2 = UnityEngine.Time::get_time(0,0);
      uVar7 = CONCAT44(iStack_114,uVar2);
      uVar2 = extraout_s3;
      if (iStack_114 == 0) {
        uStack_90 = 2;
        uVar7 = func_0x00e899f0();
        uVar2 = extraout_s3_00;
      }
      uVar7 = FloatVectorSub(CONCAT44((int)uVar7,(int)uVar7),
                             CONCAT44(uVar2,*(undefined4 *)((int)((ulonglong)uVar7 >> 0x20) + 8)),2,
                             0x20);
      if (*(float *)(iStack_118 + 0x1c) < (float)uVar7) {
        if (iStack_9c == 0) {
          uStack_90 = 3;
          func_0x00e899f0();
        }
        uStack_90 = 4;
        func_0x00e97d5c(&uStack_b8,0x16,iStack_9c);
        uStack_90 = 5;
        (*(code *)*puStack_b4)(uStack_b8,iStack_114);
      }
    }
    iVar6 = 0;
    iVar5 = 0x55;
  }
  uStack_f8 = (undefined4)uStack_c8;
  uStack_f4 = uStack_c8._4_4_;
  uStack_f0 = (undefined4)uStack_c0;
  uStack_ec = uStack_c0._4_4_;
  uStack_90 = 0xffffffff;
  iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e20c);
  if (iVar4 == 0) {
LAB_00195554:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
LAB_0019555a:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
    unaff_r6 = 0;
    if ((iVar5 == 0x55) || (unaff_r6 = iVar5, iVar6 == 0)) {
      iStack_118 = iVar6;
      iStack_98 = unaff_r6;
      if (iStack_9c != 0) {
        uStack_90 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d8,iStack_9c,*puStack_11c);
        while( true ) {
          uStack_90 = 10;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_d8,*puStack_10c);
          unaff_r6 = iStack_118;
          if (iVar5 != 1) break;
          uStack_90 = 0xb;
          iStack_114 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStack_d8,*puStack_110);
          uStack_90 = 8;
          func_0x00e97d5c(&uStack_b0,0x1a,iStack_a0);
          uStack_90 = 9;
          (*(code *)*puStack_ac)(uStack_b0,iStack_114);
        }
        iVar5 = 0x90;
        uStack_108 = uStack_d8;
        uStack_104 = uStack_d4;
        uStack_100 = uStack_d0;
        uStack_fc = uStack_cc;
        uStack_90 = 0xffffffff;
        iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e20c);
        if (iVar4 != 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
          uStack_90 = 0xffffffff;
          (*(code *)*puStack_a4)(uStack_a8);
          iVar5 = __Unwind_SjLj_Unregister(auStack_94);
          return iVar5;
        }
        goto LAB_00195554;
      }
      goto LAB_0019555a;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x001893f8(iVar6);
LAB_00195570:
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  iVar6 = func_0x001893f8(unaff_r6);
  *(char *)(iVar5 + iVar6) = (char)unaff_r6;
  return iVar6;
}



