// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ThirdPersonStandardCameraScript___ctor (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65258

void ThirdPersonStandardCameraScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141c480 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ca40;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd3);
    *(undefined4 *)PTR_DAT_0127ca40 = uVar1;
    cRam0141c480 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x50) = 0x40800000;
  *(undefined4 *)(param_1 + 0x54) = 0x40c00000;
  *(undefined4 *)(param_1 + 0x58) = 0x40000000;
  *(undefined4 *)(param_1 + 0x5c) = 0x40800000;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,5);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  *(undefined4 *)(param_1 + 200) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x90) = 0x41b00000;
  *(undefined4 *)(param_1 + 0x94) = 0x42700000;
  *(undefined4 *)(param_1 + 0x98) = 0x42a00000;
  *(undefined4 *)(param_1 + 0x9c) = 0x42700000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// UnityEngine_Transform_o* ThirdPersonStandardCameraScript__get_CameraTransform (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x652f4

undefined4 ThirdPersonStandardCameraScript::get_CameraTransform(int param_1)

{
  return *(undefined4 *)(param_1 + 0xd4);
}



// UnityEngine_Vector2_o ThirdPersonStandardCameraScript__get_ReticlePosition (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x652fc

void ThirdPersonStandardCameraScript::get_ReticlePosition(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0xd0);
  *param_1 = *(undefined4 *)(param_2 + 0xcc);
  param_1[1] = uVar1;
  return;
}



// void ThirdPersonStandardCameraScript__set_ReticlePosition (ThirdPersonStandardCameraScript_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x65308

void ThirdPersonStandardCameraScript::set_ReticlePosition
               (int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xcc) = param_2;
  *(undefined4 *)(param_1 + 0xd0) = param_3;
  return;
}



// float ThirdPersonStandardCameraScript__get_AngelV (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65314

undefined4 ThirdPersonStandardCameraScript::get_AngelV(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// float ThirdPersonStandardCameraScript__get_AngelH (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65318

undefined4 ThirdPersonStandardCameraScript::get_AngelH(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// void ThirdPersonStandardCameraScript__set_AngelH (ThirdPersonStandardCameraScript_o* __this, float value, const MethodInfo* method);
// RVA 0x6531c

void ThirdPersonStandardCameraScript::set_AngelH(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// float ThirdPersonStandardCameraScript__get_WeaponAngleH (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65320

undefined4 ThirdPersonStandardCameraScript::get_WeaponAngleH(int param_1)

{
  return *(undefined4 *)(param_1 + 0xe0);
}



// void ThirdPersonStandardCameraScript__Init (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65328

void ThirdPersonStandardCameraScript::Init(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c484 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0xd4);
    *(undefined4 *)PTR_DAT_0127ca44 = uVar2;
    cRam0141c484 = '\x01';
  }
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
    uVar9 = GameWorld::GetPlayer(iVar3,0);
    iVar3 = (int)((ulonglong)uVar9 >> 0x20);
    iVar4 = (int)uVar9;
    if (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0xc);
      *(int *)(param_1 + 0x78) = iVar3;
    }
    if (iVar4 != 0 && iVar3 != 0) {
      UnityEngine.Transform::get_rotation(&uStack_40,iVar3,0);
      uStack_30 = uStack_40;
      uStack_2c = uStack_3c;
      uStack_28 = uStack_38;
      uStack_24 = uStack_34;
      UnityEngine.Quaternion::get_eulerAngles(auStack_4c,&uStack_30,0);
      *(undefined4 *)(param_1 + 0x10) = uStack_48;
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x50);
      iVar3 = UnityEngine.Component::get_transform(param_1,0);
      UnityEngine.Quaternion::Euler
                (&uStack_5c,0,*(uint *)(param_1 + 0x14) ^ 0x80000000,*(undefined4 *)(param_1 + 0x10)
                 ,0,0);
      if (iVar3 != 0) {
        UnityEngine.Transform::set_rotation(iVar3,uStack_5c,uStack_58,uStack_54,uStack_50,0);
        UnityEngine.Screen::set_lockCursor(0,1,0);
        UnityEngine.Screen::set_showCursor(0,1,0);
        iVar3 = UnityEngine.Screen::get_width(0,0);
        iVar4 = UnityEngine.Screen::get_height(0,0);
        uStack_64 = 0;
        uStack_68 = 0;
        uVar9 = FixedToFP(CONCAT44(iVar3 / 2,iVar3 / 2),0,0,0,0x20);
        uStack_60 = 0;
        uVar8 = FixedToFP(CONCAT44(iVar4 / 2,iVar4 / 2),0,0,0,0x20);
        UnityEngine.Vector3::_ctor(&uStack_68,(int)uVar9,(int)uVar8,0,0);
        UnityEngine.Vector2::op_Implicit(&uStack_70,0,uStack_68,uStack_64,uStack_60,0);
        *(undefined4 *)(param_1 + 0xcc) = uStack_70;
        *(undefined4 *)(param_1 + 0xd0) = uStack_6c;
        iVar3 = UnityEngine.Application::get_platform(0,0);
        if (iVar3 != 2) {
          UnityEngine.Screen::get_width(0,0);
        }
        uVar2 = *(undefined4 *)PTR_DAT_0127cc94;
        func_0x00e87108(uVar2);
        iVar3 = func_0x00e860a0(uVar2,0x20);
        if (iVar3 != 0) {
          puVar5 = (undefined4 *)(iVar3 + 0x10);
          for (uVar6 = 0; puVar1 = PTR_DAT_0127cc1c, (int)uVar6 < (int)*(uint *)(iVar3 + 0xc);
              uVar6 = uVar6 + 1) {
            if (*(uint *)(iVar3 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *puVar5 = 0x43200000;
            puVar5 = puVar5 + 1;
          }
          iVar4 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          uVar6 = *(uint *)(*(int *)(iVar4 + 0x50) + 0x34);
          if (*(uint *)(iVar3 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          ((undefined4 *)(iVar3 + 0x10))[uVar6] = 0x447a0000;
          iVar4 = UnityEngine.Component::get_camera(param_1,0);
          if (iVar4 != 0) {
            UnityEngine.Camera::set_layerCullDistances(iVar4,iVar3,0);
            *(undefined1 *)(param_1 + 0x8e) = 1;
            iVar3 = UnityEngine.Component::get_camera(param_1,0);
            if (iVar3 != 0) {
              UnityEngine.Camera::set_fov(iVar3,*(undefined4 *)(param_1 + 0x94),0);
              iVar3 = UnityEngine.GameObject::CreatePrimitive(0,3,0);
              *(int *)(param_1 + 0xd8) = iVar3;
              if ((iVar3 != 0) &&
                 (iVar3 = UnityEngine.GameObject::get_renderer(iVar3,0), iVar3 != 0)) {
                UnityEngine.Renderer::set_enabled(iVar3,0,0);
                puVar1 = PTR_DAT_0127ca44;
                piVar7 = *(int **)(param_1 + 0x7c);
                uVar6 = 0;
                do {
                  if (piVar7 == (int *)0x0) {
                    func_0x00e899f0();
LAB_0006962e:
                    *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0x68);
                    *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0x6c);
                    return;
                  }
                  if (piVar7[3] <= (int)uVar6) goto LAB_0006962e;
                  puVar5 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
                  System.Object::_ctor(puVar5,0);
                  if ((uint)piVar7[3] <= uVar6) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((puVar5 != (undefined4 *)0x0) &&
                     (iVar3 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar5), iVar3 == 0))
                  {
                    func_0x00e89c8c();
                    func_0x00047c54();
                    break;
                  }
                  piVar7[uVar6 + 4] = (int)puVar5;
                  piVar7 = *(int **)(param_1 + 0x7c);
                  uVar6 = uVar6 + 1;
                } while( true );
              }
            }
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0x68) = *(undefined4 *)(iVar3 + 0xe4);
  *(undefined4 *)(iVar3 + 0x6c) = *(undefined4 *)(iVar3 + 0xe8);
  return;
}



// void ThirdPersonStandardCameraScript__ResetAngleV (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65654

void ThirdPersonStandardCameraScript::ResetAngleV(int param_1)

{
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0xe4);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0xe8);
  return;
}



// void ThirdPersonStandardCameraScript__CreateScreenBlood (ThirdPersonStandardCameraScript_o* __this, float damage, const MethodInfo* method);
// RVA 0x65664

void ThirdPersonStandardCameraScript::CreateScreenBlood(void)

{
  return;
}



// void ThirdPersonStandardCameraScript__ZoomIn (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x65668

void ThirdPersonStandardCameraScript::ZoomIn(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141c488 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141c488 = '\x01';
  }
  iVar3 = UnityEngine.Component::get_camera(param_1,0);
  uVar8 = UnityEngine.Component::get_camera(param_1,0);
  uVar2 = 0;
  uVar4 = (int)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 != 0) {
    uVar4 = UnityEngine.Camera::get_fov((int)uVar8,0);
    puVar1 = PTR_DAT_0127cb44;
    uVar7 = *(undefined4 *)(param_1 + 0x90);
    iVar5 = *(int *)PTR_DAT_0127cb44;
    uVar2 = extraout_s1;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
      uVar2 = extraout_s1_00;
    }
    uVar6 = CONCAT44(param_2,param_2);
    uVar8 = FixedToFP(CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x48)),0,0,0,0x20);
    uVar8 = FloatVectorMult(uVar8,uVar6,2,0x20);
    uVar2 = UnityEngine.Mathf::Lerp(0,uVar4,uVar7,(int)uVar8,0);
    uVar4 = uVar2;
    if (iVar3 != 0) {
      UnityEngine.Camera::set_fov(iVar3,uVar2,0);
      uVar8 = FixedToFP(CONCAT44(extraout_s1_01,
                                 *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48)),0,0,0,0x20
                       );
      uVar8 = FloatVectorMult(uVar8,uVar6,2,0x20);
      uVar2 = UnityEngine.Mathf::Lerp
                        (0,*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x58),
                         (int)uVar8,0);
      *(undefined4 *)(param_1 + 0x60) = uVar2;
      uVar2 = *(undefined4 *)(param_1 + 0x24);
      uVar7 = *(undefined4 *)(param_1 + 0x28);
      uVar4 = *(undefined4 *)(param_1 + 0x20);
      UnityEngine.Vector3::op_Addition
                (&uStack_3c,0,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                 *(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x44),
                 *(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),0);
      uVar8 = FixedToFP(CONCAT44(extraout_s1_02,
                                 *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48)),0,0,0,0x20
                       );
      uVar8 = FloatVectorMult(uVar8,uVar6,2,0x20);
      UnityEngine.Vector3::Lerp
                ((int)uVar8,&uStack_48,0,uVar4,uVar2,uVar7,uStack_3c,uStack_38,uStack_34,(int)uVar8,
                 0);
      *(undefined4 *)(param_1 + 0x28) = uStack_40;
      *(undefined8 *)(param_1 + 0x20) = uStack_48;
      return;
    }
  }
  uVar8 = func_0x00e899f0(uVar2,uVar4);
  iVar3 = (int)uVar8;
  *(int *)(iVar3 + 0x44) = (int)((ulonglong)uVar8 >> 0x20);
  *(undefined4 *)(iVar3 + 0x48) = extraout_r2;
  *(undefined4 *)(iVar3 + 0x4c) = extraout_r3;
  return;
}



// void ThirdPersonStandardCameraScript__SetPivotOffset (ThirdPersonStandardCameraScript_o* __this, UnityEngine_Vector3_o offset, const MethodInfo* method);
// RVA 0x657cc

void ThirdPersonStandardCameraScript::SetPivotOffset
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  *(undefined4 *)(param_1 + 0x48) = param_3;
  *(undefined4 *)(param_1 + 0x4c) = param_4;
  return;
}



// void ThirdPersonStandardCameraScript__ZoomToRPG (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x657d8

