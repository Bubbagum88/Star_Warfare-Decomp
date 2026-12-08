// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ThirdPersonStandardCameraScript___ctor (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65258

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::_ctor(ThirdPersonStandardCameraScript *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  
  if (cRam0141c480 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ca40;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xd3);
    *(undefined4 *)PTR_DAT_0127ca40 = uVar2;
    cRam0141c480 = '\x01';
  }
  __this->cameraDistanceWhenIdle = 4.0;
  __this->cameraDistanceWhenRPG = 6.0;
  __this->cameraDistanceWhenAimed = 2.0;
  __this->cameraDistanceWhenKnocked = 4.0;
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e860a0(uVar2,5);
  __this->lastTransparentObjList = pvVar1;
  __this->winTime = -1.0;
  __this->CAMERA_AIM_FOV = 22.0;
  __this->CAMERA_NORMAL_FOV = 60.0;
  __this->CAMERA_RPG_FOV = 80.0;
  __this->CAMERA_KNOCKED_FOV = 60.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// UnityEngine_Transform_o* ThirdPersonStandardCameraScript__get_CameraTransform (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x652f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform *
ThirdPersonStandardCameraScript::get_CameraTransform
          (ThirdPersonStandardCameraScript *__this,void *method)

{
  return __this->cameraTransform;
}



// UnityEngine_Vector2_o ThirdPersonStandardCameraScript__get_ReticlePosition (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x652fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
ThirdPersonStandardCameraScript::get_ReticlePosition
          (ThirdPersonStandardCameraScript *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0xd0);
  __this->klass = *(void **)((int)method + 0xcc);
  __this->monitor = pvVar1;
  return in_d0;
}



// void ThirdPersonStandardCameraScript__set_ReticlePosition (ThirdPersonStandardCameraScript_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x65308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::set_ReticlePosition
               (ThirdPersonStandardCameraScript *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this->reticlePosition).x = (float)method;
  (__this->reticlePosition).y = in_r2;
  return;
}



// float ThirdPersonStandardCameraScript__get_AngelV (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65314

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ThirdPersonStandardCameraScript::get_AngelV
                (ThirdPersonStandardCameraScript *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float ThirdPersonStandardCameraScript__get_AngelH (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65318

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ThirdPersonStandardCameraScript::get_AngelH
                (ThirdPersonStandardCameraScript *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void ThirdPersonStandardCameraScript__set_AngelH (ThirdPersonStandardCameraScript_o* __this, float value, const MethodInfo* method);
// RVA 0x6531c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::set_AngelH
               (ThirdPersonStandardCameraScript *__this,float value,void *method)

{
  __this->angelH = (float)method;
  return;
}



// float ThirdPersonStandardCameraScript__get_WeaponAngleH (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ThirdPersonStandardCameraScript::get_WeaponAngleH
                (ThirdPersonStandardCameraScript *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void ThirdPersonStandardCameraScript__Init (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65328

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::Init(ThirdPersonStandardCameraScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *pLVar3;
  int iVar4;
  int iVar5;
  void *value;
  UnityEngine_Camera *pUVar6;
  UnityEngine_GameObject *__this_02;
  UnityEngine_Renderer *__this_03;
  undefined4 *puVar7;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *pUVar8;
  uint uVar9;
  int *piVar10;
  float extraout_s0;
  float value_00;
  UnityEngine_Quaternion UVar11;
  undefined4 extraout_s3;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float y;
  float z;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  void *apvStack_5c [4];
  undefined1 auStack_4c [4];
  float fStack_48;
  UnityEngine_Transform UStack_40;
  void *pvStack_30;
  void *pvStack_2c;
  int iStack_28;
  void *pvStack_24;
  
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
  pvStack_2c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_28 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_24 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_30 = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0), __this_01 != (GameWorld *)0x0)) {
    pLVar3 = GameWorld::GetPlayer(__this_01,(void *)0x0);
    pUVar8 = extraout_r1;
    if (pLVar3 != (LocalPlayer *)0x0) {
      pUVar8 = pLVar3->playerTransform;
      __this->target = pUVar8;
    }
    if (pLVar3 != (LocalPlayer *)0x0 && pUVar8 != (UnityEngine_Transform *)0x0) {
      UVar11 = UnityEngine.Transform::get_rotation(&UStack_40,pUVar8);
      pvStack_30 = UStack_40.klass;
      pvStack_2c = UStack_40.monitor;
      iStack_28 = UStack_40.m_UnityRuntimeReferenceData.instanceID;
      pvStack_24 = UStack_40.m_UnityRuntimeReferenceData.cachedPtr;
      auVar12._0_12_ = UnityEngine.Quaternion::get_eulerAngles(UVar11,auStack_4c);
      auVar12._12_4_ = extraout_s3;
      __this->angelH = fStack_48;
      __this->cameraDistance = __this->cameraDistanceWhenIdle;
      pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      UVar11 = UnityEngine.Quaternion::Euler
                         (apvStack_5c,auVar12._0_4_,auVar12._4_4_,auVar12._8_4_,(void *)0x0);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_rotation(pUVar8,UVar11,apvStack_5c[0]);
        UnityEngine.Screen::set_lockCursor((void *)0x0,true,(void *)0x0);
        UnityEngine.Screen::set_showCursor((void *)0x0,true,(void *)0x0);
        iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uStack_64 = 0;
        uStack_68 = 0;
        auVar13._0_8_ = FixedToFP(CONCAT44(iVar4 / 2,iVar4 / 2),0,0,0,0x20);
        uStack_60 = 0;
        auVar13._8_8_ = FixedToFP(CONCAT44(iVar5 / 2,iVar5 / 2),0,0,0,0x20);
        UnityEngine.Vector3::_ctor
                  (auVar13._0_12_,(float)((ulonglong)auVar13._8_8_ >> 0x20),y,z,&uStack_68);
        UnityEngine.Vector2::op_Implicit(&fStack_70,auVar13._0_12_,(void *)0x0);
        (__this->reticlePosition).x = fStack_70;
        (__this->reticlePosition).y = fStack_6c;
        iVar4 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
        if (iVar4 != 2) {
          UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        }
        uVar2 = *(undefined4 *)PTR_DAT_0127cc94;
        func_0x00e87108(uVar2);
        value = (void *)func_0x00e860a0(uVar2,0x20);
        if (value != (void *)0x0) {
          puVar7 = (undefined4 *)((int)value + 0x10);
          value_00 = extraout_s0;
          for (uVar9 = 0; puVar1 = PTR_DAT_0127cc1c, (int)uVar9 < (int)*(uint *)((int)value + 0xc);
              uVar9 = uVar9 + 1) {
            if (*(uint *)((int)value + 0xc) <= uVar9) {
              func_0x00e89b48();
              value_00 = (float)func_0x00e89944();
            }
            *puVar7 = 0x43200000;
            puVar7 = puVar7 + 1;
          }
          iVar4 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            value_00 = (float)func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          uVar9 = *(uint *)(*(int *)(iVar4 + 0x50) + 0x34);
          if (*(uint *)((int)value + 0xc) <= uVar9) {
            func_0x00e89b48();
            value_00 = (float)func_0x00e89944();
          }
          ((undefined4 *)((int)value + 0x10))[uVar9] = 0x447a0000;
          pUVar6 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
          if (pUVar6 != (UnityEngine_Camera *)0x0) {
            UnityEngine.Camera::set_layerCullDistances(pUVar6,value,(void *)0x0);
            __this->started = true;
            pUVar6 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
            if (pUVar6 != (UnityEngine_Camera *)0x0) {
              UnityEngine.Camera::set_fov(pUVar6,value_00,(void *)__this->CAMERA_NORMAL_FOV);
              __this_02 = UnityEngine.GameObject::CreatePrimitive((void *)0x0,3,(void *)0x0);
              __this->pivot = __this_02;
              if ((__this_02 != (UnityEngine_GameObject *)0x0) &&
                 (__this_03 = UnityEngine.GameObject::get_renderer(__this_02,(void *)0x0),
                 __this_03 != (UnityEngine_Renderer *)0x0)) {
                UnityEngine.Renderer::set_enabled(__this_03,false,(void *)0x0);
                puVar1 = PTR_DAT_0127ca44;
                piVar10 = __this->lastTransparentObjList;
                uVar9 = 0;
                do {
                  if (piVar10 == (int *)0x0) {
                    func_0x00e899f0();
LAB_0006962e:
                    __this->initMinAngleV = __this->minAngelV;
                    __this->initMaxAngleV = __this->maxAngelV;
                    return;
                  }
                  if (piVar10[3] <= (int)uVar9) goto LAB_0006962e;
                  puVar7 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar1);
                  System.Object::_ctor(puVar7,(void *)0x0);
                  if ((uint)piVar10[3] <= uVar9) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((puVar7 != (undefined4 *)0x0) &&
                     (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),*puVar7), iVar4 == 0)
                     ) {
                    func_0x00e89c8c();
                    func_0x00047c54();
                    break;
                  }
                  piVar10[uVar9 + 4] = (int)puVar7;
                  piVar10 = __this->lastTransparentObjList;
                  uVar9 = uVar9 + 1;
                } while( true );
              }
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar4 + 0x68) = *(undefined4 *)(iVar4 + 0xe4);
  *(undefined4 *)(iVar4 + 0x6c) = *(undefined4 *)(iVar4 + 0xe8);
  return;
}



// void ThirdPersonStandardCameraScript__ResetAngleV (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65654

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ResetAngleV
               (ThirdPersonStandardCameraScript *__this,void *method)

{
  __this->minAngelV = __this->initMinAngleV;
  __this->maxAngelV = __this->initMaxAngleV;
  return;
}



// void ThirdPersonStandardCameraScript__CreateScreenBlood (ThirdPersonStandardCameraScript_o* __this, float damage, const MethodInfo* method);
// RVA 0x65664

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::CreateScreenBlood
               (ThirdPersonStandardCameraScript *__this,float damage,void *method)

{
  return;
}



// void ThirdPersonStandardCameraScript__ZoomIn (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x65668

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ZoomIn
               (ThirdPersonStandardCameraScript *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Camera *__this_00;
  UnityEngine_Camera *__this_01;
  void *method_00;
  int iVar3;
  void *method_01;
  float extraout_r0;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  float value;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar4 [12];
  undefined8 extraout_var_01;
  undefined1 auVar5 [12];
  undefined8 extraout_var_02;
  UnityEngine_Vector3 UVar6;
  undefined1 auVar7 [12];
  UnityEngine_Vector3 from;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  float extraout_s5;
  float t;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  undefined8 uStack_48;
  float fStack_40;
  undefined1 auStack_3c [12];
  
  if (cRam0141c488 == '\0') {
    uVar2 = func_0x00e8e7f8(deltaTime,0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141c488 = '\x01';
  }
  __this_00 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  __this_01 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_01 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::get_fov(__this_01,(void *)0x0);
    puVar1 = PTR_DAT_0127cb44;
    iVar3 = *(int *)PTR_DAT_0127cb44;
    uVar10 = extraout_var;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      uVar10 = extraout_var_00;
    }
    uVar8 = CONCAT44(method,method);
    auVar4._0_4_ = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x48);
    auVar4._4_8_ = uVar10;
    uVar9 = FixedToFP(auVar4._0_8_,0,0,0,0x20);
    uVar9 = FloatVectorMult(uVar9,uVar8,2,0x20);
    value = UnityEngine.Mathf::Lerp
                      ((void *)0x0,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),
                       (float)((ulonglong)uVar10 >> 0x20),method_00);
    if (__this_00 != (UnityEngine_Camera *)0x0) {
      uVar10 = extraout_var_01;
      UnityEngine.Camera::set_fov(__this_00,value,method_01);
      auVar5._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
      auVar5._4_8_ = uVar10;
      uVar9 = FixedToFP(auVar5._0_8_,0,0,0,0x20);
      uVar9 = FloatVectorMult(uVar9,uVar8,2,0x20);
      UVar6.x = UnityEngine.Mathf::Lerp
                          ((void *)0x0,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),
                           (float)((ulonglong)uVar10 >> 0x20),(void *)__this->cameraDistance);
      UVar6.y = (float)(int)extraout_var_02;
      UVar6.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      __this->cameraDistance = extraout_r0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar6 = UnityEngine.Vector3::op_Addition(auStack_3c,UVar6,b,(void *)0x0);
      auVar7._4_8_ = UVar6._4_8_;
      auVar7._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
      uVar10 = FixedToFP(auVar7._0_8_,0,0,0,0x20);
      from.z = UVar6.z;
      from._0_8_ = FloatVectorMult(uVar10,uVar8,2,0x20);
      to.y = (float)b.y;
      to.x = (float)extraout_s3_00;
      to.z = b.z;
      UnityEngine.Vector3::Lerp(&uStack_48,from,to,t,(void *)0x0);
      (__this->pivotPosition).z = fStack_40;
      (__this->pivotPosition).x = (float)(undefined4)uStack_48;
      (__this->pivotPosition).y = (float)uStack_48._4_4_;
      return;
    }
  }
  uVar10 = func_0x00e899f0();
  iVar3 = (int)uVar10;
  *(int *)(iVar3 + 0x44) = (int)((ulonglong)uVar10 >> 0x20);
  *(undefined4 *)(iVar3 + 0x48) = extraout_r2;
  *(undefined4 *)(iVar3 + 0x4c) = extraout_r3;
  return;
}



// void ThirdPersonStandardCameraScript__SetPivotOffset (ThirdPersonStandardCameraScript_o* __this, UnityEngine_Vector3_o offset, const MethodInfo* method);
// RVA 0x657cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::SetPivotOffset
               (ThirdPersonStandardCameraScript *__this,UnityEngine_Vector3 offset,void *method)

{
  float in_r2;
  float in_r3;
  
  (__this->pivotOffset).x = (float)method;
  (__this->pivotOffset).y = in_r2;
  (__this->pivotOffset).z = in_r3;
  return;
}



// void ThirdPersonStandardCameraScript__ZoomToRPG (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x657d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ZoomToRPG
               (ThirdPersonStandardCameraScript *__this,float deltaTime,void *method)

