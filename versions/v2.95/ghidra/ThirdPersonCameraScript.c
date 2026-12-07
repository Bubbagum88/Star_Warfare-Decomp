// ThirdPersonCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ThirdPersonCameraScript___ctor (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64b68

void ThirdPersonCameraScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141c470 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c6d4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar1;
    cRam0141c470 = '\x01';
  }
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,5);
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0xa0) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x74) = 0x41b00000;
  *(undefined4 *)(param_1 + 0x78) = 0x42180000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// UnityEngine_Transform_o* ThirdPersonCameraScript__get_CameraTransform (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64be0

undefined4 ThirdPersonCameraScript::get_CameraTransform(int param_1)

{
  return *(undefined4 *)(param_1 + 0xac);
}



// UnityEngine_Vector2_o ThirdPersonCameraScript__get_ReticlePosition (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64be8

void ThirdPersonCameraScript::get_ReticlePosition(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0xa8);
  *param_1 = *(undefined4 *)(param_2 + 0xa4);
  param_1[1] = uVar1;
  return;
}



// void ThirdPersonCameraScript__set_ReticlePosition (ThirdPersonCameraScript_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x64bf4

void ThirdPersonCameraScript::set_ReticlePosition(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xa4) = param_2;
  *(undefined4 *)(param_1 + 0xa8) = param_3;
  return;
}



// void ThirdPersonCameraScript__Init (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64c00

undefined4 ThirdPersonCameraScript::Init(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar7;
  undefined4 extraout_s3;
  undefined8 uVar8;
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
  
  piVar4 = (int *)0x141c474;
  if (cRam0141c474 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar1;
    cRam0141c474 = '\x01';
  }
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if ((iVar2 == 0) || (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 == 0)) goto LAB_00068e8c;
  uVar8 = GameWorld::GetPlayer(iVar2,0);
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 0xc);
    *(int *)(param_1 + 0x4c) = iVar2;
  }
  if (iVar3 == 0 || iVar2 == 0) goto LAB_00068e8c;
  UnityEngine.Transform::get_rotation(&uStack_40,iVar2,0);
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  uStack_28 = uStack_38;
  uStack_24 = uStack_34;
  UnityEngine.Quaternion::get_eulerAngles(auStack_4c,&uStack_30,0);
  *(undefined4 *)(param_1 + 0x10) = uStack_48;
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 100) = *(undefined8 *)(param_1 + 0x20);
  iVar2 = UnityEngine.Component::get_transform(param_1,0);
  if ((*(int *)(param_1 + 0x4c) == 0) ||
     (UnityEngine.Transform::TransformPoint
                (&uStack_58,*(int *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 100),
                 *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),0), iVar2 == 0))
  goto LAB_00068e8c;
  UnityEngine.Transform::set_position(iVar2,uStack_58,uStack_54,uStack_50,0);
  iVar2 = UnityEngine.Component::get_transform(param_1,0);
  piVar4 = *(int **)(param_1 + 0x10);
  UnityEngine.Quaternion::Euler(&uStack_68,0,*(uint *)(param_1 + 0x14) ^ 0x80000000,piVar4,0,0);
  if (iVar2 == 0) goto LAB_00068e8c;
  UnityEngine.Transform::set_rotation(iVar2,uStack_68,uStack_64,uStack_60,uStack_5c,0);
  UnityEngine.Screen::set_lockCursor(0,1,0);
  UnityEngine.Screen::set_showCursor(0,1,0);
  iVar2 = UnityEngine.Screen::get_width(0,0);
  iVar3 = UnityEngine.Screen::get_height(0,0);
  uStack_70 = 0;
  uStack_74 = 0;
  uVar8 = FixedToFP(CONCAT44(iVar2 / 2,iVar2 / 2),0,0,0,0x20);
  uStack_6c = 0;
  uVar7 = FixedToFP(CONCAT44(iVar3 / 2,iVar3 / 2),0,0,0,0x20);
  UnityEngine.Vector3::_ctor(&uStack_74,(int)uVar8,(int)uVar7,0,0);
  UnityEngine.Vector2::op_Implicit(&uStack_7c,0,uStack_74,uStack_70,uStack_6c,0);
  *(undefined4 *)(param_1 + 0xa4) = uStack_7c;
  *(undefined4 *)(param_1 + 0xa8) = uStack_78;
  iVar2 = UnityEngine.Application::get_platform(0,0);
  if (iVar2 == 2) {
    uVar8 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x38)),0x41a0000041a00000
                            ,2,0x20);
    uVar1 = (undefined4)uVar8;
