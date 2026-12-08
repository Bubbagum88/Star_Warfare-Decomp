// FlagScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FlagScript___ctor (FlagScript_o* __this, const MethodInfo* method);
// RVA 0x18a988

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlagScript::_ctor(FlagScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Timer *__this_00;
  float extraout_s0;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  float in_s3;
  float extraout_s3;
  float in_s4;
  float extraout_s4;
  float in_s5;
  float extraout_s5;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  
  if (cRam0141daf0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xda);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    in_q0.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141daf0 = '\x01';
    in_s3 = extraout_s3;
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
  }
  uStack_18 = 0;
  uStack_1c = 0;
  fStack_14 = 0.0;
  UnityEngine.Vector3::_ctor(in_q0,in_s3,in_s4,in_s5,&uStack_1c);
  (__this->rotationSpeed).z = fStack_14;
  (__this->rotationSpeed).x = (float)uStack_1c;
  (__this->rotationSpeed).y = (float)uStack_18;
  __this->enableUpandDown = true;
  puVar1 = PTR_DAT_0127ccb4;
  __this->moveSpeed = 0.2;
  __this->HighPos = 1.2;
  __this->LowPos = 1.0;
  __this_00 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->lastPickUpRequestTimer = __this_00;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// void FlagScript__Start (FlagScript_o* __this, const MethodInfo* method);
// RVA 0x18aa24

