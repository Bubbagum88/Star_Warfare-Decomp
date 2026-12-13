// FlagScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