LAB_00068e08:
    *(undefined4 *)(param_1 + 0x38) = uVar1;
  }
  else {
    iVar2 = UnityEngine.Screen::get_width(0,0);
    uVar1 = extraout_s0;
    if (iVar2 == 0x3c0) {
      uVar8 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x38)),
                              CONCAT44(extraout_s1_00,uRam00068e90),2,0x20);
      uVar1 = (undefined4)uVar8;
      goto LAB_00068e08;
    }
  }
  uVar5 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar1,uVar5);
  iVar2 = func_0x00e860a0(uVar5,0x20);
  if (iVar2 != 0) {
    puVar6 = (undefined4 *)(iVar2 + 0x10);
    for (piVar4 = (int *)0x0; (int)piVar4 < (int)*(int **)(iVar2 + 0xc);
        piVar4 = (int *)((int)piVar4 + 1)) {
      if (*(int **)(iVar2 + 0xc) <= piVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *puVar6 = 0x42c80000;
      puVar6 = puVar6 + 1;
    }
    iVar3 = UnityEngine.Component::get_camera(param_1,0);
    if (iVar3 != 0) {
      UnityEngine.Camera::set_layerCullDistances(iVar3,iVar2,0);
      *(undefined1 *)(param_1 + 0x71) = 1;
      iVar2 = UnityEngine.Component::get_camera(param_1,0);
      if (iVar2 != 0) {
        uVar1 = UnityEngine.Camera::set_fov(iVar2,*(undefined4 *)(param_1 + 0x78),0);
        return uVar1;
      }
    }
  }
LAB_00068e8c:
  func_0x00e899f0();
  return *(undefined4 *)(*piVar4 + 0xc);
}



// void ThirdPersonCameraScript__CreateScreenBlood (ThirdPersonCameraScript_o* __this, float damage, const MethodInfo* method);
// RVA 0x64e98

void ThirdPersonCameraScript::CreateScreenBlood(void)

{
  return;
}



// void ThirdPersonCameraScript__ZoomIn (ThirdPersonCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x64e9c

void ThirdPersonCameraScript::ZoomIn(void)

{
  return;
}



// void ThirdPersonCameraScript__ZoomOut (ThirdPersonCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x64ea0

void ThirdPersonCameraScript::ZoomOut(void)

{
  return;
}



// void ThirdPersonCameraScript__Awake (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64ea4

void ThirdPersonCameraScript::Awake(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  
  iVar1 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar1 != 0) {
    uVar2 = UnityEngine.Component::get_transform(iVar1,0);
    *(undefined4 *)(param_1 + 0xac) = uVar2;
    return;
  }
  iVar1 = func_0x00e899f0();
  uVar2 = extraout_r3;
  if (cRam0141c478 == '\0') {
    uVar2 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar2;
    uVar2 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar2;
    cRam0141c478 = '\x01';
    uVar2 = extraout_r3_00;
  }
  uVar2 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf6c,0,uVar2,param_1);
  *(undefined4 *)(iVar1 + 0x94) = uVar2;
  uVar2 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf70,0);
  *(undefined4 *)(iVar1 + 0x90) = uVar2;
  return;
}



// void ThirdPersonCameraScript__Start (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64ec4

void ThirdPersonCameraScript::Start(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141c478 == '\0') {
    uVar1 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar1;
    uVar1 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar1;
    cRam0141c478 = '\x01';
  }
  uVar1 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf6c,0);
  *(undefined4 *)(param_1 + 0x94) = uVar1;
  uVar1 = UnityEngine.Shader::Find(0,*(undefined4 *)PTR_DAT_0127cf70,0);
  *(undefined4 *)(param_1 + 0x90) = uVar1;
  return;
}



// void ThirdPersonCameraScript__Update (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64f40

void ThirdPersonCameraScript::Update(int param_1)

{
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 100) = *(undefined8 *)(param_1 + 0x20);
  return;
}



// void ThirdPersonCameraScript__LateUpdate (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x64f50