/* WARNING: Removing unreachable block (ram,0x001993e2) */
/* WARNING: Removing unreachable block (ram,0x001993f2) */
/* WARNING: Removing unreachable block (ram,0x001993f6) */
/* WARNING: Removing unreachable block (ram,0x001993fa) */
/* WARNING: Removing unreachable block (ram,0x001993fc) */
/* WARNING: Removing unreachable block (ram,0x001993fe) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlagScript::Start(FlagScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  Timer *pTVar3;
  int iVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 uVar5;
  TimerInfo *pTVar6;
  float fVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  pTVar3 = __this->lastPickUpRequestTimer;
  if (pTVar3 == (Timer *)0x0) {
    pTVar3 = (Timer *)func_0x00e899f0();
  }
  pTVar6 = pTVar3->info;
  if (pTVar6 != (TimerInfo *)0x0) {
    pTVar6->lastDoTime = -9999.0;
    pTVar6->interval = 3.0;
    pTVar3->start = true;
    return;
  }
  iVar4 = func_0x00e899f0();
  iVar4 = *(int *)(iVar4 + 8);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = extraout_r0;
    return;
  }
  iVar4 = func_0x00e899f0();
  if (*(char *)(iVar4 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      if (*(int *)(iVar4 + 8) != 0) {
        return;
      }
      iVar4 = func_0x00e899f0(0);
      if (*(char *)(iVar4 + 0xc) == '\0') {
        return;
      }
      fVar7 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
        fVar7 = *(float *)(iVar4 + 8);
      }
      FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar7),2,0x20);
      if (iVar4 != 0) {
        return;
      }
      iVar4 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar4 + 0x10) = 1;
      *(undefined1 *)(iVar4 + 0x11) = 1;
      *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar4 + 0x18) = 1;
      *(undefined1 *)(iVar4 + 0x19) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar4);
      return;
    }
    uVar8 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,0x20);
    if (*(float *)(iVar4 + 0xc) < (float)uVar8) {
      return;
    }
  }
  return;
}



// void FlagScript__Update (FlagScript_o* __this, const MethodInfo* method);
// RVA 0x18aa44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlagScript::Update(FlagScript *__this,void *method)

{
  void **ppvVar1;
  UnityEngine_Bounds __this_00;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 UVar2;
  undefined8 uVar3;
  UnityEngine_ReferenceData UVar4;
  UnityEngine_Bounds bounds;
  undefined *puVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 extraout_r0;
  UnityEngine_Bounds *__this_02;
  GameApp *pGVar8;
  GameMode *__this_03;
  GameWorld *pGVar9;
  LocalPlayer *pLVar10;
  UnityEngine_Collider *pUVar11;
  NetworkManager *__this_04;
  UnityEngine_MonoBehaviour *__this_05;
  Timer *__this_06;
  undefined4 extraout_r1;
  undefined4 *extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar12;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  float extraout_s3;
  float extraout_s3_00;
  float x;
  float extraout_s4;
  float extraout_s4_00;
  float y;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  float fVar13;
  undefined8 unaff_d8;
  UnityEngine_Bounds aUStackY_c90 [127];
  int iStackY_a4;
  void *pvStackY_a0;
  void *pvStackY_9c;
  undefined1 *puStackY_98;
  UnityEngine_Bounds *pUStackY_94;
  void **ppvStackY_90;
  undefined4 uStackY_8c;
  undefined4 in_stack_ffffff88;
  undefined8 in_stack_ffffff8c;
  float in_stack_ffffff94;
  void *in_stack_ffffff98;
  UnityEngine_Bounds *pUStack_64;
  UnityEngine_Bounds UStack_60;
  void *apvStack_48 [3];
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined8 uStack_2c;
  
  ppvVar1 = apvStack_48 + 0x10;
  if (cRam0141daf4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2c6);
    *(undefined4 *)PTR_DAT_0127e1e0 = uVar7;
    cRam0141daf4 = '\x01';
  }
  fStack_38 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_34 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_3c = 0.0;
  uStack_2c._0_4_ = 0.0;
  uStack_2c._4_4_ = 0.0;
  fVar13 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar3 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar13),
                         CONCAT44(extraout_r0,extraout_r0),2);
  __this->deltaTime = (float)uVar3;
  if (0.03 <= (float)uVar3) {
    __this_02 = (UnityEngine_Bounds *)
                UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    UVar2.y = (float)extraout_s1;
    UVar2.x = __this->deltaTime;
    UVar2.z = extraout_s2;
    UVar2 = UnityEngine.Vector3::op_Multiply(apvStack_48,UVar2,d,(void *)0x0);
    if (__this_02 != (UnityEngine_Bounds *)0x0) {
      UnityEngine.Transform::Rotate((UnityEngine_Transform *)__this_02,UVar2,apvStack_48[0]);
      __this->deltaTime = 0.0;
      puVar5 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetGameMode(pGVar8,(void *)0x0), __this_03 != (GameMode *)0x0)) {
        bVar6 = GameMode::IsCatchTheFlagMode(__this_03,(void *)0x0);
        if (!bVar6) {
          return;
        }
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar8 != (GameApp *)0x0) &&
            (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) &&
           (pLVar10 = GameWorld::GetPlayer(pGVar9,(void *)0x0), pLVar10 != (LocalPlayer *)0x0)) {
          bVar6 = Player::InPlayingState((Player *)pLVar10,(void *)0x0);
          if (!bVar6) {
            return;
          }
          pUVar11 = UnityEngine.Component::get_collider((UnityEngine_Component *)__this,(void *)0x0)
          ;
          if (pUVar11 != (UnityEngine_Collider *)0x0) {
            UnityEngine.Collider::get_bounds(&UStack_60,pUVar11,(void *)0x0);
            fStack_3c = UStack_60.m_Center.x;
            fStack_38 = UStack_60.m_Center.y;
            fStack_34 = UStack_60.m_Center.z;
            fStack_30 = UStack_60.m_Extents.x;
            uStack_2c._0_4_ = UStack_60.m_Extents.y;
            uStack_2c._4_4_ = UStack_60.m_Extents.z;
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            __this_02 = &UStack_60;
            if (((pGVar8 != (GameApp *)0x0) &&
                (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) &&
               ((pLVar10 = GameWorld::GetPlayer(pGVar9,(void *)0x0), pLVar10 != (LocalPlayer *)0x0
                && (pUVar11 = Player::GetCollider((Player *)pLVar10,(void *)0x0),
                   pUVar11 != (UnityEngine_Collider *)0x0)))) {
              UnityEngine.Collider::get_bounds
                        ((UnityEngine_Bounds *)(apvStack_48 + -0xc),pUVar11,(void *)0x0);
              __this_00.m_Extents.z = (float)in_stack_ffffff98;
              __this_00.m_Extents.y = in_stack_ffffff94;
              __this_00.m_Center.y = (float)in_stack_ffffff88;
              __this_00.m_Center.x = (float)&fStack_3c;
              __this_00.m_Center.z = (float)(int)in_stack_ffffff8c;
              __this_00.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff8c >> 0x20);
              bounds.m_Center.y = 0.0;
              bounds.m_Center.x = (float)pUStack_64;
              bounds.m_Center.z = (float)in_stack_ffffff88;
              bounds.m_Extents.x = (float)(int)in_stack_ffffff8c;
              bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff8c >> 0x20);
              bounds.m_Extents.z = in_stack_ffffff94;
              bVar6 = UnityEngine.Bounds::Intersects(__this_00,bounds,in_stack_ffffff98);
              if (!bVar6) {
                return;
              }
              __this_02 = pUStack_64;
              if (__this->lastPickUpRequestTimer != (Timer *)0x0) {
                bVar6 = Timer::Ready(__this->lastPickUpRequestTimer,(void *)0x0);
                if (!bVar6) {
                  return;
                }
                __this_02 = (UnityEngine_Bounds *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1e0);
                CatchTheFlagRequest::_ctor((CatchTheFlagRequest *)__this_02,(void *)0x0);
                if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar8 != (GameApp *)0x0) &&
                   (__this_04 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                   __this_04 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(__this_04,__this_02,(void *)0x0);
                  if (__this->lastPickUpRequestTimer != (Timer *)0x0) {
                    Timer::Do(__this->lastPickUpRequestTimer,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    __this_05 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
    *extraout_r2 = __this_05;
    extraout_r2[1] = extraout_r1;
    extraout_r2[2] = extraout_r2;
    extraout_r2[3] = extraout_r3;
    extraout_r2[4] = ppvVar1;
    puStackY_98 = &__this[-5].field_0x37;
    uStackY_8c = 0x18ecab;
    uVar7 = extraout_s0;
    uVar12 = extraout_s1_00;
    fVar13 = extraout_s2_00;
    x = extraout_s3;
    y = extraout_s4;
    z = extraout_s5;
    pUStackY_94 = __this_02;
    ppvStackY_90 = ppvVar1;
    if (cRam0141daf8 == '\0') {
      uVar7 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
      cRam0141daf8 = '\x01';
      uVar7 = extraout_s0_00;
      uVar12 = extraout_s1_01;
      fVar13 = extraout_s2_01;
      x = extraout_s3_00;
      y = extraout_s4_00;
      z = extraout_s5_00;
    }
    pvStackY_a0 = (void *)0x0;
    iStackY_a4 = 0;
    pvStackY_9c = (void *)0x0;
    __this_01.y = (float)uVar12;
    __this_01.x = (float)uVar7;
    __this_01.z = fVar13;
    UnityEngine.Vector3::_ctor(__this_01,x,y,z,&iStackY_a4);
    UVar4.cachedPtr = pvStackY_a0;
    UVar4.instanceID = iStackY_a4;
    __this_05[2].klass = pvStackY_9c;
    __this_05[1].m_UnityRuntimeReferenceData = UVar4;
    *(undefined1 *)&__this_05[2].monitor = 1;
    puVar5 = PTR_DAT_0127ccb4;
    __this_05[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x3e4ccccd;
    __this_05[3].klass = (void *)0x3f99999a;
    __this_05[3].monitor = (void *)0x3f800000;
    __this_06 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar5);
    Timer::_ctor(__this_06,(void *)0x0);
    __this_05[4].klass = __this_06;
    UnityEngine.MonoBehaviour::_ctor(__this_05,(void *)0x0);
    return;
  }
  return;
}



