// TrackingGrenadeShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TrackingGrenadeShotScript__CreateTrackingGrenade (TrackingGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xdb56c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeShotScript::CreateTrackingGrenade
               (TrackingGrenadeShotScript *__this,void *method)

{
  byte grenadeID;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  undefined *puVar1;
  float fVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Object *pUVar6;
  int iVar7;
  void *method_00;
  UnityEngine_Collider *pUVar8;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  UnityEngine_Transform *pUVar11;
  Timer *__this_04;
  UnityEngine_Transform *method_01;
  UILabel *pUVar12;
  GameApp *pGVar13;
  GameMode *__this_05;
  PlayerTrackingGrendeRequest *__this_06;
  NetworkManager *__this_07;
  System_String *path;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar14;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar15;
  uint extraout_r3_02;
  UnityEngine_GameObject *__this_08;
  float distance;
  undefined4 extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar16;
  undefined8 extraout_var;
  undefined1 auVar17 [12];
  undefined8 extraout_var_00;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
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
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  undefined4 uVar19;
  float fVar20;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar21;
  undefined4 uVar22;
  void *in_stack_fffffef8;
  void *apvStack_f4 [3];
  undefined1 auStack_e8 [24];
  void *apvStack_d0 [3];
  undefined1 auStack_c4 [12];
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
  
  if (cRam0141cc14 == '\x01') {
    path = *(System_String **)PTR_DAT_0127d5ac;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x4a5);
    *(undefined4 *)PTR_DAT_0127d574 = uVar4;
    uVar4 = func_0x00e8e864(0x800001d5);
    *(undefined4 *)PTR_DAT_0127d550 = uVar4;
    path = (System_String *)func_0x00e8f1d0(0x477);
    *(System_String **)PTR_DAT_0127d5ac = path;
    cRam0141cc14 = '\x01';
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
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar6 = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar6 = pUVar5;
  }
  pUVar6 = UnityEngine.Object::Instantiate((void *)0x0,pUVar6,(void *)0x0);
  __this_08 = (UnityEngine_GameObject *)0x0;
  if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
    __this_08 = (UnityEngine_GameObject *)pUVar6;
  }
  if (__this->proTransform == (UnityEngine_Transform *)0x0) goto LAB_000dfa7c;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_70,__this->proTransform);
  UVar16 = UnityEngine.Vector3::get_up(auStack_7c,(void *)0x0);
  UVar16 = UnityEngine.Vector3::op_Multiply(auStack_88,UVar16,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(&uStack_94,UVar16,b,(void *)0x0);
  UVar16 = UnityEngine.Vector3::get_down(&uStack_a0,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_9c;
  __this_00.m_Direction.y = (float)uStack_a0;
  __this_00.m_Origin.y = (float)uStack_94;
  __this_00.m_Origin.x = (float)&uStack_38;
  __this_00.m_Origin.z = (float)(undefined4)uStack_90;
  __this_00.m_Direction.x = (float)uStack_90._4_4_;
  direction.y = (float)extraout_s4_00;
  direction.x = (float)extraout_s3_00;
  direction.z = extraout_s5_00;
  UnityEngine.Ray::_ctor(__this_00,UVar16,direction,pvStack_98);
  fVar20 = fStack_24;
  uVar19 = uStack_28;
  uVar4 = uStack_2c;
  fVar2 = fStack_30;
  puVar1 = PTR_DAT_0127cc1c;
  distance = UVar16.x;
  ray.m_Origin.y = (float)uStack_34;
  ray.m_Origin.x = (float)uStack_38;
  iVar7 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  hitInfo = (UnityEngine_RaycastHit *)(auStack_70 + 0xc);
  method_00 = (void *)(1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 4) & 0x1f) |
                      1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 8) & 0x1f));
  uVar21 = 0x41200000;
  uVar22 = 0;
  ray.m_Direction.y = (float)uVar19;
  ray.m_Direction.x = (float)uVar4;
  ray.m_Direction.z = fVar20;
  ray.m_Origin.z = fVar2;
  bVar3 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,distance,0x41200000,method_00);
  if (bVar3) {
    __this_01.m_Normal.z = (float)uVar19;
    __this_01.m_Normal.y = (float)uVar4;
    __this_01.m_FaceID = (int)fVar20;
    __this_01.m_Distance = (float)hitInfo;
    __this_01.m_UV.x = (float)uVar21;
    __this_01.m_UV.y = (float)method_00;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar22;
    __this_01.m_Point.y = 0.0;
    __this_01.m_Point.x = (float)(auStack_70 + 0xc);
    __this_01.m_Normal.x = (float)extraout_r3;
    __this_01.m_Point.z = (float)extraout_r2;
    pUVar8 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffef8);
    if ((pUVar8 == (UnityEngine_Collider *)0x0) ||
       (pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0),
       pUVar9 == (UnityEngine_GameObject *)0x0)) goto LAB_000dfa7c;
    iVar7 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
    iVar10 = *(int *)puVar1;
    uVar14 = extraout_r2_00;
    uVar15 = extraout_r3_00;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar1;
      uVar14 = extraout_r2_01;
      uVar15 = extraout_r3_01;
    }
    if (iVar7 != *(int *)(*(int *)(iVar10 + 0x50) + 8)) {
      __this_02.m_Normal.z = (float)uVar19;
      __this_02.m_Normal.y = (float)uVar4;
      __this_02.m_FaceID = (int)fVar20;
      __this_02.m_Distance = (float)hitInfo;
      __this_02.m_UV.x = (float)uVar21;
      __this_02.m_UV.y = (float)method_00;
      __this_02.m_Collider = (UnityEngine_Collider *)uVar22;
      __this_02.m_Point.y = 0.0;
      __this_02.m_Point.x = (float)(auStack_70 + 0xc);
      __this_02.m_Normal.x = (float)uVar15;
      __this_02.m_Point.z = (float)uVar14;
      pUVar8 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffef8);
      if ((pUVar8 == (UnityEngine_Collider *)0x0) ||
         (pUVar9 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar8,(void *)0x0),
         pUVar9 == (UnityEngine_GameObject *)0x0)) goto LAB_000dfa7c;
      iVar7 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      iVar10 = *(int *)puVar1;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar1;
      }
      if (iVar7 != *(int *)(*(int *)(iVar10 + 0x50) + 4)) goto LAB_000df8a4;
    }
    if (__this_08 == (UnityEngine_GameObject *)0x0) goto LAB_000dfa7c;
    pUVar11 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
    __this_03.m_Normal.z = (float)uVar19;
    __this_03.m_Normal.y = (float)uVar4;
    __this_03.m_FaceID = (int)fVar20;
    __this_03.m_Distance = (float)hitInfo;
    __this_03.m_UV.x = (float)uVar21;
    __this_03.m_UV.y = (float)method_00;
    __this_03.m_Collider = (UnityEngine_Collider *)uVar22;
    __this_03.m_Point.y = (float)(auStack_70 + 0xc);
    __this_03.m_Point.x = (float)auStack_ac;
    __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
    __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffef8);
    UVar16 = UnityEngine.Vector3::get_up(auStack_b8,(void *)0x0);
    UVar16 = UnityEngine.Vector3::op_Multiply(auStack_c4,UVar16,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_01;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_01;
    UVar16 = UnityEngine.Vector3::op_Addition(apvStack_d0,UVar16,b_00,(void *)0x0);
    if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_000dfa7c;
    UnityEngine.Transform::set_position(pUVar11,UVar16,apvStack_d0[0]);
  }