void ThirdPersonStandardCameraScript::ZoomToRPG(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined *unaff_r10;
  undefined4 unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined8 unaff_d8;
  int iVar7;
  undefined8 unaff_d9;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 unaff_d10;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 in_stack_00000178;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined1 auStack_12c [12];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined *puStack_10c;
  undefined4 uStack_108;
  int *piStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int iStack_cc;
  int iStack_c8;
  undefined8 uStack_c4;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined1 auStack_3c [12];
  
  if (cRam0141c48c == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141c48c = '\x01';
  }
  iVar3 = UnityEngine.Component::get_camera(param_1,0);
  uVar11 = UnityEngine.Component::get_camera(param_1,0);
  uVar2 = 0;
  uVar8 = (int)((ulonglong)uVar11 >> 0x20);
  if ((int)uVar11 != 0) {
    unaff_r11 = 0;
    unaff_r10 = (undefined *)UnityEngine.Camera::get_fov((int)uVar11,0);
    puVar1 = PTR_DAT_0127cb44;
    uVar8 = *(undefined4 *)(param_1 + 0x98);
    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar8);
    iVar4 = *(int *)PTR_DAT_0127cb44;
    uVar2 = extraout_s1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
      uVar2 = extraout_s1_00;
    }
    unaff_d8 = CONCAT44(param_2,param_2);
    uVar11 = FixedToFP(CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x48)),0,0,0,0x20);
    uVar11 = FloatVectorMult(uVar11,unaff_d8,2,0x20);
    uVar2 = UnityEngine.Mathf::Lerp(0,unaff_r10,uVar8,(int)uVar11);
    uVar8 = uVar2;
    if (iVar3 != 0) {
      UnityEngine.Camera::set_fov(iVar3,uVar2,0);
      uVar11 = FixedToFP(CONCAT44(extraout_s1_01,
                                  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar11 = FloatVectorMult(uVar11,unaff_d8,2,0x20);
      uVar2 = UnityEngine.Mathf::Lerp
                        (0,*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x54),
                         (int)uVar11);
      *(undefined4 *)(param_1 + 0x60) = uVar2;
      uVar2 = *(undefined4 *)(param_1 + 0x24);
      uVar8 = *(undefined4 *)(param_1 + 0x20);
      UnityEngine.Vector3::op_Addition
                (auStack_3c,0,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
      uVar11 = FixedToFP(CONCAT44(extraout_s1_02,
                                  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar11 = FloatVectorMult(uVar11,unaff_d8,2,0x20);
      UnityEngine.Vector3::Lerp((int)uVar11,&uStack_48,0,uVar8,uVar2);
      *(undefined4 *)(param_1 + 0x28) = uStack_40;
      *(undefined8 *)(param_1 + 0x20) = uStack_48;
      return;
    }
  }
  uVar11 = func_0x00e899f0(uVar2,uVar8);
  uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
  piVar5 = (int *)uVar11;
  uStack_a0 = unaff_d8;
  if (cRam0141c490 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    cRam0141c490 = '\x01';
  }
  iVar3 = UnityEngine.Component::get_camera(piVar5,0);
  uVar11 = UnityEngine.Component::get_camera(piVar5,0);
  uVar8 = 0;
  uVar9 = (int)((ulonglong)uVar11 >> 0x20);
  if ((int)uVar11 != 0) {
    unaff_r11 = 0;
    uVar6 = UnityEngine.Camera::get_fov((int)uVar11,0);
    unaff_r10 = PTR_DAT_0127cb44;
    iVar7 = piVar5[0x24];
    iVar4 = *(int *)PTR_DAT_0127cb44;
    uVar8 = extraout_s3;
    uVar9 = extraout_s1_03;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)unaff_r10;
      uVar8 = extraout_s3_00;
      uVar9 = extraout_s1_04;
    }
    unaff_d8 = CONCAT44(uVar2,uVar2);
    iStack_f0 = 0;
    uVar10 = FixedToFP(CONCAT44(uVar9,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x48)),0,0,0,0x20);
    uVar11 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),iVar7),
                             CONCAT44(uVar8,uRam00069aec),2,0x20);
    uVar10 = FloatVectorMult(uVar10,unaff_d8,2,0x20);
    uVar8 = UnityEngine.Mathf::Lerp(0,uVar6,(int)uVar11,(int)uVar10);
    uVar9 = uVar8;
    if (iVar3 != 0) {
      UnityEngine.Camera::set_fov(iVar3,uVar8,0);
      uVar11 = FloatVectorMult(CONCAT44(extraout_s5,piVar5[0x16]),
                               CONCAT44(extraout_s1_05,uRam00069af0),2,0x20);
      iStack_f0 = 0;
      uVar10 = FixedToFP(CONCAT44(extraout_s3_01,
                                  *(undefined4 *)(*(int *)(*(int *)unaff_r10 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar10 = FloatVectorMult(uVar10,unaff_d8,2,0x20);
      iVar3 = UnityEngine.Mathf::Lerp(0,piVar5[0x18],(int)uVar11,(int)uVar10);
      piVar5[0x18] = iVar3;
      iStack_c8 = piVar5[8];
      iStack_cc = piVar5[9];
      iVar3 = piVar5[10];
      uStack_a8 = 0;
      uStack_ac = 0;
      uStack_a4 = 0;
      iStack_f0 = 0;
      UnityEngine.Vector3::_ctor(&uStack_ac,0x3f19999a,0x3fd70a3d,0);
      iStack_ec = piVar5[0x11];
      iStack_e8 = piVar5[0x12];
      iStack_e4 = piVar5[0x13];
      iStack_f0 = uStack_a4;
      uStack_e0 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_b8,0,uStack_ac,uStack_a8);
      uVar11 = FixedToFP(CONCAT44(extraout_s1_06,
                                  *(undefined4 *)(*(int *)(*(int *)unaff_r10 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uStack_dc = 0;
      uVar11 = FloatVectorMult(uVar11,unaff_d8,2,0x20);
      uStack_e0 = (undefined4)uVar11;
      iStack_ec = uStack_b8;
      iStack_e8 = uStack_b4;
      iStack_e4 = uStack_b0;
      iStack_f0 = iVar3;
      UnityEngine.Vector3::Lerp(uStack_e0,&uStack_c4,0,iStack_c8,iStack_cc);
      piVar5[10] = iStack_bc;
      *(undefined8 *)(piVar5 + 8) = uStack_c4;
      return;
    }
  }
  func_0x00e899f0(uVar8,uVar9);
  iVar4 = *piVar5;
  iStack_fc = piVar5[3];
  iStack_f8 = piVar5[4];
  piStack_104 = piVar5 + 5;
  iStack_100 = iVar3 + -0x4c;
  uStack_f4 = 0x69aed;
  uStack_120 = unaff_d8;
  uStack_118 = unaff_d10;
  uStack_110 = uVar2;
  puStack_10c = unaff_r10;
  uStack_108 = unaff_r11;
  if (cRam0141c494 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6,in_stack_00000178,piVar5[1],piVar5[2]);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141c494 = '\x01';
  }
  iVar3 = UnityEngine.Component::get_camera(iVar4,0);
  uVar11 = UnityEngine.Component::get_camera(iVar4,0);
  uVar2 = 0;
  uVar8 = (int)((ulonglong)uVar11 >> 0x20);
  if ((int)uVar11 != 0) {
    uVar8 = UnityEngine.Camera::get_fov((int)uVar11,0);
    puVar1 = PTR_DAT_0127cb44;
    uVar9 = *(undefined4 *)(iVar4 + 0x94);
    iVar7 = *(int *)PTR_DAT_0127cb44;
    uVar2 = extraout_s1_07;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
      uVar2 = extraout_s1_08;
    }
    uVar10 = CONCAT44(in_stack_00000178,in_stack_00000178);
    uVar11 = FixedToFP(CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x48)),0,0,0,0x20);
    uVar11 = FloatVectorMult(uVar11,uVar10,2,0x20);
    uVar2 = UnityEngine.Mathf::Lerp(0,uVar8,uVar9,(int)uVar11);
    uVar8 = uVar2;
    if (iVar3 != 0) {
      UnityEngine.Camera::set_fov(iVar3,uVar2,0);
      uVar11 = FixedToFP(CONCAT44(extraout_s1_09,
                                  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar11 = FloatVectorMult(uVar11,uVar10,2,0x20);
      uVar2 = UnityEngine.Mathf::Lerp
                        (0,*(undefined4 *)(iVar4 + 0x60),*(undefined4 *)(iVar4 + 0x50),(int)uVar11);
      *(undefined4 *)(iVar4 + 0x60) = uVar2;
      uVar2 = *(undefined4 *)(iVar4 + 0x24);
      uVar8 = *(undefined4 *)(iVar4 + 0x20);
      UnityEngine.Vector3::op_Addition
                (auStack_12c,0,*(undefined4 *)(iVar4 + 0x2c),*(undefined4 *)(iVar4 + 0x30));
      uVar11 = FixedToFP(CONCAT44(extraout_s1_10,
                                  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar11 = FloatVectorMult(uVar11,uVar10,2,0x20);
      UnityEngine.Vector3::Lerp((int)uVar11,&uStack_138,0,uVar8,uVar2);
      *(undefined4 *)(iVar4 + 0x28) = uStack_130;
      *(undefined8 *)(iVar4 + 0x20) = uStack_138;
      return;
    }
  }
  uVar11 = func_0x00e899f0(uVar2,uVar8);
  uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar3 = (int)uVar11;
  if (cRam0141c498 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    cRam0141c498 = '\x01';
  }
  iVar4 = UnityEngine.Component::get_camera(iVar3,0);
  uVar11 = UnityEngine.Component::get_camera(iVar3,0);
  uVar8 = 0;
  uVar9 = (int)((ulonglong)uVar11 >> 0x20);
  if ((int)uVar11 != 0) {
    uVar9 = UnityEngine.Camera::get_fov((int)uVar11,0);
    puVar1 = PTR_DAT_0127cb44;
    uVar6 = *(undefined4 *)(iVar3 + 0x9c);
    iVar7 = *(int *)PTR_DAT_0127cb44;
    uVar8 = extraout_s1_11;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
      uVar8 = extraout_s1_12;
    }
    uVar10 = CONCAT44(uVar2,uVar2);
    uVar11 = FixedToFP(CONCAT44(uVar8,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x48)),0,0,0,0x20);
    uVar11 = FloatVectorMult(uVar11,uVar10,2,0x20);
    uVar8 = UnityEngine.Mathf::Lerp(0,uVar9,uVar6,(int)uVar11);
    uVar9 = uVar8;
    if (iVar4 != 0) {
      UnityEngine.Camera::set_fov(iVar4,uVar8,0);
      uVar11 = FixedToFP(CONCAT44(extraout_s1_13,
                                  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar11 = FloatVectorMult(uVar11,uVar10,2,0x20);
      uVar2 = UnityEngine.Mathf::Lerp
                        (0,*(undefined4 *)(iVar3 + 0x60),*(undefined4 *)(iVar3 + 0x5c),(int)uVar11);
      *(undefined4 *)(iVar3 + 0x60) = uVar2;
      return;
    }
  }
  iVar3 = func_0x00e899f0(uVar8,uVar9);
  iVar4 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar4 != 0) {
    uVar2 = UnityEngine.Component::get_transform(iVar4,0);
    *(undefined4 *)(iVar3 + 0xd4) = uVar2;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141c49c == '\0') {
    uVar2 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar2;
    uVar2 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar2;
    uVar2 = func_0x00e8f1d0(0x12f);
    *(undefined4 *)PTR_DAT_0127cf7c = uVar2;
    cRam0141c49c = '\x01';
  }
  uVar2 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf6c,0);
  *(undefined4 *)(iVar3 + 0xb8) = uVar2;
  uVar2 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf70,0);
  *(undefined4 *)(iVar3 + 0xb4) = uVar2;
  uVar2 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf7c,0);
  *(undefined4 *)(iVar3 + 0xbc) = uVar2;
  iVar3 = UnityEngine.Component::get_camera(iVar3,0);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  if (pcRam01424948 == (code *)0x0) {
    pcRam01424948 = (code *)func_0x00e8c184("UnityEngine.Camera::set_nearClipPlane(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x005199b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424948)(iVar3,0x461c4000);
  return;
}



// void ThirdPersonStandardCameraScript__ZoomToSniper (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x6593c

void ThirdPersonStandardCameraScript::ZoomToSniper(int *param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined8 unaff_d8;
  int iVar7;
  undefined8 unaff_d9;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 in_stack_000001e8;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined1 auStack_bc [12];
  undefined8 uStack_b0;
  undefined8 uStack_54;
  int iStack_4c;
  undefined1 auStack_48 [12];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141c490 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141c490 = '\x01';
  }
  iVar3 = UnityEngine.Component::get_camera(param_1,0);
  uVar10 = UnityEngine.Component::get_camera(param_1,0);
  uVar2 = 0;
  uVar6 = (int)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 != 0) {
    uVar4 = UnityEngine.Camera::get_fov((int)uVar10,0);
    puVar1 = PTR_DAT_0127cb44;
    iVar7 = param_1[0x24];
    iVar5 = *(int *)PTR_DAT_0127cb44;
    uVar2 = extraout_s3;
    uVar6 = extraout_s1;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
      uVar2 = extraout_s3_00;
      uVar6 = extraout_s1_00;
    }
    unaff_d8 = CONCAT44(param_2,param_2);
    uVar9 = FixedToFP(CONCAT44(uVar6,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x48)),0,0,0,0x20);
    uVar10 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),iVar7),
                             CONCAT44(uVar2,uRam00069aec),2,0x20);
    uVar9 = FloatVectorMult(uVar9,unaff_d8,2,0x20);
    uVar2 = UnityEngine.Mathf::Lerp(0,uVar4,(int)uVar10,(int)uVar9);
    uVar6 = uVar2;
    if (iVar3 != 0) {
      UnityEngine.Camera::set_fov(iVar3,uVar2,0);
      uVar10 = FloatVectorMult(CONCAT44(extraout_s5,param_1[0x16]),
                               CONCAT44(extraout_s1_01,uRam00069af0),2,0x20);
      uVar9 = FixedToFP(CONCAT44(extraout_s3_01,
                                 *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48)),0,0,0,0x20
                       );
      uVar9 = FloatVectorMult(uVar9,unaff_d8,2,0x20);
      iVar3 = UnityEngine.Mathf::Lerp(0,param_1[0x18],(int)uVar10,(int)uVar9);
      param_1[0x18] = iVar3;
      iVar3 = param_1[8];
      iVar5 = param_1[9];
      uStack_38 = 0;
      uStack_3c = 0;
      uStack_34 = 0;
      UnityEngine.Vector3::_ctor(&uStack_3c,0x3f19999a,0x3fd70a3d,0);
      UnityEngine.Vector3::op_Addition(auStack_48,0,uStack_3c,uStack_38);
      uVar10 = FixedToFP(CONCAT44(extraout_s1_02,
                                  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar10 = FloatVectorMult(uVar10,unaff_d8,2,0x20);
      UnityEngine.Vector3::Lerp((int)uVar10,&uStack_54,0,iVar3,iVar5);
      param_1[10] = iStack_4c;
      *(undefined8 *)(param_1 + 8) = uStack_54;
      return;
    }
  }
  func_0x00e899f0(uVar2,uVar6);
  iVar3 = *param_1;
  uStack_b0 = unaff_d8;
  if (cRam0141c494 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6,in_stack_000001e8,param_1[1],param_1[2]);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141c494 = '\x01';
  }
  iVar5 = UnityEngine.Component::get_camera(iVar3,0);
  uVar10 = UnityEngine.Component::get_camera(iVar3,0);
  uVar2 = 0;
  uVar6 = (int)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 != 0) {
    uVar6 = UnityEngine.Camera::get_fov((int)uVar10,0);
    puVar1 = PTR_DAT_0127cb44;
    uVar4 = *(undefined4 *)(iVar3 + 0x94);
    iVar7 = *(int *)PTR_DAT_0127cb44;
    uVar2 = extraout_s1_03;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
      uVar2 = extraout_s1_04;
    }
    uVar9 = CONCAT44(in_stack_000001e8,in_stack_000001e8);
    uVar10 = FixedToFP(CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x48)),0,0,0,0x20);
    uVar10 = FloatVectorMult(uVar10,uVar9,2,0x20);
    uVar2 = UnityEngine.Mathf::Lerp(0,uVar6,uVar4,(int)uVar10);
    uVar6 = uVar2;
    if (iVar5 != 0) {
      UnityEngine.Camera::set_fov(iVar5,uVar2,0);
      uVar10 = FixedToFP(CONCAT44(extraout_s1_05,
                                  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar10 = FloatVectorMult(uVar10,uVar9,2,0x20);
      uVar2 = UnityEngine.Mathf::Lerp
                        (0,*(undefined4 *)(iVar3 + 0x60),*(undefined4 *)(iVar3 + 0x50),(int)uVar10);
      *(undefined4 *)(iVar3 + 0x60) = uVar2;
      uVar2 = *(undefined4 *)(iVar3 + 0x24);
      uVar6 = *(undefined4 *)(iVar3 + 0x20);
      UnityEngine.Vector3::op_Addition
                (auStack_bc,0,*(undefined4 *)(iVar3 + 0x2c),*(undefined4 *)(iVar3 + 0x30));
      uVar10 = FixedToFP(CONCAT44(extraout_s1_06,
                                  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar10 = FloatVectorMult(uVar10,uVar9,2,0x20);
      UnityEngine.Vector3::Lerp((int)uVar10,&uStack_c8,0,uVar6,uVar2);
      *(undefined4 *)(iVar3 + 0x28) = uStack_c0;
      *(undefined8 *)(iVar3 + 0x20) = uStack_c8;
      return;
    }
  }
  uVar10 = func_0x00e899f0(uVar2,uVar6);
  uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar3 = (int)uVar10;
  if (cRam0141c498 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    cRam0141c498 = '\x01';
  }
  iVar5 = UnityEngine.Component::get_camera(iVar3,0);
  uVar10 = UnityEngine.Component::get_camera(iVar3,0);
  uVar6 = 0;
  uVar4 = (int)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 != 0) {
    uVar4 = UnityEngine.Camera::get_fov((int)uVar10,0);
    puVar1 = PTR_DAT_0127cb44;
    uVar8 = *(undefined4 *)(iVar3 + 0x9c);
    iVar7 = *(int *)PTR_DAT_0127cb44;
    uVar6 = extraout_s1_07;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
      uVar6 = extraout_s1_08;
    }
    uVar9 = CONCAT44(uVar2,uVar2);
    uVar10 = FixedToFP(CONCAT44(uVar6,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x48)),0,0,0,0x20);
    uVar10 = FloatVectorMult(uVar10,uVar9,2,0x20);
    uVar6 = UnityEngine.Mathf::Lerp(0,uVar4,uVar8,(int)uVar10);
    uVar4 = uVar6;
    if (iVar5 != 0) {
      UnityEngine.Camera::set_fov(iVar5,uVar6,0);
      uVar10 = FixedToFP(CONCAT44(extraout_s1_09,
                                  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar10 = FloatVectorMult(uVar10,uVar9,2,0x20);
      uVar2 = UnityEngine.Mathf::Lerp
                        (0,*(undefined4 *)(iVar3 + 0x60),*(undefined4 *)(iVar3 + 0x5c),(int)uVar10);
      *(undefined4 *)(iVar3 + 0x60) = uVar2;
      return;
    }
  }
  iVar3 = func_0x00e899f0(uVar6,uVar4);
  iVar5 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar5 != 0) {
    uVar2 = UnityEngine.Component::get_transform(iVar5,0);
    *(undefined4 *)(iVar3 + 0xd4) = uVar2;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141c49c == '\0') {
    uVar2 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar2;
    uVar2 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar2;
    uVar2 = func_0x00e8f1d0(0x12f);
    *(undefined4 *)PTR_DAT_0127cf7c = uVar2;
    cRam0141c49c = '\x01';
  }
  uVar2 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf6c,0);
  *(undefined4 *)(iVar3 + 0xb8) = uVar2;
  uVar2 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf70,0);
  *(undefined4 *)(iVar3 + 0xb4) = uVar2;
  uVar2 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf7c,0);
  *(undefined4 *)(iVar3 + 0xbc) = uVar2;
  iVar3 = UnityEngine.Component::get_camera(iVar3,0);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  if (pcRam01424948 == (code *)0x0) {
    pcRam01424948 = (code *)func_0x00e8c184("UnityEngine.Camera::set_nearClipPlane(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x005199b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424948)(iVar3,0x461c4000);
  return;
}



// void ThirdPersonStandardCameraScript__ZoomOut (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x65af4

void ThirdPersonStandardCameraScript::ZoomOut(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined1 auStack_3c [12];
  
  if (cRam0141c494 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141c494 = '\x01';
  }
  iVar3 = UnityEngine.Component::get_camera(param_1,0);
  uVar10 = UnityEngine.Component::get_camera(param_1,0);
  uVar2 = 0;
  uVar4 = (int)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 != 0) {
    uVar4 = UnityEngine.Camera::get_fov((int)uVar10,0);
    puVar1 = PTR_DAT_0127cb44;
    uVar8 = *(undefined4 *)(param_1 + 0x94);
    iVar5 = *(int *)PTR_DAT_0127cb44;
    uVar2 = extraout_s1;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
      uVar2 = extraout_s1_00;
    }
    uVar7 = CONCAT44(param_2,param_2);
    uVar10 = FixedToFP(CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x48)),0,0,0,0x20);
    uVar10 = FloatVectorMult(uVar10,uVar7,2,0x20);
    uVar2 = UnityEngine.Mathf::Lerp(0,uVar4,uVar8,(int)uVar10);
    uVar4 = uVar2;
    if (iVar3 != 0) {
      UnityEngine.Camera::set_fov(iVar3,uVar2,0);
      uVar10 = FixedToFP(CONCAT44(extraout_s1_01,
                                  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar10 = FloatVectorMult(uVar10,uVar7,2,0x20);
      uVar2 = UnityEngine.Mathf::Lerp
                        (0,*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x50),
                         (int)uVar10);
      *(undefined4 *)(param_1 + 0x60) = uVar2;
      uVar2 = *(undefined4 *)(param_1 + 0x24);
      uVar4 = *(undefined4 *)(param_1 + 0x20);
      UnityEngine.Vector3::op_Addition
                (auStack_3c,0,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
      uVar10 = FixedToFP(CONCAT44(extraout_s1_02,
                                  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar10 = FloatVectorMult(uVar10,uVar7,2,0x20);
      UnityEngine.Vector3::Lerp((int)uVar10,&uStack_48,0,uVar4,uVar2);
      *(undefined4 *)(param_1 + 0x28) = uStack_40;
      *(undefined8 *)(param_1 + 0x20) = uStack_48;
      return;
    }
  }
  uVar10 = func_0x00e899f0(uVar2,uVar4);
  uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar3 = (int)uVar10;
  if (cRam0141c498 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141c498 = '\x01';
  }
  iVar5 = UnityEngine.Component::get_camera(iVar3,0);
  uVar10 = UnityEngine.Component::get_camera(iVar3,0);
  uVar4 = 0;
  uVar8 = (int)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 != 0) {
    uVar8 = UnityEngine.Camera::get_fov((int)uVar10,0);
    puVar1 = PTR_DAT_0127cb44;
    uVar9 = *(undefined4 *)(iVar3 + 0x9c);
    iVar6 = *(int *)PTR_DAT_0127cb44;
    uVar4 = extraout_s1_03;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar1;
      uVar4 = extraout_s1_04;
    }
    uVar7 = CONCAT44(uVar2,uVar2);
    uVar10 = FixedToFP(CONCAT44(uVar4,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x48)),0,0,0,0x20);
    uVar10 = FloatVectorMult(uVar10,uVar7,2,0x20);
    uVar4 = UnityEngine.Mathf::Lerp(0,uVar8,uVar9,(int)uVar10);
    uVar8 = uVar4;
    if (iVar5 != 0) {
      UnityEngine.Camera::set_fov(iVar5,uVar4,0);
      uVar10 = FixedToFP(CONCAT44(extraout_s1_05,
                                  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar10 = FloatVectorMult(uVar10,uVar7,2,0x20);
      uVar2 = UnityEngine.Mathf::Lerp
                        (0,*(undefined4 *)(iVar3 + 0x60),*(undefined4 *)(iVar3 + 0x5c),(int)uVar10);
      *(undefined4 *)(iVar3 + 0x60) = uVar2;
      return;
    }
  }
  iVar3 = func_0x00e899f0(uVar4,uVar8);
  iVar5 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar5 != 0) {
    uVar2 = UnityEngine.Component::get_transform(iVar5,0);
    *(undefined4 *)(iVar3 + 0xd4) = uVar2;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141c49c == '\0') {
    uVar2 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar2;
    uVar2 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar2;
    uVar2 = func_0x00e8f1d0(0x12f);
    *(undefined4 *)PTR_DAT_0127cf7c = uVar2;
    cRam0141c49c = '\x01';
  }
  uVar2 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf6c,0);
  *(undefined4 *)(iVar3 + 0xb8) = uVar2;
  uVar2 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf70,0);
  *(undefined4 *)(iVar3 + 0xb4) = uVar2;
  uVar2 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf7c,0);
  *(undefined4 *)(iVar3 + 0xbc) = uVar2;
  iVar3 = UnityEngine.Component::get_camera(iVar3,0);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  if (pcRam01424948 == (code *)0x0) {
    pcRam01424948 = (code *)func_0x00e8c184("UnityEngine.Camera::set_nearClipPlane(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x005199b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424948)(iVar3,0x461c4000);
  return;
}



// void ThirdPersonStandardCameraScript__ZoomToKnockedView (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x65c58

void ThirdPersonStandardCameraScript::ZoomToKnockedView(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar6;
  undefined8 uVar7;
  
  if (cRam0141c498 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141c498 = '\x01';
  }
  iVar3 = UnityEngine.Component::get_camera(param_1,0);
  uVar7 = UnityEngine.Component::get_camera(param_1,0);
  uVar2 = 0;
  uVar4 = (int)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 != 0) {
    uVar4 = UnityEngine.Camera::get_fov((int)uVar7,0);
    puVar1 = PTR_DAT_0127cb44;
    uVar6 = *(undefined4 *)(param_1 + 0x9c);
    iVar5 = *(int *)PTR_DAT_0127cb44;
    uVar2 = extraout_s1;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
      uVar2 = extraout_s1_00;
    }
    uVar7 = FixedToFP(CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x48)),0,0,0,0x20);
    uVar7 = FloatVectorMult(uVar7,CONCAT44(param_2,param_2),2,0x20);
    uVar2 = UnityEngine.Mathf::Lerp(0,uVar4,uVar6,(int)uVar7);
    uVar4 = uVar2;
    if (iVar3 != 0) {
      UnityEngine.Camera::set_fov(iVar3,uVar2,0);
      uVar7 = FixedToFP(CONCAT44(extraout_s1_01,
                                 *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48)),0,0,0,0x20
                       );
      uVar7 = FloatVectorMult(uVar7,CONCAT44(param_2,param_2),2,0x20);
      uVar2 = UnityEngine.Mathf::Lerp
                        (0,*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x5c),
                         (int)uVar7);
      *(undefined4 *)(param_1 + 0x60) = uVar2;
      return;
    }
  }
  iVar3 = func_0x00e899f0(uVar2,uVar4);
  iVar5 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar5 != 0) {
    uVar2 = UnityEngine.Component::get_transform(iVar5,0);
    *(undefined4 *)(iVar3 + 0xd4) = uVar2;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141c49c == '\0') {
    uVar2 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar2;
    uVar2 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar2;
    uVar2 = func_0x00e8f1d0(0x12f);
    *(undefined4 *)PTR_DAT_0127cf7c = uVar2;
    cRam0141c49c = '\x01';
  }
  uVar2 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf6c,0);
  *(undefined4 *)(iVar3 + 0xb8) = uVar2;
  uVar2 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf70,0);
  *(undefined4 *)(iVar3 + 0xb4) = uVar2;
  uVar2 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf7c,0);
  *(undefined4 *)(iVar3 + 0xbc) = uVar2;
  iVar3 = UnityEngine.Component::get_camera(iVar3,0);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  if (pcRam01424948 == (code *)0x0) {
    pcRam01424948 = (code *)func_0x00e8c184("UnityEngine.Camera::set_nearClipPlane(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x005199b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424948)(iVar3,0x461c4000);
  return;
}



// void ThirdPersonStandardCameraScript__Awake (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65d4c

void ThirdPersonStandardCameraScript::Awake(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  
  iVar1 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar1 != 0) {
    uVar2 = UnityEngine.Component::get_transform(iVar1,0);
    *(undefined4 *)(param_1 + 0xd4) = uVar2;
    return;
  }
  iVar1 = func_0x00e899f0();
  uVar2 = extraout_r3;
  if (cRam0141c49c == '\0') {
    uVar2 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar2;
    uVar2 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar2;
    uVar2 = func_0x00e8f1d0(0x12f);
    *(undefined4 *)PTR_DAT_0127cf7c = uVar2;
    cRam0141c49c = '\x01';
    uVar2 = extraout_r3_00;
  }
  uVar2 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf6c,0,uVar2,param_1);
  *(undefined4 *)(iVar1 + 0xb8) = uVar2;
  uVar2 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf70,0);
  *(undefined4 *)(iVar1 + 0xb4) = uVar2;
  uVar2 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf7c,0);
  *(undefined4 *)(iVar1 + 0xbc) = uVar2;
  iVar1 = UnityEngine.Component::get_camera(iVar1,0);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  if (pcRam01424948 == (code *)0x0) {
    pcRam01424948 = (code *)func_0x00e8c184("UnityEngine.Camera::set_nearClipPlane(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x005199b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424948)(iVar1,0x461c4000);
  return;
}



// void ThirdPersonStandardCameraScript__Start (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65d6c

void ThirdPersonStandardCameraScript::Start(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141c49c == '\0') {
    uVar1 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar1;
    uVar1 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar1;
    uVar1 = func_0x00e8f1d0(0x12f);
    *(undefined4 *)PTR_DAT_0127cf7c = uVar1;
    cRam0141c49c = '\x01';
  }
  uVar1 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf6c,0);
  *(undefined4 *)(param_1 + 0xb8) = uVar1;
  uVar1 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf70,0);
  *(undefined4 *)(param_1 + 0xb4) = uVar1;
  uVar1 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf7c,0);
  *(undefined4 *)(param_1 + 0xbc) = uVar1;
  iVar2 = UnityEngine.Component::get_camera(param_1,0);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  if (pcRam01424948 == (code *)0x0) {
    pcRam01424948 = (code *)func_0x00e8c184("UnityEngine.Camera::set_nearClipPlane(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x005199b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424948)(iVar2,0x461c4000);
  return;
}



// void ThirdPersonStandardCameraScript__Update (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65e38

uint ThirdPersonStandardCameraScript::Update(int param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  float fVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *unaff_r6;
  undefined4 *puVar15;
  undefined4 uVar16;
  int *piVar17;
  char cVar18;
  undefined4 extraout_s1;
  ulonglong uVar19;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float fVar20;
  undefined4 extraout_s3;
  undefined8 uVar21;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  ulonglong uVar22;
  undefined4 extraout_s3_05;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 in_stack_00000058;
  undefined4 *puStack_1d8;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined1 auStack_184 [12];
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined1 auStack_16c [4];
  undefined4 *puStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined4 auStack_fc [2];
  undefined8 uStack_f4;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined8 uStack_c4;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0xd8),0,0);
  if (uVar4 != 1) {
    return uVar4;
  }
  if (*(int *)(param_1 + 0xd8) != 0) {
    iVar5 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0xd8),0);
    if ((*(int *)(param_1 + 0x78) != 0) &&
       (UnityEngine.Transform::TransformPoint
                  (&uStack_24,*(int *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x20),
                   *(undefined4 *)(param_1 + 0x24)), iVar5 != 0)) {
      UnityEngine.Transform::set_position(iVar5,uStack_24,uStack_20,uStack_1c);
      if (*(int *)(param_1 + 0xd8) != 0) {
        iVar5 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0xd8),0);
        UnityEngine.Quaternion::get_identity(&uStack_34,0,0);
        if (iVar5 != 0) {
          UnityEngine.Transform::set_rotation(iVar5,uStack_34,uStack_30,uStack_2c);
          if (*(int *)(param_1 + 0xd8) != 0) {
            iVar5 = UnityEngine.GameObject::get_transform(*(int *)(param_1 + 0xd8),0);
            UnityEngine.Vector3::get_one(&uStack_40,0,0);
            UnityEngine.Vector3::op_Multiply(&uStack_4c,0,uStack_40,uStack_3c);
            if (iVar5 != 0) {
              uVar4 = UnityEngine.Transform::set_localScale(iVar5,uStack_4c,uStack_48,uStack_44);
              return uVar4;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141c4a0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0xd8);
    *(undefined4 *)PTR_DAT_0127cc90 = uVar6;
    uVar6 = func_0x00e8f1d0(0x12d);
    *(undefined4 *)PTR_DAT_0127cf74 = uVar6;
    uVar6 = func_0x00e8f1d0(0x12e);
    *(undefined4 *)PTR_DAT_0127cf78 = uVar6;
    uVar6 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
    uVar6 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar6;
    cRam0141c4a0 = '\x01';
  }
  uStack_bc = 0;
  uStack_b4 = 0;
  uStack_c8 = 0;
  uStack_c4 = 0;
  uStack_a4 = 0;
  uStack_a8 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_f4 = 0;
  uStack_9c = 0;
  uStack_ac = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  uStack_ec = 0;
  if (*(char *)(iVar5 + 0x8e) == '\0') {
    return 0;
  }
  uVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar5 + 0x78),0,0);
  if (uVar4 != 0) {
    return uVar4;
  }
  iVar7 = UnityEngine.Component::get_camera(iVar5,0);
  if (iVar7 == 0) goto LAB_0006ab14;
  UnityEngine.Camera::set_nearClipPlane(iVar7,0x3e99999a,0);
  uVar6 = UnityEngine.Time::get_deltaTime(0,0);
  *(undefined4 *)(iVar5 + 0x1c) = uVar6;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 == 0) || (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 == 0)) goto LAB_0006ab14;
  uVar24 = GameWorld::GetPlayer(iVar7,0);
  iVar7 = (int)((ulonglong)uVar24 >> 0x20);
  puVar8 = (undefined4 *)uVar24;
  if (puVar8 != (undefined4 *)0x0) {
    iVar7 = puVar8[0x47];
  }
  unaff_r6 = puVar8;
  if (puVar8 == (undefined4 *)0x0 || iVar7 == 0) goto LAB_0006ab14;
  InputController::get_CameraRotation(auStack_fc,iVar7,0);
  if (puVar8[0x47] == 0) goto LAB_0006ab14;
  uVar24 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_fc[0]);
  InputController::get_CameraRotation(auStack_104,puVar8[0x47],0);
  uVar23 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_100);
  iVar7 = UnityEngine.Application::get_platform(0,0);
  if ((iVar7 != 8) && (iVar7 = UnityEngine.Application::get_platform(0,0), iVar7 != 0xb)) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar6 = UnityEngine.Input::GetAxis(0,*(undefined4 *)PTR_DAT_0127cf74,0);
    uVar24 = CONCAT44(uVar6,uVar6);
    uVar6 = UnityEngine.Input::GetAxis(0,*(undefined4 *)PTR_DAT_0127cf78,0);
    uVar23 = CONCAT44(uVar6,uVar6);
  }
  fVar9 = (float)UnityEngine.Time::get_timeScale(0,0);
  if (fVar9 != 0.0) {
    uVar21 = CONCAT44(extraout_s3,*(undefined4 *)(iVar5 + 100));
    uVar24 = FloatVectorMult(uVar24,uVar21,2,0x20);
    uVar24 = FloatVectorAdd(CONCAT44(fVar9,*(undefined4 *)(iVar5 + 0x10)),uVar24,2);
    uVar23 = FloatVectorMult(uVar23,uVar21,2,0x20);
    *(int *)(iVar5 + 0x10) = (int)uVar24;
    uVar24 = FloatVectorAdd(CONCAT44((int)((ulonglong)uVar24 >> 0x20),*(undefined4 *)(iVar5 + 0x14))
                            ,uVar23,2);
    *(int *)(iVar5 + 0x14) = (int)uVar24;
  }
  if (*(char *)(iVar5 + 0x74) == '\0') {
    uVar6 = *(undefined4 *)(iVar5 + 0x14);
  }
  else {
    uVar6 = *(undefined4 *)(iVar5 + 0x70);
    *(undefined4 *)(iVar5 + 0x14) = uVar6;
  }
  uVar6 = UnityEngine.Mathf::Clamp
                    (0,uVar6,*(undefined4 *)(iVar5 + 0x68),*(undefined4 *)(iVar5 + 0x6c));
  *(undefined4 *)(iVar5 + 0x14) = uVar6;
  uVar23 = FloatVectorAdd(CONCAT44(uVar6,uVar6),
                          CONCAT44(extraout_s3_00,*(undefined4 *)(iVar5 + 0xc0)),2);
  iVar7 = *(int *)(iVar5 + 0xd4);
  uVar24 = FloatVectorAdd(CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 0x10)),
                          CONCAT44(extraout_s5,*(undefined4 *)(iVar5 + 0xc4)),2);
  UnityEngine.Quaternion::Euler(&uStack_114,0,(uint)uVar23 ^ 0x80000000,(int)uVar24);
  if (iVar7 == 0) goto LAB_0006ab14;
  UnityEngine.Transform::set_rotation(iVar7,uStack_114,uStack_110,uStack_10c);
  iVar7 = Player::InPlayingState(puVar8);
  if (iVar7 == 1) {
    iVar7 = *(int *)(iVar5 + 0x78);
    UnityEngine.Quaternion::Euler(&uStack_124,0,0,*(undefined4 *)(iVar5 + 0x10));
    if (iVar7 == 0) goto LAB_0006ab14;
    UnityEngine.Transform::set_rotation(iVar7,uStack_124,uStack_120,uStack_11c);
    if ((puVar8[0x12] == 0) ||
       (fVar9 = (float)PlayerSkill::GetSkill(puVar8[0x12],0x1b), puVar8[7] == 0)) goto LAB_0006ab14;
    func_0x00e97d5c(&uStack_98,6);
    uVar4 = (*(code *)*puStack_94)(uStack_98);
    puVar2 = PTR_DAT_0127cc68;
    if ((fVar9 <= 0.0) || ((uVar4 < 0x16 && ((1 << (uVar4 & 0xff) & 0x204908U) != 0)))) {
      iVar13 = puVar8[0x46];
      iVar7 = *(int *)PTR_DAT_0127cc68;
      uVar6 = extraout_s3_01;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
        uVar6 = extraout_s3_02;
      }
      if (iVar13 == *(int *)(*(int *)(iVar7 + 0x50) + 0xc)) {
        if ((puVar8[7] == 0) || (iVar7 = Weapon::get_Adjuster(puVar8[7],0), iVar7 == 0))
        goto LAB_0006ab14;
        uVar19 = (ulonglong)*(uint *)(iVar7 + 8);
        uVar6 = extraout_s3_04;
      }
      else {
        uVar19 = 0;
      }
    }
    else {
      iVar13 = puVar8[0x47];
      iVar7 = 0;
      if (iVar13 != 0) {
        iVar7 = *(int *)(iVar13 + 8);
      }
      if (iVar13 == 0 || iVar7 == 0) goto LAB_0006ab14;
      InputInfo::IsMoving(iVar7,0);
      if ((puVar8[7] == 0) || (iVar7 = Weapon::get_Adjuster(puVar8[7],0), iVar7 == 0))
      goto LAB_0006ab14;
      uVar19 = FloatVectorAdd(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar7 + 8)),0x4140000041400000
                              ,2);
      uVar6 = extraout_s3_03;
    }
    fVar20 = *(float *)(iVar5 + 0xe0);
    uVar22 = CONCAT44(uVar6,fVar20);
    fVar9 = (float)uVar19;
    bVar1 = (byte)(((uint)(fVar20 == fVar9) << 0x1e) >> 0x18);
    cVar18 = -((char)((byte)(((uint)(fVar20 < fVar9) << 0x1f) >> 0x18) | bVar1) >> 7);
    if ((bool)(bVar1 >> 6) || (bool)cVar18 != (NAN(fVar20) || NAN(fVar9))) {
      if (cVar18 != '\0') {
        uVar22 = FloatVectorAdd(uVar22,0x3f8000003f800000,2);
        *(float *)(iVar5 + 0xe0) = (float)uVar22;
        if (fVar9 < (float)uVar22) goto LAB_0006a36c;
      }
    }
    else {
      uVar22 = FloatVectorAdd(uVar22,0xbf800000bf800000,2);
      *(float *)(iVar5 + 0xe0) = (float)uVar22;
      if ((float)uVar22 < fVar9) {
LAB_0006a36c:
        *(float *)(iVar5 + 0xe0) = fVar9;
        uVar22 = uVar19;
      }
    }
    iVar7 = *(int *)(iVar5 + 0x78);
    uStack_12c = 0;
    uStack_130 = 0;
    uStack_128 = 0;
    UnityEngine.Vector3::_ctor(fVar9,&uStack_130,0,(int)uVar22,0);
    if (iVar7 == 0) goto LAB_0006ab14;
    UnityEngine.Transform::Rotate(iVar7,uStack_130,uStack_12c,uStack_128);
  }
  iVar7 = *(int *)(iVar5 + 0xd4);
  UnityEngine.Vector3::get_forward(&uStack_13c,0,0);
  if (iVar7 != 0) {
    UnityEngine.Transform::TransformDirection(&uStack_148,iVar7,uStack_13c,uStack_138);
    uStack_ec = uStack_140;
    uStack_f4 = uStack_148;
    UnityEngine.Vector3::get_normalized(&uStack_154,&uStack_f4,0);
    if (*(int *)(iVar5 + 0x78) != 0) {
      UnityEngine.Transform::TransformPoint
                (&uStack_160,*(int *)(iVar5 + 0x78),*(undefined4 *)(iVar5 + 0x20),
                 *(undefined4 *)(iVar5 + 0x24));
      UnityEngine.Vector3::op_Multiply
                (*(undefined4 *)(iVar5 + 0x60),auStack_16c,0,uStack_154,uStack_150);
      UnityEngine.Vector3::op_Subtraction(&uStack_178,0,uStack_160,uStack_15c);
      *(undefined4 *)(iVar5 + 0x88) = uStack_170;
      *(undefined8 *)(iVar5 + 0x80) = uStack_178;
      unaff_r6 = puStack_168;
      if (puVar8[3] != 0) {
        uVar6 = *(undefined4 *)(iVar5 + 0x80);
        unaff_r6 = *(undefined4 **)(iVar5 + 0x84);
        UnityEngine.Transform::get_position(auStack_184,puVar8[3],0);
        UnityEngine.Vector3::op_Subtraction(&uStack_190,0,uVar6,unaff_r6);
        uStack_9c = uStack_188;
        uStack_a4 = uStack_190;
        if (puVar8[3] != 0) {
          UnityEngine.Transform::get_position(&uStack_19c,puVar8[3],0);
          UnityEngine.Ray::_ctor(&uStack_bc,uStack_19c,uStack_198,uStack_194);
          uVar10 = UnityEngine.Vector3::get_magnitude(&uStack_a4,0);
          puVar2 = PTR_DAT_0127cc1c;
          puVar15 = (undefined4 *)uStack_bc;
          uVar6 = uStack_bc._4_4_;
          iVar7 = *(int *)PTR_DAT_0127cc1c;
          uVar16 = (undefined4)uStack_b4;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
             (puStack_1d8 = (undefined4 *)uStack_bc, *(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar2;
          }
          unaff_r6 = (undefined4 *)(1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 4) & 0x1f));
          iVar7 = UnityEngine.Physics::Raycast(uVar10,0,puVar15,uVar6,uVar16);
          iVar13 = UnityEngine.Component::get_camera(iVar5,0);
          if (iVar13 != 0) {
            if (iVar7 == 1) {
              UnityEngine.Camera::set_useOcclusionCulling(iVar13,0,0);
              iVar7 = UnityEngine.RaycastHit::get_collider(&uStack_e8,0);
              if ((iVar7 == 0) ||
                 (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
              goto LAB_0006ab14;
              uVar6 = UnityEngine.GameObject::get_renderer(iVar7,0);
              iVar13 = UnityEngine.Object::op_Equality(0,uVar6,0,0);
              if ((iVar13 == 1) &&
                 (((iVar7 = UnityEngine.GameObject::get_transform(iVar7,0), iVar7 == 0 ||
                   (iVar7 = UnityEngine.Transform::get_parent(iVar7,0), iVar7 == 0)) ||
                  (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))))
              goto LAB_0006ab14;
              uVar6 = UnityEngine.GameObject::get_renderer(iVar7,0);
              iVar13 = UnityEngine.Object::op_Inequality(0,uVar6,0,0);
              if (iVar13 == 1) {
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                UnityEngine.GameObject::set_layer
                          (iVar7,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x10),0);
                puVar14 = (undefined4 *)0x4;
                do {
                  puVar15 = puVar14;
                  iVar13 = *(int *)(iVar5 + 0x7c);
                  if (iVar13 == 0) goto LAB_0006ab14;
                  puVar14 = puVar15 + -1;
                  if (*(undefined4 **)(iVar13 + 0xc) <= puVar14) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = *(int *)(iVar13 + (int)puVar15 * 4);
                  unaff_r6 = puVar15;
                  if (iVar13 == 0) goto LAB_0006ab14;
                  iVar13 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar13 + 8),iVar7,0);
                  if (iVar13 != 0) break;
                  iVar13 = *(int *)(iVar5 + 0x7c);
                  if (iVar13 == 0) goto LAB_0006ab14;
                  if (*(undefined4 **)(iVar13 + 0xc) <= puVar14) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = *(int *)(iVar13 + (int)puVar15 * 4);
                  if (iVar13 == 0) goto LAB_0006ab14;
                  iVar13 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar13 + 8),0,0);
                  if (iVar13 == 1) {
                    iVar13 = *(int *)(iVar5 + 0x7c);
                    if (iVar13 == 0) goto LAB_0006ab14;
                    if (*(undefined4 **)(iVar13 + 0xc) <= puVar14) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar13 = *(int *)(iVar13 + (int)puVar15 * 4);
                    if (iVar13 == 0) goto LAB_0006ab20;
                    *(int *)(iVar13 + 8) = iVar7;
                    if (puVar15 != (undefined4 *)0x3) {
                      iVar13 = *(int *)(iVar5 + 0x7c);
                      if (iVar13 == 0) goto LAB_0006ab14;
                      if (*(undefined4 **)(iVar13 + 0xc) <= puVar14) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      iVar12 = UnityEngine.GameObject::get_renderer(iVar7,0);
                      if (iVar12 == 0) goto LAB_0006ab14;
                      uVar24 = UnityEngine.Renderer::get_materials(iVar12,0);
                      iVar12 = (int)((ulonglong)uVar24 >> 0x20);
                      iVar11 = (int)uVar24;
                      if (iVar11 != 0) {
                        iVar12 = *(int *)(iVar13 + (int)puVar15 * 4);
                        puStack_1d8 = puVar14;
                      }
                      if (iVar11 == 0 || iVar12 == 0) goto LAB_0006ab14;
                      uVar16 = *(undefined4 *)(iVar11 + 0xc);
                      uVar6 = *(undefined4 *)PTR_DAT_0127cc90;
                      func_0x00e87108(uVar6);
                      uVar6 = func_0x00e860a0(uVar6,uVar16);
                      *(undefined4 *)(*(int *)(iVar13 + (int)puVar15 * 4) + 0xc) = uVar6;
                      iVar7 = UnityEngine.GameObject::get_renderer(iVar7,0);
                      if (iVar7 == 0) goto LAB_0006ab14;
                      iVar7 = UnityEngine.Renderer::get_materials(iVar7,0);
                      puVar3 = PTR_DAT_0127cf80;
                      puVar2 = PTR_DAT_0127c8a4;
                      if (iVar7 == 0) goto LAB_0006ab10;
                      iVar13 = 4;
                      goto LAB_0006a8ec;
                    }
                    break;
                  }
                  puVar14 = (undefined4 *)((int)puVar15 + 1);
                } while ((int)puVar15 + -3 < 5);
              }
            }
            else {
              UnityEngine.Camera::set_useOcclusionCulling(iVar13,1,0);
              uStack_1d4 = 0;
              do {
                iVar7 = *(int *)(iVar5 + 0x7c);
                puVar15 = unaff_r6;
                if (iVar7 == 0) goto LAB_0006ab10;
                if (*(uint *)(iVar7 + 0xc) <= uStack_1d4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar7 = *(int *)(iVar7 + uStack_1d4 * 4 + 0x10);
                if (iVar7 == 0) goto LAB_0006ab10;
                iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 8),0,0);
                if (iVar7 == 1) {
                  iVar7 = *(int *)(iVar5 + 0x7c);
                  if (iVar7 == 0) goto LAB_0006ab10;
                  if (*(uint *)(iVar7 + 0xc) <= uStack_1d4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = *(int *)(iVar7 + uStack_1d4 * 4 + 0x10);
                  iVar7 = 0;
                  if (iVar13 != 0) {
                    iVar7 = *(int *)(iVar13 + 8);
                  }
                  if (((iVar13 == 0 || iVar7 == 0) ||
                      (iVar7 = UnityEngine.GameObject::get_renderer(iVar7,0), iVar7 == 0)) ||
                     (unaff_r6 = (undefined4 *)UnityEngine.Renderer::get_materials(iVar7,0),
                     puVar15 = unaff_r6, unaff_r6 == (undefined4 *)0x0)) goto LAB_0006ab10;
                  iVar7 = 4;
                  while( true ) {
                    uVar4 = iVar7 - 4;
                    if ((int)unaff_r6[3] <= (int)uVar4) break;
                    if ((uint)unaff_r6[3] <= uVar4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar13 = *(int *)(iVar5 + 0x7c);
                    puVar15 = unaff_r6;
                    if (iVar13 == 0) goto LAB_0006ab10;
                    puVar15 = (undefined4 *)unaff_r6[iVar7];
                    if (*(uint *)(iVar13 + 0xc) <= uStack_1d4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar12 = *(int *)(iVar13 + uStack_1d4 * 4 + 0x10);
                    iVar13 = iVar5;
                    if (iVar12 != 0) {
                      iVar13 = *(int *)(iVar12 + 0xc);
                    }
                    if (iVar12 == 0 || iVar13 == 0) goto LAB_0006ab10;
                    if (*(uint *)(iVar13 + 0xc) <= uVar4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (puVar15 == (undefined4 *)0x0) goto LAB_0006ab10;
                    UnityEngine.Material::set_shader(puVar15,*(undefined4 *)(iVar13 + iVar7 * 4),0);
                    iVar7 = iVar7 + 1;
                  }
                  iVar7 = *(int *)(iVar5 + 0x7c);
                  puVar15 = unaff_r6;
                  if (iVar7 == 0) goto LAB_0006ab10;
                  if (*(uint *)(iVar7 + 0xc) <= uStack_1d4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar7 = *(int *)(iVar7 + uStack_1d4 * 4 + 0x10);
                  if (iVar7 == 0) goto LAB_0006ab10;
                  *(undefined4 *)(iVar7 + 8) = 0;
                }
                uStack_1d4 = uStack_1d4 + 1;
              } while ((int)uStack_1d4 < 5);
            }
LAB_0006a998:
            iVar7 = *(int *)(iVar5 + 0xd4);
            puVar15 = unaff_r6;
            if (iVar7 != 0) {
              UnityEngine.Transform::get_position(&uStack_1b8,iVar7,0);
              puVar15 = *(undefined4 **)(iVar5 + 0x88);
              uVar6 = UnityEngine.Time::get_deltaTime(0,0);
              uVar24 = FloatVectorMult(CONCAT44(uVar6,uVar6),CONCAT44(extraout_s1_01,uRam0006ab24),2
                                       ,0x20);
              UnityEngine.Vector3::Lerp((int)uVar24,&uStack_1c4,0,uStack_1b8,uStack_1b4);
              UnityEngine.Transform::set_position(iVar7,uStack_1c4,uStack_1c0,uStack_1bc);
              iVar7 = Player::InPlayingState(puVar8);
              if (iVar7 != 0) {
LAB_0006aada:
                iVar7 = UnityEngine.Application::get_platform(0,0);
                if (iVar7 == 8) {
                  *(undefined4 *)(iVar5 + 0x1c) = 0;
                  uVar4 = 8;
                }
                else {
                  uVar4 = UnityEngine.Application::get_platform(0,0);
                  if (uVar4 == 0xb) {
                    *(undefined4 *)(iVar5 + 0x1c) = 0;
                  }
                }
                return uVar4;
              }
              *(undefined4 *)(iVar5 + 0x68) = 0xc28c0000;
              *(undefined4 *)(iVar5 + 0x6c) = 0x428c0000;
              if (*(float *)(iVar5 + 200) == -1.0) {
                uVar6 = UnityEngine.Time::get_time(0,0);
                *(undefined4 *)(iVar5 + 200) = uVar6;
              }
              uVar6 = UnityEngine.Time::get_time(0,0);
              uVar24 = FloatVectorSub(CONCAT44(uVar6,uVar6),
                                      CONCAT44(extraout_s5_00,*(undefined4 *)(iVar5 + 200)),2,0x20);
              iVar7 = puVar8[3];
              uVar24 = FloatVectorAdd(uVar24,CONCAT44(extraout_s3_05,uRam0006ab2c),2);
              if (iVar7 != 0) {
                uVar24 = FloatVectorMult(uVar24,CONCAT44(extraout_s1_02,uRam0006ab28),2,0x20);
                iVar13 = *(int *)(iVar5 + 0xd4);
                uVar6 = func_0x00e0c250((int)uVar24);
                uVar23 = FloatVectorMult(CONCAT44(uVar6,uVar6),0x4080000040800000,2,0x20);
                puVar15 = (undefined4 *)uVar23;
                uVar6 = func_0x00e0c258((int)uVar24);
                uVar24 = FloatVectorMult(CONCAT44(uVar6,uVar6),0x4080000040800000,2,0x20);
                UnityEngine.Transform::TransformPoint
                          ((int)uVar24,&uStack_1d0,iVar7,puVar15,0x40200000);
                if (iVar13 != 0) {
                  UnityEngine.Transform::set_position(iVar13,uStack_1d0,uStack_1cc,uStack_1c8);
                  if (*(int *)(iVar5 + 0xd4) != 0) {
                    UnityEngine.Transform::LookAt(*(int *)(iVar5 + 0xd4),puVar8[3],0);
                    goto LAB_0006aada;
                  }
                }
              }
            }
LAB_0006ab10:
            func_0x00e899f0();
            unaff_r6 = puVar15;
          }
        }
      }
    }
  }
