// TrackingGrenadeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool TrackingGrenadeScript__Track (TrackingGrenadeScript_o* __this, UnityEngine_Vector3_o target, const MethodInfo* method);
// RVA 0xd9b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TrackingGrenadeScript::Track
               (TrackingGrenadeScript *__this,UnityEngine_Vector3 target,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  undefined *puVar1;
  bool bVar2;
  undefined1 extraout_r0;
  undefined1 uVar3;
  int iVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Object *pUVar6;
  int iVar7;
  void *method_00;
  UnityEngine_Collider *pUVar8;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  Timer *__this_05;
  UILabel *pUVar11;
  GameApp *pGVar12;
  GameMode *__this_06;
  PlayerFireRocketRequest *__this_07;
  NetworkManager *__this_08;
  System_String *path;
  undefined4 in_r2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar13;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar14;
  uint extraout_r3_02;
  uint extraout_r3_03;
  UnityEngine_GameObject *__this_09;
  UnityEngine_Transform *pUVar15;
  float distance;
  float extraout_s0;
  float fVar16;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar17;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float x;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_var [12];
  undefined1 auVar25 [16];
  undefined4 extraout_s3_01;
  float d;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar26 [16];
  float d_00;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  UnityEngine_Quaternion value;
  undefined1 extraout_var_00 [12];
  undefined1 auVar27 [16];
  undefined4 extraout_s4;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  float extraout_s5;
  undefined8 uVar28;
  undefined8 uVar29;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Vector3 dir;
  undefined8 uVar30;
  undefined4 uVar31;
  float fVar32;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  void *in_stack_fffffe44;
  undefined1 auStack_1ac [24];
  void *apvStack_194 [4];
  undefined1 auStack_184 [12];
  undefined1 auStack_178 [12];
  void *apvStack_16c [3];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_154 [12];
  undefined1 auStack_148 [12];
  undefined4 uStack_13c;
  undefined4 uStack_138;
  void *pvStack_134;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  undefined1 auStack_124 [12];
  undefined1 auStack_118 [12];
  undefined1 auStack_10c [16];
  undefined4 uStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  float fStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  float fStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  float fStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  TrackingGrenadeScript *pTStack_bc;
  undefined4 uStack_b8;
  void *apvStack_88 [3];
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [12];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  UnityEngine_Transform UStack_58;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 auStack_34 [12];
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  uStack_28 = 0;
  uStack_20 = 0;
  if (__this->proTransform != (UnityEngine_Transform *)0x0) {
    UVar17 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_34,__this->proTransform);
    b.y = (undefined4)extraout_d2;
    b.x = (float)extraout_s3;
    b.z = (float)((ulonglong)extraout_d2 >> 0x20);
    auVar18._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_40,UVar17,b,(void *)0x0);
    auVar18._12_4_ = extraout_s3_00;
    uStack_20 = uStack_38;
    uStack_28 = uStack_40;
    uVar30 = uStack_28;
    auVar19._4_12_ = auVar18._4_12_;
    uStack_28._0_4_ = (void *)uStack_40;
    auVar19._0_4_ = (void *)uStack_28;
    auVar20._0_8_ = auVar19._0_8_;
    auVar20._8_4_ = uStack_38;
    auVar20._12_4_ = extraout_s3_00;
    uVar29 = FloatVectorMult(auVar20._0_8_,auVar20._0_8_,2,0x20);
    auVar21._8_8_ = auVar20._8_8_;
    uVar28 = FloatVectorMult(auVar21._8_8_,auVar21._8_8_,2,0x20);
    auVar21._0_8_ = FloatVectorAdd(uVar29,uVar28,2);
    if ((float)auVar21._0_8_ < 1.0) {
      return true;
    }
    uStack_28 = uVar30;
    UnityEngine.Vector3::get_normalized
              (auVar21._0_12_,&UStack_58.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar15 = __this->proTransform;
    in_r2 = 0;
    if (pUVar15 != (UnityEngine_Transform *)0x0) {
      auVar22._0_12_ = UnityEngine.Transform::get_position(&UStack_58,pUVar15);
      auVar22._12_4_ = x;
      uStack_60 = 0;
      uStack_64 = 0;
      uStack_5c = 0;
      UnityEngine.Vector3::_ctor
                (auVar22._0_12_,x,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
                 &uStack_64);
      auVar23._4_12_ = auVar22._4_12_;
      auVar23._0_4_ = __this->trackSpeed;
      auVar24._0_8_ = auVar23._0_8_;
      auVar24._8_8_ = auVar22._8_8_;
      UnityEngine.Vector3::op_Multiply(auStack_70,auVar24._0_12_,auVar22._12_4_,(void *)0x0);
      auVar25._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar25._4_12_ = extraout_var;
      UVar17 = UnityEngine.Vector3::op_Multiply
                         (auStack_7c,auVar25._0_12_,extraout_var._8_4_,(void *)0x0);
      b_00.y = (undefined4)extraout_d2_01;
      b_00.x = (float)extraout_s3_01;
      b_00.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
      UVar17 = UnityEngine.Vector3::op_Addition(apvStack_88,UVar17,b_00,(void *)0x0);
      UnityEngine.Transform::set_position(pUVar15,UVar17,apvStack_88[0]);
      return false;
    }
  }
  iVar4 = func_0x00e899f0();
  pTStack_bc = __this;
  uStack_b8 = in_r2;
  if (cRam0141cbfc == '\x01') {
    path = *(System_String **)PTR_DAT_0127d3f8;
  }
  else {
    uVar34 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar34;
    uVar34 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar34;
    uVar34 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar34;
    uVar34 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar34;
    uVar34 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar34;
    uVar34 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar34;
    path = (System_String *)func_0x00e8f1d0(0x46c);
    *(System_String **)PTR_DAT_0127d3f8 = path;
    cRam0141cbfc = '\x01';
  }
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_f8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d4 = 0;
  uStack_f0 = 0;
  auStack_10c._12_4_ = (void *)0x0;
  fStack_c0 = 0.0;
  uStack_c4 = 0;
  uStack_ec = uStack_fc;
  fStack_e8 = fStack_f8;
  uStack_e4 = uStack_f4;
  uStack_e0 = uStack_fc;
  fStack_dc = fStack_f8;
  uStack_d8 = uStack_f4;
  uStack_d0 = uStack_fc;
  fStack_cc = fStack_f8;
  uStack_c8 = uStack_f4;
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar6 = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar6 = pUVar5;
  }
  pUVar6 = UnityEngine.Object::Instantiate((void *)0x0,pUVar6,(void *)0x0);
  __this_09 = (UnityEngine_GameObject *)0x0;
  if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
    __this_09 = (UnityEngine_GameObject *)pUVar6;
  }
  if (*(void **)(iVar4 + 0x20) == (void *)0x0) goto LAB_000de17a;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_10c,*(void **)(iVar4 + 0x20))
  ;
  UVar17 = UnityEngine.Vector3::get_up(auStack_118,(void *)0x0);
  UVar17 = UnityEngine.Vector3::op_Multiply(auStack_124,UVar17,d,(void *)0x0);
  b_01.y = (undefined4)extraout_d2_02;
  b_01.x = (float)extraout_s3_02;
  b_01.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
  UnityEngine.Vector3::op_Addition(&uStack_130,UVar17,b_01,(void *)0x0);
  auVar26._0_12_ = UnityEngine.Vector3::get_down(&uStack_13c,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_138;
  __this_00.m_Direction.y = (float)uStack_13c;
  __this_00.m_Origin.y = (float)uStack_130;
  __this_00.m_Origin.x = (float)&uStack_d4;
  __this_00.m_Origin.z = (float)(undefined4)uStack_12c;
  __this_00.m_Direction.x = (float)uStack_12c._4_4_;
  UVar17.y = (undefined4)extraout_d2_03;
  UVar17.x = (float)extraout_s3_03;
  UVar17.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
  auVar26._12_4_ = extraout_s3_03;
  UnityEngine.Ray::_ctor(__this_00,auVar26._0_12_,UVar17,pvStack_134);
  fVar32 = fStack_c0;
  uVar31 = uStack_c4;
  uVar34 = uStack_c8;
  fVar16 = fStack_cc;
  puVar1 = PTR_DAT_0127cc1c;
  distance = auVar26._0_4_;
  ray.m_Origin.y = (float)uStack_d0;
  ray.m_Origin.x = (float)uStack_d4;
  iVar7 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  hitInfo = (UnityEngine_RaycastHit *)(auStack_10c + 0xc);
  method_00 = (void *)(1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 4) & 0x1f) |
                      1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 8) & 0x1f));
  uVar33 = 0x41200000;
  uVar35 = 0;
  ray.m_Direction.y = (float)uVar31;
  ray.m_Direction.x = (float)uVar34;
  ray.m_Direction.z = fVar32;
  ray.m_Origin.z = fVar16;
  bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,distance,0x41200000,method_00);
  if (bVar2) {
    __this_01.m_Normal.z = (float)uVar31;
    __this_01.m_Normal.y = (float)uVar34;
    __this_01.m_FaceID = (int)fVar32;
    __this_01.m_Distance = (float)hitInfo;
    __this_01.m_UV.x = (float)uVar33;
    __this_01.m_UV.y = (float)method_00;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar35;
    __this_01.m_Point.y = 0.0;
    __this_01.m_Point.x = (float)(auStack_10c + 0xc);
    __this_01.m_Normal.x = (float)extraout_r3;
    __this_01.m_Point.z = (float)extraout_r2;
    pUVar8 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffe44);
    if ((pUVar8 == (UnityEngine_Collider *)0x0) ||
       (pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0),
       pUVar9 == (UnityEngine_GameObject *)0x0)) goto LAB_000de17a;
    iVar7 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
    iVar10 = *(int *)puVar1;
    uVar13 = extraout_r2_00;
    uVar14 = extraout_r3_00;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar1;
      uVar13 = extraout_r2_01;
      uVar14 = extraout_r3_01;
    }
    if (iVar7 != *(int *)(*(int *)(iVar10 + 0x50) + 8)) {
      __this_02.m_Normal.z = (float)uVar31;
      __this_02.m_Normal.y = (float)uVar34;
      __this_02.m_FaceID = (int)fVar32;
      __this_02.m_Distance = (float)hitInfo;
      __this_02.m_UV.x = (float)uVar33;
      __this_02.m_UV.y = (float)method_00;
      __this_02.m_Collider = (UnityEngine_Collider *)uVar35;
      __this_02.m_Point.y = 0.0;
      __this_02.m_Point.x = (float)(auStack_10c + 0xc);
      __this_02.m_Normal.x = (float)uVar14;
      __this_02.m_Point.z = (float)uVar13;
      pUVar8 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffe44);
      if ((pUVar8 == (UnityEngine_Collider *)0x0) ||
         (pUVar9 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar8,(void *)0x0),
         pUVar9 == (UnityEngine_GameObject *)0x0)) goto LAB_000de17a;
      iVar7 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      iVar10 = *(int *)puVar1;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar1;
      }
      if (iVar7 != *(int *)(*(int *)(iVar10 + 0x50) + 4)) goto LAB_000de02a;
    }
    if (__this_09 == (UnityEngine_GameObject *)0x0) goto LAB_000de17a;
    pUVar15 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0);
    __this_03.m_Normal.z = (float)uVar31;
    __this_03.m_Normal.y = (float)uVar34;
    __this_03.m_FaceID = (int)fVar32;
    __this_03.m_Distance = (float)hitInfo;
    __this_03.m_UV.x = (float)uVar33;
    __this_03.m_UV.y = (float)method_00;
    __this_03.m_Collider = (UnityEngine_Collider *)uVar35;
    __this_03.m_Point.y = (float)(auStack_10c + 0xc);
    __this_03.m_Point.x = (float)auStack_148;
    __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
    __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffe44);
    UVar17 = UnityEngine.Vector3::get_up(auStack_154,(void *)0x0);
    UVar17 = UnityEngine.Vector3::op_Multiply(&uStack_160,UVar17,d_00,(void *)0x0);
    uVar34 = 0;
    b_02.y = (undefined4)extraout_d2_04;
    b_02.x = (float)extraout_s3_04;
    b_02.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
    UVar17 = UnityEngine.Vector3::op_Addition(apvStack_16c,UVar17,b_02,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
    uVar31 = 0;
    UnityEngine.Transform::set_position(pUVar15,UVar17,apvStack_16c[0]);
    pUVar15 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0);
    UnityEngine.Vector3::get_up(auStack_178,(void *)0x0);
    __this_04.m_Normal.z = (float)uStack_160;
    __this_04.m_Normal.y = (float)uVar31;
    __this_04.m_FaceID = uStack_15c;
    __this_04.m_Distance = (float)uStack_158;
    __this_04.m_UV.x = (float)uVar34;
    __this_04.m_UV.y = (float)method_00;
    __this_04.m_Collider = (UnityEngine_Collider *)uVar35;
    __this_04.m_Point.y = (float)(auStack_10c + 0xc);
    __this_04.m_Point.x = (float)auStack_184;
    __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_03 << 0x20);
    __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_03 << 0x20) >> 0x20);
    UVar17 = UnityEngine.RaycastHit::get_normal(__this_04,in_stack_fffffe44);
    toDirection.y = (undefined4)extraout_d2_05;
    toDirection.x = (float)extraout_s3_05;
    toDirection.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
    value = UnityEngine.Quaternion::FromToRotation(apvStack_194,UVar17,toDirection,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
    UnityEngine.Transform::set_rotation(pUVar15,value,apvStack_194[0]);
  }