LAB_000df8a4:
  if ((__this_08 != (UnityEngine_GameObject *)0x0) &&
     (pUVar11 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
     pUVar11 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_e8 + 0xc),pUVar11);
    __this_04 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
    auVar17._4_8_ = extraout_var;
    auVar17._0_4_ = extraout_s0;
    Timer::_ctor(__this_04,(void *)0x0);
    if (__this_04 != (Timer *)0x0) {
      Timer::SetTimer(__this_04,auVar17._0_4_,false,(void *)0x0);
      pUVar11 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
      method_01 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
      if (method_01 != (UnityEngine_Transform *)0x0) {
        UVar16 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_e8,method_01);
        b_01.y = (float)extraout_s4_02;
        b_01.x = (float)extraout_s3_02;
        b_01.z = extraout_s5_02;
        UVar16 = UnityEngine.Vector3::op_Addition(apvStack_f4,UVar16,b_01,(void *)0x0);
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::LookAt(pUVar11,UVar16,apvStack_f4[0]);
          pUVar12 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                              (__this_08,*(void **)PTR_DAT_0127d550);
          if (pUVar12 != (UILabel *)0x0) {
            (pUVar12->mDiffRot).y = (float)__this->damage;
            (pUVar12->mDiffScale).x = (float)__this_04;
            (pUVar12->mDiffPos).y = __this->explodeRadius;
            (pUVar12->mDiffPos).z = __this->trackRadius;
            (pUVar12->mDiffRot).x = __this->trackSpeed;
            *(byte *)((int)&(pUVar12->mDiffRot).z + 1) = __this->trackID;
            (pUVar12->mDiffRot).w = (float)__this->userID;
            pUVar12->mDepth = __this->slimeDamage;
            pUVar12->mTrans = (UnityEngine_Transform *)__this->slimeDisappearTime;
            pUVar12->mPanel = (UIPanel *)__this->maxSlimeScale;
            *(bool *)&pUVar12->mPivot = __this->slime;
            puVar1 = PTR_DAT_0127cb14;
            *(bool *)&(pUVar12->mDiffRot).z = __this->isLocal;
            iVar7 = *(int *)puVar1;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar13 != (GameApp *)0x0) &&
               (__this_05 = GameApp::GetGameMode(pGVar13,(void *)0x0), __this_05 != (GameMode *)0x0)
               ) {
              bVar3 = GameMode::IsMultiPlayer(__this_05,(void *)0x0);
              if (bVar3) {
                grenadeID = __this->trackID;
                iVar7 = __this->userID;
                __this_06 = (PlayerTrackingGrendeRequest *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d574);
                UVar16.y = (float)(int)extraout_var_00;
                UVar16.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
                UVar16.x = extraout_s0_00;
                dir.y = (float)extraout_s4_03;
                dir.x = (float)extraout_s3_03;
                dir.z = extraout_s5_03;
                PlayerTrackingGrendeRequest::_ctor
                          (__this_06,iVar7,grenadeID,UVar16,dir,(void *)auStack_e8._12_4_);
                iVar7 = *(int *)puVar1;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar13 == (GameApp *)0x0) ||
                   (__this_07 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                   __this_07 == (NetworkManager *)0x0)) goto LAB_000dfa7c;
                NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_000dfa7c:
  uVar18 = func_0x00e899f0();
  *(int *)((int)uVar18 + 0x34) = (int)((ulonglong)uVar18 >> 0x20);
  return;
}