LAB_0006ab14:
  func_0x00e899f0();
LAB_0006ab18:
  func_0x00e89c8c();
  func_0x00047c54();
  puVar15 = unaff_r6;
LAB_0006ab20:
  iVar5 = func_0x00e899f0();
  if ((int)puVar15 < 0x9a) {
    return *(uint *)(iVar5 + 0x11c);
  }
  if (cRam0141c500 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cc68;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xd7,in_stack_00000058);
    *(int *)PTR_DAT_0127cc68 = iVar7;
    cRam0141c500 = '\x01';
  }
  iVar13 = *(int *)(iVar5 + 0x118);
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)PTR_DAT_0127cc68;
  }
  iVar12 = *(int *)(iVar7 + 0x50);
  if (iVar13 != *(int *)(iVar12 + 0x10)) {
    iVar13 = *(int *)(iVar5 + 0x118);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)PTR_DAT_0127cc68;
      iVar12 = *(int *)(iVar7 + 0x50);
    }
    if (iVar13 != *(int *)(iVar12 + 0x24)) {
      iVar13 = *(int *)(iVar5 + 0x118);
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)PTR_DAT_0127cc68;
        iVar12 = *(int *)(iVar7 + 0x50);
      }
      if (iVar13 != *(int *)(iVar12 + 0x28)) {
        iVar13 = *(int *)(iVar5 + 0x118);
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)PTR_DAT_0127cc68;
          iVar12 = *(int *)(iVar7 + 0x50);
        }
        if (iVar13 != *(int *)(iVar12 + 0x1c)) {
          iVar5 = *(int *)(iVar5 + 0x118);
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)(*(int *)PTR_DAT_0127cc68 + 0x50);
          }
          return (uint)(iVar5 != *(int *)(iVar12 + 0x20));
        }
      }
    }
  }
  return 0;
