// TrackingGrenadeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TrackingGrenadeScript__CreatePoisonZone (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0xd9c9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeScript::CreatePoisonZone(TrackingGrenadeScript *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  undefined *puVar1;
  bool bVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *pUVar4;
  int iVar5;
  void *method_00;
  UnityEngine_Collider *pUVar6;
  UnityEngine_GameObject *pUVar7;
  int iVar8;
  UnityEngine_Transform *pUVar9;
  Timer *__this_05;
  UILabel *pUVar10;
  GameApp *pGVar11;
  GameMode *__this_06;
  PlayerFireRocketRequest *__this_07;
  NetworkManager *__this_08;
  System_String *path;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar12;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar13;
  uint extraout_r3_02;
  uint extraout_r3_03;
  UnityEngine_GameObject *__this_09;
  float distance;
  float extraout_s0;
  float fVar14;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar15;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar16 [16];
  float d_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion value;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined8 uVar18;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Vector3 dir;
  undefined4 uVar19;
  float fVar20;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  void *in_stack_fffffee0;
  undefined1 auStack_110 [24];
  void *apvStack_f8 [4];
  undefined1 auStack_e8 [12];
  undefined1 auStack_dc [12];
  void *apvStack_d0 [3];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  void *pvStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  
  if (cRam0141cbfc == '\x01') {
    path = *(System_String **)PTR_DAT_0127d3f8;
  }
  else {
    uVar22 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar22;
    uVar22 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar22;
    uVar22 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar22;
    uVar22 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
    uVar22 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar22;
    uVar22 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar22;
    path = (System_String *)func_0x00e8f1d0(0x46c);
    *(System_String **)PTR_DAT_0127d3f8 = path;
    cRam0141cbfc = '\x01';
  }
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_54 = 0;
  auStack_70._12_4_ = (void *)0x0;
  fStack_24 = 0.0;
  uStack_28 = 0;
  uStack_50 = uStack_60;
  fStack_4c = fStack_5c;
  uStack_48 = uStack_58;
  uStack_44 = uStack_60;
  fStack_40 = fStack_5c;
  uStack_3c = uStack_58;
  uStack_34 = uStack_60;
  fStack_30 = fStack_5c;
  uStack_2c = uStack_58;
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar4 = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar4 = pUVar3;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,pUVar4,(void *)0x0);
  __this_09 = (UnityEngine_GameObject *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    __this_09 = (UnityEngine_GameObject *)pUVar4;
  }
  if (__this->proTransform == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_70,__this->proTransform);
  UVar15 = UnityEngine.Vector3::get_up(auStack_7c,(void *)0x0);
  UVar15 = UnityEngine.Vector3::op_Multiply(auStack_88,UVar15,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(&uStack_94,UVar15,b,(void *)0x0);
  auVar16._0_12_ = UnityEngine.Vector3::get_down(&uStack_a0,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_9c;
  __this_00.m_Direction.y = (float)uStack_a0;
  __this_00.m_Origin.y = (float)uStack_94;
  __this_00.m_Origin.x = (float)&uStack_38;
  __this_00.m_Origin.z = (float)(undefined4)uStack_90;
  __this_00.m_Direction.x = (float)uStack_90._4_4_;
  UVar15.y = (float)extraout_s4_00;
  UVar15.x = (float)extraout_s3_00;
  UVar15.z = extraout_s5_00;
  auVar16._12_4_ = extraout_s3_00;
  UnityEngine.Ray::_ctor(__this_00,auVar16._0_12_,UVar15,pvStack_98);
  fVar20 = fStack_24;
  uVar19 = uStack_28;
  uVar22 = uStack_2c;
  fVar14 = fStack_30;
  puVar1 = PTR_DAT_0127cc1c;
  distance = auVar16._0_4_;
  ray.m_Origin.y = (float)uStack_34;
  ray.m_Origin.x = (float)uStack_38;
  iVar5 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  hitInfo = (UnityEngine_RaycastHit *)(auStack_70 + 0xc);
  method_00 = (void *)(1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 4) & 0x1f) |
                      1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 8) & 0x1f));
  uVar21 = 0x41200000;
  uVar23 = 0;
  ray.m_Direction.y = (float)uVar19;
  ray.m_Direction.x = (float)uVar22;
  ray.m_Direction.z = fVar20;
  ray.m_Origin.z = fVar14;
  bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,distance,0x41200000,method_00);
  if (bVar2) {
    __this_01.m_Normal.z = (float)uVar19;
    __this_01.m_Normal.y = (float)uVar22;
    __this_01.m_FaceID = (int)fVar20;
    __this_01.m_Distance = (float)hitInfo;
    __this_01.m_UV.x = (float)uVar21;
    __this_01.m_UV.y = (float)method_00;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar23;
    __this_01.m_Point.y = 0.0;
    __this_01.m_Point.x = (float)(auStack_70 + 0xc);
    __this_01.m_Normal.x = (float)extraout_r3;
    __this_01.m_Point.z = (float)extraout_r2;
    pUVar6 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffee0);
    if ((pUVar6 == (UnityEngine_Collider *)0x0) ||
       (pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0),
       pUVar7 == (UnityEngine_GameObject *)0x0)) goto LAB_000de17a;
    iVar5 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
    iVar8 = *(int *)puVar1;
    uVar12 = extraout_r2_00;
    uVar13 = extraout_r3_00;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
      uVar12 = extraout_r2_01;
      uVar13 = extraout_r3_01;
    }
    if (iVar5 != *(int *)(*(int *)(iVar8 + 0x50) + 8)) {
      __this_02.m_Normal.z = (float)uVar19;
      __this_02.m_Normal.y = (float)uVar22;
      __this_02.m_FaceID = (int)fVar20;
      __this_02.m_Distance = (float)hitInfo;
      __this_02.m_UV.x = (float)uVar21;
      __this_02.m_UV.y = (float)method_00;
      __this_02.m_Collider = (UnityEngine_Collider *)uVar23;
      __this_02.m_Point.y = 0.0;
      __this_02.m_Point.x = (float)(auStack_70 + 0xc);
      __this_02.m_Normal.x = (float)uVar13;
      __this_02.m_Point.z = (float)uVar12;
      pUVar6 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffee0);
      if ((pUVar6 == (UnityEngine_Collider *)0x0) ||
         (pUVar7 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar6,(void *)0x0),
         pUVar7 == (UnityEngine_GameObject *)0x0)) goto LAB_000de17a;
      iVar5 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
      iVar8 = *(int *)puVar1;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar1;
      }
      if (iVar5 != *(int *)(*(int *)(iVar8 + 0x50) + 4)) goto LAB_000de02a;
    }
    if (__this_09 == (UnityEngine_GameObject *)0x0) goto LAB_000de17a;
    pUVar9 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0);
    __this_03.m_Normal.z = (float)uVar19;
    __this_03.m_Normal.y = (float)uVar22;
    __this_03.m_FaceID = (int)fVar20;
    __this_03.m_Distance = (float)hitInfo;
    __this_03.m_UV.x = (float)uVar21;
    __this_03.m_UV.y = (float)method_00;
    __this_03.m_Collider = (UnityEngine_Collider *)uVar23;
    __this_03.m_Point.y = (float)(auStack_70 + 0xc);
    __this_03.m_Point.x = (float)auStack_ac;
    __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
    __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffee0);
    UVar15 = UnityEngine.Vector3::get_up(auStack_b8,(void *)0x0);
    UVar15 = UnityEngine.Vector3::op_Multiply(&uStack_c4,UVar15,d_00,(void *)0x0);
    uVar22 = 0;
    b_00.y = (float)extraout_s4_01;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_01;
    UVar15 = UnityEngine.Vector3::op_Addition(apvStack_d0,UVar15,b_00,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
    uVar19 = 0;
    UnityEngine.Transform::set_position(pUVar9,UVar15,apvStack_d0[0]);
    pUVar9 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0);
    UnityEngine.Vector3::get_up(auStack_dc,(void *)0x0);
    __this_04.m_Normal.z = (float)uStack_c4;
    __this_04.m_Normal.y = (float)uVar19;
    __this_04.m_FaceID = uStack_c0;
    __this_04.m_Distance = (float)uStack_bc;
    __this_04.m_UV.x = (float)uVar22;
    __this_04.m_UV.y = (float)method_00;
    __this_04.m_Collider = (UnityEngine_Collider *)uVar23;
    __this_04.m_Point.y = (float)(auStack_70 + 0xc);
    __this_04.m_Point.x = (float)auStack_e8;
    __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_03 << 0x20);
    __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_03 << 0x20) >> 0x20);
    UVar15 = UnityEngine.RaycastHit::get_normal(__this_04,in_stack_fffffee0);
    toDirection.y = (float)extraout_s4_02;
    toDirection.x = (float)extraout_s3_02;
    toDirection.z = extraout_s5_02;
    value = UnityEngine.Quaternion::FromToRotation(apvStack_f8,UVar15,toDirection,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
    UnityEngine.Transform::set_rotation(pUVar9,value,apvStack_f8[0]);
  }