{
  UnityEngine_Vector3 from;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 from_00;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 from_01;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined4 uVar3;
  UnityEngine_Camera *pUVar4;
  UnityEngine_Camera *pUVar5;
  undefined *method_00;
  int iVar6;
  void *method_01;
  float extraout_r0;
  undefined4 uVar7;
  void *method_02;
  void *method_03;
  void *extraout_r0_00;
  UnityEngine_Component *__this_01;
  void *method_04;
  void *method_05;
  void *extraout_r0_01;
  void *method_06;
  void *method_07;
  void *extraout_r0_02;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Component *pUVar9;
  UnityEngine_Shader *pUVar10;
  undefined *unaff_r10;
  undefined4 unaff_r11;
  float fVar11;
  undefined4 extraout_s0;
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
  undefined4 extraout_s1_14;
  float extraout_s2;
  float extraout_s2_00;
  float t;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float t_00;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float t_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar12;
  undefined4 extraout_s3_03;
  float x;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float z;
  float extraout_s5_01;
  float extraout_s5_02;
  float t_02;
  float t_03;
  float t_04;
  undefined8 unaff_d8;
  void *pvVar13;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar14;
  undefined8 uVar15;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 to_01;
  undefined4 in_stack_00000178;
  undefined8 uStack_138;
  int iStack_130;
  undefined1 auStack_12c [12];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined *puStack_10c;
  undefined4 uStack_108;
  void **ppvStack_104;
  void **ppvStack_100;
  void *pvStack_fc;
  void *pvStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  void *pvStack_ec;
  int iStack_e8;
  void *pvStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  void *pvStack_cc;
  void *pvStack_c8;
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
  float fStack_40;
  undefined1 auStack_3c [12];
  
  if (cRam0141c48c == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141c48c = '\x01';
  }
  pUVar4 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  pUVar5 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar5 != (UnityEngine_Camera *)0x0) {
    unaff_r11 = 0;
    UnityEngine.Camera::get_fov(pUVar5,(void *)0x0);
    puVar2 = PTR_DAT_0127cb44;
    unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),__this->CAMERA_RPG_FOV);
    iVar6 = *(int *)PTR_DAT_0127cb44;
    uVar3 = extraout_s1;
    fVar11 = extraout_s2;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
      uVar3 = extraout_s1_00;
      fVar11 = extraout_s2_00;
    }
    unaff_d8 = CONCAT44(method,method);
    uVar14 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x48)),0,0,0,0x20);
    uVar14 = FloatVectorMult(uVar14,unaff_d8,2,0x20);
    fVar11 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),fVar11,
                        method_00);
    unaff_r10 = method_00;
    if (pUVar4 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::set_fov(pUVar4,fVar11,method_01);
      uVar14 = FixedToFP(CONCAT44(extraout_s1_01,
                                  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar14 = FloatVectorMult(uVar14,unaff_d8,2,0x20);
      fVar11 = UnityEngine.Mathf::Lerp
                         ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),t,
                          (void *)__this->cameraDistance);
      __this->cameraDistance = extraout_r0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      a_00.y = (float)extraout_s1_02;
      a_00.x = fVar11;
      a_00.z = extraout_s2_01;
      UVar1 = UnityEngine.Vector3::op_Addition(auStack_3c,a_00,b,(void *)0x0);
      uVar14 = FixedToFP(CONCAT44(UVar1.y,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48)),0
                         ,0,0,0x20);
      uVar14 = FloatVectorMult(uVar14,unaff_d8,2,0x20);
      to.y = (float)b.y;
      to.x = (float)extraout_s3_00;
      to.z = b.z;
      from_01.z = UVar1.z;
      from_01.x = (float)(int)uVar14;
      from_01.y = (float)(int)((ulonglong)uVar14 >> 0x20);
      UnityEngine.Vector3::Lerp(&uStack_48,from_01,to,t_02,(void *)0x0);
      (__this->pivotPosition).z = fStack_40;
      (__this->pivotPosition).x = (float)(undefined4)uStack_48;
      (__this->pivotPosition).y = (float)uStack_48._4_4_;
      return;
    }
  }
  uVar14 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  pUVar9 = (UnityEngine_Component *)uVar14;
  uStack_a0 = unaff_d8;
  if (cRam0141c490 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    cRam0141c490 = '\x01';
  }
  pUVar4 = UnityEngine.Component::get_camera(pUVar9,(void *)0x0);
  pUVar5 = UnityEngine.Component::get_camera(pUVar9,(void *)0x0);
  if (pUVar5 != (UnityEngine_Camera *)0x0) {
    unaff_r11 = 0;
    UnityEngine.Camera::get_fov(pUVar5,(void *)0x0);
    unaff_r10 = PTR_DAT_0127cb44;
    pvVar13 = pUVar9[9].klass;
    iVar6 = *(int *)PTR_DAT_0127cb44;
    uVar7 = extraout_s1_03;
    uVar12 = extraout_s3_01;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)unaff_r10;
      uVar7 = extraout_s1_04;
      uVar12 = extraout_s3_02;
    }
    unaff_d8 = CONCAT44(uVar3,uVar3);
    iStack_f0 = 0;
    uVar15 = FixedToFP(CONCAT44(uVar7,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x48)),0,0,0,0x20);
    uVar14 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvVar13),
                             CONCAT44(uVar12,0x3f19999a),2,0x20);
    uVar15 = FloatVectorMult(uVar15,unaff_d8,2,0x20);
    fVar11 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),(float)uVar15,
                        method_02);
    if (pUVar4 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::set_fov(pUVar4,fVar11,method_03);
      uVar14 = FloatVectorMult(CONCAT44(extraout_s5_00,
                                        pUVar9[5].m_UnityRuntimeReferenceData.instanceID),
                               CONCAT44(extraout_s1_05,0x3d4ccccd),2,0x20);
      iStack_f0 = 0;
      uVar15 = FixedToFP(CONCAT44(extraout_s3_03,
                                  *(undefined4 *)(*(int *)(*(int *)unaff_r10 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar15 = FloatVectorMult(uVar15,unaff_d8,2,0x20);
      fVar11 = UnityEngine.Mathf::Lerp
                         ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),(float)uVar15
                          ,pUVar9[6].klass);
      pUVar9[6].klass = extraout_r0_00;
      pvStack_c8 = pUVar9[2].klass;
      pvStack_cc = pUVar9[2].monitor;
      iVar6 = pUVar9[2].m_UnityRuntimeReferenceData.instanceID;
      uStack_a8 = 0;
      uStack_ac = 0;
      uStack_a4 = 0;
      iStack_f0 = 0;
      __this_00.y = (float)extraout_s1_06;
      __this_00.x = fVar11;
      __this_00.z = extraout_s2_02;
      UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_ac);
      pvStack_ec = pUVar9[4].monitor;
      iStack_e8 = pUVar9[4].m_UnityRuntimeReferenceData.instanceID;
      pvStack_e4 = pUVar9[4].m_UnityRuntimeReferenceData.cachedPtr;
      iStack_f0 = uStack_a4;
      uStack_e0 = 0;
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_04;
      b_00.z = extraout_s5_01;
      a.y = (float)extraout_s1_07;
      a.x = (float)extraout_s0;
      a.z = extraout_s2_03;
      UVar1 = UnityEngine.Vector3::op_Addition(&uStack_b8,a,b_00,(void *)0x0);
      uVar14 = FixedToFP(CONCAT44(UVar1.y,*(undefined4 *)(*(int *)(*(int *)unaff_r10 + 0x50) + 0x48)
                                 ),0,0,0,0x20);
      uStack_dc = 0;
      uVar14 = FloatVectorMult(uVar14,unaff_d8,2,0x20);
      uStack_e0 = (undefined4)uVar14;
      pvStack_ec = (void *)uStack_b8;
      iStack_e8 = uStack_b4;
      pvStack_e4 = (void *)uStack_b0;
      to_00.y = (float)b_00.y;
      to_00.x = (float)extraout_s3_05;
      to_00.z = b_00.z;
      from_00.z = UVar1.z;
      from_00.x = (float)(int)uVar14;
      from_00.y = (float)(int)((ulonglong)uVar14 >> 0x20);
      iStack_f0 = iVar6;
      UnityEngine.Vector3::Lerp(&uStack_c4,from_00,to_00,t_03,(void *)0x0);
      pUVar9[2].m_UnityRuntimeReferenceData.instanceID = iStack_bc;
      pUVar9[2].klass = (void *)(undefined4)uStack_c4;
      pUVar9[2].monitor = (void *)uStack_c4._4_4_;
      return;
    }
  }
  func_0x00e899f0();
  __this_01 = pUVar9->klass;
  pvStack_fc = (pUVar9->m_UnityRuntimeReferenceData).cachedPtr;
  pvStack_f8 = pUVar9[1].klass;
  ppvStack_104 = &pUVar9[1].monitor;
  ppvStack_100 = &pUVar4[-5].monitor;
  uStack_f4 = 0x69aed;
  uStack_120 = unaff_d8;
  uStack_118 = unaff_d10;
  uStack_110 = uVar3;
  puStack_10c = unaff_r10;
  uStack_108 = unaff_r11;
  if (cRam0141c494 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6,in_stack_00000178,pUVar9->monitor,
                            (pUVar9->m_UnityRuntimeReferenceData).instanceID);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141c494 = '\x01';
  }
  pUVar4 = UnityEngine.Component::get_camera(__this_01,(void *)0x0);
  pUVar5 = UnityEngine.Component::get_camera(__this_01,(void *)0x0);
  if (pUVar5 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::get_fov(pUVar5,(void *)0x0);
    puVar2 = PTR_DAT_0127cb44;
    iVar6 = *(int *)PTR_DAT_0127cb44;
    uVar3 = extraout_s1_08;
    fVar11 = extraout_s2_04;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
      uVar3 = extraout_s1_09;
      fVar11 = extraout_s2_05;
    }
    uVar15 = CONCAT44(in_stack_00000178,in_stack_00000178);
    uVar14 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x48)),0,0,0,0x20);
    uVar14 = FloatVectorMult(uVar14,uVar15,2,0x20);
    fVar11 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),fVar11,
                        method_04);
    if (pUVar4 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::set_fov(pUVar4,fVar11,method_05);
      uVar14 = FixedToFP(CONCAT44(extraout_s1_10,
                                  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar14 = FloatVectorMult(uVar14,uVar15,2,0x20);
      fVar11 = UnityEngine.Mathf::Lerp
                         ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),t_00,
                          __this_01[6].klass);
      __this_01[6].klass = extraout_r0_01;
      b_01.y = (float)extraout_s4_01;
      b_01.x = (float)extraout_s3_06;
      b_01.z = extraout_s5_02;
      UVar1.y = (float)extraout_s1_11;
      UVar1.x = fVar11;
      UVar1.z = extraout_s2_06;
      UVar1 = UnityEngine.Vector3::op_Addition(auStack_12c,UVar1,b_01,(void *)0x0);
      uVar14 = FixedToFP(CONCAT44(UVar1.y,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48)),0
                         ,0,0,0x20);
      uVar14 = FloatVectorMult(uVar14,uVar15,2,0x20);
      to_01.y = (float)b_01.y;
      to_01.x = (float)extraout_s3_07;
      to_01.z = b_01.z;
      from.z = UVar1.z;
      from.x = (float)(int)uVar14;
      from.y = (float)(int)((ulonglong)uVar14 >> 0x20);
      UnityEngine.Vector3::Lerp(&uStack_138,from,to_01,t_04,(void *)0x0);
      __this_01[2].m_UnityRuntimeReferenceData.instanceID = iStack_130;
      __this_01[2].klass = (void *)(undefined4)uStack_138;
      __this_01[2].monitor = (void *)uStack_138._4_4_;
      return;
    }
  }
  uVar14 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  pUVar9 = (UnityEngine_Component *)uVar14;
  if (cRam0141c498 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    cRam0141c498 = '\x01';
  }
  pUVar4 = UnityEngine.Component::get_camera(pUVar9,(void *)0x0);
  pUVar5 = UnityEngine.Component::get_camera(pUVar9,(void *)0x0);
  if (pUVar5 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::get_fov(pUVar5,(void *)0x0);
    puVar2 = PTR_DAT_0127cb44;
    iVar6 = *(int *)PTR_DAT_0127cb44;
    uVar7 = extraout_s1_12;
    fVar11 = extraout_s2_07;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
      uVar7 = extraout_s1_13;
      fVar11 = extraout_s2_08;
    }
    uVar15 = CONCAT44(uVar3,uVar3);
    uVar14 = FixedToFP(CONCAT44(uVar7,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x48)),0,0,0,0x20);
    uVar14 = FloatVectorMult(uVar14,uVar15,2,0x20);
    fVar11 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),fVar11,
                        method_06);
    if (pUVar4 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::set_fov(pUVar4,fVar11,method_07);
      uVar14 = FixedToFP(CONCAT44(extraout_s1_14,
                                  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar14 = FloatVectorMult(uVar14,uVar15,2,0x20);
      UnityEngine.Mathf::Lerp
                ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),t_01,pUVar9[6].klass);
      pUVar9[6].klass = extraout_r0_02;
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  pUVar4 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (pUVar4 != (UnityEngine_Camera *)0x0) {
    pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar4,(void *)0x0);
    *(UnityEngine_Transform **)(iVar6 + 0xd4) = pUVar8;
    return;
  }
  pUVar9 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141c49c == '\0') {
    uVar3 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar3;
    uVar3 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar3;
    uVar3 = func_0x00e8f1d0(0x12f);
    *(undefined4 *)PTR_DAT_0127cf7c = uVar3;
    cRam0141c49c = '\x01';
  }
  pUVar10 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf6c,(void *)0x0);
  pUVar9[0xb].m_UnityRuntimeReferenceData.instanceID = (int)pUVar10;
  pUVar10 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf70,(void *)0x0);
  pUVar9[0xb].monitor = pUVar10;
  pUVar10 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf7c,(void *)0x0);
  pUVar9[0xb].m_UnityRuntimeReferenceData.cachedPtr = pUVar10;
  pUVar4 = UnityEngine.Component::get_camera(pUVar9,(void *)0x0);
  if (pUVar4 == (UnityEngine_Camera *)0x0) {
    pUVar4 = (UnityEngine_Camera *)func_0x00e899f0();
  }
  if (pcRam01424948 == (code *)0x0) {
    pcRam01424948 = (code *)func_0x00e8c184("UnityEngine.Camera::set_nearClipPlane(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x005199b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424948)(pUVar4,0x461c4000);
  return;
}



// void ThirdPersonStandardCameraScript__ZoomToSniper (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x6593c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ZoomToSniper
               (ThirdPersonStandardCameraScript *__this,float deltaTime,void *method)

{
  UnityEngine_Vector3 from;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 from_00;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined4 uVar3;
  UnityEngine_Camera *pUVar4;
  UnityEngine_Camera *pUVar5;
  void *method_00;
  int iVar6;
  void *method_01;
  float extraout_r0;
  UnityEngine_Component *pUVar7;
  void *method_02;
  void *method_03;
  void *extraout_r0_00;
  undefined4 uVar8;
  void *method_04;
  void *method_05;
  void *extraout_r0_01;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Shader *pUVar10;
  undefined4 extraout_s0;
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
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float t;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float t_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float x;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  float z;
  float extraout_s5_00;
  float extraout_s5_01;
  float t_01;
  float t_02;
  undefined8 unaff_d8;
  float fVar11;
  undefined8 unaff_d9;
  undefined8 uVar12;
  undefined8 uVar13;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to_00;
  undefined4 in_stack_000001e8;
  undefined8 uStack_c8;
  int iStack_c0;
  undefined1 auStack_bc [12];
  undefined8 uStack_b0;
  undefined8 uStack_54;
  float fStack_4c;
  undefined1 auStack_48 [12];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141c490 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141c490 = '\x01';
  }
  pUVar4 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  pUVar5 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar5 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::get_fov(pUVar5,(void *)0x0);
    puVar2 = PTR_DAT_0127cb44;
    fVar11 = __this->CAMERA_AIM_FOV;
    iVar6 = *(int *)PTR_DAT_0127cb44;
    uVar3 = extraout_s1;
    uVar8 = extraout_s3;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
      uVar3 = extraout_s1_00;
      uVar8 = extraout_s3_00;
    }
    unaff_d8 = CONCAT44(method,method);
    uVar12 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x48)),0,0,0,0x20);
    uVar13 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar11),
                             CONCAT44(uVar8,0x3f19999a),2,0x20);
    uVar12 = FloatVectorMult(uVar12,unaff_d8,2,0x20);
    fVar11 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),(float)uVar12,
                        method_00);
    if (pUVar4 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::set_fov(pUVar4,fVar11,method_01);
      uVar13 = FloatVectorMult(CONCAT44(extraout_s5,__this->cameraDistanceWhenAimed),
                               CONCAT44(extraout_s1_01,0x3d4ccccd),2,0x20);
      uVar12 = FixedToFP(CONCAT44(extraout_s3_01,
                                  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar12 = FloatVectorMult(uVar12,unaff_d8,2,0x20);
      fVar11 = UnityEngine.Mathf::Lerp
                         ((void *)0x0,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),(float)uVar12
                          ,(void *)__this->cameraDistance);
      __this->cameraDistance = extraout_r0;
      uStack_38 = 0;
      uStack_3c = 0;
      uStack_34 = 0;
      __this_00.y = (float)extraout_s1_02;
      __this_00.x = fVar11;
      __this_00.z = extraout_s2;
      UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_3c);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3_02;
      b.z = extraout_s5_00;
      a.y = (float)extraout_s1_03;
      a.x = (float)extraout_s0;
      a.z = extraout_s2_00;
      UVar1 = UnityEngine.Vector3::op_Addition(auStack_48,a,b,(void *)0x0);
      uVar13 = FixedToFP(CONCAT44(UVar1.y,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48)),0
                         ,0,0,0x20);
      uVar13 = FloatVectorMult(uVar13,unaff_d8,2,0x20);
      to.y = (float)b.y;
      to.x = (float)extraout_s3_03;
      to.z = b.z;
      from_00.z = UVar1.z;
      from_00.x = (float)(int)uVar13;
      from_00.y = (float)(int)((ulonglong)uVar13 >> 0x20);
      UnityEngine.Vector3::Lerp(&uStack_54,from_00,to,t_01,(void *)0x0);
      (__this->pivotPosition).z = fStack_4c;
      (__this->pivotPosition).x = (float)(undefined4)uStack_54;
      (__this->pivotPosition).y = (float)uStack_54._4_4_;
      return;
    }
  }
  func_0x00e899f0();
  pUVar7 = __this->klass;
  uStack_b0 = unaff_d8;
  if (cRam0141c494 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6,in_stack_000001e8,__this->monitor,
                            (__this->m_UnityRuntimeReferenceData).instanceID);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141c494 = '\x01';
  }
  pUVar4 = UnityEngine.Component::get_camera(pUVar7,(void *)0x0);
  pUVar5 = UnityEngine.Component::get_camera(pUVar7,(void *)0x0);
  if (pUVar5 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::get_fov(pUVar5,(void *)0x0);
    puVar2 = PTR_DAT_0127cb44;
    iVar6 = *(int *)PTR_DAT_0127cb44;
    uVar3 = extraout_s1_04;
    fVar11 = extraout_s2_01;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
      uVar3 = extraout_s1_05;
      fVar11 = extraout_s2_02;
    }
    uVar12 = CONCAT44(in_stack_000001e8,in_stack_000001e8);
    uVar13 = FixedToFP(CONCAT44(uVar3,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x48)),0,0,0,0x20);
    uVar13 = FloatVectorMult(uVar13,uVar12,2,0x20);
    fVar11 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),fVar11,
                        method_02);
    if (pUVar4 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::set_fov(pUVar4,fVar11,method_03);
      uVar13 = FixedToFP(CONCAT44(extraout_s1_06,
                                  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar13 = FloatVectorMult(uVar13,uVar12,2,0x20);
      fVar11 = UnityEngine.Mathf::Lerp
                         ((void *)0x0,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),t,
                          pUVar7[6].klass);
      pUVar7[6].klass = extraout_r0_00;
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_04;
      b_00.z = extraout_s5_01;
      UVar1.y = (float)extraout_s1_07;
      UVar1.x = fVar11;
      UVar1.z = extraout_s2_03;
      UVar1 = UnityEngine.Vector3::op_Addition(auStack_bc,UVar1,b_00,(void *)0x0);
      uVar13 = FixedToFP(CONCAT44(UVar1.y,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48)),0
                         ,0,0,0x20);
      uVar13 = FloatVectorMult(uVar13,uVar12,2,0x20);
      to_00.y = (float)b_00.y;
      to_00.x = (float)extraout_s3_05;
      to_00.z = b_00.z;
      from.z = UVar1.z;
      from.x = (float)(int)uVar13;
      from.y = (float)(int)((ulonglong)uVar13 >> 0x20);
      UnityEngine.Vector3::Lerp(&uStack_c8,from,to_00,t_02,(void *)0x0);
      pUVar7[2].m_UnityRuntimeReferenceData.instanceID = iStack_c0;
      pUVar7[2].klass = (void *)(undefined4)uStack_c8;
      pUVar7[2].monitor = (void *)uStack_c8._4_4_;
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
  pUVar7 = (UnityEngine_Component *)uVar13;
  if (cRam0141c498 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    cRam0141c498 = '\x01';
  }
  pUVar4 = UnityEngine.Component::get_camera(pUVar7,(void *)0x0);
  pUVar5 = UnityEngine.Component::get_camera(pUVar7,(void *)0x0);
  if (pUVar5 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::get_fov(pUVar5,(void *)0x0);
    puVar2 = PTR_DAT_0127cb44;
    iVar6 = *(int *)PTR_DAT_0127cb44;
    uVar8 = extraout_s1_08;
    fVar11 = extraout_s2_04;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar2;
      uVar8 = extraout_s1_09;
      fVar11 = extraout_s2_05;
    }
    uVar12 = CONCAT44(uVar3,uVar3);
    uVar13 = FixedToFP(CONCAT44(uVar8,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x48)),0,0,0,0x20);
    uVar13 = FloatVectorMult(uVar13,uVar12,2,0x20);
    fVar11 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),fVar11,
                        method_04);
    if (pUVar4 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::set_fov(pUVar4,fVar11,method_05);
      uVar13 = FixedToFP(CONCAT44(extraout_s1_10,
                                  *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x48)),0,0,0,
                         0x20);
      uVar13 = FloatVectorMult(uVar13,uVar12,2,0x20);
      UnityEngine.Mathf::Lerp
                ((void *)0x0,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),t_00,pUVar7[6].klass);
      pUVar7[6].klass = extraout_r0_01;
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  pUVar4 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (pUVar4 != (UnityEngine_Camera *)0x0) {
    pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar4,(void *)0x0);
    *(UnityEngine_Transform **)(iVar6 + 0xd4) = pUVar9;
    return;
  }
  pUVar7 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141c49c == '\0') {
    uVar3 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar3;
    uVar3 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar3;
    uVar3 = func_0x00e8f1d0(0x12f);
    *(undefined4 *)PTR_DAT_0127cf7c = uVar3;
    cRam0141c49c = '\x01';
  }
  pUVar10 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf6c,(void *)0x0);
  pUVar7[0xb].m_UnityRuntimeReferenceData.instanceID = (int)pUVar10;
  pUVar10 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf70,(void *)0x0);
  pUVar7[0xb].monitor = pUVar10;
  pUVar10 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf7c,(void *)0x0);
  pUVar7[0xb].m_UnityRuntimeReferenceData.cachedPtr = pUVar10;
  pUVar4 = UnityEngine.Component::get_camera(pUVar7,(void *)0x0);
  if (pUVar4 == (UnityEngine_Camera *)0x0) {
    pUVar4 = (UnityEngine_Camera *)func_0x00e899f0();
  }
  if (pcRam01424948 == (code *)0x0) {
    pcRam01424948 = (code *)func_0x00e8c184("UnityEngine.Camera::set_nearClipPlane(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x005199b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424948)(pUVar4,0x461c4000);
  return;
}



// void ThirdPersonStandardCameraScript__ZoomOut (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x65af4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ZoomOut
               (ThirdPersonStandardCameraScript *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Camera *pUVar3;
  UnityEngine_Camera *pUVar4;
  void *method_00;
  int iVar5;
  void *method_01;
  float extraout_r0;
  undefined4 uVar6;
  void *method_02;
  void *method_03;
  void *extraout_r0_00;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_Shader *pUVar9;
  float fVar10;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar11 [12];
  undefined8 extraout_var_01;
  undefined1 auVar12 [12];
  undefined8 extraout_var_02;
  UnityEngine_Vector3 UVar13;
  undefined1 auVar14 [12];
  UnityEngine_Vector3 from;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined1 auVar15 [12];
  undefined8 extraout_var_05;
  undefined1 auVar16 [12];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  float extraout_s5;
  float t;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  undefined8 uStack_48;
  float fStack_40;
  undefined1 auStack_3c [12];
  
  if (cRam0141c494 == '\0') {
    uVar2 = func_0x00e8e7f8(deltaTime,0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141c494 = '\x01';
  }
  pUVar3 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  pUVar4 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar4 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::get_fov(pUVar4,(void *)0x0);
    puVar1 = PTR_DAT_0127cb44;
    iVar5 = *(int *)PTR_DAT_0127cb44;
    uVar19 = extraout_var;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
      uVar19 = extraout_var_00;
    }
    uVar17 = CONCAT44(method,method);
    auVar11._0_4_ = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x48);
    auVar11._4_8_ = uVar19;
    uVar18 = FixedToFP(auVar11._0_8_,0,0,0,0x20);
    uVar18 = FloatVectorMult(uVar18,uVar17,2,0x20);
    fVar10 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,(float)uVar18,(float)((ulonglong)uVar18 >> 0x20),
                        (float)((ulonglong)uVar19 >> 0x20),method_00);
    if (pUVar3 != (UnityEngine_Camera *)0x0) {
      uVar19 = extraout_var_01;
      UnityEngine.Camera::set_fov(pUVar3,fVar10,method_01);
      auVar12._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
      auVar12._4_8_ = uVar19;
      uVar18 = FixedToFP(auVar12._0_8_,0,0,0,0x20);
      uVar18 = FloatVectorMult(uVar18,uVar17,2,0x20);
      UVar13.x = UnityEngine.Mathf::Lerp
                           ((void *)0x0,(float)uVar18,(float)((ulonglong)uVar18 >> 0x20),
                            (float)((ulonglong)uVar19 >> 0x20),(void *)__this->cameraDistance);
      UVar13.y = (float)(int)extraout_var_02;
      UVar13.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      __this->cameraDistance = extraout_r0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar13 = UnityEngine.Vector3::op_Addition(auStack_3c,UVar13,b,(void *)0x0);
      auVar14._4_8_ = UVar13._4_8_;
      auVar14._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
      uVar19 = FixedToFP(auVar14._0_8_,0,0,0,0x20);
      from.z = UVar13.z;
      from._0_8_ = FloatVectorMult(uVar19,uVar17,2,0x20);
      to.y = (float)b.y;
      to.x = (float)extraout_s3_00;
      to.z = b.z;
      UnityEngine.Vector3::Lerp(&uStack_48,from,to,t,(void *)0x0);
      (__this->pivotPosition).z = fStack_40;
      (__this->pivotPosition).x = (float)(undefined4)uStack_48;
      (__this->pivotPosition).y = (float)uStack_48._4_4_;
      return;
    }
  }
  uVar19 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar19 >> 0x20);
  pUVar8 = (UnityEngine_Component *)uVar19;
  if (cRam0141c498 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    cRam0141c498 = '\x01';
  }
  pUVar3 = UnityEngine.Component::get_camera(pUVar8,(void *)0x0);
  pUVar4 = UnityEngine.Component::get_camera(pUVar8,(void *)0x0);
  if (pUVar4 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::get_fov(pUVar4,(void *)0x0);
    puVar1 = PTR_DAT_0127cb44;
    iVar5 = *(int *)PTR_DAT_0127cb44;
    uVar19 = extraout_var_03;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
      uVar19 = extraout_var_04;
    }
    uVar17 = CONCAT44(uVar2,uVar2);
    auVar15._0_4_ = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x48);
    auVar15._4_8_ = uVar19;
    uVar18 = FixedToFP(auVar15._0_8_,0,0,0,0x20);
    uVar18 = FloatVectorMult(uVar18,uVar17,2,0x20);
    fVar10 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,(float)uVar18,(float)((ulonglong)uVar18 >> 0x20),
                        (float)((ulonglong)uVar19 >> 0x20),method_02);
    if (pUVar3 != (UnityEngine_Camera *)0x0) {
      uVar19 = extraout_var_05;
      UnityEngine.Camera::set_fov(pUVar3,fVar10,method_03);
      auVar16._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48);
      auVar16._4_8_ = uVar19;
      uVar18 = FixedToFP(auVar16._0_8_,0,0,0,0x20);
      uVar18 = FloatVectorMult(uVar18,uVar17,2,0x20);
      UnityEngine.Mathf::Lerp
                ((void *)0x0,(float)uVar18,(float)((ulonglong)uVar18 >> 0x20),
                 (float)((ulonglong)uVar19 >> 0x20),pUVar8[6].klass);
      pUVar8[6].klass = extraout_r0_00;
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  pUVar3 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (pUVar3 != (UnityEngine_Camera *)0x0) {
    pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar3,(void *)0x0);
    *(UnityEngine_Transform **)(iVar5 + 0xd4) = pUVar7;
    return;
  }
  pUVar8 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141c49c == '\0') {
    uVar2 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar2;
    uVar2 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar2;
    uVar2 = func_0x00e8f1d0(0x12f);
    *(undefined4 *)PTR_DAT_0127cf7c = uVar2;
    cRam0141c49c = '\x01';
  }
  pUVar9 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf6c,(void *)0x0);
  pUVar8[0xb].m_UnityRuntimeReferenceData.instanceID = (int)pUVar9;
  pUVar9 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf70,(void *)0x0);
  pUVar8[0xb].monitor = pUVar9;
  pUVar9 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf7c,(void *)0x0);
  pUVar8[0xb].m_UnityRuntimeReferenceData.cachedPtr = pUVar9;
  pUVar3 = UnityEngine.Component::get_camera(pUVar8,(void *)0x0);
  if (pUVar3 == (UnityEngine_Camera *)0x0) {
    pUVar3 = (UnityEngine_Camera *)func_0x00e899f0();
  }
  if (pcRam01424948 == (code *)0x0) {
    pcRam01424948 = (code *)func_0x00e8c184("UnityEngine.Camera::set_nearClipPlane(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x005199b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424948)(pUVar3,0x461c4000);
  return;
}



// void ThirdPersonStandardCameraScript__ZoomToKnockedView (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x65c58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ZoomToKnockedView
               (ThirdPersonStandardCameraScript *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Camera *pUVar3;
  UnityEngine_Camera *__this_00;
  void *method_00;
  int iVar4;
  void *method_01;
  float extraout_r0;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Component *__this_01;
  UnityEngine_Shader *pUVar6;
  float fVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  float t;
  undefined8 uVar8;
  
  if (cRam0141c498 == '\0') {
    uVar2 = func_0x00e8e7f8(deltaTime,0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141c498 = '\x01';
  }
  pUVar3 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  __this_00 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_00 != (UnityEngine_Camera *)0x0) {
    UnityEngine.Camera::get_fov(__this_00,(void *)0x0);
    puVar1 = PTR_DAT_0127cb44;
    iVar4 = *(int *)PTR_DAT_0127cb44;
    fVar7 = extraout_s2;
    uVar2 = extraout_s1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
      fVar7 = extraout_s2_00;
      uVar2 = extraout_s1_00;
    }
    uVar8 = FixedToFP(CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x48)),0,0,0,0x20);
    uVar8 = FloatVectorMult(uVar8,CONCAT44(method,method),2,0x20);
    fVar7 = UnityEngine.Mathf::Lerp
                      ((void *)0x0,(float)uVar8,(float)((ulonglong)uVar8 >> 0x20),fVar7,method_00);
    if (pUVar3 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::set_fov(pUVar3,fVar7,method_01);
      uVar8 = FixedToFP(CONCAT44(extraout_s1_01,
                                 *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x48)),0,0,0,0x20
                       );
      uVar8 = FloatVectorMult(uVar8,CONCAT44(method,method),2,0x20);
      UnityEngine.Mathf::Lerp
                ((void *)0x0,(float)uVar8,(float)((ulonglong)uVar8 >> 0x20),t,
                 (void *)__this->cameraDistance);
      __this->cameraDistance = extraout_r0;
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  pUVar3 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (pUVar3 != (UnityEngine_Camera *)0x0) {
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar3,(void *)0x0);
    *(UnityEngine_Transform **)(iVar4 + 0xd4) = pUVar5;
    return;
  }
  __this_01 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141c49c == '\0') {
    uVar2 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar2;
    uVar2 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar2;
    uVar2 = func_0x00e8f1d0(0x12f);
    *(undefined4 *)PTR_DAT_0127cf7c = uVar2;
    cRam0141c49c = '\x01';
  }
  pUVar6 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf6c,(void *)0x0);
  __this_01[0xb].m_UnityRuntimeReferenceData.instanceID = (int)pUVar6;
  pUVar6 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf70,(void *)0x0);
  __this_01[0xb].monitor = pUVar6;
  pUVar6 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf7c,(void *)0x0);
  __this_01[0xb].m_UnityRuntimeReferenceData.cachedPtr = pUVar6;
  pUVar3 = UnityEngine.Component::get_camera(__this_01,(void *)0x0);
  if (pUVar3 == (UnityEngine_Camera *)0x0) {
    pUVar3 = (UnityEngine_Camera *)func_0x00e899f0();
  }
  if (pcRam01424948 == (code *)0x0) {
    pcRam01424948 = (code *)func_0x00e8c184("UnityEngine.Camera::set_nearClipPlane(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x005199b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424948)(pUVar3,0x461c4000);
  return;
}



// void ThirdPersonStandardCameraScript__Awake (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65d4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::Awake(ThirdPersonStandardCameraScript *__this,void *method)

{
  UnityEngine_Camera *pUVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Component *__this_00;
  undefined4 uVar3;
  UnityEngine_Shader *pUVar4;
  
  pUVar1 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (pUVar1 != (UnityEngine_Camera *)0x0) {
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar1,(void *)0x0);
    __this->cameraTransform = pUVar2;
    return;
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141c49c == '\0') {
    uVar3 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar3;
    uVar3 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar3;
    uVar3 = func_0x00e8f1d0(0x12f);
    *(undefined4 *)PTR_DAT_0127cf7c = uVar3;
    cRam0141c49c = '\x01';
  }
  pUVar4 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf6c,(void *)0x0);
  __this_00[0xb].m_UnityRuntimeReferenceData.instanceID = (int)pUVar4;
  pUVar4 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf70,(void *)0x0);
  __this_00[0xb].monitor = pUVar4;
  pUVar4 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf7c,(void *)0x0);
  __this_00[0xb].m_UnityRuntimeReferenceData.cachedPtr = pUVar4;
  pUVar1 = UnityEngine.Component::get_camera(__this_00,(void *)0x0);
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    pUVar1 = (UnityEngine_Camera *)func_0x00e899f0();
  }
  if (pcRam01424948 == (code *)0x0) {
    pcRam01424948 = (code *)func_0x00e8c184("UnityEngine.Camera::set_nearClipPlane(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x005199b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424948)(pUVar1,0x461c4000);
  return;
}



// void ThirdPersonStandardCameraScript__Start (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65d6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::Start(ThirdPersonStandardCameraScript *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Shader *pUVar2;
  UnityEngine_Camera *pUVar3;
  
  if (cRam0141c49c == '\0') {
    uVar1 = func_0x00e8f1d0(299);
    *(undefined4 *)PTR_DAT_0127cf6c = uVar1;
    uVar1 = func_0x00e8f1d0(300);
    *(undefined4 *)PTR_DAT_0127cf70 = uVar1;
    uVar1 = func_0x00e8f1d0(0x12f);
    *(undefined4 *)PTR_DAT_0127cf7c = uVar1;
    cRam0141c49c = '\x01';
  }
  pUVar2 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf6c,(void *)0x0);
  __this->solidShader = pUVar2;
  pUVar2 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf70,(void *)0x0);
  __this->transparentShader = pUVar2;
  pUVar2 = UnityEngine.Shader::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf7c,(void *)0x0);
  __this->transparentLightmapShader = pUVar2;
  pUVar3 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar3 == (UnityEngine_Camera *)0x0) {
    pUVar3 = (UnityEngine_Camera *)func_0x00e899f0();
  }
  if (pcRam01424948 == (code *)0x0) {
    pcRam01424948 = (code *)func_0x00e8c184("UnityEngine.Camera::set_nearClipPlane(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x005199b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424948)(pUVar3,0x461c4000);
  return;
}



// void ThirdPersonStandardCameraScript__Update (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65e38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::Update(ThirdPersonStandardCameraScript *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  UnityEngine_Vector2 UVar6;
  UnityEngine_Vector2 UVar7;
  LocalPlayer *pLVar8;
  bool bVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Component *__this_02;
  undefined4 uVar11;
  UnityEngine_Camera *pUVar12;
  void *extraout_r0;
  GameApp *__this_03;
  GameWorld *__this_04;
  LocalPlayer *__this_05;
  int iVar13;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  void *extraout_r0_03;
  float extraout_r0_04;
  uint uVar14;
  InputInfo *__this_06;
  WeaponAdjuster *pWVar15;
  float distance;
  UnityEngine_Collider *__this_07;
  UnityEngine_GameObject *pUVar16;
  UnityEngine_Renderer *pUVar17;
  void *pvVar18;
  undefined4 extraout_r0_05;
  int extraout_r0_06;
  undefined4 extraout_r0_07;
  int iVar19;
  InputController *extraout_r1;
  InputController *pIVar20;
  void *method_00;
  int extraout_r1_00;
  void *method_01;
  int iVar21;
  void *method_02;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  PlayerState *pPVar22;
  void *pvVar23;
  RemotePlayer **ppRVar24;
  UnityEngine_Material *__this_08;
  int iVar25;
  LocalPlayer *unaff_r6;
  LocalPlayer *__this_09;
  UnityEngine_Component *pUVar26;
  UnityEngine_Transform *__this_10;
  undefined4 uVar27;
  int *piVar28;
  char cVar29;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar30;
  undefined1 in_q0 [16];
  UnityEngine_Quaternion UVar32;
  float d;
  undefined1 extraout_var [12];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar31 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar44 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float d_00;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar51 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 extraout_var_05 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float fVar56;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float fVar57;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float t;
  undefined8 unaff_d8;
  undefined8 uVar58;
  undefined8 unaff_d9;
  undefined8 uVar59;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to;
  undefined4 in_stack_00000058;
  float fVar60;
  float fVar61;
  UnityEngine_RaycastHit *hitInfo;
  void *in_stack_fffffe0c;
  UnityEngine_Transform *pUStack_1d8;
  uint uStack_1d4;
  UnityEngine_Transform UStack_1d0;
  UnityEngine_Transform UStack_1b8;
  undefined1 auStack_19c [12];
  UnityEngine_Vector2 UStack_190;
  void *pvStack_188;
  undefined1 auStack_184 [12];
  undefined8 uStack_178;
  int iStack_170;
  undefined1 auStack_16c [4];
  LocalPlayer *pLStack_168;
  UnityEngine_Transform UStack_160;
  UnityEngine_Transform UStack_148;
  void *pvStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  void *apvStack_124 [4];
  void *apvStack_114 [4];
  undefined1 auStack_104 [4];
  void *pvStack_100;
  InputInfo *apIStack_fc [2];
  undefined1 auStack_f4 [12];
  UnityEngine_RaycastHit UStack_e8;
  UnityEngine_Vector2 UStack_bc;
  UnityEngine_Vector2 UStack_b4;
  float fStack_ac;
  float fStack_a8;
  UnityEngine_Vector2 UStack_a4;
  void *pvStack_9c;
  float fStack_98;
  undefined4 *puStack_94;
  void *apvStack_4c [3];
  undefined1 auStack_40 [12];
  void *apvStack_34 [4];
  void *apvStack_24 [3];
  
  bVar9 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->pivot,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar9) {
    return;
  }
  if (__this->pivot != (UnityEngine_GameObject *)0x0) {
    pUVar10 = UnityEngine.GameObject::get_transform(__this->pivot,(void *)0x0);
    if ((__this->target != (UnityEngine_Transform *)0x0) &&
       (UVar30 = UnityEngine.Transform::TransformPoint
                           ((UnityEngine_Transform *)apvStack_24,in_q0._0_12_,__this->target),
       pUVar10 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_position(pUVar10,UVar30,apvStack_24[0]);
      if (__this->pivot != (UnityEngine_GameObject *)0x0) {
        pUVar10 = UnityEngine.GameObject::get_transform(__this->pivot,(void *)0x0);
        UVar32 = UnityEngine.Quaternion::get_identity(apvStack_34,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_rotation(pUVar10,UVar32,apvStack_34[0]);
          if (__this->pivot != (UnityEngine_GameObject *)0x0) {
            pUVar10 = UnityEngine.GameObject::get_transform(__this->pivot,(void *)0x0);
            UVar30 = UnityEngine.Vector3::get_one(auStack_40,(void *)0x0);
            UVar30 = UnityEngine.Vector3::op_Multiply(apvStack_4c,UVar30,d,(void *)0x0);
            if (pUVar10 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_localScale(pUVar10,UVar30,apvStack_4c[0]);
              return;
            }
          }
        }
      }
    }
  }
  __this_02 = (UnityEngine_Component *)func_0x00e899f0();
  fVar56 = extraout_s0;
  if (cRam0141c4a0 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    uVar11 = func_0x00e8e7f8(0xd8);
    *(undefined4 *)PTR_DAT_0127cc90 = uVar11;
    uVar11 = func_0x00e8f1d0(0x12d);
    *(undefined4 *)PTR_DAT_0127cf74 = uVar11;
    uVar11 = func_0x00e8f1d0(0x12e);
    *(undefined4 *)PTR_DAT_0127cf78 = uVar11;
    uVar11 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar11;
    uVar11 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar11;
    cRam0141c4a0 = '\x01';
    fVar56 = extraout_s0_00;
  }
  UStack_bc.x = 0.0;
  UStack_bc.y = 0.0;
  UStack_b4.x = 0.0;
  UStack_b4.y = 0.0;
  UStack_e8.m_UV.x = 0.0;
  UStack_e8.m_UV.y = 0.0;
  UStack_e8.m_Collider = (UnityEngine_Collider *)0x0;
  UStack_a4.x = 0.0;
  UStack_a4.y = 0.0;
  fStack_a8 = 0.0;
  UStack_e8.m_Normal.y = 0.0;
  UStack_e8.m_Normal.z = 0.0;
  UStack_e8.m_FaceID = 0;
  UStack_e8.m_Distance = 0.0;
  auStack_f4._0_4_ = (void *)0x0;
  auStack_f4._4_4_ = (void *)0x0;
  pvStack_9c = (void *)0x0;
  fStack_ac = 0.0;
  UStack_e8.m_Point.x = 0.0;
  UStack_e8.m_Point.y = 0.0;
  UStack_e8.m_Point.z = 0.0;
  UStack_e8.m_Normal.x = 0.0;
  auStack_f4._8_4_ = 0.0;
  if (*(char *)((int)&__this_02[8].m_UnityRuntimeReferenceData.cachedPtr + 2) == '\0') {
    return;
  }
  bVar9 = UnityEngine.Object::op_Equality
                    ((void *)0x0,
                     (UnityEngine_Object *)__this_02[7].m_UnityRuntimeReferenceData.instanceID,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar9) {
    return;
  }
  pUVar12 = UnityEngine.Component::get_camera(__this_02,(void *)0x0);
  if (pUVar12 == (UnityEngine_Camera *)0x0) goto LAB_0006ab14;
  UnityEngine.Camera::set_nearClipPlane(pUVar12,fVar56,(void *)0x3e99999a);
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  __this_02[1].m_UnityRuntimeReferenceData.cachedPtr = extraout_r0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_03 == (GameApp *)0x0) ||
     (__this_04 = GameApp::GetGameWorld(__this_03,(void *)0x0), __this_04 == (GameWorld *)0x0))
  goto LAB_0006ab14;
  __this_05 = GameWorld::GetPlayer(__this_04,(void *)0x0);
  pIVar20 = extraout_r1;
  if (__this_05 != (LocalPlayer *)0x0) {
    pIVar20 = __this_05-><inputController>k__BackingField;
  }
  unaff_r6 = __this_05;
  if (__this_05 == (LocalPlayer *)0x0 || pIVar20 == (InputController *)0x0) goto LAB_0006ab14;
  InputController::get_CameraRotation((InputController *)apIStack_fc,pIVar20);
  if (__this_05-><inputController>k__BackingField == (InputController *)0x0) goto LAB_0006ab14;
  uVar58 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apIStack_fc[0]);
  InputController::get_CameraRotation
            ((InputController *)auStack_104,__this_05-><inputController>k__BackingField);
  uVar59 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_100);
  iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar13 != 8) &&
     (iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar13 != 0xb)) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cf74,(void *)0x0);
    uVar58 = CONCAT44(extraout_r0_00,extraout_r0_00);
    UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cf78,(void *)0x0);
    uVar59 = CONCAT44(extraout_r0_01,extraout_r0_01);
  }
  UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0);
  auVar33._8_8_ = extraout_var._4_8_;
  auVar33._0_8_ = CONCAT44(extraout_r0_02,extraout_r0_02);
  auVar31 = auVar33._4_12_;
  if (extraout_r0_02 != 0.0) {
    auVar34._12_4_ = extraout_var._8_4_;
    auVar34._8_4_ = __this_02[6].monitor;
    auVar34._0_8_ = auVar33._0_8_;
    auVar35._4_12_ = auVar34._4_12_;
    auVar35._0_4_ = __this_02[1].klass;
    auVar36._8_8_ = auVar34._8_8_;
    uVar58 = FloatVectorMult(uVar58,auVar36._8_8_,2,0x20);
    auVar36._0_8_ = FloatVectorAdd(auVar35._0_8_,uVar58,2);
    uVar58 = FloatVectorMult(uVar59,auVar36._8_8_,2,0x20);
    __this_02[1].klass = (void *)auVar36._0_8_;
    auVar37._4_12_ = auVar36._4_12_;
    auVar37._0_4_ = __this_02[1].monitor;
    auVar38._0_8_ = FloatVectorAdd(auVar37._0_8_,uVar58,2);
    __this_02[1].monitor = (void *)auVar38._0_8_;
    auVar38._8_8_ = auVar36._8_8_;
    auVar31 = auVar38._4_12_;
  }
  if (*(char *)&__this_02[7].monitor == '\0') {
    auVar41._0_4_ = __this_02[1].monitor;
    auVar41._4_12_ = auVar31;
    auVar31 = auVar41._0_12_;
  }
  else {
    auVar39._0_4_ = __this_02[7].klass;
    auVar39._4_12_ = auVar31;
    __this_02[1].monitor = auVar39._0_4_;
    auVar40._0_8_ = auVar39._0_8_;
    auVar40._8_8_ = auVar31._4_8_;
    auVar31 = auVar40._0_12_;
  }
  UnityEngine.Mathf::Clamp
            ((void *)0x0,auVar31._0_4_,auVar31._4_4_,auVar31._8_4_,(void *)auVar31._0_4_);
  auVar42._0_8_ = extraout_var_00._0_8_ << 0x20;
  __this_02[1].monitor = extraout_r0_03;
  auVar42._12_4_ = extraout_var_00._8_4_;
  auVar42._8_4_ = __this_02[0xc].klass;
  auVar43._4_12_ = auVar42._4_12_;
  auVar43._0_4_ = __this_02[1].klass;
  uVar59 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),auVar42._8_8_,2);
  pUVar10 = __this_02[0xd].monitor;
  uVar58 = FloatVectorAdd(auVar43._0_8_,CONCAT44(extraout_s5,__this_02[0xc].monitor),2);
  UVar32 = UnityEngine.Quaternion::Euler
                     (apvStack_114,(float)uVar58,(float)((ulonglong)uVar58 >> 0x20),(float)uVar59,
                      (void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0006ab14;
  UnityEngine.Transform::set_rotation(pUVar10,UVar32,apvStack_114[0]);
  bVar9 = Player::InPlayingState((Player *)__this_05,method_00);
  if (bVar9) {
    pUVar10 = (UnityEngine_Transform *)__this_02[7].m_UnityRuntimeReferenceData.instanceID;
    UVar32 = UnityEngine.Quaternion::Euler(apvStack_124,UVar32.x,UVar32.y,UVar32.z,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0006ab14;
    UnityEngine.Transform::set_rotation(pUVar10,UVar32,apvStack_124[0]);
    if ((__this_05->playerSkill == (PlayerSkill *)0x0) ||
       (PlayerSkill::GetSkill(__this_05->playerSkill,0x1b,method_02),
       __this_05->weapon == (Weapon *)0x0)) goto LAB_0006ab14;
    func_0x00e97d5c(&fStack_98,6);
    uVar14 = (*(code *)*puStack_94)(fStack_98);
    puVar4 = PTR_DAT_0127cc68;
    auVar44._12_4_ = 0;
    auVar44._0_12_ = extraout_var_01;
    auVar44 = auVar44 << 0x20;
    if ((extraout_r0_04 <= 0.0) || ((uVar14 < 0x16 && ((1 << (uVar14 & 0xff) & 0x204908U) != 0)))) {
      pPVar22 = __this_05-><State>k__BackingField;
      iVar13 = *(int *)PTR_DAT_0127cc68;
      fVar56 = extraout_s4;
      fVar57 = extraout_s5_00;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar1._12_4_ = 0;
        auVar1._0_12_ = extraout_var_02;
        auVar44 = auVar1 << 0x20;
        iVar13 = *(int *)puVar4;
        fVar56 = extraout_s4_00;
        fVar57 = extraout_s5_01;
      }
      if (pPVar22 == *(PlayerState **)(*(int *)(iVar13 + 0x50) + 0xc)) {
        if ((__this_05->weapon == (Weapon *)0x0) ||
           (pWVar15 = Weapon::get_Adjuster(__this_05->weapon,(void *)0x0),
           pWVar15 == (WeaponAdjuster *)0x0)) goto LAB_0006ab14;
        auVar46._4_12_ = auVar44._4_12_;
        auVar46._0_4_ = pWVar15->angleOffsetH;
        fVar56 = extraout_s4_02;
        fVar57 = extraout_s5_03;
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = auVar44._8_8_;
        auVar46 = auVar2 << 0x40;
      }
    }
    else {
      pIVar20 = __this_05-><inputController>k__BackingField;
      __this_06 = (InputInfo *)0x0;
      if (pIVar20 != (InputController *)0x0) {
        __this_06 = pIVar20->inputInfo;
      }
      if (pIVar20 == (InputController *)0x0 || __this_06 == (InputInfo *)0x0) goto LAB_0006ab14;
      InputInfo::IsMoving(__this_06,(void *)0x0);
      if ((__this_05->weapon == (Weapon *)0x0) ||
         (pWVar15 = Weapon::get_Adjuster(__this_05->weapon,(void *)0x0),
         pWVar15 == (WeaponAdjuster *)0x0)) goto LAB_0006ab14;
      auVar45._4_12_ = auVar44._4_12_;
      auVar45._0_4_ = pWVar15->angleOffsetH;
      auVar46._8_8_ = auVar44._8_8_;
      auVar46._0_8_ = FloatVectorAdd(auVar45._0_8_,0x4140000041400000,2);
      fVar56 = extraout_s4_01;
      fVar57 = extraout_s5_02;
    }
    auVar47._12_4_ = auVar46._12_4_;
    auVar47._0_8_ = auVar46._0_8_;
    auVar47._8_4_ = __this_02[0xe].klass;
    pvVar23 = auVar46._0_4_;
    bVar3 = (byte)(((uint)((float)auVar47._8_4_ == (float)pvVar23) << 0x1e) >> 0x18);
    cVar29 = -((char)((byte)(((uint)((float)auVar47._8_4_ < (float)pvVar23) << 0x1f) >> 0x18) |
                     bVar3) >> 7);
    if ((bool)(bVar3 >> 6) || (bool)cVar29 != (NAN((float)auVar47._8_4_) || NAN((float)pvVar23))) {
      if (cVar29 != '\0') {
        auVar47._8_8_ = FloatVectorAdd(auVar47._8_8_,0x3f8000003f800000,2);
        __this_02[0xe].klass = (void *)auVar47._8_8_;
        if ((float)pvVar23 < (float)(void *)auVar47._8_8_) goto LAB_0006a36c;
      }
    }
    else {
      auVar47._8_8_ = FloatVectorAdd(auVar47._8_8_,0xbf800000bf800000,2);
      __this_02[0xe].klass = (void *)auVar47._8_8_;
      if ((float)(void *)auVar47._8_8_ < (float)pvVar23) {
LAB_0006a36c:
        __this_02[0xe].klass = pvVar23;
        auVar47._8_8_ = auVar47._0_8_;
      }
    }
    pUVar10 = (UnityEngine_Transform *)__this_02[7].m_UnityRuntimeReferenceData.instanceID;
    uStack_12c = 0;
    pvStack_130 = (void *)0x0;
    uStack_128 = 0;
    UnityEngine.Vector3::_ctor(auVar47._0_12_,auVar47._12_4_,fVar56,fVar57,&pvStack_130);
    if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0006ab14;
    UnityEngine.Transform::Rotate(pUVar10,auVar47._0_12_,pvStack_130);
  }
  pvVar23 = __this_02[0xd].monitor;
  UVar30 = UnityEngine.Vector3::get_forward
                     (&UStack_148.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  if (pvVar23 != (void *)0x0) {
    UVar30 = UnityEngine.Transform::TransformDirection(&UStack_148,UVar30,pvVar23);
    auStack_f4._8_4_ = UStack_148.m_UnityRuntimeReferenceData.instanceID;
    auStack_f4._0_4_ = UStack_148.klass;
    auStack_f4._4_4_ = UStack_148.monitor;
    UVar30 = UnityEngine.Vector3::get_normalized
                       (UVar30,&UStack_160.m_UnityRuntimeReferenceData.cachedPtr);
    pvVar23 = (void *)__this_02[7].m_UnityRuntimeReferenceData.instanceID;
    if (pvVar23 != (void *)0x0) {
      auVar48._0_12_ = UnityEngine.Transform::TransformPoint(&UStack_160,UVar30,pvVar23);
      auVar48._12_4_ = d_00;
      auVar49._4_12_ = auVar48._4_12_;
      auVar49._0_4_ = __this_02[6].klass;
      auVar50._0_8_ = auVar49._0_8_;
      auVar50._8_8_ = auVar48._8_8_;
      UVar30 = UnityEngine.Vector3::op_Multiply(auStack_16c,auVar50._0_12_,d_00,(void *)0x0);
      b.y = (float)extraout_s4_03;
      b.x = (float)extraout_s3;
      b.z = extraout_s5_04;
      UnityEngine.Vector3::op_Subtraction(&uStack_178,UVar30,b,(void *)0x0);
      __this_02[8].m_UnityRuntimeReferenceData.instanceID = iStack_170;
      __this_02[8].klass = (void *)(undefined4)uStack_178;
      __this_02[8].monitor = (void *)uStack_178._4_4_;
      unaff_r6 = pLStack_168;
      if (__this_05->playerTransform != (UnityEngine_Transform *)0x0) {
        unaff_r6 = __this_02[8].monitor;
        UVar30 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)auStack_184,__this_05->playerTransform);
        b_00.y = (float)extraout_s4_04;
        b_00.x = (float)extraout_s3_00;
        b_00.z = extraout_s5_05;
        UnityEngine.Vector3::op_Subtraction(&UStack_190,UVar30,b_00,(void *)0x0);
        pvStack_9c = pvStack_188;
        UStack_a4 = UStack_190;
        if (__this_05->playerTransform != (UnityEngine_Transform *)0x0) {
          auVar51._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_19c,__this_05->playerTransform);
          __this_00.m_Origin.y = (float)auStack_19c._0_4_;
          __this_00.m_Origin.x = (float)&UStack_bc;
          __this_00.m_Origin.z = (float)auStack_19c._4_4_;
          __this_00.m_Direction.x = (float)auStack_19c._8_4_;
          __this_00.m_Direction.y = UStack_a4.x;
          __this_00.m_Direction.z = UStack_a4.y;
          UVar30.y = (float)extraout_s4_05;
          UVar30.x = (float)extraout_s3_01;
          UVar30.z = extraout_s5_06;
          auVar51._12_4_ = extraout_s3_01;
          UnityEngine.Ray::_ctor(__this_00,auVar51._0_12_,UVar30,pvStack_9c);
          UnityEngine.Vector3::get_magnitude(auVar51._0_12_,&UStack_a4);
          fVar61 = fStack_a8;
          fVar60 = fStack_ac;
          UVar6 = UStack_bc;
          puVar4 = PTR_DAT_0127cc1c;
          iVar13 = *(int *)PTR_DAT_0127cc1c;
          fVar56 = UStack_b4.x;
          fVar57 = UStack_b4.y;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
             (pUStack_1d8 = (UnityEngine_Transform *)UStack_bc.x, *(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar4;
          }
          UVar7 = UStack_bc;
          uVar11 = 0;
          hitInfo = &UStack_e8;
          unaff_r6 = (LocalPlayer *)(1 << (*(uint *)(*(int *)(iVar13 + 0x50) + 4) & 0x1f));
          pvVar23 = (void *)(1 << (*(uint *)(*(int *)(iVar13 + 0x50) + 0x10) & 0x1f) |
                            (uint)unaff_r6);
          ray.m_Direction.y = fVar60;
          ray.m_Direction.x = fVar57;
          ray.m_Direction.z = fVar61;
          ray.m_Origin.z = fVar56;
          UStack_bc.x = UVar6.x;
          UStack_bc.y = UVar6.y;
          ray.m_Origin.x = UStack_bc.x;
          ray.m_Origin.y = UStack_bc.y;
          fVar56 = distance;
          UStack_bc = UVar7;
          bVar9 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray,hitInfo,distance,(int)distance,pvVar23);
          pUVar12 = UnityEngine.Component::get_camera(__this_02,(void *)0x0);
          if (pUVar12 != (UnityEngine_Camera *)0x0) {
            if (bVar9) {
              UnityEngine.Camera::set_useOcclusionCulling(pUVar12,false,(void *)0x0);
              __this_01.m_Normal.z = fVar60;
              __this_01.m_Normal.y = fVar57;
              __this_01.m_FaceID = (int)fVar61;
              __this_01.m_Distance = (float)hitInfo;
              __this_01.m_UV.x = fVar56;
              __this_01.m_UV.y = (float)pvVar23;
              __this_01.m_Collider = (UnityEngine_Collider *)uVar11;
              __this_01.m_Point.y = 0.0;
              __this_01.m_Point.x = (float)&UStack_e8;
              __this_01.m_Normal.x = (float)extraout_r3;
              __this_01.m_Point.z = (float)extraout_r2;
              __this_07 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffe0c);
              if ((__this_07 == (UnityEngine_Collider *)0x0) ||
                 (pUVar16 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)__this_07,(void *)0x0),
                 pUVar16 == (UnityEngine_GameObject *)0x0)) goto LAB_0006ab14;
              pUVar17 = UnityEngine.GameObject::get_renderer(pUVar16,(void *)0x0);
              bVar9 = UnityEngine.Object::op_Equality
                                ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0
                                 ,(void *)0x0);
              if ((bVar9) &&
                 (((pUVar10 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0),
                   pUVar10 == (UnityEngine_Transform *)0x0 ||
                   (pUVar10 = UnityEngine.Transform::get_parent(pUVar10,(void *)0x0),
                   pUVar10 == (UnityEngine_Transform *)0x0)) ||
                  (pUVar16 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUVar10,(void *)0x0),
                  pUVar16 == (UnityEngine_GameObject *)0x0)))) goto LAB_0006ab14;
              pUVar17 = UnityEngine.GameObject::get_renderer(pUVar16,(void *)0x0);
              bVar9 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0
                                 ,(void *)0x0);
              if (bVar9) {
                if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                UnityEngine.GameObject::set_layer
                          (pUVar16,*(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x10),(void *)0x0);
                pLVar8 = (LocalPlayer *)0x4;
                do {
                  __this_09 = pLVar8;
                  pvVar23 = __this_02[7].m_UnityRuntimeReferenceData.cachedPtr;
                  if (pvVar23 == (void *)0x0) goto LAB_0006ab14;
                  ppRVar24 = &__this_09[-1].mAimPlayer;
                  if (*(undefined1 **)((int)pvVar23 + 0xc) <= ppRVar24) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = *(int *)((int)pvVar23 + (int)__this_09 * 4);
                  unaff_r6 = __this_09;
                  if (iVar13 == 0) goto LAB_0006ab14;
                  bVar9 = UnityEngine.Object::op_Equality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar13 + 8),
                                     (UnityEngine_Object *)pUVar16,(void *)0x0);
                  if (bVar9) break;
                  pvVar23 = __this_02[7].m_UnityRuntimeReferenceData.cachedPtr;
                  if (pvVar23 == (void *)0x0) goto LAB_0006ab14;
                  if (*(undefined1 **)((int)pvVar23 + 0xc) <= ppRVar24) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = *(int *)((int)pvVar23 + (int)__this_09 * 4);
                  if (iVar13 == 0) goto LAB_0006ab14;
                  bVar9 = UnityEngine.Object::op_Equality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar13 + 8),
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar9) {
                    pvVar23 = __this_02[7].m_UnityRuntimeReferenceData.cachedPtr;
                    if (pvVar23 == (void *)0x0) goto LAB_0006ab14;
                    if (*(undefined1 **)((int)pvVar23 + 0xc) <= ppRVar24) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar13 = *(int *)((int)pvVar23 + (int)__this_09 * 4);
                    if (iVar13 == 0) goto LAB_0006ab20;
                    *(UnityEngine_GameObject **)(iVar13 + 8) = pUVar16;
                    if (__this_09 != (LocalPlayer *)0x3) {
                      pvVar23 = __this_02[7].m_UnityRuntimeReferenceData.cachedPtr;
                      if (pvVar23 == (void *)0x0) goto LAB_0006ab14;
                      if (*(undefined1 **)((int)pvVar23 + 0xc) <= ppRVar24) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      pUVar17 = UnityEngine.GameObject::get_renderer(pUVar16,(void *)0x0);
                      if (pUVar17 == (UnityEngine_Renderer *)0x0) goto LAB_0006ab14;
                      pvVar18 = UnityEngine.Renderer::get_materials(pUVar17,(void *)0x0);
                      iVar13 = extraout_r1_00;
                      if (pvVar18 != (void *)0x0) {
                        iVar13 = *(int *)((int)pvVar23 + (int)__this_09 * 4);
                        pUStack_1d8 = (UnityEngine_Transform *)ppRVar24;
                      }
                      if (pvVar18 == (void *)0x0 || iVar13 == 0) goto LAB_0006ab14;
                      uVar27 = *(undefined4 *)((int)pvVar18 + 0xc);
                      uVar11 = *(undefined4 *)PTR_DAT_0127cc90;
                      func_0x00e87108(uVar11);
                      uVar11 = func_0x00e860a0(uVar11,uVar27);
                      *(undefined4 *)(*(int *)((int)pvVar23 + (int)__this_09 * 4) + 0xc) = uVar11;
                      pUVar17 = UnityEngine.GameObject::get_renderer(pUVar16,(void *)0x0);
                      if (pUVar17 == (UnityEngine_Renderer *)0x0) goto LAB_0006ab14;
                      pvVar23 = UnityEngine.Renderer::get_materials(pUVar17,(void *)0x0);
                      puVar5 = PTR_DAT_0127cf80;
                      puVar4 = PTR_DAT_0127c8a4;
                      if (pvVar23 == (void *)0x0) goto LAB_0006ab10;
                      iVar13 = 4;
                      goto LAB_0006a8ec;
                    }
                    break;
                  }
                  pLVar8 = (LocalPlayer *)((int)&__this_09->klass + 1);
                } while ((int)((int)&__this_09[-1].mAimPlayer + 1) < 5);
              }
            }
            else {
              UnityEngine.Camera::set_useOcclusionCulling(pUVar12,true,(void *)0x0);
              uStack_1d4 = 0;
              do {
                pvVar23 = __this_02[7].m_UnityRuntimeReferenceData.cachedPtr;
                __this_09 = unaff_r6;
                if (pvVar23 == (void *)0x0) goto LAB_0006ab10;
                if (*(uint *)((int)pvVar23 + 0xc) <= uStack_1d4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar13 = *(int *)((int)pvVar23 + uStack_1d4 * 4 + 0x10);
                if (iVar13 == 0) goto LAB_0006ab10;
                bVar9 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,*(UnityEngine_Object **)(iVar13 + 8),
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar9) {
                  pvVar23 = __this_02[7].m_UnityRuntimeReferenceData.cachedPtr;
                  if (pvVar23 == (void *)0x0) goto LAB_0006ab10;
                  if (*(uint *)((int)pvVar23 + 0xc) <= uStack_1d4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = *(int *)((int)pvVar23 + uStack_1d4 * 4 + 0x10);
                  pUVar16 = (UnityEngine_GameObject *)0x0;
                  if (iVar13 != 0) {
                    pUVar16 = *(UnityEngine_GameObject **)(iVar13 + 8);
                  }
                  if (((iVar13 == 0 || pUVar16 == (UnityEngine_GameObject *)0x0) ||
                      (pUVar17 = UnityEngine.GameObject::get_renderer(pUVar16,(void *)0x0),
                      pUVar17 == (UnityEngine_Renderer *)0x0)) ||
                     (unaff_r6 = UnityEngine.Renderer::get_materials(pUVar17,(void *)0x0),
                     __this_09 = unaff_r6, unaff_r6 == (LocalPlayer *)0x0)) goto LAB_0006ab10;
                  iVar13 = 4;
                  while( true ) {
                    pUVar10 = (UnityEngine_Transform *)(iVar13 + -4);
                    if ((int)unaff_r6->playerTransform <= (int)pUVar10) break;
                    if (unaff_r6->playerTransform <= pUVar10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pvVar23 = __this_02[7].m_UnityRuntimeReferenceData.cachedPtr;
                    __this_09 = unaff_r6;
                    if (pvVar23 == (void *)0x0) goto LAB_0006ab10;
                    __this_09 = (&unaff_r6->klass)[iVar13];
                    if (*(uint *)((int)pvVar23 + 0xc) <= uStack_1d4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar19 = *(int *)((int)pvVar23 + uStack_1d4 * 4 + 0x10);
                    pUVar26 = __this_02;
                    if (iVar19 != 0) {
                      pUVar26 = *(UnityEngine_Component **)(iVar19 + 0xc);
                    }
                    if (iVar19 == 0 || pUVar26 == (UnityEngine_Component *)0x0) goto LAB_0006ab10;
                    if ((pUVar26->m_UnityRuntimeReferenceData).cachedPtr <= pUVar10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (__this_09 == (LocalPlayer *)0x0) goto LAB_0006ab10;
                    UnityEngine.Material::set_shader
                              ((UnityEngine_Material *)__this_09,(&pUVar26->klass)[iVar13],
                               (void *)0x0);
                    iVar13 = iVar13 + 1;
                  }
                  pvVar23 = __this_02[7].m_UnityRuntimeReferenceData.cachedPtr;
                  __this_09 = unaff_r6;
                  if (pvVar23 == (void *)0x0) goto LAB_0006ab10;
                  if (*(uint *)((int)pvVar23 + 0xc) <= uStack_1d4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = *(int *)((int)pvVar23 + uStack_1d4 * 4 + 0x10);
                  if (iVar13 == 0) goto LAB_0006ab10;
                  *(undefined4 *)(iVar13 + 8) = 0;
                }
                uStack_1d4 = uStack_1d4 + 1;
              } while ((int)uStack_1d4 < 5);
            }
LAB_0006a998:
            pUVar10 = __this_02[0xd].monitor;
            __this_09 = unaff_r6;
            if (pUVar10 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_1b8,pUVar10);
              __this_09 = (LocalPlayer *)__this_02[8].m_UnityRuntimeReferenceData.instanceID;
              UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
              auVar52._4_12_ = extraout_var_03;
              auVar52._0_4_ = 0x42c80000;
              auVar53._8_8_ = extraout_var_03._4_8_;
              auVar53._0_8_ =
                   FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),auVar52._0_8_,2,0x20);
              to.x = extraout_var_03._8_4_;
              to.y = (float)extraout_s4_06;
              to.z = extraout_s5_07;
              UVar30 = UnityEngine.Vector3::Lerp
                                 (&UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr,auVar53._0_12_,
                                  to,t,(void *)0x0);
              UnityEngine.Transform::set_position
                        (pUVar10,UVar30,UStack_1d0.m_UnityRuntimeReferenceData.cachedPtr);
              bVar9 = Player::InPlayingState((Player *)__this_05,method_01);
              if (bVar9) {
LAB_0006aada:
                iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                if (iVar13 == 8) {
                  __this_02[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                }
                else {
                  iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                  if (iVar13 == 0xb) {
                    __this_02[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  }
                }
                return;
              }
              __this_02[6].m_UnityRuntimeReferenceData.instanceID = -0x3d740000;
              __this_02[6].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x428c0000;
              if ((float)__this_02[0xc].m_UnityRuntimeReferenceData.instanceID == -1.0) {
                UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                __this_02[0xc].m_UnityRuntimeReferenceData.instanceID = extraout_r0_06;
              }
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              auVar54._0_8_ = extraout_var_04._0_8_ << 0x20;
              auVar54._12_4_ = extraout_var_04._8_4_;
              auVar54._8_4_ = 0xbfd9999a;
              uVar58 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),
                                      CONCAT44(extraout_s5_08,
                                               __this_02[0xc].m_UnityRuntimeReferenceData.instanceID
                                              ),2,0x20);
              pUVar10 = __this_05->playerTransform;
              auVar55._4_12_ = auVar54._4_12_;
              auVar55._0_4_ = 0x3e99999a;
              uVar58 = FloatVectorAdd(uVar58,auVar54._8_8_,2);
              if (pUVar10 != (UnityEngine_Transform *)0x0) {
                uVar58 = FloatVectorMult(uVar58,auVar55._0_8_,2,0x20);
                __this_10 = __this_02[0xd].monitor;
                uVar11 = func_0x00e0c250((int)uVar58);
                uVar59 = FloatVectorMult(CONCAT44(uVar11,uVar11),0x4080000040800000,2,0x20);
                uVar11 = func_0x00e0c258((int)uVar58);
                uVar58 = FloatVectorMult(CONCAT44(uVar11,uVar11),0x4080000040800000,2,0x20);
                UVar30 = UnityEngine.Transform::TransformPoint
                                   (&UStack_1d0,(float)uVar58,(float)((ulonglong)uVar58 >> 0x20),
                                    extraout_var_05._4_4_,pUVar10);
                __this_09 = (LocalPlayer *)uVar59;
                if (__this_10 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::set_position(__this_10,UVar30,UStack_1d0.klass);
                  if (__this_02[0xd].monitor != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::LookAt
                              (__this_02[0xd].monitor,__this_05->playerTransform,(void *)0x0);
                    goto LAB_0006aada;
                  }
                }
              }
            }
LAB_0006ab10:
            func_0x00e899f0();
            unaff_r6 = __this_09;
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
  __this_09 = unaff_r6;
LAB_0006ab20:
  iVar13 = func_0x00e899f0();
  if ((int)__this_09 < 0x9a) {
    return;
  }
  if (cRam0141c500 == '\x01') {
    iVar19 = *(int *)PTR_DAT_0127cc68;
  }
  else {
    iVar19 = func_0x00e8e7f8(0xd7,in_stack_00000058);
    *(int *)PTR_DAT_0127cc68 = iVar19;
    cRam0141c500 = '\x01';
  }
  iVar25 = *(int *)(iVar13 + 0x118);
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)PTR_DAT_0127cc68;
  }
  iVar21 = *(int *)(iVar19 + 0x50);
  if (iVar25 != *(int *)(iVar21 + 0x10)) {
    iVar25 = *(int *)(iVar13 + 0x118);
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)PTR_DAT_0127cc68;
      iVar21 = *(int *)(iVar19 + 0x50);
    }
    if (iVar25 != *(int *)(iVar21 + 0x24)) {
      iVar25 = *(int *)(iVar13 + 0x118);
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)PTR_DAT_0127cc68;
        iVar21 = *(int *)(iVar19 + 0x50);
      }
      if (iVar25 != *(int *)(iVar21 + 0x28)) {
        iVar13 = *(int *)(iVar13 + 0x118);
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)PTR_DAT_0127cc68;
          iVar21 = *(int *)(iVar19 + 0x50);
        }
        if (iVar13 != *(int *)(iVar21 + 0x1c)) {
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          return;
        }
      }
    }
  }
  return;