LAB_0006a8ec:
  uVar4 = iVar13 - 4;
  if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar4) goto LAB_0006a998;
  if (*(uint *)(iVar7 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r6 = *(undefined4 **)(iVar5 + 0x7c);
  if (unaff_r6 == (undefined4 *)0x0) goto LAB_0006ab14;
  iVar12 = *(int *)(iVar7 + iVar13 * 4);
  if ((undefined4 *)unaff_r6[3] <= puStack_1d8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (unaff_r6[(int)puVar15] == 0 || iVar12 == 0) goto LAB_0006ab14;
  piVar17 = *(int **)(unaff_r6[(int)puVar15] + 0xc);
  unaff_r6 = (undefined4 *)UnityEngine.Material::get_shader(iVar12,0);
  if (piVar17 == (int *)0x0) goto LAB_0006ab14;
  if ((uint)piVar17[3] <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((unaff_r6 != (undefined4 *)0x0) &&
     (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),*unaff_r6), iVar11 == 0))
  goto LAB_0006ab18;
  piVar17[iVar13] = (int)unaff_r6;
  unaff_r6 = (undefined4 *)UnityEngine.Material::get_mainTexture(iVar12,0);
  iVar11 = UnityEngine.Object::op_Equality(0,unaff_r6,0,0);
  if (iVar11 == 1) {
    unaff_r6 = (undefined4 *)UnityEngine.Material::GetTexture(iVar12,*(undefined4 *)puVar3,0);
  }
  UnityEngine.Material::set_shader(iVar12,*(undefined4 *)(iVar5 + 0xb4),0);
  UnityEngine.Color::get_gray(&uStack_1ac,0,0);
  UnityEngine.Material::SetColor(iVar12,*(undefined4 *)puVar2,uStack_1ac,uStack_1a8);
  UnityEngine.Material::SetTexture(iVar12,*(undefined4 *)puVar3,unaff_r6,0);
  iVar13 = iVar13 + 1;
  goto LAB_0006a8ec;
}



// void ThirdPersonStandardCameraScript__LateUpdate (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65f14

uint ThirdPersonStandardCameraScript::LateUpdate(int param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  float fVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *unaff_r6;
  undefined4 *puVar14;
  undefined4 uVar15;
  int *piVar16;
  char cVar17;
  undefined4 extraout_s1;
  ulonglong uVar18;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float fVar19;
  undefined4 extraout_s3;
  undefined8 uVar20;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  ulonglong uVar21;
  undefined4 extraout_s3_05;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 in_stack_000000b8;
  undefined4 *puStack_178;
  uint uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined1 auStack_124 [12];
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined1 auStack_10c [4];
  undefined4 *puStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined4 auStack_9c [2];
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141c4a0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0xd8);
    *(undefined4 *)PTR_DAT_0127cc90 = uVar4;
    uVar4 = func_0x00e8f1d0(0x12d);
    *(undefined4 *)PTR_DAT_0127cf74 = uVar4;
    uVar4 = func_0x00e8f1d0(0x12e);
    *(undefined4 *)PTR_DAT_0127cf78 = uVar4;
    uVar4 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
    uVar4 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar4;
    cRam0141c4a0 = '\x01';
  }
  uStack_5c = 0;
  uStack_54 = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_94 = 0;
  uStack_3c = 0;
  uStack_4c = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_8c = 0;
  if (*(char *)(param_1 + 0x8e) == '\0') {
    return 0;
  }
  uVar5 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x78),0,0);
  if (uVar5 != 0) {
    return uVar5;
  }
  iVar6 = UnityEngine.Component::get_camera(param_1,0);
  if (iVar6 == 0) goto LAB_0006ab14;
  UnityEngine.Camera::set_nearClipPlane(iVar6,0x3e99999a,0);
  uVar4 = UnityEngine.Time::get_deltaTime(0,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if ((iVar6 == 0) || (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 == 0)) goto LAB_0006ab14;
  uVar23 = GameWorld::GetPlayer(iVar6,0);
  iVar6 = (int)((ulonglong)uVar23 >> 0x20);
  puVar7 = (undefined4 *)uVar23;
  if (puVar7 != (undefined4 *)0x0) {
    iVar6 = puVar7[0x47];
  }
  unaff_r6 = puVar7;
  if (puVar7 == (undefined4 *)0x0 || iVar6 == 0) goto LAB_0006ab14;
  InputController::get_CameraRotation(auStack_9c,iVar6,0);
  if (puVar7[0x47] == 0) goto LAB_0006ab14;
  uVar23 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_9c[0]);
  InputController::get_CameraRotation(auStack_a4,puVar7[0x47],0);
  uVar22 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_a0);
  iVar6 = UnityEngine.Application::get_platform(0,0);
  if ((iVar6 != 8) && (iVar6 = UnityEngine.Application::get_platform(0,0), iVar6 != 0xb)) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = UnityEngine.Input::GetAxis(0,*(undefined4 *)PTR_DAT_0127cf74,0);
    uVar23 = CONCAT44(uVar4,uVar4);
    uVar4 = UnityEngine.Input::GetAxis(0,*(undefined4 *)PTR_DAT_0127cf78,0);
    uVar22 = CONCAT44(uVar4,uVar4);
  }
  fVar8 = (float)UnityEngine.Time::get_timeScale(0,0);
  if (fVar8 != 0.0) {
    uVar20 = CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 100));
    uVar23 = FloatVectorMult(uVar23,uVar20,2,0x20);
    uVar23 = FloatVectorAdd(CONCAT44(fVar8,*(undefined4 *)(param_1 + 0x10)),uVar23,2);
    uVar22 = FloatVectorMult(uVar22,uVar20,2,0x20);
    *(int *)(param_1 + 0x10) = (int)uVar23;
    uVar23 = FloatVectorAdd(CONCAT44((int)((ulonglong)uVar23 >> 0x20),
                                     *(undefined4 *)(param_1 + 0x14)),uVar22,2);
    *(int *)(param_1 + 0x14) = (int)uVar23;
  }
  if (*(char *)(param_1 + 0x74) == '\0') {
    uVar4 = *(undefined4 *)(param_1 + 0x14);
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x14) = uVar4;
  }
  uVar4 = UnityEngine.Mathf::Clamp
                    (0,uVar4,*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c));
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  uVar22 = FloatVectorAdd(CONCAT44(uVar4,uVar4),
                          CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0xc0)),2);
  iVar6 = *(int *)(param_1 + 0xd4);
  uVar23 = FloatVectorAdd(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x10)),
                          CONCAT44(extraout_s5,*(undefined4 *)(param_1 + 0xc4)),2);
  UnityEngine.Quaternion::Euler(&uStack_b4,0,(uint)uVar22 ^ 0x80000000,(int)uVar23);
  if (iVar6 == 0) goto LAB_0006ab14;
  UnityEngine.Transform::set_rotation(iVar6,uStack_b4,uStack_b0,uStack_ac);
  iVar6 = Player::InPlayingState(puVar7);
  if (iVar6 == 1) {
    iVar6 = *(int *)(param_1 + 0x78);
    UnityEngine.Quaternion::Euler(&uStack_c4,0,0,*(undefined4 *)(param_1 + 0x10));
    if (iVar6 == 0) goto LAB_0006ab14;
    UnityEngine.Transform::set_rotation(iVar6,uStack_c4,uStack_c0,uStack_bc);
    if ((puVar7[0x12] == 0) ||
       (fVar8 = (float)PlayerSkill::GetSkill(puVar7[0x12],0x1b), puVar7[7] == 0)) goto LAB_0006ab14;
    func_0x00e97d5c(&uStack_38,6);
    uVar5 = (*(code *)*puStack_34)(uStack_38);
    puVar2 = PTR_DAT_0127cc68;
    if ((fVar8 <= 0.0) || ((uVar5 < 0x16 && ((1 << (uVar5 & 0xff) & 0x204908U) != 0)))) {
      iVar11 = puVar7[0x46];
      iVar6 = *(int *)PTR_DAT_0127cc68;
      uVar4 = extraout_s3_01;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar2;
        uVar4 = extraout_s3_02;
      }
      if (iVar11 == *(int *)(*(int *)(iVar6 + 0x50) + 0xc)) {
        if ((puVar7[7] == 0) || (iVar6 = Weapon::get_Adjuster(puVar7[7],0), iVar6 == 0))
        goto LAB_0006ab14;
        uVar18 = (ulonglong)*(uint *)(iVar6 + 8);
        uVar4 = extraout_s3_04;
      }
      else {
        uVar18 = 0;
      }
    }
    else {
      iVar11 = puVar7[0x47];
      iVar6 = 0;
      if (iVar11 != 0) {
        iVar6 = *(int *)(iVar11 + 8);
      }
      if (iVar11 == 0 || iVar6 == 0) goto LAB_0006ab14;
      InputInfo::IsMoving(iVar6,0);
      if ((puVar7[7] == 0) || (iVar6 = Weapon::get_Adjuster(puVar7[7],0), iVar6 == 0))
      goto LAB_0006ab14;
      uVar18 = FloatVectorAdd(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 8)),0x4140000041400000
                              ,2);
      uVar4 = extraout_s3_03;
    }
    fVar19 = *(float *)(param_1 + 0xe0);
    uVar21 = CONCAT44(uVar4,fVar19);
    fVar8 = (float)uVar18;
    bVar1 = (byte)(((uint)(fVar19 == fVar8) << 0x1e) >> 0x18);
    cVar17 = -((char)((byte)(((uint)(fVar19 < fVar8) << 0x1f) >> 0x18) | bVar1) >> 7);
    if ((bool)(bVar1 >> 6) || (bool)cVar17 != (NAN(fVar19) || NAN(fVar8))) {
      if (cVar17 != '\0') {
        uVar21 = FloatVectorAdd(uVar21,0x3f8000003f800000,2);
        *(float *)(param_1 + 0xe0) = (float)uVar21;
        if (fVar8 < (float)uVar21) goto LAB_0006a36c;
      }
    }
    else {
      uVar21 = FloatVectorAdd(uVar21,0xbf800000bf800000,2);
      *(float *)(param_1 + 0xe0) = (float)uVar21;
      if ((float)uVar21 < fVar8) {
LAB_0006a36c:
        *(float *)(param_1 + 0xe0) = fVar8;
        uVar21 = uVar18;
      }
    }
    iVar6 = *(int *)(param_1 + 0x78);
    uStack_cc = 0;
    uStack_d0 = 0;
    uStack_c8 = 0;
    UnityEngine.Vector3::_ctor(fVar8,&uStack_d0,0,(int)uVar21,0);
    if (iVar6 == 0) goto LAB_0006ab14;
    UnityEngine.Transform::Rotate(iVar6,uStack_d0,uStack_cc,uStack_c8);
  }
  iVar6 = *(int *)(param_1 + 0xd4);
  UnityEngine.Vector3::get_forward(&uStack_dc,0,0);
  if (iVar6 != 0) {
    UnityEngine.Transform::TransformDirection(&uStack_e8,iVar6,uStack_dc,uStack_d8);
    uStack_8c = uStack_e0;
    uStack_94 = uStack_e8;
    UnityEngine.Vector3::get_normalized(&uStack_f4,&uStack_94,0);
    if (*(int *)(param_1 + 0x78) != 0) {
      UnityEngine.Transform::TransformPoint
                (&uStack_100,*(int *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x20),
                 *(undefined4 *)(param_1 + 0x24));
      UnityEngine.Vector3::op_Multiply
                (*(undefined4 *)(param_1 + 0x60),auStack_10c,0,uStack_f4,uStack_f0);
      UnityEngine.Vector3::op_Subtraction(&uStack_118,0,uStack_100,uStack_fc);
      *(undefined4 *)(param_1 + 0x88) = uStack_110;
      *(undefined8 *)(param_1 + 0x80) = uStack_118;
      unaff_r6 = puStack_108;
      if (puVar7[3] != 0) {
        uVar4 = *(undefined4 *)(param_1 + 0x80);
        unaff_r6 = *(undefined4 **)(param_1 + 0x84);
        UnityEngine.Transform::get_position(auStack_124,puVar7[3],0);
        UnityEngine.Vector3::op_Subtraction(&uStack_130,0,uVar4,unaff_r6);
        uStack_3c = uStack_128;
        uStack_44 = uStack_130;
        if (puVar7[3] != 0) {
          UnityEngine.Transform::get_position(&uStack_13c,puVar7[3],0);
          UnityEngine.Ray::_ctor(&uStack_5c,uStack_13c,uStack_138,uStack_134);
          uVar9 = UnityEngine.Vector3::get_magnitude(&uStack_44,0);
          puVar2 = PTR_DAT_0127cc1c;
          puVar14 = (undefined4 *)uStack_5c;
          uVar4 = uStack_5c._4_4_;
          iVar6 = *(int *)PTR_DAT_0127cc1c;
          uVar15 = (undefined4)uStack_54;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
             (puStack_178 = (undefined4 *)uStack_5c, *(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar2;
          }
          unaff_r6 = (undefined4 *)(1 << (*(uint *)(*(int *)(iVar6 + 0x50) + 4) & 0x1f));
          iVar6 = UnityEngine.Physics::Raycast(uVar9,0,puVar14,uVar4,uVar15);
          iVar11 = UnityEngine.Component::get_camera(param_1,0);
          if (iVar11 != 0) {
            if (iVar6 == 1) {
              UnityEngine.Camera::set_useOcclusionCulling(iVar11,0,0);
              iVar6 = UnityEngine.RaycastHit::get_collider(&uStack_88,0);
              if ((iVar6 == 0) ||
                 (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0))
              goto LAB_0006ab14;
              uVar4 = UnityEngine.GameObject::get_renderer(iVar6,0);
              iVar11 = UnityEngine.Object::op_Equality(0,uVar4,0,0);
              if ((iVar11 == 1) &&
                 (((iVar6 = UnityEngine.GameObject::get_transform(iVar6,0), iVar6 == 0 ||
                   (iVar6 = UnityEngine.Transform::get_parent(iVar6,0), iVar6 == 0)) ||
                  (iVar6 = UnityEngine.Component::get_gameObject(iVar6,0), iVar6 == 0))))
              goto LAB_0006ab14;
              uVar4 = UnityEngine.GameObject::get_renderer(iVar6,0);
              iVar11 = UnityEngine.Object::op_Inequality(0,uVar4,0,0);
              if (iVar11 == 1) {
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                UnityEngine.GameObject::set_layer
                          (iVar6,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x10),0);
                puVar12 = (undefined4 *)0x4;
                do {
                  puVar14 = puVar12;
                  iVar11 = *(int *)(param_1 + 0x7c);
                  if (iVar11 == 0) goto LAB_0006ab14;
                  puVar12 = puVar14 + -1;
                  if (*(undefined4 **)(iVar11 + 0xc) <= puVar12) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar11 = *(int *)(iVar11 + (int)puVar14 * 4);
                  unaff_r6 = puVar14;
                  if (iVar11 == 0) goto LAB_0006ab14;
                  iVar11 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar11 + 8),iVar6,0);
                  if (iVar11 != 0) break;
                  iVar11 = *(int *)(param_1 + 0x7c);
                  if (iVar11 == 0) goto LAB_0006ab14;
                  if (*(undefined4 **)(iVar11 + 0xc) <= puVar12) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar11 = *(int *)(iVar11 + (int)puVar14 * 4);
                  if (iVar11 == 0) goto LAB_0006ab14;
                  iVar11 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar11 + 8),0,0);
                  if (iVar11 == 1) {
                    iVar11 = *(int *)(param_1 + 0x7c);
                    if (iVar11 == 0) goto LAB_0006ab14;
                    if (*(undefined4 **)(iVar11 + 0xc) <= puVar12) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar11 = *(int *)(iVar11 + (int)puVar14 * 4);
                    if (iVar11 == 0) goto LAB_0006ab20;
                    *(int *)(iVar11 + 8) = iVar6;
                    if (puVar14 != (undefined4 *)0x3) {
                      iVar11 = *(int *)(param_1 + 0x7c);
                      if (iVar11 == 0) goto LAB_0006ab14;
                      if (*(undefined4 **)(iVar11 + 0xc) <= puVar12) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      iVar13 = UnityEngine.GameObject::get_renderer(iVar6,0);
                      if (iVar13 == 0) goto LAB_0006ab14;
                      uVar23 = UnityEngine.Renderer::get_materials(iVar13,0);
                      iVar13 = (int)((ulonglong)uVar23 >> 0x20);
                      iVar10 = (int)uVar23;
                      if (iVar10 != 0) {
                        iVar13 = *(int *)(iVar11 + (int)puVar14 * 4);
                        puStack_178 = puVar12;
                      }
                      if (iVar10 == 0 || iVar13 == 0) goto LAB_0006ab14;
                      uVar15 = *(undefined4 *)(iVar10 + 0xc);
                      uVar4 = *(undefined4 *)PTR_DAT_0127cc90;
                      func_0x00e87108(uVar4);
                      uVar4 = func_0x00e860a0(uVar4,uVar15);
                      *(undefined4 *)(*(int *)(iVar11 + (int)puVar14 * 4) + 0xc) = uVar4;
                      iVar6 = UnityEngine.GameObject::get_renderer(iVar6,0);
                      if (iVar6 == 0) goto LAB_0006ab14;
                      iVar6 = UnityEngine.Renderer::get_materials(iVar6,0);
                      puVar3 = PTR_DAT_0127cf80;
                      puVar2 = PTR_DAT_0127c8a4;
                      if (iVar6 == 0) goto LAB_0006ab10;
                      iVar11 = 4;
                      goto LAB_0006a8ec;
                    }
                    break;
                  }
                  puVar12 = (undefined4 *)((int)puVar14 + 1);
                } while ((int)puVar14 + -3 < 5);
              }
            }
            else {
              UnityEngine.Camera::set_useOcclusionCulling(iVar11,1,0);
              uStack_174 = 0;
              do {
                iVar6 = *(int *)(param_1 + 0x7c);
                puVar14 = unaff_r6;
                if (iVar6 == 0) goto LAB_0006ab10;
                if (*(uint *)(iVar6 + 0xc) <= uStack_174) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar6 = *(int *)(iVar6 + uStack_174 * 4 + 0x10);
                if (iVar6 == 0) goto LAB_0006ab10;
                iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 8),0,0);
                if (iVar6 == 1) {
                  iVar6 = *(int *)(param_1 + 0x7c);
                  if (iVar6 == 0) goto LAB_0006ab10;
                  if (*(uint *)(iVar6 + 0xc) <= uStack_174) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar11 = *(int *)(iVar6 + uStack_174 * 4 + 0x10);
                  iVar6 = 0;
                  if (iVar11 != 0) {
                    iVar6 = *(int *)(iVar11 + 8);
                  }
                  if (((iVar11 == 0 || iVar6 == 0) ||
                      (iVar6 = UnityEngine.GameObject::get_renderer(iVar6,0), iVar6 == 0)) ||
                     (unaff_r6 = (undefined4 *)UnityEngine.Renderer::get_materials(iVar6,0),
                     puVar14 = unaff_r6, unaff_r6 == (undefined4 *)0x0)) goto LAB_0006ab10;
                  iVar6 = 4;
                  while( true ) {
                    uVar5 = iVar6 - 4;
                    if ((int)unaff_r6[3] <= (int)uVar5) break;
                    if ((uint)unaff_r6[3] <= uVar5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar11 = *(int *)(param_1 + 0x7c);
                    puVar14 = unaff_r6;
                    if (iVar11 == 0) goto LAB_0006ab10;
                    puVar14 = (undefined4 *)unaff_r6[iVar6];
                    if (*(uint *)(iVar11 + 0xc) <= uStack_174) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar13 = *(int *)(iVar11 + uStack_174 * 4 + 0x10);
                    iVar11 = param_1;
                    if (iVar13 != 0) {
                      iVar11 = *(int *)(iVar13 + 0xc);
                    }
                    if (iVar13 == 0 || iVar11 == 0) goto LAB_0006ab10;
                    if (*(uint *)(iVar11 + 0xc) <= uVar5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (puVar14 == (undefined4 *)0x0) goto LAB_0006ab10;
                    UnityEngine.Material::set_shader(puVar14,*(undefined4 *)(iVar11 + iVar6 * 4),0);
                    iVar6 = iVar6 + 1;
                  }
                  iVar6 = *(int *)(param_1 + 0x7c);
                  puVar14 = unaff_r6;
                  if (iVar6 == 0) goto LAB_0006ab10;
                  if (*(uint *)(iVar6 + 0xc) <= uStack_174) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar6 = *(int *)(iVar6 + uStack_174 * 4 + 0x10);
                  if (iVar6 == 0) goto LAB_0006ab10;
                  *(undefined4 *)(iVar6 + 8) = 0;
                }
                uStack_174 = uStack_174 + 1;
              } while ((int)uStack_174 < 5);
            }
LAB_0006a998:
            iVar6 = *(int *)(param_1 + 0xd4);
            puVar14 = unaff_r6;
            if (iVar6 != 0) {
              UnityEngine.Transform::get_position(&uStack_158,iVar6,0);
              puVar14 = *(undefined4 **)(param_1 + 0x88);
              uVar4 = UnityEngine.Time::get_deltaTime(0,0);
              uVar23 = FloatVectorMult(CONCAT44(uVar4,uVar4),CONCAT44(extraout_s1_01,uRam0006ab24),2
                                       ,0x20);
              UnityEngine.Vector3::Lerp((int)uVar23,&uStack_164,0,uStack_158,uStack_154);
              UnityEngine.Transform::set_position(iVar6,uStack_164,uStack_160,uStack_15c);
              iVar6 = Player::InPlayingState(puVar7);
              if (iVar6 != 0) {
LAB_0006aada:
                iVar6 = UnityEngine.Application::get_platform(0,0);
                if (iVar6 == 8) {
                  *(undefined4 *)(param_1 + 0x1c) = 0;
                  uVar5 = 8;
                }
                else {
                  uVar5 = UnityEngine.Application::get_platform(0,0);
                  if (uVar5 == 0xb) {
                    *(undefined4 *)(param_1 + 0x1c) = 0;
                  }
                }
                return uVar5;
              }
              *(undefined4 *)(param_1 + 0x68) = 0xc28c0000;
              *(undefined4 *)(param_1 + 0x6c) = 0x428c0000;
              if (*(float *)(param_1 + 200) == -1.0) {
                uVar4 = UnityEngine.Time::get_time(0,0);
                *(undefined4 *)(param_1 + 200) = uVar4;
              }
              uVar4 = UnityEngine.Time::get_time(0,0);
              uVar23 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                                      CONCAT44(extraout_s5_00,*(undefined4 *)(param_1 + 200)),2,0x20
                                     );
              iVar6 = puVar7[3];
              uVar23 = FloatVectorAdd(uVar23,CONCAT44(extraout_s3_05,uRam0006ab2c),2);
              if (iVar6 != 0) {
                uVar23 = FloatVectorMult(uVar23,CONCAT44(extraout_s1_02,uRam0006ab28),2,0x20);
                iVar11 = *(int *)(param_1 + 0xd4);
                uVar4 = func_0x00e0c250((int)uVar23);
                uVar22 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x4080000040800000,2,0x20);
                puVar14 = (undefined4 *)uVar22;
                uVar4 = func_0x00e0c258((int)uVar23);
                uVar23 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x4080000040800000,2,0x20);
                UnityEngine.Transform::TransformPoint
                          ((int)uVar23,&uStack_170,iVar6,puVar14,0x40200000);
                if (iVar11 != 0) {
                  UnityEngine.Transform::set_position(iVar11,uStack_170,uStack_16c,uStack_168);
                  if (*(int *)(param_1 + 0xd4) != 0) {
                    UnityEngine.Transform::LookAt(*(int *)(param_1 + 0xd4),puVar7[3],0);
                    goto LAB_0006aada;
                  }
                }
              }
            }