LAB_000de02a:
  if ((__this_09 != (UnityEngine_GameObject *)0x0) &&
     (pUVar9 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0),
     pUVar9 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_110 + 0xc),pUVar9);
    pUVar9 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0);
    if (pUVar9 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_up((UnityEngine_Transform *)auStack_110,pUVar9);
      __this_05 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      fVar14 = extraout_s0;
      Timer::_ctor(__this_05,(void *)0x0);
      if (__this_05 != (Timer *)0x0) {
        Timer::SetTimer(__this_05,fVar14,true,(void *)0x0);
        pUVar10 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                            (__this_09,*(void **)PTR_DAT_0127d240);
        if (pUVar10 != (UILabel *)0x0) {
          pUVar10->mMat = (UnityEngine_Material *)__this->slimeDamage;
          pUVar10->mTex = (UnityEngine_Texture *)__this->slimeDisappearTime;
          puVar1 = PTR_DAT_0127cb14;
          (pUVar10->mColor).r = (float)__this_05;
          *(bool *)&(pUVar10->mColor).g = __this->isLocal;
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (__this_06 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_06 != (GameMode *)0x0))
          {
            bVar2 = GameMode::IsMultiPlayer(__this_06,(void *)0x0);
            if (bVar2) {
              __this_07 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar17._4_12_ = extraout_var;
              auVar17._0_4_ = extraout_s0_00;
              dir.x = extraout_var._8_4_;
              dir.y = (float)extraout_s4_03;
              dir.z = extraout_s5_03;
              PlayerFireRocketRequest::_ctor
                        (__this_07,0x1a,auVar17._0_12_,dir,(void *)auStack_110._12_4_);
              iVar5 = *(int *)puVar1;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 == (GameApp *)0x0) ||
                 (__this_08 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                 __this_08 == (NetworkManager *)0x0)) goto LAB_000de17a;
              NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
            }
            return;
          }
        }
      }
    }
  }
LAB_000de17a:
  uVar18 = func_0x00e899f0();
  *(int *)((int)uVar18 + 0x24) = (int)((ulonglong)uVar18 >> 0x20);
  return;
}
