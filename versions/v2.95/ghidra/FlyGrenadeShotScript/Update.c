// FlyGrenadeShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlyGrenadeShotScript__Update (FlyGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xb10d8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::Update(FlyGrenadeShotScript *__this,void *method)

{
  byte id;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 a_02;
  UnityEngine_Vector3 translation;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  ulonglong uVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  void *pvVar8;
  FlyGrenadeShotScript_TrackedTarget *__this_02;
  GameApp *pGVar9;
  GameMode *__this_03;
  Lobby *__this_04;
  int targetId;
  NetworkManager *__this_05;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_GameObject *obj;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  uint extraout_r3;
  FlyGrenadeFindTargetRequest *pFVar10;
  UnityEngine_RaycastHit *hitInfo;
  float fVar11;
  float extraout_s0;
  float fVar12;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float in_s1;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float in_s2;
  float extraout_s2;
  float fVar13;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float in_s3;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float d;
  undefined4 extraout_s3_04;
  float d_00;
  float d_01;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float t;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_00;
  void *apvStackY_188 [3];
  FlyGrenadeFindTargetRequest *pFStackY_17c;
  undefined1 *puStackY_178;
  undefined4 uStackY_174;
  FlyGrenadeFindTargetRequest *pFVar17;
  UnityEngine_RaycastHit *pUVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  void *in_stack_fffffeac;
  int iStack_13c;
  void *pvStack_138;
  FlyGrenadeFindTargetRequest *pFStack_134;
  undefined1 auStack_130 [12];
  undefined1 auStack_124 [12];
  undefined1 auStack_118 [12];
  undefined1 auStack_10c [12];
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  UnityEngine_Transform UStack_e8;
  undefined4 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  void *pvStack_c8;
  UnityEngine_Transform UStack_c4;
  undefined1 auStack_ac [12];
  undefined8 uStack_a0;
  float fStack_98;
  undefined1 auStack_94 [8];
  FlyGrenadeFindTargetRequest *pFStack_8c;
  ulonglong uStack_88;
  undefined4 uStack_80;
  undefined1 auStack_7c [20];
  float fStack_68;
  void *pvStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  FlyGrenadeFindTargetRequest *pFStack_58;
  undefined4 uStack_54;
  float fStack_50;
  ulonglong uStack_4c;
  undefined4 uStack_44;
  
  if (cRam0141c990 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x494);
    *(undefined4 *)PTR_DAT_0127d21c = uVar5;
    cRam0141c990 = '\x01';
    in_s1 = extraout_s1;
    in_s2 = extraout_s2;
    in_s3 = extraout_s3;
  }
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_58 = *(FlyGrenadeFindTargetRequest **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4c = 0;
  pvStack_64 = (void *)0x0;
  fStack_50 = 0.0;
  uStack_44 = 0;
  uStack_54 = 0;
  pFStackY_17c = (FlyGrenadeFindTargetRequest *)0x141c990;
  if (__this->findTarget != false) {
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->targetTransform,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar4) {
      if (__this->targetTransform == (UnityEngine_Transform *)0x0) goto LAB_000b56d8;
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_7c + 0xc),__this->targetTransform);
      (__this->targetPos).z = fStack_68;
      (__this->targetPos).x = (float)auStack_7c._12_4_;
      (__this->targetPos).y = (float)auStack_7c._16_4_;
    }
    pFVar10 = (FlyGrenadeFindTargetRequest *)(__this->targetPos).y;
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    pFStackY_17c = pFVar10;
    if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_000b56d8;
    UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_7c,pUVar6);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5;
    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_88,UVar1,b,(void *)0x0);
    fVar11 = UVar1.x;
    fVar12 = UVar1.y;
    fVar13 = UVar1.z;
    uStack_44 = uStack_80;
    uStack_4c = uStack_88;
    uVar3 = uStack_4c;
    uStack_4c._0_4_ = (undefined4)uStack_88;
    if (__this->isLocal != false) {
      uVar16 = FloatVectorMult(CONCAT44(fVar12,(undefined4)uStack_4c),
                               CONCAT44(fVar12,(undefined4)uStack_4c),2,0x20);
      uVar15 = FloatVectorMult(CONCAT44(extraout_s3_01,uStack_80),CONCAT44(extraout_s3_01,uStack_80)
                               ,2,0x20);
      fVar11 = 1.0;
      fVar12 = 1.0;
      uVar15 = FloatVectorAdd(uVar16,uVar15,2);
      fVar13 = (float)uVar15;
      if (fVar13 < 1.0) {
        uStack_4c = uVar3;
        Explode(__this,method_00);
        if (__this->destroyed != false) {
          return;
        }
        __this->destroyed = true;
        goto LAB_000b56ae;
      }
    }
    uStack_4c = uStack_88 & 0xffffffff;
    UVar1.y = fVar12;
    UVar1.x = fVar11;
    UVar1.z = fVar13;
    UVar1 = UnityEngine.Vector3::get_normalized(UVar1,auStack_94);
    to.y = (float)extraout_s4_00;
    to.x = (float)extraout_s3_02;
    to.z = extraout_s5_00;
    UVar1 = UnityEngine.Vector3::Slerp(&uStack_a0,UVar1,to,t,(void *)0x0);
    in_s1 = UVar1.y;
    in_s2 = UVar1.z;
    (__this->horizontalDir).z = fStack_98;
    (__this->horizontalDir).x = (float)(undefined4)uStack_a0;
    (__this->horizontalDir).y = (float)uStack_a0._4_4_;
    pFStackY_17c = pFStack_8c;
    in_s3 = extraout_s3_03;
  }
  a.y = in_s1;
  a.x = __this->flySpeed;
  a.z = in_s2;
  UnityEngine.Vector3::op_Multiply(auStack_ac,a,in_s3,(void *)0x0);
  fVar11 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a_00.y = (float)extraout_s1_00;
  a_00.x = fVar11;
  a_00.z = extraout_s2_00;
  UnityEngine.Vector3::op_Multiply
            (&UStack_c4.m_UnityRuntimeReferenceData.cachedPtr,a_00,d,(void *)0x0);
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_c4,pUVar6);
    UVar1 = UnityEngine.Vector3::get_down(&uStack_d0,(void *)0x0);
    __this_00.m_Direction.z = (float)uStack_cc;
    __this_00.m_Direction.y = (float)uStack_d0;
    __this_00.m_Origin.y = (float)UStack_c4.klass;
    __this_00.m_Origin.x = (float)&pvStack_64;
    __this_00.m_Origin.z = (float)UStack_c4.monitor;
    __this_00.m_Direction.x = (float)UStack_c4.m_UnityRuntimeReferenceData.instanceID;
    direction.y = (float)extraout_s4_01;
    direction.x = (float)extraout_s3_04;
    direction.z = extraout_s5_01;
    UnityEngine.Ray::_ctor(__this_00,UVar1,direction,pvStack_c8);
    fVar11 = fStack_50;
    uVar5 = uStack_54;
    pFVar10 = pFStack_58;
    puVar2 = PTR_DAT_0127cc1c;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    ray.m_Origin.y = (float)uStack_60;
    ray.m_Origin.x = (float)pvStack_64;
    ray.m_Origin.z = fStack_5c;
    fVar12 = extraout_s0;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      fVar12 = (float)func_0x00e97f1c();
      iVar7 = *(int *)puVar2;
    }
    hitInfo = &__this->rayhit;
    pvVar8 = (void *)(1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 8) & 0x1f));
    uVar19 = 0x42c80000;
    uVar20 = 0;
    ray.m_Direction.y = (float)uVar5;
    ray.m_Direction.x = (float)pFVar10;
    ray.m_Direction.z = fVar11;
    pFVar17 = pFVar10;
    pUVar18 = hitInfo;
    bVar4 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,fVar12,0x42c80000,pvVar8);
    if (bVar4) {
      __this_01.m_Normal.z = (float)uVar5;
      __this_01.m_Normal.y = (float)pFVar17;
      __this_01.m_FaceID = (int)fVar11;
      __this_01.m_Distance = (float)pUVar18;
      __this_01.m_UV.x = (float)uVar19;
      __this_01.m_UV.y = (float)pvVar8;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar20;
      __this_01.m_Point.y = (float)hitInfo;
      __this_01.m_Point.x = (float)&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr;
      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffeac);
      uVar15 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_d8);
    }
    else {
      uVar15 = 0;
    }
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    pFStackY_17c = pFVar10;
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_e8,pUVar6);
      pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        uVar14 = FloatVectorAdd(uVar15,0x4100000041000000,2);
        uVar16 = FloatVectorAdd(uVar14,0xbf800000bf800000,2);
        if ((float)UStack_e8.monitor <= (float)uVar16) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_10c,pUVar6);
          fVar11 = __this->verticalSpeed;
          uVar15 = FloatVectorAdd(uVar15,0x3f8000003f800000,2);
          UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          if ((float)auStack_10c._4_4_ <= (float)uVar15) {
            uVar15 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_02,0x43480000),2,0x20);
          }
          else {
            uVar15 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x41a0000041a00000,2,0x20);
          }
          uVar15 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar11),uVar15,2);
          __this->verticalSpeed = (float)uVar15;
        }
        else {
          UVar1 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_100 + 0xc),pUVar6);
          uVar15 = FloatVectorSub(uVar14,CONCAT44(UVar1.y,uStack_f0),2,0x20);
          uVar15 = FloatVectorMult(uVar15,0x4120000041200000,2,0x20);
          __this->verticalSpeed = (float)uVar15;
          if (((__this->findTarget == false) && (__this->isLocal != false)) &&
             (__this_02 = FindTarget(__this,method_01), __this->findTarget != false)) {
            if (__this_02 == (FlyGrenadeShotScript_TrackedTarget *)0x0) goto LAB_000b56d8;
            pUVar6 = FlyGrenadeShotScript.TrackedTarget::get_trans(__this_02,method_02);
            __this->targetTransform = pUVar6;
            bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar4) {
              if (__this->targetTransform == (UnityEngine_Transform *)0x0) goto LAB_000b56d8;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_10c + 0xc),__this->targetTransform);
              (__this->targetPos).z = (float)auStack_100._8_4_;
              (__this->targetPos).x = (float)auStack_100._0_4_;
              (__this->targetPos).y = (float)auStack_100._4_4_;
            }
            puVar2 = PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar9 == (GameApp *)0x0) ||
               (__this_03 = GameApp::GetGameMode(pGVar9,(void *)0x0), __this_03 == (GameMode *)0x0))
            goto LAB_000b56d8;
            bVar4 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
            if ((bVar4) &&
               (iVar7 = FlyGrenadeShotScript.TrackedTarget::get_ID(__this_02,method_03), iVar7 != -1
               )) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              __this_04 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (__this_04 == (Lobby *)0x0) goto LAB_000b56d8;
              iVar7 = Lobby::GetChannelID(__this_04,(void *)0x0);
              id = __this->grenadeId;
              targetId = FlyGrenadeShotScript.TrackedTarget::get_ID(__this_02,method_04);
              pvVar8 = (void *)(__this->targetPos).x;
              pFVar10 = (FlyGrenadeFindTargetRequest *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d21c);
              pos.y = (float)extraout_s1_01;
              pos.x = (float)extraout_s0_00;
              pos.z = extraout_s2_01;
              FlyGrenadeFindTargetRequest::_ctor(pFVar10,iVar7,id,targetId,pos,pvVar8);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              pFStackY_17c = pFVar10;
              if ((pGVar9 == (GameApp *)0x0) ||
                 (__this_05 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                 __this_05 == (NetworkManager *)0x0)) goto LAB_000b56d8;
              NetworkManager::SendRequest(__this_05,pFVar10,(void *)0x0);
            }
          }
        }
        UVar1 = UnityEngine.Vector3::get_up(auStack_118,(void *)0x0);
        a_01.y = UVar1.y;
        a_01.x = __this->verticalSpeed;
        a_01.z = UVar1.z;
        UnityEngine.Vector3::op_Multiply(auStack_124,a_01,d_00,(void *)0x0);
        fVar11 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        a_02.y = (float)extraout_s1_03;
        a_02.x = fVar11;
        a_02.z = extraout_s2_02;
        UVar1 = UnityEngine.Vector3::op_Multiply(auStack_130,a_02,d_01,(void *)0x0);
        b_00.y = (float)extraout_s4_02;
        b_00.x = (float)extraout_s3_05;
        b_00.z = extraout_s5_02;
        UnityEngine.Vector3::op_Addition(&iStack_13c,UVar1,b_00,(void *)0x0);
        pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        pFStackY_17c = pFStack_134;
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          translation.y = (float)extraout_s1_04;
          translation.x = (float)extraout_s0_01;
          translation.z = extraout_s2_03;
          UnityEngine.Transform::Translate(pUVar6,translation,iStack_13c,pvStack_138);
          if (__this->destroyed != false) {
            return;
          }
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          uVar15 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                  CONCAT44(extraout_s3_06,__this->createdTime),2,0x20);
          if ((float)uVar15 <= __this->life) {
            return;
          }
          Explode(__this,method_05);
          if (__this->destroyed != false) {
            return;
          }
          __this->destroyed = true;
LAB_000b56ae:
          obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
          UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_000b56d8:
  uVar15 = func_0x00e899f0();
  uStackY_174 = 0xb56dd;
  puStackY_178 = auStack_7c + 0x74;
  UVar1 = UnityEngine.Vector3::get_zero(apvStackY_188,(void *)0x0);
  Explode((FlyGrenadeShotScript *)((int)((ulonglong)uVar15 >> 0x20) * (int)uVar15),UVar1,
          apvStackY_188[0]);
  return;
}