LAB_0006ab10:
            func_0x00e899f0();
            unaff_r6 = puVar14;
          }
        }
      }
    }
  }
LAB_0006ab14:
  func_0x00e899f0();
LAB_0006ab18:
  func_0x00e89c8c();
  func_0x00047c54();
  puVar14 = unaff_r6;
LAB_0006ab20:
  iVar6 = func_0x00e899f0();
  if ((int)puVar14 < 0x9a) {
    return *(uint *)(iVar6 + 0x11c);
  }
  if (cRam0141c500 == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127cc68;
  }
  else {
    iVar11 = func_0x00e8e7f8(0xd7,in_stack_000000b8);
    *(int *)PTR_DAT_0127cc68 = iVar11;
    cRam0141c500 = '\x01';
  }
  iVar13 = *(int *)(iVar6 + 0x118);
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)PTR_DAT_0127cc68;
  }
  iVar10 = *(int *)(iVar11 + 0x50);
  if (iVar13 != *(int *)(iVar10 + 0x10)) {
    iVar13 = *(int *)(iVar6 + 0x118);
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)PTR_DAT_0127cc68;
      iVar10 = *(int *)(iVar11 + 0x50);
    }
    if (iVar13 != *(int *)(iVar10 + 0x24)) {
      iVar13 = *(int *)(iVar6 + 0x118);
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)PTR_DAT_0127cc68;
        iVar10 = *(int *)(iVar11 + 0x50);
      }
      if (iVar13 != *(int *)(iVar10 + 0x28)) {
        iVar13 = *(int *)(iVar6 + 0x118);
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)PTR_DAT_0127cc68;
          iVar10 = *(int *)(iVar11 + 0x50);
        }
        if (iVar13 != *(int *)(iVar10 + 0x1c)) {
          iVar6 = *(int *)(iVar6 + 0x118);
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)(*(int *)PTR_DAT_0127cc68 + 0x50);
          }
          return (uint)(iVar6 != *(int *)(iVar10 + 0x20));
        }
      }
    }
  }
  return 0;