LAB_0006a8ec:
  uVar14 = iVar13 - 4;
  if ((int)*(uint *)((int)pvVar23 + 0xc) <= (int)uVar14) goto LAB_0006a998;
  if (*(uint *)((int)pvVar23 + 0xc) <= uVar14) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r6 = __this_02[7].m_UnityRuntimeReferenceData.cachedPtr;
  if (unaff_r6 == (LocalPlayer *)0x0) goto LAB_0006ab14;
  __this_08 = *(UnityEngine_Material **)((int)pvVar23 + iVar13 * 4);
  if (unaff_r6->playerTransform <= pUStack_1d8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((&unaff_r6->klass)[(int)__this_09] == (void *)0x0 || __this_08 == (UnityEngine_Material *)0x0)
  goto LAB_0006ab14;
  piVar28 = *(int **)((int)(&unaff_r6->klass)[(int)__this_09] + 0xc);
  unaff_r6 = (LocalPlayer *)UnityEngine.Material::get_shader(__this_08,(void *)0x0);
  if (piVar28 == (int *)0x0) goto LAB_0006ab14;
  if ((uint)piVar28[3] <= uVar14) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((unaff_r6 != (LocalPlayer *)0x0) &&
     (iVar19 = func_0x00e87760(*(undefined4 *)(*piVar28 + 0x18),unaff_r6->klass), iVar19 == 0))
  goto LAB_0006ab18;
  piVar28[iVar13] = (int)unaff_r6;
  unaff_r6 = (LocalPlayer *)UnityEngine.Material::get_mainTexture(__this_08,(void *)0x0);
  bVar9 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)unaff_r6,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar9) {
    unaff_r6 = (LocalPlayer *)
               UnityEngine.Material::GetTexture(__this_08,*(System_String **)puVar5,(void *)0x0);
  }
  UnityEngine.Material::set_shader(__this_08,__this_02[0xb].monitor,(void *)0x0);
  color = UnityEngine.Color::get_gray(&UStack_1b8.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0)
  ;
  UnityEngine.Material::SetColor
            (__this_08,*(System_String **)puVar4,color,
             UStack_1b8.m_UnityRuntimeReferenceData.cachedPtr);
  UnityEngine.Material::SetTexture
            (__this_08,*(System_String **)puVar5,(UnityEngine_Texture *)unaff_r6,(void *)0x0);
  iVar13 = iVar13 + 1;
  goto LAB_0006a8ec;
}



