// FlyGrenadeShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FlyGrenadeShotScript___ctor (FlyGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xb0f94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::_ctor(FlyGrenadeShotScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *__this_00;
  undefined8 uStack_1c;
  float fStack_14;
  
  if (cRam0141c98c == '\0') {
    uVar2 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar2;
    uVar2 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar2;
    cRam0141c98c = '\x01';
  }
  __this->life = 3.0;
  __this->isLocal = true;
  UnityEngine.Vector3::get_zero(&uStack_1c,(void *)0x0);
  (__this->targetPos).z = fStack_14;
  puVar1 = PTR_DAT_0127d27c;
  (__this->targetPos).x = (float)(undefined4)uStack_1c;
  (__this->targetPos).y = (float)uStack_1c._4_4_;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_00,*(void **)PTR_DAT_0127d274);
  __this->enemyhitSet = __this_00;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// void FlyGrenadeShotScript__Start (FlyGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xb103c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::Start(FlyGrenadeShotScript *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 __this_01;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float fVar1;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar2;
  float extraout_s2;
  float x;
  float y;
  float z;
  undefined4 extraout_s7;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uStack_28;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_1c = 0;
  uStack_14 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  fVar1 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mUpdateSearchTime = extraout_r0_00;
  UnityEngine.Mathf::Sign((void *)0x0,fVar1,(void *)(__this->dir).y);
  fVar2 = (__this->dir).z;
  y = (__this->dir).x;
  uVar3 = FloatVectorMult(CONCAT44(x,fVar2),CONCAT44(x,fVar2),2,0x20);
  fVar1 = (__this->dir).y;
  uVar5 = FloatVectorMult(CONCAT44(z,y),CONCAT44(z,y),2,0x20);
  uVar4 = FloatVectorMult(CONCAT44(extraout_s1,fVar1),CONCAT44(extraout_s1,fVar1),2,0x20);
  uVar3 = FloatVectorAdd(uVar5,uVar3,2);
  uVar4 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),
                          CONCAT44((int)((ulonglong)uVar4 >> 0x20),SQRT((float)uVar4 / (float)uVar3)
                                  ),2,0x20);
  uVar4 = FloatVectorMult(uVar4,CONCAT44(extraout_s7,__this->flySpeed),2,0x20);
  __this->verticalSpeed = (float)uVar4;
  __this_00.z = fVar2;
  __this_00.x = (float)(int)uVar4;
  __this_00.y = (float)(int)((ulonglong)uVar4 >> 0x20);
  UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_1c);
  __this_01.y = (float)extraout_s1_00;
  __this_01.x = (float)extraout_s0;
  __this_01.z = extraout_s2;
  UnityEngine.Vector3::get_normalized(__this_01,&uStack_28);
  (__this->horizontalDir).z = fStack_20;
  (__this->horizontalDir).x = (float)(undefined4)uStack_28;
  (__this->horizontalDir).y = (float)uStack_28._4_4_;
  return;
}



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



// void FlyGrenadeShotScript__Explode (FlyGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xb16e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::Explode(FlyGrenadeShotScript *__this,void *method)

{
  UnityEngine_Vector3 pos;
  void *apvStack_18 [3];
  
  pos = UnityEngine.Vector3::get_zero(apvStack_18,(void *)0x0);
  Explode(__this,pos,apvStack_18[0]);
  return;
}



// FlyGrenadeShotScript_TrackedTarget_o* FlyGrenadeShotScript__FindTarget (FlyGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xb1700

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FlyGrenadeShotScript_TrackedTarget *
FlyGrenadeShotScript::FindTarget(FlyGrenadeShotScript *__this,void *method)