LAB_000de02a:
  if ((__this_09 != (UnityEngine_GameObject *)0x0) &&
     (pUVar15 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0),
     pUVar15 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1ac + 0xc),pUVar15);
    pUVar15 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0);
    if (pUVar15 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_up((UnityEngine_Transform *)auStack_1ac,pUVar15);
      __this_05 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      fVar16 = extraout_s0;
      Timer::_ctor(__this_05,(void *)0x0);
      if (__this_05 != (Timer *)0x0) {
        Timer::SetTimer(__this_05,fVar16,true,(void *)0x0);
        pUVar11 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                            (__this_09,*(void **)PTR_DAT_0127d240);
        if (pUVar11 != (UILabel *)0x0) {
          pUVar11->mMat = *(UnityEngine_Material **)(iVar4 + 0x2c);
          pUVar11->mTex = *(UnityEngine_Texture **)(iVar4 + 0x30);
          puVar1 = PTR_DAT_0127cb14;
          (pUVar11->mColor).r = (float)__this_05;
          *(undefined1 *)&(pUVar11->mColor).g = *(undefined1 *)(iVar4 + 0x54);
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 != (GameApp *)0x0) &&
             (__this_06 = GameApp::GetGameMode(pGVar12,(void *)0x0), __this_06 != (GameMode *)0x0))
          {
            bVar2 = GameMode::IsMultiPlayer(__this_06,(void *)0x0);
            uVar3 = 0;
            if (bVar2) {
              __this_07 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar27._4_12_ = extraout_var_00;
              auVar27._0_4_ = extraout_s0_00;
              dir.x = extraout_var_00._8_4_;
              dir.y = (float)extraout_s4;
              dir.z = extraout_s5;
              PlayerFireRocketRequest::_ctor
                        (__this_07,0x1a,auVar27._0_12_,dir,(void *)auStack_1ac._12_4_);
              iVar4 = *(int *)puVar1;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar12 == (GameApp *)0x0) ||
                 (__this_08 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
                 __this_08 == (NetworkManager *)0x0)) goto LAB_000de17a;
              NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
              uVar3 = extraout_r0;
            }
            return (bool)uVar3;
          }
        }
      }
    }
  }
LAB_000de17a:
  uVar30 = func_0x00e899f0();
  *(int *)((int)uVar30 + 0x24) = (int)((ulonglong)uVar30 >> 0x20);
  return SUB81(uVar30,0);
}