int ThirdPersonCameraScript::LateUpdate(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar8;
  undefined4 extraout_s3_00;
  undefined4 extraout_s5;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if (cRam0141c47c == '\0') {
    uVar2 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar2;
    uVar2 = func_0x00e8f1d0(0x12d);
    *(undefined4 *)PTR_DAT_0127cf74 = uVar2;
    uVar2 = func_0x00e8f1d0(0x12e);
    *(undefined4 *)PTR_DAT_0127cf78 = uVar2;
    cRam0141c47c = '\x01';
  }
  iVar3 = 0;
  if ((*(char *)(param_1 + 0x71) == '\0') ||
     (iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x4c),0,0), iVar3 != 0)) {
    return iVar3;
  }
  uVar2 = UnityEngine.Time::get_deltaTime(0,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  iVar3 = UnityEngine.Application::get_platform(0,0);
  if ((iVar3 == 8) || (iVar3 = UnityEngine.Application::get_platform(0,0), iVar3 == 0xb)) {
    uVar9 = 0;
    uVar10 = 0;
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = UnityEngine.Input::GetAxis(0,*(undefined4 *)PTR_DAT_0127cf74,0);
    puVar1 = PTR_DAT_0127cf78;
    uVar9 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x41f0000041f00000,2,0x20);
    uVar2 = UnityEngine.Time::get_deltaTime(0,0);
    uVar10 = FloatVectorMult(uVar9,CONCAT44(uVar2,uVar2),2,0x20);
    uVar2 = UnityEngine.Input::GetAxis(0,*(undefined4 *)puVar1,0);
    uVar9 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x41f0000041f00000,2,0x20);
    uVar2 = UnityEngine.Time::get_deltaTime(0,0);
    uVar9 = FloatVectorMult(uVar9,CONCAT44(uVar2,uVar2),2,0x20);
    uVar10 = FloatVectorMult(uVar10,CONCAT44(extraout_s1,uRam00069248),2,0x20);
    uVar9 = FloatVectorMult(uVar9,CONCAT44(extraout_s1,uRam00069248),2,0x20);
  }
  fVar4 = (float)UnityEngine.Time::get_timeScale(0,0);
  if (fVar4 != 0.0) {
    uVar8 = CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x38));
    uVar10 = FloatVectorMult(uVar10,uVar8,2,0x20);
    uVar10 = FloatVectorAdd(CONCAT44(fVar4,*(undefined4 *)(param_1 + 0x10)),uVar10,2);
    uVar9 = FloatVectorMult(uVar9,uVar8,2,0x20);
    *(int *)(param_1 + 0x10) = (int)uVar10;
    uVar9 = FloatVectorAdd(CONCAT44((int)((ulonglong)uVar10 >> 0x20),*(undefined4 *)(param_1 + 0x14)
                                   ),uVar9,2);
    *(int *)(param_1 + 0x14) = (int)uVar9;
  }
  if (*(char *)(param_1 + 0x48) == '\0') {
    uVar2 = *(undefined4 *)(param_1 + 0x14);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
  }
  uVar2 = UnityEngine.Mathf::Clamp
                    (0,uVar2,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),0);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  uVar10 = FloatVectorAdd(CONCAT44(uVar2,uVar2),
                          CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0x98)),2);
  iVar3 = *(int *)(param_1 + 0xac);
  uVar9 = FloatVectorAdd(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x10)),
                         CONCAT44(extraout_s5,*(undefined4 *)(param_1 + 0x9c)),2);
  UnityEngine.Quaternion::Euler(&uStack_50,0,(uint)uVar10 ^ 0x80000000,(int)uVar9,0,0);
  if (iVar3 != 0) {
    UnityEngine.Transform::set_rotation(iVar3,uStack_50,uStack_4c,uStack_48,uStack_44,0);
    iVar3 = *(int *)(param_1 + 0x4c);
    UnityEngine.Quaternion::Euler(&uStack_60,0,0,*(undefined4 *)(param_1 + 0x10),0,0);
    if (iVar3 != 0) {
      UnityEngine.Transform::set_rotation(iVar3,uStack_60,uStack_5c,uStack_58,uStack_54,0);
      if (*(int *)(param_1 + 0x4c) != 0) {
        UnityEngine.Transform::TransformPoint
                  (&uStack_6c,*(int *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 100),
                   *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),0);
        *(undefined4 *)(param_1 + 0x5c) = uStack_64;
        *(undefined8 *)(param_1 + 0x54) = uStack_6c;
        iVar3 = *(int *)(param_1 + 0xac);
        if (iVar3 != 0) {
          UnityEngine.Transform::get_position(&uStack_78,iVar3,0);
          uVar6 = *(undefined4 *)(param_1 + 0x54);
          uVar7 = *(undefined4 *)(param_1 + 0x58);
          uVar5 = *(undefined4 *)(param_1 + 0x5c);
          uVar2 = UnityEngine.Time::get_deltaTime(0,0);
          uVar9 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1_01,uRam0006924c),2,0x20
                                 );
          UnityEngine.Vector3::Lerp
                    ((int)uVar9,&uStack_84,0,uStack_78,uStack_74,uStack_70,uVar6,uVar7,uVar5,
                     (int)uVar9,0);
          UnityEngine.Transform::set_position(iVar3,uStack_84,uStack_80,uStack_7c,0);
          iVar3 = UnityEngine.Application::get_platform(0,0);
          if (iVar3 == 8) {
            *(undefined4 *)(param_1 + 0x1c) = 0;
            return 8;
          }
          iVar3 = UnityEngine.Application::get_platform(0,0);
          if (iVar3 == 0xb) {
            *(undefined4 *)(param_1 + 0x1c) = 0;
            return 0xb;
          }
          return iVar3;
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  *extraout_r2 = uVar9;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(int *)(extraout_r2 + 2) = (int)register0x00000054 + -8;
  return (int)uVar9;
}