{
  byte id;
  undefined1 uVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 extraout_r0;
  float extraout_r0_00;
  UnityEngine_Transform *pUVar8;
  void *pvVar9;
  RemotePlayer *__this_01;
  float distance;
  int iVar10;
  GameApp *pGVar11;
  GameMode *pGVar12;
  UnityEngine_GameObject *pUVar13;
  System_String *pSVar14;
  UnityEngine_Component *__this_02;
  UnityEngine_Object *pUVar15;
  UnityEngine_Object *pUVar16;
  AudioManager *__this_03;
  Prime31_ThreadingCallbackHelper *pPVar17;
  Lobby *__this_04;
  FlyGrenadeExplodeRequest *__this_05;
  NetworkManager *__this_06;
  FlyGrenadeShotScript_TrackedTarget *extraout_r0_01;
  GameWorld *pGVar18;
  FlyGrenadeShotScript *__this_07;
  FlyGrenadeShotScript_TrackedTarget *pFVar19;
  Enemy *pEVar20;
  Enemy *__this_08;
  RemotePlayer *pRVar21;
  LocalPlayer *unaff_r6;
  undefined4 unaff_r8;
  LocalPlayer *unaff_r10;
  float unaff_r11;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar22;
  undefined1 extraout_var [12];
  undefined1 auVar23 [16];
  undefined8 uVar29;
  undefined4 extraout_s3;
  undefined1 auVar24 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar25 [16];
  float d;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar26;
  undefined1 auVar27 [16];
  float d_00;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_01 [12];
  undefined1 auVar28 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s6;
  float fVar30;
  float layerMask;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Quaternion rotation;
  LocalPlayer *pLStack000000e0;
  void *apvStackY_1b4 [3];
  undefined1 auStackY_1a8 [12];
  undefined1 auStackY_19c [12];
  UnityEngine_Transform UStackY_190;
  void *apvStackY_174 [3];
  undefined1 auStackY_168 [12];
  undefined1 auStackY_15c [12];
  UnityEngine_Transform UStackY_150;
  undefined4 *puStackY_140;
  undefined4 uStackY_13c;
  LocalPlayer *pLStackY_138;
  float fStackY_134;
  Enemy *pEStackY_130;
  RemotePlayer *pRStackY_12c;
  LocalPlayer *pLStackY_128;
  int iStackY_124;
  undefined4 uStackY_120;
  RemotePlayer *pRStack_f8;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  void *pvStack_b4;
  LocalPlayer *apLStack_b0 [3];
  undefined1 auStack_a4 [12];
  undefined1 auStack_98 [16];
  void *pvStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  UnityEngine_RaycastHit UStack_74;
  undefined4 uStack_48;
  LocalPlayer *pLStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141c994 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x495);
    *(undefined4 *)PTR_DAT_0127d384 = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141c994 = '\x01';
  }
  uStack_48 = 0;
  pLStack_44 = (LocalPlayer *)0x0;
  fStack_40 = 0.0;
  uStack_3c = 0;
  UStack_74.m_UV.x = 0.0;
  UStack_74.m_UV.y = 0.0;
  UStack_74.m_Collider = (UnityEngine_Collider *)0x0;
  UStack_74.m_Normal.y = 0.0;
  UStack_74.m_Normal.z = 0.0;
  UStack_74.m_FaceID = 0;
  UStack_74.m_Distance = 0.0;
  UStack_74.m_Point.x = 0.0;
  UStack_74.m_Point.y = 0.0;
  UStack_74.m_Point.z = 0.0;
  UStack_74.m_Normal.x = 0.0;
  uStack_34 = 0.0;
  uStack_80 = 0;
  uStack_38 = 0;
  uStack_78 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar23._0_8_ = extraout_var._0_8_ << 0x20;
  auVar23._12_4_ = extraout_var._8_4_;
  auVar23._8_4_ = __this->mUpdateSearchTime;
  uVar29 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar23._8_8_,2,0x20);
  if ((float)uVar29 <= 0.2) {
    return (FlyGrenadeShotScript_TrackedTarget *)0x0;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mUpdateSearchTime = extraout_r0_00;
  pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this_08 = (Enemy *)0x0;
  pRVar21 = (RemotePlayer *)__this;
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    auVar24._0_12_ =
         UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_98 + 0xc),pUVar8);
    puVar3 = PTR_DAT_0127cc1c;
    auVar24._12_4_ = extraout_s3;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      auVar24._0_4_ = func_0x00e97f1c();
      auVar24._4_12_ = extraout_var_00;
    }
    pvVar9 = UnityEngine.Physics::OverlapSphere
                       ((void *)0x0,auVar24._0_12_,auVar24._12_4_,auStack_98._12_4_,pvStack_88);
    puVar5 = PTR_DAT_0127d384;
    puVar4 = PTR_DAT_0127cf98;
    puVar2 = PTR_DAT_0127cb14;
    __this_08 = (Enemy *)0x0;
    if (pvVar9 != (void *)0x0) {
      fVar30 = 9999999.0;
      pEVar20 = (Enemy *)0x0;
      pRStack_f8 = (RemotePlayer *)0x0;
      do {
        if ((int)*(Enemy **)((int)pvVar9 + 0xc) <= (int)pEVar20) {
          if (pRStack_f8 == (RemotePlayer *)0x0) {
            return (FlyGrenadeShotScript_TrackedTarget *)0x0;
          }
          bVar6 = FlyGrenadeShotScript.TrackedTarget::get_IsExist
                            ((FlyGrenadeShotScript_TrackedTarget *)pRStack_f8,pvVar9);
          if (bVar6) {
            __this->findTarget = true;
            return (FlyGrenadeShotScript_TrackedTarget *)pRStack_f8;
          }
          return (FlyGrenadeShotScript_TrackedTarget *)pRStack_f8;
        }
        if (*(Enemy **)((int)pvVar9 + 0xc) <= pEVar20) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_01 = *(RemotePlayer **)((int)pvVar9 + (int)pEVar20 * 4 + 0x10);
        __this_08 = pEVar20;
        if ((__this_01 == (RemotePlayer *)0x0) ||
           (pUVar8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this_01,(void *)0x0),
           pUVar8 == (UnityEngine_Transform *)0x0)) break;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_98,pUVar8);
        UVar22 = UnityEngine.Vector3::get_up(auStack_a4,(void *)0x0);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5;
        UVar22 = UnityEngine.Vector3::op_Addition(apLStack_b0,UVar22,b,(void *)0x0);
        unaff_r10 = apLStack_b0[0];
        b_00.y = (float)b.y;
        b_00.x = (float)extraout_s3_01;
        b_00.z = b.z;
        auVar25._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_bc,UVar22,b_00,(void *)0x0);
        __this_00.m_Direction.z = (float)uStack_b8;
        __this_00.m_Direction.y = (float)uStack_bc;
        __this_00.m_Origin.y = (float)auStack_98._12_4_;
        __this_00.m_Origin.x = (float)&uStack_48;
        __this_00.m_Direction.x = (float)uStack_84;
        __this_00.m_Origin.z = (float)pvStack_88;
        UVar22.y = (float)b_00.y;
        UVar22.x = (float)extraout_s3_02;
        UVar22.z = b_00.z;
        auVar25._12_4_ = extraout_s3_02;
        UnityEngine.Ray::_ctor(__this_00,auVar25._0_12_,UVar22,pvStack_b4);
        b_01.x = auVar25._12_4_;
        b_01.y = (float)extraout_s4_00;
        b_01.z = extraout_s5_00;
        UVar22 = UnityEngine.Vector3::op_Subtraction(&uStack_c8,auVar25._0_12_,b_01,(void *)0x0);
        uStack_78 = uStack_c0;
        uStack_80 = uStack_c8;
        UnityEngine.Vector3::get_sqrMagnitude(UVar22,&uStack_80);
        unaff_r11 = uStack_34;
        unaff_r8 = uStack_38;
        uVar7 = uStack_3c;
        unaff_r6 = pLStack_44;
        iVar10 = *(int *)puVar3;
        ray.m_Origin.y = (float)pLStack_44;
        ray.m_Origin.x = (float)uStack_48;
        ray.m_Origin.z = fStack_40;
        if ((*(byte *)(iVar10 + 0xad) & 1) != 0) {
          if (*(int *)(iVar10 + 0x60) == 0) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar3;
          }
          unaff_r10 = unaff_r6;
        }
        layerMask = SQRT(distance);
        __this_08 = *(Enemy **)(*(int *)(iVar10 + 0x50) + 4);
        pRVar21 = (RemotePlayer *)(1 << ((uint)__this_08 & 0x1f));
        ray.m_Direction.y = (float)unaff_r8;
        ray.m_Direction.x = (float)uVar7;
        ray.m_Direction.z = unaff_r11;
        bVar6 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray,&UStack_74,distance,(int)layerMask,
                           (void *)(1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 0x10) & 0x1f) |
                                   (uint)pRVar21));
        if (!bVar6) {
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pRVar21 = __this_01;
          if ((pGVar11 == (GameApp *)0x0) ||
             (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
          break;
          bVar6 = GameMode::IsVSMode(pGVar12,(void *)0x0);
          if (bVar6) {
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 == (GameApp *)0x0) ||
               (__this_08 = (Enemy *)GameApp::GetGameWorld(pGVar11,(void *)0x0),
               __this_08 == (Enemy *)0x0)) break;
            unaff_r10 = GameWorld::GetPlayer((GameWorld *)__this_08,(void *)0x0);
            pUVar13 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_01,(void *)0x0);
            if (pUVar13 == (UnityEngine_GameObject *)0x0) break;
            pSVar14 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
            iVar10 = System.Int32::Parse((void *)0x0,pSVar14,(void *)0x0);
            pRVar21 = GameWorld::GetRemotePlayerByUserID((GameWorld *)__this_08,iVar10,(void *)0x0);
            if (pRVar21 != (RemotePlayer *)0x0) {
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 == (GameApp *)0x0) ||
                 (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
              break;
              bVar6 = GameMode::IsTeamMode(pGVar12,(void *)0x0);
              if (bVar6) {
                bVar6 = Player::IsSameTeam((Player *)pRVar21,(Player *)unaff_r10,(void *)0x0);
                if ((layerMask < fVar30) && (!bVar6)) {
LAB_000b5ba6:
                  pRStack_f8 = (RemotePlayer *)func_0x00e919f4(*(undefined4 *)puVar5);
                  System.Object::_ctor(pRStack_f8,(void *)0x0);
                  __this_08 = (Enemy *)0x0;
                  if (pRStack_f8 != (RemotePlayer *)0x0) {
                    pRStack_f8->playerTransform = (UnityEngine_Transform *)pRVar21;
                    goto LAB_000b5bbc;
                  }
                  break;
                }
              }
              else if (layerMask < fVar30) goto LAB_000b5ba6;
            }
          }
          else {
            pUVar13 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_01,(void *)0x0);
            if ((pUVar13 == (UnityEngine_GameObject *)0x0) ||
               (pSVar14 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0),
               pSVar14 == (System_String *)0x0)) break;
            bVar6 = System.String::StartsWith(pSVar14,*(System_String **)puVar4,(void *)0x0);
            if (bVar6) {
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 == (GameApp *)0x0) break;
              pGVar18 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
              pSVar14 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_01,(void *)0x0);
              __this_08 = (Enemy *)0x0;
              if (pGVar18 == (GameWorld *)0x0) break;
              __this_08 = GameWorld::GetEnemyByID(pGVar18,pSVar14,(void *)0x0);
              if (layerMask < fVar30) {
                pRVar21 = (RemotePlayer *)func_0x00e919f4(*(undefined4 *)puVar5);
                System.Object::_ctor(pRVar21,(void *)0x0);
                if (pRVar21 == (RemotePlayer *)0x0) break;
                ((UnityEngine_ReferenceData *)&pRVar21->playerObj)->instanceID = (int)__this_08;
                pRStack_f8 = pRVar21;
LAB_000b5bbc:
                fVar30 = layerMask;
              }
            }
          }
        }
        pEVar20 = (Enemy *)((int)&pEVar20->klass + 1);
      } while( true );
    }
  }
  uVar29 = func_0x00e899f0();
  __this_02 = (UnityEngine_Component *)uVar29;
  uStackY_120 = 0xb5bf5;
  pLStack000000e0 = unaff_r6;
  uStackY_13c = unaff_r8;
  pLStackY_138 = unaff_r10;
  fStackY_134 = unaff_r11;
  pEStackY_130 = __this_08;
  pRStackY_12c = pRVar21;
  pLStackY_128 = unaff_r6;
  iStackY_124 = (int)register0x00000054 + -8;
  if (cRam0141c998 == '\0') {
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x497);
    *(undefined4 *)PTR_DAT_0127d218 = uVar7;
    uVar7 = func_0x00e8e864(0x800002ab);
    *(undefined4 *)PTR_DAT_0127d22c = uVar7;
    uVar7 = func_0x00e8e864(0x800002a6);
    *(undefined4 *)PTR_DAT_0127d228 = uVar7;
    uVar7 = func_0x00e8f1d0(0x617);
    *(undefined4 *)PTR_DAT_0127d4b0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar7;
    cRam0141c998 = '\x01';
  }
  pUVar15 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d4b0,(void *)0x0)
  ;
  pUVar16 = (UnityEngine_Object *)0x0;
  if ((pUVar15 != (UnityEngine_Object *)0x0) && (pUVar15->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar16 = pUVar15;
  }
  pvVar9 = (void *)((ulonglong)uVar29 >> 0x20);
  if (*(char *)&__this_02[4].klass != '\0') {
    pUVar8 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_000b602c;
    UnityEngine.Transform::get_position(&UStackY_150,pUVar8);
    UVar22 = UnityEngine.Vector3::get_down(auStackY_15c,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(auStackY_168,UVar22,d,(void *)0x0);
    b_02.y = (float)extraout_s4_01;
    b_02.x = (float)extraout_s3_03;
    b_02.z = extraout_s5_01;
    UnityEngine.Vector3::op_Addition(apvStackY_174,UVar22,b_02,(void *)0x0);
    pvVar9 = apvStackY_174[0];
  }
  UVar26 = UnityEngine.Quaternion::get_identity
                     (&UStackY_190.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  rotation.x = UVar26.w;
  rotation.y = (float)extraout_s4_02;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5_02;
  pUVar16 = UnityEngine.Object::Instantiate((void *)0x0,pUVar16,UVar26._0_12_,rotation,pvVar9);
  pUVar13 = (UnityEngine_GameObject *)0x0;
  if ((pUVar16 != (UnityEngine_Object *)0x0) && (pUVar16->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar13 = (UnityEngine_GameObject *)pUVar16;
  }
  __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_03 != (AudioManager *)0x0) &&
     (AudioManager::PlaySoundAt(__this_03,*(System_String **)PTR_DAT_0127d52c,UVar26._0_12_,pvVar9),
     pUVar13 != (UnityEngine_GameObject *)0x0)) {
    if (*(char *)&__this_02[4].klass == '\0') {
      pPVar17 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                          (pUVar13,*(void **)PTR_DAT_0127d228);
      if (pPVar17 != (Prime31_ThreadingCallbackHelper *)0x0) {
        pPVar17->_actions = (void *)0x40000000;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 != (GameApp *)0x0) {
          pGVar18 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
          pFVar19 = (FlyGrenadeShotScript_TrackedTarget *)0x0;
          if (pGVar18 != (GameWorld *)0x0) {
            pRVar21 = GameWorld::GetRemotePlayerByUserID
                                (pGVar18,(int)__this_02[1].klass,(void *)0x0);
            pFVar19 = (FlyGrenadeShotScript_TrackedTarget *)0x0;
            if (pRVar21 != (RemotePlayer *)0x0) {
              pvVar9 = Player::get_FlyGrenadeDic((Player *)pRVar21,(void *)0x0);
              pFVar19 = (FlyGrenadeShotScript_TrackedTarget *)0x0;
              if (pvVar9 != (void *)0x0) {
                pvVar9 = Player::get_FlyGrenadeDic((Player *)pRVar21,(void *)0x0);
                if (pvVar9 == (void *)0x0) goto LAB_000b602c;
                uVar1 = *(undefined1 *)&__this_02[1].monitor;
                func_0x00e97d5c(&UStackY_150.m_UnityRuntimeReferenceData.cachedPtr,0x13);
                pFVar19 = (FlyGrenadeShotScript_TrackedTarget *)
                          (*(code *)*puStackY_140)
                                    (UStackY_150.m_UnityRuntimeReferenceData.cachedPtr,uVar1);
                if (pFVar19 == (FlyGrenadeShotScript_TrackedTarget *)0x1) {
                  pvVar9 = Player::get_FlyGrenadeDic((Player *)pRVar21,(void *)0x0);
                  if (pvVar9 == (void *)0x0) goto LAB_000b602c;
                  uVar1 = *(undefined1 *)&__this_02[1].monitor;
                  func_0x00e97d5c(&UStackY_150.m_UnityRuntimeReferenceData.cachedPtr,0x26);
                  pFVar19 = (FlyGrenadeShotScript_TrackedTarget *)
                            (*(code *)*puStackY_140)
                                      (UStackY_150.m_UnityRuntimeReferenceData.cachedPtr,uVar1);
                }
              }
            }
          }
          return pFVar19;
        }
      }
    }
    else {
      pPVar17 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                          (pUVar13,*(void **)PTR_DAT_0127d22c);
      puVar3 = PTR_DAT_0127cb14;
      if (pPVar17 != (Prime31_ThreadingCallbackHelper *)0x0) {
        auVar27._4_12_ = UVar26._4_12_;
        auVar27._0_4_ = __this_02[3].m_UnityRuntimeReferenceData.cachedPtr;
        uVar29 = FixedToFP(auVar27._0_8_,0,0,0,0x20);
        pPVar17->_actions = (void *)uVar29;
        pPVar17->_currentActions = __this_02[2].monitor;
        pPVar17[1].klass = (void *)0x4;
        pPVar17[1].monitor = (void *)0x3e99999a;
        *(undefined1 *)&pPVar17[1].m_UnityRuntimeReferenceData.instanceID =
             *(undefined1 *)&__this_02[4].klass;
        pPVar17[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x40000000;
        iVar10 = *(int *)puVar3;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
          bVar6 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
          if ((FlyGrenadeShotScript_TrackedTarget *)(uint)bVar6 !=
              (FlyGrenadeShotScript_TrackedTarget *)0x1) {
            return (FlyGrenadeShotScript_TrackedTarget *)(uint)bVar6;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_04 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_04 != (Lobby *)0x0) {
            iVar10 = Lobby::GetChannelID(__this_04,(void *)0x0);
            id = *(byte *)&__this_02[1].monitor;
            pUVar8 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
            if (pUVar8 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStackY_190,pUVar8);
              UVar22 = UnityEngine.Vector3::get_down(auStackY_19c,(void *)0x0);
              UVar22 = UnityEngine.Vector3::op_Multiply(auStackY_1a8,UVar22,d_00,(void *)0x0);
              b_03.y = (float)extraout_s4_03;
              b_03.x = (float)extraout_s3_04;
              b_03.z = extraout_s5_03;
              UnityEngine.Vector3::op_Addition(apvStackY_1b4,UVar22,b_03,(void *)0x0);
              __this_05 = (FlyGrenadeExplodeRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d218);
              auVar28._4_12_ = extraout_var_01;
              auVar28._0_4_ = extraout_s0;
              FlyGrenadeExplodeRequest::_ctor(__this_05,iVar10,id,auVar28._0_12_,apvStackY_1b4[0]);
              iVar10 = *(int *)puVar3;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 != (GameApp *)0x0) &&
                 (__this_06 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                 __this_06 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(__this_06,__this_05,(void *)0x0);
                return extraout_r0_01;
              }
            }
          }
        }
      }
    }
  }