// void ThirdPersonStandardCameraScript__LateUpdate (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x65f14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::LateUpdate
               (ThirdPersonStandardCameraScript *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  UnityEngine_Vector2 UVar6;
  UnityEngine_Vector2 UVar7;
  LocalPlayer *pLVar8;
  bool bVar9;
  undefined4 uVar10;
  UnityEngine_Camera *pUVar11;
  float extraout_r0;
  GameApp *__this_02;
  GameWorld *__this_03;
  LocalPlayer *__this_04;
  int iVar12;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  uint uVar13;
  InputInfo *__this_05;
  WeaponAdjuster *pWVar14;
  float distance;
  void *pvVar15;
  UnityEngine_Collider *__this_06;
  UnityEngine_GameObject *pUVar16;
  UnityEngine_Renderer *pUVar17;
  void *pvVar18;
  undefined4 extraout_r0_05;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  int iVar19;
  InputController *extraout_r1;
  InputController *pIVar20;
  void *method_00;
  int extraout_r1_00;
  void *method_01;
  int iVar21;
  void *method_02;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  PlayerState *pPVar22;
  UnityEngine_Transform *pUVar23;
  RemotePlayer **ppRVar24;
  UnityEngine_Material *__this_07;
  int iVar25;
  LocalPlayer *unaff_r6;
  LocalPlayer *__this_08;
  ThirdPersonStandardCameraScript *pTVar26;
  UnityEngine_Transform *__this_09;
  undefined4 uVar27;
  int *piVar28;
  char cVar29;
  float in_s0;
  float extraout_s0;
  float fVar30;
  undefined1 auVar31 [12];
  undefined1 extraout_var [12];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  UnityEngine_Quaternion UVar44;
  undefined1 extraout_var_01 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  UnityEngine_Vector3 UVar32;
  float d;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar52 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 extraout_var_05 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float fVar57;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float fVar58;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float t;
  undefined8 unaff_d8;
  undefined8 uVar59;
  undefined8 unaff_d9;
  undefined8 uVar60;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to;
  undefined4 in_stack_000000b8;
  float fVar61;
  UnityEngine_RaycastHit *hitInfo;
  void *in_stack_fffffe6c;
  UnityEngine_Transform *pUStack_178;
  uint uStack_174;
  UnityEngine_Transform UStack_170;
  UnityEngine_Transform UStack_158;
  undefined1 auStack_13c [12];
  UnityEngine_Vector2 UStack_130;
  void *pvStack_128;
  undefined1 auStack_124 [12];
  undefined8 uStack_118;
  float fStack_110;
  undefined1 auStack_10c [4];
  LocalPlayer *pLStack_108;
  UnityEngine_Transform UStack_100;
  UnityEngine_Transform UStack_e8;
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  void *apvStack_c4 [4];
  void *apvStack_b4 [4];
  undefined1 auStack_a4 [4];
  void *pvStack_a0;
  InputInfo *apIStack_9c [2];
  undefined1 auStack_94 [12];
  UnityEngine_RaycastHit UStack_88;
  UnityEngine_Vector2 UStack_5c;
  UnityEngine_Vector2 UStack_54;
  float fStack_4c;
  float fStack_48;
  UnityEngine_Vector2 UStack_44;
  void *pvStack_3c;
  float fStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141c4a0 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uVar10 = func_0x00e8e7f8(0xd8);
    *(undefined4 *)PTR_DAT_0127cc90 = uVar10;
    uVar10 = func_0x00e8f1d0(0x12d);
    *(undefined4 *)PTR_DAT_0127cf74 = uVar10;
    uVar10 = func_0x00e8f1d0(0x12e);
    *(undefined4 *)PTR_DAT_0127cf78 = uVar10;
    uVar10 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar10;
    uVar10 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar10;
    cRam0141c4a0 = '\x01';
    in_s0 = extraout_s0;
  }
  UStack_5c.x = 0.0;
  UStack_5c.y = 0.0;
  UStack_54.x = 0.0;
  UStack_54.y = 0.0;
  UStack_88.m_UV.x = 0.0;
  UStack_88.m_UV.y = 0.0;
  UStack_88.m_Collider = (UnityEngine_Collider *)0x0;
  UStack_44.x = 0.0;
  UStack_44.y = 0.0;
  fStack_48 = 0.0;
  UStack_88.m_Normal.y = 0.0;
  UStack_88.m_Normal.z = 0.0;
  UStack_88.m_FaceID = 0;
  UStack_88.m_Distance = 0.0;
  auStack_94._0_4_ = (void *)0x0;
  auStack_94._4_4_ = (void *)0x0;
  pvStack_3c = (void *)0x0;
  fStack_4c = 0.0;
  UStack_88.m_Point.x = 0.0;
  UStack_88.m_Point.y = 0.0;
  UStack_88.m_Point.z = 0.0;
  UStack_88.m_Normal.x = 0.0;
  auStack_94._8_4_ = 0.0;
  if (__this->started == false) {
    return;
  }
  bVar9 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar9) {
    return;
  }
  pUVar11 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar11 == (UnityEngine_Camera *)0x0) goto LAB_0006ab14;
  UnityEngine.Camera::set_nearClipPlane(pUVar11,in_s0,(void *)0x3e99999a);
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  __this->deltaTime = extraout_r0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_02 == (GameApp *)0x0) ||
     (__this_03 = GameApp::GetGameWorld(__this_02,(void *)0x0), __this_03 == (GameWorld *)0x0))
  goto LAB_0006ab14;
  __this_04 = GameWorld::GetPlayer(__this_03,(void *)0x0);
  pIVar20 = extraout_r1;
  if (__this_04 != (LocalPlayer *)0x0) {
    pIVar20 = __this_04-><inputController>k__BackingField;
  }
  unaff_r6 = __this_04;
  if (__this_04 == (LocalPlayer *)0x0 || pIVar20 == (InputController *)0x0) goto LAB_0006ab14;
  InputController::get_CameraRotation((InputController *)apIStack_9c,pIVar20);
  if (__this_04-><inputController>k__BackingField == (InputController *)0x0) goto LAB_0006ab14;
  uVar59 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apIStack_9c[0]);
  InputController::get_CameraRotation
            ((InputController *)auStack_a4,__this_04-><inputController>k__BackingField);
  uVar60 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_a0);
  iVar12 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar12 != 8) &&
     (iVar12 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar12 != 0xb)) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cf74,(void *)0x0);
    uVar59 = CONCAT44(extraout_r0_00,extraout_r0_00);
    UnityEngine.Input::GetAxis((void *)0x0,*(System_String **)PTR_DAT_0127cf78,(void *)0x0);
    uVar60 = CONCAT44(extraout_r0_01,extraout_r0_01);
  }
  UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0);
  auVar33._8_8_ = extraout_var._4_8_;
  auVar33._0_8_ = CONCAT44(extraout_r0_02,extraout_r0_02);
  auVar31 = auVar33._4_12_;
  if (extraout_r0_02 != 0.0) {
    auVar34._12_4_ = extraout_var._8_4_;
    auVar34._8_4_ = __this->cameraSwingSpeed;
    auVar34._0_8_ = auVar33._0_8_;
    auVar35._4_12_ = auVar34._4_12_;
    auVar35._0_4_ = __this->angelH;
    auVar36._8_8_ = auVar34._8_8_;
    uVar59 = FloatVectorMult(uVar59,auVar36._8_8_,2,0x20);
    auVar36._0_8_ = FloatVectorAdd(auVar35._0_8_,uVar59,2);
    uVar59 = FloatVectorMult(uVar60,auVar36._8_8_,2,0x20);
    __this->angelH = (float)auVar36._0_8_;
    auVar37._4_12_ = auVar36._4_12_;
    auVar37._0_4_ = __this->angelV;
    auVar38._0_8_ = FloatVectorAdd(auVar37._0_8_,uVar59,2);
    __this->angelV = (float)auVar38._0_8_;
    auVar38._8_8_ = auVar36._8_8_;
    auVar31 = auVar38._4_12_;
  }
  if (__this->isAngelVFixed == false) {
    auVar41._0_4_ = __this->angelV;
    auVar41._4_12_ = auVar31;
    auVar31 = auVar41._0_12_;
  }
  else {
    auVar39._0_4_ = __this->fixedAngelV;
    auVar39._4_12_ = auVar31;
    __this->angelV = auVar39._0_4_;
    auVar40._0_8_ = auVar39._0_8_;
    auVar40._8_8_ = auVar31._4_8_;
    auVar31 = auVar40._0_12_;
  }
  UnityEngine.Mathf::Clamp
            ((void *)0x0,auVar31._0_4_,auVar31._4_4_,auVar31._8_4_,(void *)auVar31._0_4_);
  auVar42._0_8_ = extraout_var_00._0_8_ << 0x20;
  __this->angelV = extraout_r0_03;
  auVar42._12_4_ = extraout_var_00._8_4_;
  auVar42._8_4_ = __this->drx;
  auVar43._4_12_ = auVar42._4_12_;
  auVar43._0_4_ = __this->angelH;
  uVar60 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),auVar42._8_8_,2);
  pUVar23 = __this->cameraTransform;
  uVar59 = FloatVectorAdd(auVar43._0_8_,CONCAT44(extraout_s5,__this->dry),2);
  UVar44 = UnityEngine.Quaternion::Euler
                     (apvStack_b4,(float)uVar59,(float)((ulonglong)uVar59 >> 0x20),(float)uVar60,
                      (void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_0006ab14;
  UnityEngine.Transform::set_rotation(pUVar23,UVar44,apvStack_b4[0]);
  bVar9 = Player::InPlayingState((Player *)__this_04,method_00);
  if (bVar9) {
    pUVar23 = __this->target;
    UVar44 = UnityEngine.Quaternion::Euler(apvStack_c4,UVar44.x,UVar44.y,UVar44.z,(void *)0x0);
    if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_0006ab14;
    UnityEngine.Transform::set_rotation(pUVar23,UVar44,apvStack_c4[0]);
    if ((__this_04->playerSkill == (PlayerSkill *)0x0) ||
       (PlayerSkill::GetSkill(__this_04->playerSkill,0x1b,method_02),
       __this_04->weapon == (Weapon *)0x0)) goto LAB_0006ab14;
    func_0x00e97d5c(&fStack_38,6);
    uVar13 = (*(code *)*puStack_34)(fStack_38);
    puVar4 = PTR_DAT_0127cc68;
    auVar45._12_4_ = 0;
    auVar45._0_12_ = extraout_var_01;
    auVar45 = auVar45 << 0x20;
    if ((extraout_r0_04 <= 0.0) || ((uVar13 < 0x16 && ((1 << (uVar13 & 0xff) & 0x204908U) != 0)))) {
      pPVar22 = __this_04-><State>k__BackingField;
      iVar12 = *(int *)PTR_DAT_0127cc68;
      fVar57 = extraout_s4;
      fVar58 = extraout_s5_00;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar1._12_4_ = 0;
        auVar1._0_12_ = extraout_var_02;
        auVar45 = auVar1 << 0x20;
        iVar12 = *(int *)puVar4;
        fVar57 = extraout_s4_00;
        fVar58 = extraout_s5_01;
      }
      if (pPVar22 == *(PlayerState **)(*(int *)(iVar12 + 0x50) + 0xc)) {
        if ((__this_04->weapon == (Weapon *)0x0) ||
           (pWVar14 = Weapon::get_Adjuster(__this_04->weapon,(void *)0x0),
           pWVar14 == (WeaponAdjuster *)0x0)) goto LAB_0006ab14;
        auVar47._4_12_ = auVar45._4_12_;
        auVar47._0_4_ = pWVar14->angleOffsetH;
        fVar57 = extraout_s4_02;
        fVar58 = extraout_s5_03;
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = auVar45._8_8_;
        auVar47 = auVar2 << 0x40;
      }
    }
    else {
      pIVar20 = __this_04-><inputController>k__BackingField;
      __this_05 = (InputInfo *)0x0;
      if (pIVar20 != (InputController *)0x0) {
        __this_05 = pIVar20->inputInfo;
      }
      if (pIVar20 == (InputController *)0x0 || __this_05 == (InputInfo *)0x0) goto LAB_0006ab14;
      InputInfo::IsMoving(__this_05,(void *)0x0);
      if ((__this_04->weapon == (Weapon *)0x0) ||
         (pWVar14 = Weapon::get_Adjuster(__this_04->weapon,(void *)0x0),
         pWVar14 == (WeaponAdjuster *)0x0)) goto LAB_0006ab14;
      auVar46._4_12_ = auVar45._4_12_;
      auVar46._0_4_ = pWVar14->angleOffsetH;
      auVar47._8_8_ = auVar45._8_8_;
      auVar47._0_8_ = FloatVectorAdd(auVar46._0_8_,0x4140000041400000,2);
      fVar57 = extraout_s4_01;
      fVar58 = extraout_s5_02;
    }
    auVar48._12_4_ = auVar47._12_4_;
    auVar48._0_8_ = auVar47._0_8_;
    auVar48._8_4_ = __this->weaponAngleH;
    fVar30 = auVar47._0_4_;
    bVar3 = (byte)(((uint)(auVar48._8_4_ == fVar30) << 0x1e) >> 0x18);
    cVar29 = -((char)((byte)(((uint)(auVar48._8_4_ < fVar30) << 0x1f) >> 0x18) | bVar3) >> 7);
    if ((bool)(bVar3 >> 6) || (bool)cVar29 != (NAN(auVar48._8_4_) || NAN(fVar30))) {
      if (cVar29 != '\0') {
        auVar48._8_8_ = FloatVectorAdd(auVar48._8_8_,0x3f8000003f800000,2);
        __this->weaponAngleH = (float)auVar48._8_8_;
        if (fVar30 < (float)auVar48._8_8_) goto LAB_0006a36c;
      }
    }
    else {
      auVar48._8_8_ = FloatVectorAdd(auVar48._8_8_,0xbf800000bf800000,2);
      __this->weaponAngleH = (float)auVar48._8_8_;
      if ((float)auVar48._8_8_ < fVar30) {
LAB_0006a36c:
        __this->weaponAngleH = fVar30;
        auVar48._8_8_ = auVar48._0_8_;
      }
    }
    pUVar23 = __this->target;
    uStack_cc = 0;
    pvStack_d0 = (void *)0x0;
    uStack_c8 = 0;
    UnityEngine.Vector3::_ctor(auVar48._0_12_,auVar48._12_4_,fVar57,fVar58,&pvStack_d0);
    if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_0006ab14;
    UnityEngine.Transform::Rotate(pUVar23,auVar48._0_12_,pvStack_d0);
  }
  pUVar23 = __this->cameraTransform;
  UVar32 = UnityEngine.Vector3::get_forward
                     (&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  if (pUVar23 != (UnityEngine_Transform *)0x0) {
    UVar32 = UnityEngine.Transform::TransformDirection(&UStack_e8,UVar32,pUVar23);
    auStack_94._8_4_ = UStack_e8.m_UnityRuntimeReferenceData.instanceID;
    auStack_94._0_4_ = UStack_e8.klass;
    auStack_94._4_4_ = UStack_e8.monitor;
    UVar32 = UnityEngine.Vector3::get_normalized
                       (UVar32,&UStack_100.m_UnityRuntimeReferenceData.cachedPtr);
    if (__this->target != (UnityEngine_Transform *)0x0) {
      auVar49._0_12_ = UnityEngine.Transform::TransformPoint(&UStack_100,UVar32,__this->target);
      auVar49._12_4_ = d;
      auVar50._4_12_ = auVar49._4_12_;
      auVar50._0_4_ = __this->cameraDistance;
      auVar51._0_8_ = auVar50._0_8_;
      auVar51._8_8_ = auVar49._8_8_;
      UVar32 = UnityEngine.Vector3::op_Multiply(auStack_10c,auVar51._0_12_,d,(void *)0x0);
      b.y = (float)extraout_s4_03;
      b.x = (float)extraout_s3;
      b.z = extraout_s5_04;
      UnityEngine.Vector3::op_Subtraction(&uStack_118,UVar32,b,(void *)0x0);
      (__this->moveTo).z = fStack_110;
      (__this->moveTo).x = (float)(undefined4)uStack_118;
      (__this->moveTo).y = (float)uStack_118._4_4_;
      unaff_r6 = pLStack_108;
      if (__this_04->playerTransform != (UnityEngine_Transform *)0x0) {
        unaff_r6 = (LocalPlayer *)(__this->moveTo).y;
        UVar32 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)auStack_124,__this_04->playerTransform);
        b_00.y = (float)extraout_s4_04;
        b_00.x = (float)extraout_s3_00;
        b_00.z = extraout_s5_05;
        UnityEngine.Vector3::op_Subtraction(&UStack_130,UVar32,b_00,(void *)0x0);
        pvStack_3c = pvStack_128;
        UStack_44 = UStack_130;
        if (__this_04->playerTransform != (UnityEngine_Transform *)0x0) {
          auVar52._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_13c,__this_04->playerTransform);
          __this_00.m_Origin.y = (float)auStack_13c._0_4_;
          __this_00.m_Origin.x = (float)&UStack_5c;
          __this_00.m_Origin.z = (float)auStack_13c._4_4_;
          __this_00.m_Direction.x = (float)auStack_13c._8_4_;
          __this_00.m_Direction.y = UStack_44.x;
          __this_00.m_Direction.z = UStack_44.y;
          UVar32.y = (float)extraout_s4_05;
          UVar32.x = (float)extraout_s3_01;
          UVar32.z = extraout_s5_06;
          auVar52._12_4_ = extraout_s3_01;
          UnityEngine.Ray::_ctor(__this_00,auVar52._0_12_,UVar32,pvStack_3c);
          UnityEngine.Vector3::get_magnitude(auVar52._0_12_,&UStack_44);
          fVar61 = fStack_48;
          fVar30 = fStack_4c;
          UVar6 = UStack_5c;
          puVar4 = PTR_DAT_0127cc1c;
          iVar12 = *(int *)PTR_DAT_0127cc1c;
          fVar57 = UStack_54.x;
          fVar58 = UStack_54.y;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
             (pUStack_178 = (UnityEngine_Transform *)UStack_5c.x, *(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar4;
          }
          UVar7 = UStack_5c;
          uVar10 = 0;
          hitInfo = &UStack_88;
          unaff_r6 = (LocalPlayer *)(1 << (*(uint *)(*(int *)(iVar12 + 0x50) + 4) & 0x1f));
          pvVar15 = (void *)(1 << (*(uint *)(*(int *)(iVar12 + 0x50) + 0x10) & 0x1f) |
                            (uint)unaff_r6);
          ray.m_Direction.y = fVar30;
          ray.m_Direction.x = fVar58;
          ray.m_Direction.z = fVar61;
          ray.m_Origin.z = fVar57;
          UStack_5c.x = UVar6.x;
          UStack_5c.y = UVar6.y;
          ray.m_Origin.x = UStack_5c.x;
          ray.m_Origin.y = UStack_5c.y;
          fVar57 = distance;
          UStack_5c = UVar7;
          bVar9 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray,hitInfo,distance,(int)distance,pvVar15);
          pUVar11 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this,(void *)0x0);
          if (pUVar11 != (UnityEngine_Camera *)0x0) {
            if (bVar9) {
              UnityEngine.Camera::set_useOcclusionCulling(pUVar11,false,(void *)0x0);
              __this_01.m_Normal.z = fVar30;
              __this_01.m_Normal.y = fVar58;
              __this_01.m_FaceID = (int)fVar61;
              __this_01.m_Distance = (float)hitInfo;
              __this_01.m_UV.x = fVar57;
              __this_01.m_UV.y = (float)pvVar15;
              __this_01.m_Collider = (UnityEngine_Collider *)uVar10;
              __this_01.m_Point.y = 0.0;
              __this_01.m_Point.x = (float)&UStack_88;
              __this_01.m_Normal.x = (float)extraout_r3;
              __this_01.m_Point.z = (float)extraout_r2;
              __this_06 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffe6c);
              if ((__this_06 == (UnityEngine_Collider *)0x0) ||
                 (pUVar16 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)__this_06,(void *)0x0),
                 pUVar16 == (UnityEngine_GameObject *)0x0)) goto LAB_0006ab14;
              pUVar17 = UnityEngine.GameObject::get_renderer(pUVar16,(void *)0x0);
              bVar9 = UnityEngine.Object::op_Equality
                                ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0
                                 ,(void *)0x0);
              if ((bVar9) &&
                 (((pUVar23 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0),
                   pUVar23 == (UnityEngine_Transform *)0x0 ||
                   (pUVar23 = UnityEngine.Transform::get_parent(pUVar23,(void *)0x0),
                   pUVar23 == (UnityEngine_Transform *)0x0)) ||
                  (pUVar16 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUVar23,(void *)0x0),
                  pUVar16 == (UnityEngine_GameObject *)0x0)))) goto LAB_0006ab14;
              pUVar17 = UnityEngine.GameObject::get_renderer(pUVar16,(void *)0x0);
              bVar9 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0
                                 ,(void *)0x0);
              if (bVar9) {
                if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                UnityEngine.GameObject::set_layer
                          (pUVar16,*(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x10),(void *)0x0);
                pLVar8 = (LocalPlayer *)0x4;
                do {
                  __this_08 = pLVar8;
                  pvVar15 = __this->lastTransparentObjList;
                  if (pvVar15 == (void *)0x0) goto LAB_0006ab14;
                  ppRVar24 = &__this_08[-1].mAimPlayer;
                  if (*(undefined1 **)((int)pvVar15 + 0xc) <= ppRVar24) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar12 = *(int *)((int)pvVar15 + (int)__this_08 * 4);
                  unaff_r6 = __this_08;
                  if (iVar12 == 0) goto LAB_0006ab14;
                  bVar9 = UnityEngine.Object::op_Equality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar12 + 8),
                                     (UnityEngine_Object *)pUVar16,(void *)0x0);
                  if (bVar9) break;
                  pvVar15 = __this->lastTransparentObjList;
                  if (pvVar15 == (void *)0x0) goto LAB_0006ab14;
                  if (*(undefined1 **)((int)pvVar15 + 0xc) <= ppRVar24) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar12 = *(int *)((int)pvVar15 + (int)__this_08 * 4);
                  if (iVar12 == 0) goto LAB_0006ab14;
                  bVar9 = UnityEngine.Object::op_Equality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar12 + 8),
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar9) {
                    pvVar15 = __this->lastTransparentObjList;
                    if (pvVar15 == (void *)0x0) goto LAB_0006ab14;
                    if (*(undefined1 **)((int)pvVar15 + 0xc) <= ppRVar24) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar12 = *(int *)((int)pvVar15 + (int)__this_08 * 4);
                    if (iVar12 == 0) goto LAB_0006ab20;
                    *(UnityEngine_GameObject **)(iVar12 + 8) = pUVar16;
                    if (__this_08 != (LocalPlayer *)0x3) {
                      pvVar15 = __this->lastTransparentObjList;
                      if (pvVar15 == (void *)0x0) goto LAB_0006ab14;
                      if (*(undefined1 **)((int)pvVar15 + 0xc) <= ppRVar24) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      pUVar17 = UnityEngine.GameObject::get_renderer(pUVar16,(void *)0x0);
                      if (pUVar17 == (UnityEngine_Renderer *)0x0) goto LAB_0006ab14;
                      pvVar18 = UnityEngine.Renderer::get_materials(pUVar17,(void *)0x0);
                      iVar12 = extraout_r1_00;
                      if (pvVar18 != (void *)0x0) {
                        iVar12 = *(int *)((int)pvVar15 + (int)__this_08 * 4);
                        pUStack_178 = (UnityEngine_Transform *)ppRVar24;
                      }
                      if (pvVar18 == (void *)0x0 || iVar12 == 0) goto LAB_0006ab14;
                      uVar27 = *(undefined4 *)((int)pvVar18 + 0xc);
                      uVar10 = *(undefined4 *)PTR_DAT_0127cc90;
                      func_0x00e87108(uVar10);
                      uVar10 = func_0x00e860a0(uVar10,uVar27);
                      *(undefined4 *)(*(int *)((int)pvVar15 + (int)__this_08 * 4) + 0xc) = uVar10;
                      pUVar17 = UnityEngine.GameObject::get_renderer(pUVar16,(void *)0x0);
                      if (pUVar17 == (UnityEngine_Renderer *)0x0) goto LAB_0006ab14;
                      pvVar15 = UnityEngine.Renderer::get_materials(pUVar17,(void *)0x0);
                      puVar5 = PTR_DAT_0127cf80;
                      puVar4 = PTR_DAT_0127c8a4;
                      if (pvVar15 == (void *)0x0) goto LAB_0006ab10;
                      iVar12 = 4;
                      goto LAB_0006a8ec;
                    }
                    break;
                  }
                  pLVar8 = (LocalPlayer *)((int)&__this_08->klass + 1);
                } while ((int)((int)&__this_08[-1].mAimPlayer + 1) < 5);
              }
            }
            else {
              UnityEngine.Camera::set_useOcclusionCulling(pUVar11,true,(void *)0x0);
              uStack_174 = 0;
              do {
                pvVar15 = __this->lastTransparentObjList;
                __this_08 = unaff_r6;
                if (pvVar15 == (void *)0x0) goto LAB_0006ab10;
                if (*(uint *)((int)pvVar15 + 0xc) <= uStack_174) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar12 = *(int *)((int)pvVar15 + uStack_174 * 4 + 0x10);
                if (iVar12 == 0) goto LAB_0006ab10;
                bVar9 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,*(UnityEngine_Object **)(iVar12 + 8),
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar9) {
                  pvVar15 = __this->lastTransparentObjList;
                  if (pvVar15 == (void *)0x0) goto LAB_0006ab10;
                  if (*(uint *)((int)pvVar15 + 0xc) <= uStack_174) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar12 = *(int *)((int)pvVar15 + uStack_174 * 4 + 0x10);
                  pUVar16 = (UnityEngine_GameObject *)0x0;
                  if (iVar12 != 0) {
                    pUVar16 = *(UnityEngine_GameObject **)(iVar12 + 8);
                  }
                  if (((iVar12 == 0 || pUVar16 == (UnityEngine_GameObject *)0x0) ||
                      (pUVar17 = UnityEngine.GameObject::get_renderer(pUVar16,(void *)0x0),
                      pUVar17 == (UnityEngine_Renderer *)0x0)) ||
                     (unaff_r6 = UnityEngine.Renderer::get_materials(pUVar17,(void *)0x0),
                     __this_08 = unaff_r6, unaff_r6 == (LocalPlayer *)0x0)) goto LAB_0006ab10;
                  iVar12 = 4;
                  while( true ) {
                    pUVar23 = (UnityEngine_Transform *)(iVar12 + -4);
                    if ((int)unaff_r6->playerTransform <= (int)pUVar23) break;
                    if (unaff_r6->playerTransform <= pUVar23) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pvVar15 = __this->lastTransparentObjList;
                    __this_08 = unaff_r6;
                    if (pvVar15 == (void *)0x0) goto LAB_0006ab10;
                    __this_08 = (&unaff_r6->klass)[iVar12];
                    if (*(uint *)((int)pvVar15 + 0xc) <= uStack_174) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar19 = *(int *)((int)pvVar15 + uStack_174 * 4 + 0x10);
                    pTVar26 = __this;
                    if (iVar19 != 0) {
                      pTVar26 = *(ThirdPersonStandardCameraScript **)(iVar19 + 0xc);
                    }
                    if (iVar19 == 0 || pTVar26 == (ThirdPersonStandardCameraScript *)0x0)
                    goto LAB_0006ab10;
                    if ((pTVar26->m_UnityRuntimeReferenceData).cachedPtr <= pUVar23) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (__this_08 == (LocalPlayer *)0x0) goto LAB_0006ab10;
                    UnityEngine.Material::set_shader
                              ((UnityEngine_Material *)__this_08,(&pTVar26->klass)[iVar12],
                               (void *)0x0);
                    iVar12 = iVar12 + 1;
                  }
                  pvVar15 = __this->lastTransparentObjList;
                  __this_08 = unaff_r6;
                  if (pvVar15 == (void *)0x0) goto LAB_0006ab10;
                  if (*(uint *)((int)pvVar15 + 0xc) <= uStack_174) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar12 = *(int *)((int)pvVar15 + uStack_174 * 4 + 0x10);
                  if (iVar12 == 0) goto LAB_0006ab10;
                  *(undefined4 *)(iVar12 + 8) = 0;
                }
                uStack_174 = uStack_174 + 1;
              } while ((int)uStack_174 < 5);
            }
