// FlyGrenadeShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
