// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