LAB_000b602c:
  uVar29 = func_0x00e899f0();
  __this_07 = (FlyGrenadeShotScript *)uVar29;
  if (__this_07->isLocal == false) {
    return (FlyGrenadeShotScript_TrackedTarget *)0x0;
  }
  Explode(__this_07,(void *)((ulonglong)uVar29 >> 0x20));
  if ((FlyGrenadeShotScript_TrackedTarget *)(uint)__this_07->destroyed !=
      (FlyGrenadeShotScript_TrackedTarget *)0x0) {
    return (FlyGrenadeShotScript_TrackedTarget *)(uint)__this_07->destroyed;
  }
  __this_07->destroyed = true;
  pUVar13 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_07,(void *)0x0);
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar19 = (FlyGrenadeShotScript_TrackedTarget *)(*pcRam01424a64)(pUVar13,0);
  return pFVar19;
}



// void FlyGrenadeShotScript__Explode (FlyGrenadeShotScript_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0xb1bf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::Explode
               (FlyGrenadeShotScript *__this,UnityEngine_Vector3 pos,void *method)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Object *pUVar7;
  AudioManager *__this_00;
  Prime31_ThreadingCallbackHelper *pPVar8;
  int iVar9;
  GameApp *pGVar10;
  GameMode *__this_01;
  Lobby *__this_02;
  FlyGrenadeExplodeRequest *__this_03;
  NetworkManager *__this_04;
  GameWorld *__this_05;
  RemotePlayer *__this_06;
  void *pvVar11;
  FlyGrenadeShotScript *__this_07;
  UnityEngine_GameObject *pUVar12;
  undefined4 extraout_s0;
  undefined8 uVar13;
  UnityEngine_Vector3 UVar14;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar15;
  undefined1 auVar16 [16];
  float d_00;
  undefined4 extraout_s3_00;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s6;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  void *apvStack_98 [3];
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [12];
  UnityEngine_Transform UStack_74;
  void *apvStack_58 [3];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [12];
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141c998 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x497);
    *(undefined4 *)PTR_DAT_0127d218 = uVar4;
    uVar4 = func_0x00e8e864(0x800002ab);
    *(undefined4 *)PTR_DAT_0127d22c = uVar4;
    uVar4 = func_0x00e8e864(0x800002a6);
    *(undefined4 *)PTR_DAT_0127d228 = uVar4;
    uVar4 = func_0x00e8f1d0(0x617);
    *(undefined4 *)PTR_DAT_0127d4b0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar4;
    cRam0141c998 = '\x01';
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d4b0,(void *)0x0);
  pUVar7 = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar7 = pUVar5;
  }
  if (__this->isLocal != false) {
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_000b602c;
    UnityEngine.Transform::get_position(&UStack_34,pUVar6);
    UVar14 = UnityEngine.Vector3::get_down(auStack_40,(void *)0x0);
    UVar14 = UnityEngine.Vector3::op_Multiply(auStack_4c,UVar14,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(apvStack_58,UVar14,b,(void *)0x0);
    method = apvStack_58[0];
  }
  UVar15 = UnityEngine.Quaternion::get_identity
                     (&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  rotation.x = UVar15.w;
  rotation.y = (float)extraout_s4_00;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5_00;
  pUVar7 = UnityEngine.Object::Instantiate((void *)0x0,pUVar7,UVar15._0_12_,rotation,method);
  pUVar12 = (UnityEngine_GameObject *)0x0;
  if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar12 = (UnityEngine_GameObject *)pUVar7;
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (AudioManager *)0x0) &&
     (AudioManager::PlaySoundAt(__this_00,*(System_String **)PTR_DAT_0127d52c,UVar15._0_12_,method),
     pUVar12 != (UnityEngine_GameObject *)0x0)) {
    if (__this->isLocal == false) {
      pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (pUVar12,*(void **)PTR_DAT_0127d228);
      if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
        pPVar8->_actions = (void *)0x40000000;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 != (GameApp *)0x0) {
          __this_05 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
          if (((__this_05 != (GameWorld *)0x0) &&
              (__this_06 = GameWorld::GetRemotePlayerByUserID(__this_05,__this->ownerId,(void *)0x0)
              , __this_06 != (RemotePlayer *)0x0)) &&
             (pvVar11 = Player::get_FlyGrenadeDic((Player *)__this_06,(void *)0x0),
             pvVar11 != (void *)0x0)) {
            pvVar11 = Player::get_FlyGrenadeDic((Player *)__this_06,(void *)0x0);
            if (pvVar11 == (void *)0x0) goto LAB_000b602c;
            bVar1 = __this->grenadeId;
            func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x13);
            iVar9 = (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,bVar1);
            if (iVar9 == 1) {
              pvVar11 = Player::get_FlyGrenadeDic((Player *)__this_06,(void *)0x0);
              if (pvVar11 == (void *)0x0) goto LAB_000b602c;
              bVar1 = __this->grenadeId;
              func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x26);
              (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,bVar1);
            }
          }
          return;
        }
      }
    }
    else {
      pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (pUVar12,*(void **)PTR_DAT_0127d22c);
      puVar2 = PTR_DAT_0127cb14;
      if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
        auVar16._4_12_ = UVar15._4_12_;
        auVar16._0_4_ = __this->damage;
        uVar13 = FixedToFP(auVar16._0_8_,0,0,0,0x20);
        pPVar8->_actions = (void *)uVar13;
        pPVar8->_currentActions = (void *)__this->explodeRadius;
        pPVar8[1].klass = (void *)0x4;
        pPVar8[1].monitor = (void *)0x3e99999a;
        *(bool *)&pPVar8[1].m_UnityRuntimeReferenceData.instanceID = __this->isLocal;
        pPVar8[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x40000000;
        iVar9 = *(int *)puVar2;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (__this_01 = GameApp::GetGameMode(pGVar10,(void *)0x0), __this_01 != (GameMode *)0x0)) {
          bVar3 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
          if (!bVar3) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_02 != (Lobby *)0x0) {
            iVar9 = Lobby::GetChannelID(__this_02,(void *)0x0);
            bVar1 = __this->grenadeId;
            pUVar6 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this,(void *)0x0);
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_74,pUVar6);
              UVar14 = UnityEngine.Vector3::get_down(auStack_80,(void *)0x0);
              UVar14 = UnityEngine.Vector3::op_Multiply(auStack_8c,UVar14,d_00,(void *)0x0);
              b_00.y = (float)extraout_s4_01;
              b_00.x = (float)extraout_s3_00;
              b_00.z = extraout_s5_01;
              UnityEngine.Vector3::op_Addition(apvStack_98,UVar14,b_00,(void *)0x0);
              __this_03 = (FlyGrenadeExplodeRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d218);
              auVar17._4_12_ = extraout_var;
              auVar17._0_4_ = extraout_s0;
              FlyGrenadeExplodeRequest::_ctor(__this_03,iVar9,bVar1,auVar17._0_12_,apvStack_98[0]);
              iVar9 = *(int *)puVar2;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar10 != (GameApp *)0x0) &&
                 (__this_04 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                 __this_04 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_000b602c:
  uVar13 = func_0x00e899f0();
  __this_07 = (FlyGrenadeShotScript *)uVar13;
  if (__this_07->isLocal == false) {
    return;
  }
  Explode(__this_07,(void *)((ulonglong)uVar13 >> 0x20));
  if (__this_07->destroyed != false) {
    return;
  }
  __this_07->destroyed = true;
  pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_07,(void *)0x0);
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar12,0);
  return;
}