LAB_0006a998:
            pUVar23 = __this->cameraTransform;
            __this_08 = unaff_r6;
            if (pUVar23 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_158,pUVar23);
              __this_08 = (LocalPlayer *)(__this->moveTo).z;
              UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
              auVar53._4_12_ = extraout_var_03;
              auVar53._0_4_ = 0x42c80000;
              auVar54._8_8_ = extraout_var_03._4_8_;
              auVar54._0_8_ =
                   FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),auVar53._0_8_,2,0x20);
              to.x = extraout_var_03._8_4_;
              to.y = (float)extraout_s4_06;
              to.z = extraout_s5_07;
              UVar32 = UnityEngine.Vector3::Lerp
                                 (&UStack_170.m_UnityRuntimeReferenceData.cachedPtr,auVar54._0_12_,
                                  to,t,(void *)0x0);
              UnityEngine.Transform::set_position
                        (pUVar23,UVar32,UStack_170.m_UnityRuntimeReferenceData.cachedPtr);
              bVar9 = Player::InPlayingState((Player *)__this_04,method_01);
              if (bVar9) {
LAB_0006aada:
                iVar12 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                if (iVar12 == 8) {
                  __this->deltaTime = 0.0;
                }
                else {
                  iVar12 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                  if (iVar12 == 0xb) {
                    __this->deltaTime = 0.0;
                  }
                }
                return;
              }
              __this->minAngelV = -70.0;
              __this->maxAngelV = 70.0;
              if (__this->winTime == -1.0) {
                UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                __this->winTime = extraout_r0_06;
              }
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              auVar55._0_8_ = extraout_var_04._0_8_ << 0x20;
              auVar55._12_4_ = extraout_var_04._8_4_;
              auVar55._8_4_ = 0xbfd9999a;
              uVar59 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),
                                      CONCAT44(extraout_s5_08,__this->winTime),2,0x20);
              pUVar23 = __this_04->playerTransform;
              auVar56._4_12_ = auVar55._4_12_;
              auVar56._0_4_ = 0x3e99999a;
              uVar59 = FloatVectorAdd(uVar59,auVar55._8_8_,2);
              if (pUVar23 != (UnityEngine_Transform *)0x0) {
                uVar59 = FloatVectorMult(uVar59,auVar56._0_8_,2,0x20);
                __this_09 = __this->cameraTransform;
                uVar10 = func_0x00e0c250((int)uVar59);
                uVar60 = FloatVectorMult(CONCAT44(uVar10,uVar10),0x4080000040800000,2,0x20);
                uVar10 = func_0x00e0c258((int)uVar59);
                uVar59 = FloatVectorMult(CONCAT44(uVar10,uVar10),0x4080000040800000,2,0x20);
                UVar32 = UnityEngine.Transform::TransformPoint
                                   (&UStack_170,(float)uVar59,(float)((ulonglong)uVar59 >> 0x20),
                                    extraout_var_05._4_4_,pUVar23);
                __this_08 = (LocalPlayer *)uVar60;
                if (__this_09 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::set_position(__this_09,UVar32,UStack_170.klass);
                  if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::LookAt
                              (__this->cameraTransform,__this_04->playerTransform,(void *)0x0);
                    goto LAB_0006aada;
                  }
                }
              }
            }