LAB_0006a8ec:
  uVar5 = iVar11 - 4;
  if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar5) goto LAB_0006a998;
  if (*(uint *)(iVar6 + 0xc) <= uVar5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r6 = *(undefined4 **)(param_1 + 0x7c);
  if (unaff_r6 == (undefined4 *)0x0) goto LAB_0006ab14;
  iVar13 = *(int *)(iVar6 + iVar11 * 4);
  if ((undefined4 *)unaff_r6[3] <= puStack_178) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (unaff_r6[(int)puVar14] == 0 || iVar13 == 0) goto LAB_0006ab14;
  piVar16 = *(int **)(unaff_r6[(int)puVar14] + 0xc);
  unaff_r6 = (undefined4 *)UnityEngine.Material::get_shader(iVar13,0);
  if (piVar16 == (int *)0x0) goto LAB_0006ab14;
  if ((uint)piVar16[3] <= uVar5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((unaff_r6 != (undefined4 *)0x0) &&
     (iVar10 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),*unaff_r6), iVar10 == 0))
  goto LAB_0006ab18;
  piVar16[iVar11] = (int)unaff_r6;
  unaff_r6 = (undefined4 *)UnityEngine.Material::get_mainTexture(iVar13,0);
  iVar10 = UnityEngine.Object::op_Equality(0,unaff_r6,0,0);
  if (iVar10 == 1) {
    unaff_r6 = (undefined4 *)UnityEngine.Material::GetTexture(iVar13,*(undefined4 *)puVar3,0);
  }
  UnityEngine.Material::set_shader(iVar13,*(undefined4 *)(param_1 + 0xb4),0);
  UnityEngine.Color::get_gray(&uStack_14c,0,0);
  UnityEngine.Material::SetColor(iVar13,*(undefined4 *)puVar2,uStack_14c,uStack_148);
  UnityEngine.Material::SetTexture(iVar13,*(undefined4 *)puVar3,unaff_r6,0);
  iVar11 = iVar11 + 1;
  goto LAB_0006a8ec;
}