// void FlyGrenadeShotScript__OnTriggerEnter (FlyGrenadeShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xb2030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::OnTriggerEnter
               (FlyGrenadeShotScript *__this,UnityEngine_Collider *other,void *method)

{
  UnityEngine_GameObject *pUVar1;
  
  if (__this->isLocal == false) {
    return;
  }
  Explode(__this,other);
  if (__this->destroyed != false) {
    return;
  }
  __this->destroyed = true;
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar1,0);
  return;
}



// void FlyGrenadeShotScript__OnChangeTarget (FlyGrenadeShotScript_o* __this, int32_t targetId, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0xb206c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::OnChangeTarget
               (FlyGrenadeShotScript *__this,int targetId,UnityEngine_Vector3 pos,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  GameApp *__this_00;
  GameWorld *__this_01;
  void *arg1;
  System_String *enemyID;
  Enemy *__this_02;
  UnityEngine_Transform *pUVar3;
  Lobby *__this_03;
  int iVar4;
  LocalPlayer *__this_04;
  FlyGrenadeShotScript *__this_05;
  UnityEngine_GameObject *pUVar5;
  void *method_00;
  float in_r3;
  float fVar6;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos_00;
  float in_stack_00000000;
  UnityEngine_Transform UStack_30;
  
  fVar6 = pos.x;
  if (cRam0141c99c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x136);
    cRam0141c99c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar2;
    fVar6 = extraout_s0;
  }
  __this->findTarget = true;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c(fVar6);
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) goto LAB_000b6242;
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 != (GameWorld *)0x0) {
    UStack_30.m_UnityRuntimeReferenceData.cachedPtr = (void *)targetId;
    arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                   &UStack_30.m_UnityRuntimeReferenceData.cachedPtr);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    enemyID = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cf98,arg1,(void *)0x0);
    __this_02 = GameWorld::GetEnemyByID(__this_01,enemyID,(void *)0x0);
    if (__this_02 == (Enemy *)0x0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_03 == (Lobby *)0x0) goto LAB_000b6242;
      iVar4 = Lobby::GetChannelID(__this_03,(void *)0x0);
      if (iVar4 == targetId) {
        __this_04 = GameWorld::GetPlayer(__this_01,(void *)0x0);
        if (__this_04 == (LocalPlayer *)0x0) {
          func_0x00e899f0();
          goto LAB_000b61e6;
        }
      }
      else {
LAB_000b61e6:
        __this_04 = (LocalPlayer *)
                    GameWorld::GetRemotePlayerByUserID(__this_01,targetId,(void *)0x0);
        if (__this_04 == (LocalPlayer *)0x0) goto LAB_000b61fc;
      }
      pUVar3 = Player::GetTransform((Player *)__this_04,(void *)0x0);
    }
    else {
      pUVar3 = Enemy::GetTransform(__this_02,(void *)0x0);
    }
    __this->targetTransform = pUVar3;
  }