LAB_0006ab10:
            func_0x00e899f0();
            unaff_r6 = __this_08;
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
  __this_08 = unaff_r6;
LAB_0006ab20:
  iVar12 = func_0x00e899f0();
  if ((int)__this_08 < 0x9a) {
    return;
  }
  if (cRam0141c500 == '\x01') {
    iVar19 = *(int *)PTR_DAT_0127cc68;
  }
  else {
    iVar19 = func_0x00e8e7f8(0xd7,in_stack_000000b8);
    *(int *)PTR_DAT_0127cc68 = iVar19;
    cRam0141c500 = '\x01';
  }
  iVar25 = *(int *)(iVar12 + 0x118);
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)PTR_DAT_0127cc68;
  }
  iVar21 = *(int *)(iVar19 + 0x50);
  if (iVar25 != *(int *)(iVar21 + 0x10)) {
    iVar25 = *(int *)(iVar12 + 0x118);
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)PTR_DAT_0127cc68;
      iVar21 = *(int *)(iVar19 + 0x50);
    }
    if (iVar25 != *(int *)(iVar21 + 0x24)) {
      iVar25 = *(int *)(iVar12 + 0x118);
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)PTR_DAT_0127cc68;
        iVar21 = *(int *)(iVar19 + 0x50);
      }
      if (iVar25 != *(int *)(iVar21 + 0x28)) {
        iVar12 = *(int *)(iVar12 + 0x118);
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)PTR_DAT_0127cc68;
          iVar21 = *(int *)(iVar19 + 0x50);
        }
        if (iVar12 != *(int *)(iVar21 + 0x1c)) {
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          return;
        }
      }
    }
  }
  return;
LAB_0006a8ec:
  uVar13 = iVar12 - 4;
  if ((int)*(uint *)((int)pvVar15 + 0xc) <= (int)uVar13) goto LAB_0006a998;
  if (*(uint *)((int)pvVar15 + 0xc) <= uVar13) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r6 = __this->lastTransparentObjList;
  if (unaff_r6 == (LocalPlayer *)0x0) goto LAB_0006ab14;
  __this_07 = *(UnityEngine_Material **)((int)pvVar15 + iVar12 * 4);
  if (unaff_r6->playerTransform <= pUStack_178) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((&unaff_r6->klass)[(int)__this_08] == (void *)0x0 || __this_07 == (UnityEngine_Material *)0x0)
  goto LAB_0006ab14;
  piVar28 = *(int **)((int)(&unaff_r6->klass)[(int)__this_08] + 0xc);
  unaff_r6 = (LocalPlayer *)UnityEngine.Material::get_shader(__this_07,(void *)0x0);
  if (piVar28 == (int *)0x0) goto LAB_0006ab14;
  if ((uint)piVar28[3] <= uVar13) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((unaff_r6 != (LocalPlayer *)0x0) &&
     (iVar19 = func_0x00e87760(*(undefined4 *)(*piVar28 + 0x18),unaff_r6->klass), iVar19 == 0))
  goto LAB_0006ab18;
  piVar28[iVar12] = (int)unaff_r6;
  unaff_r6 = (LocalPlayer *)UnityEngine.Material::get_mainTexture(__this_07,(void *)0x0);
  bVar9 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)unaff_r6,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar9) {
    unaff_r6 = (LocalPlayer *)
               UnityEngine.Material::GetTexture(__this_07,*(System_String **)puVar5,(void *)0x0);
  }
  UnityEngine.Material::set_shader(__this_07,__this->transparentShader,(void *)0x0);
  color = UnityEngine.Color::get_gray(&UStack_158.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0)
  ;
  UnityEngine.Material::SetColor
            (__this_07,*(System_String **)puVar4,color,
             UStack_158.m_UnityRuntimeReferenceData.cachedPtr);
  UnityEngine.Material::SetTexture
            (__this_07,*(System_String **)puVar5,(UnityEngine_Texture *)unaff_r6,(void *)0x0);
  iVar12 = iVar12 + 1;
  goto LAB_0006a8ec;
}