LAB_000b61fc:
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->targetTransform,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (__this->targetTransform == (UnityEngine_Transform *)0x0) {
LAB_000b6242:
      __this_05 = (FlyGrenadeShotScript *)func_0x00e899f0();
      pos_00.y = (float)(int)extraout_var;
      pos_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pos_00.x = extraout_s0_00;
      Explode(__this_05,pos_00,method_00);
      if (__this_05->destroyed != false) {
        return;
      }
      __this_05->destroyed = true;
      pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_05,(void *)0x0)
      ;
      if (pcRam01424a64 == (code *)0x0) {
        pcRam01424a64 =
             (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a64)(pUVar5,0);
      return;
    }
    UnityEngine.Transform::get_position(&UStack_30,__this->targetTransform);
    (__this->targetPos).z = (float)UStack_30.m_UnityRuntimeReferenceData.instanceID;
    (__this->targetPos).x = (float)UStack_30.klass;
    (__this->targetPos).y = (float)UStack_30.monitor;
  }
  else {
    (__this->targetPos).x = (float)method;
    (__this->targetPos).y = in_r3;
    (__this->targetPos).z = in_stack_00000000;
  }
  return;
}



// void FlyGrenadeShotScript__ExplodeAndDestroy (FlyGrenadeShotScript_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0xb2248

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::ExplodeAndDestroy
               (FlyGrenadeShotScript *__this,UnityEngine_Vector3 pos,void *method)

{
  UnityEngine_GameObject *pUVar1;
  
  Explode(__this,pos,method);
  if (__this->destroyed != false) {
    return;
  }
  __this->destroyed = true;
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar1,0);
  return;
}



