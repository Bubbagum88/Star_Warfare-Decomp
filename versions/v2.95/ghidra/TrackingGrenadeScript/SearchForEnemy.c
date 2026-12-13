// TrackingGrenadeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// TrackingGrenadeScript_TrackedTarget_o* TrackingGrenadeScript__SearchForEnemy (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0xd9688

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TrackingGrenadeScript_TrackedTarget *
TrackingGrenadeScript::SearchForEnemy(TrackingGrenadeScript *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_01;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  LocalPlayer *pLVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 extraout_r0;
  float extraout_r0_00;
  void *pvVar9;
  TrackingGrenadeScript_TrackedTarget *__this_06;
  UnityEngine_Transform *pUVar10;
  float distance;
  int iVar11;
  GameApp *pGVar12;
  GameMode *pGVar13;
  UnityEngine_GameObject *pUVar14;
  System_String *pSVar15;
  GameWorld *__this_07;
  int iVar16;
  UnityEngine_Object *pUVar17;
  UnityEngine_Object *pUVar18;
  UnityEngine_Collider *pUVar19;
  UnityEngine_GameObject *pUVar20;
  int iVar21;
  Timer *__this_08;
  UILabel *pUVar22;
  PlayerFireRocketRequest *__this_09;
  NetworkManager *__this_10;
  TrackingGrenadeScript_TrackedTarget *extraout_r0_01;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 uVar23;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar24;
  uint extraout_r3_02;
  uint extraout_r3_03;
  Enemy *pEVar25;
  TrackingGrenadeScript_TrackedTarget *pTVar26;
  undefined4 unaff_r6;
  float fVar27;
  LocalPlayer *unaff_r10;
  undefined4 unaff_r11;
  float extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar28;
  undefined1 extraout_var [12];
  undefined1 auVar29 [16];
  undefined8 uVar42;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar30 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar31 [16];
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float x;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar39 [16];
  undefined4 extraout_s3_06;
  float d;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar40 [16];
  float d_00;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  UnityEngine_Quaternion value;
  undefined1 extraout_var_02 [12];
  undefined1 auVar41 [16];
  undefined4 extraout_s4;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  float extraout_s5;
  float fVar43;
  float fVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Vector3 dir;
  undefined4 uStack000000cc;
  undefined4 uVar47;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar48;
  undefined4 uVar49;
  void *in_stack_fffffd14;
  undefined1 auStack_2dc [24];
  void *apvStack_2c4 [4];
  undefined1 auStack_2b4 [12];
  undefined1 auStack_2a8 [12];
  void *apvStack_29c [3];
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined1 auStack_284 [12];
  undefined1 auStack_278 [12];
  undefined4 uStack_26c;
  undefined4 uStack_268;
  void *pvStack_264;
  undefined4 uStack_260;
  undefined8 uStack_25c;
  undefined1 auStack_254 [12];
  undefined1 auStack_248 [12];
  undefined1 auStack_23c [16];
  undefined4 uStack_22c;
  float fStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  float fStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  float fStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  float fStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  float fStack_1f0;
  int iStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined1 **ppuStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  void *pvStack_1c8;
  void *pvStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  void *apvStack_1b8 [3];
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [8];
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  UnityEngine_Transform UStack_188;
  undefined8 uStack_170;
  undefined4 uStack_168;
  undefined1 auStack_164 [12];
  undefined8 uStack_158;
  undefined4 uStack_150;
  float fStack_14c;
  LocalPlayer *pLStack_148;
  Enemy *pEStack_144;
  TrackingGrenadeScript_TrackedTarget *pTStack_140;
  undefined4 uStack_13c;
  undefined1 *puStack_138;
  undefined4 uStack_134;
  TrackingGrenadeScript_TrackedTarget *pTStack_110;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  void *pvStack_cc;
  LocalPlayer *apLStack_c8 [3];
  undefined1 auStack_bc [12];
  UnityEngine_Transform UStack_b0;
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [4];
  undefined4 uStack_94;
  TrackingGrenadeScript_TrackedTarget *pTStack_90;
  undefined1 auStack_8c [12];
  undefined8 uStack_80;
  undefined4 uStack_78;
  UnityEngine_RaycastHit UStack_74;
  undefined4 uStack_48;
  undefined4 uStack_44;
  LocalPlayer *pLStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141cc00 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x4a6);
    *(undefined4 *)PTR_DAT_0127d588 = uVar8;
    uVar8 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar8;
    cRam0141cc00 = '\x01';
  }
  uStack_48 = 0;
  uStack_44 = 0;
  pLStack_40 = (LocalPlayer *)0x0;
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
  auVar29._0_8_ = extraout_var._0_8_ << 0x20;
  auVar29._12_4_ = extraout_var._8_4_;
  auVar29._8_4_ = __this->mUpdateSearchTime;
  uVar42 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar29._8_8_,2,0x20);
  if ((float)uVar42 <= 0.2) {
    return (TrackingGrenadeScript_TrackedTarget *)0x0;
  }
  fVar27 = 0.0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mUpdateSearchTime = extraout_r0_00;
  pTVar26 = (TrackingGrenadeScript_TrackedTarget *)0x0;
  if (__this->proTransform != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_8c,__this->proTransform);
    UVar28 = UnityEngine.Vector3::get_up(auStack_98,(void *)0x0);
    b.y = (undefined4)extraout_d2;
    b.x = (float)extraout_s3;
    b.z = (float)((ulonglong)extraout_d2 >> 0x20);
    auVar30._0_12_ =
         UnityEngine.Vector3::op_Addition
                   (&UStack_b0.m_UnityRuntimeReferenceData.cachedPtr,UVar28,b,(void *)0x0);
    puVar2 = PTR_DAT_0127cc1c;
    auVar30._12_4_ = extraout_s3_00;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      auVar30._0_4_ = func_0x00e97f1c();
      auVar30._4_12_ = extraout_var_00;
    }
    pvVar9 = UnityEngine.Physics::OverlapSphere
                       ((void *)0x0,auVar30._0_12_,auVar30._12_4_,
                        (int)UStack_b0.m_UnityRuntimeReferenceData.cachedPtr,pvStack_a0);
    puVar4 = PTR_DAT_0127d588;
    puVar3 = PTR_DAT_0127cf98;
    puVar1 = PTR_DAT_0127cb14;
    pTVar26 = pTStack_90;
    unaff_r6 = uStack_94;
    if (pvVar9 != (void *)0x0) {
      fVar43 = 9999999.0;
      pEVar25 = (Enemy *)0x0;
      pTStack_110 = (TrackingGrenadeScript_TrackedTarget *)0x0;
      do {
        if ((int)*(Enemy **)((int)pvVar9 + 0xc) <= (int)pEVar25) {
          return pTStack_110;
        }
        if (*(Enemy **)((int)pvVar9 + 0xc) <= pEVar25) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_06 = *(TrackingGrenadeScript_TrackedTarget **)((int)pvVar9 + (int)pEVar25 * 4 + 0x10)
        ;
        __this = (TrackingGrenadeScript *)pEVar25;
        if (__this_06 == (TrackingGrenadeScript_TrackedTarget *)0x0) break;
        pUVar10 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this_06,(void *)0x0);
        if (pUVar10 == (UnityEngine_Transform *)0x0) break;
        UnityEngine.Transform::get_position(&UStack_b0,pUVar10);
        UVar28 = UnityEngine.Vector3::get_up(auStack_bc,(void *)0x0);
        b_00.y = (undefined4)extraout_d2_00;
        b_00.x = (float)extraout_s3_01;
        b_00.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
        UVar28 = UnityEngine.Vector3::op_Addition(apLStack_c8,UVar28,b_00,(void *)0x0);
        unaff_r10 = apLStack_c8[0];
        b_01.y = (undefined4)b_00._4_8_;
        b_01.x = (float)extraout_s3_02;
        b_01.z = (float)((ulonglong)b_00._4_8_ >> 0x20);
        auVar31._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_d4,UVar28,b_01,(void *)0x0);
        __this_00.m_Direction.z = (float)uStack_d0;
        __this_00.m_Direction.y = (float)uStack_d4;
        __this_00.m_Origin.y = (float)UStack_b0.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.x = (float)&uStack_48;
        __this_00.m_Direction.x = (float)uStack_9c;
        __this_00.m_Origin.z = (float)pvStack_a0;
        UVar28.y = (undefined4)b_01._4_8_;
        UVar28.x = (float)extraout_s3_03;
        UVar28.z = (float)((ulonglong)b_01._4_8_ >> 0x20);
        auVar31._12_4_ = extraout_s3_03;
        UnityEngine.Ray::_ctor(__this_00,auVar31._0_12_,UVar28,pvStack_cc);
        b_02.x = auVar31._12_4_;
        b_02.y = (undefined4)extraout_d2_01;
        b_02.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
        UVar28 = UnityEngine.Vector3::op_Subtraction(&uStack_e0,auVar31._0_12_,b_02,(void *)0x0);
        uStack_78 = uStack_d8;
        uStack_80 = uStack_e0;
        UnityEngine.Vector3::get_sqrMagnitude(UVar28,&uStack_80);
        fVar27 = uStack_34;
        unaff_r11 = uStack_38;
        uVar8 = uStack_3c;
        pLVar6 = pLStack_40;
        unaff_r6 = uStack_44;
        iVar11 = *(int *)puVar2;
        ray.m_Origin.y = (float)uStack_44;
        ray.m_Origin.x = (float)uStack_48;
        ray.m_Origin.z = (float)pLStack_40;
        if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
          if (*(int *)(iVar11 + 0x60) == 0) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar2;
          }
          unaff_r10 = pLVar6;
        }
        fVar44 = SQRT(distance);
        __this = *(TrackingGrenadeScript **)(*(int *)(iVar11 + 0x50) + 4);
        pTVar26 = (TrackingGrenadeScript_TrackedTarget *)(1 << ((uint)__this & 0x1f));
        ray.m_Direction.y = (float)unaff_r11;
        ray.m_Direction.x = (float)uVar8;
        ray.m_Direction.z = fVar27;
        bVar7 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray,&UStack_74,distance,(int)fVar44,
                           (void *)(1 << (*(uint *)(*(int *)(iVar11 + 0x50) + 0x10) & 0x1f) |
                                   (uint)pTVar26));
        if (!bVar7) {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pTVar26 = __this_06;
          if ((pGVar12 == (GameApp *)0x0) ||
             (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 == (GameMode *)0x0))
          break;
          bVar7 = GameMode::IsVSMode(pGVar13,(void *)0x0);
          if (bVar7) {
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar12 == (GameApp *)0x0) ||
               (__this = (TrackingGrenadeScript *)GameApp::GetGameWorld(pGVar12,(void *)0x0),
               (Enemy *)__this == (Enemy *)0x0)) break;
            unaff_r10 = GameWorld::GetPlayer((GameWorld *)__this,(void *)0x0);
            pUVar14 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_06,(void *)0x0);
            if (pUVar14 == (UnityEngine_GameObject *)0x0) break;
            pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
            iVar11 = System.Int32::Parse((void *)0x0,pSVar15,(void *)0x0);
            __this = (TrackingGrenadeScript *)
                     GameWorld::GetRemotePlayerByUserID((GameWorld *)__this,iVar11,(void *)0x0);
            if ((Enemy *)__this != (Enemy *)0x0) {
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar12 == (GameApp *)0x0) ||
                 (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 == (GameMode *)0x0))
              break;
              bVar7 = GameMode::IsTeamMode(pGVar13,(void *)0x0);
              if (bVar7) {
                bVar7 = Player::IsSameTeam((Player *)__this,(Player *)unaff_r10,(void *)0x0);
                if ((fVar44 < fVar43) && (!bVar7)) goto LAB_000ddb46;
              }
              else if (fVar44 < fVar43) {
LAB_000ddb46:
                pTVar26 = (TrackingGrenadeScript_TrackedTarget *)
                          func_0x00e919f4(*(undefined4 *)puVar4);
                System.Object::_ctor(pTVar26,(void *)0x0);
                if (pTVar26 != (TrackingGrenadeScript_TrackedTarget *)0x0) {
                  pTVar26->remotePlayer = (RemotePlayer *)__this;
                  goto LAB_000ddb5a;
                }
                break;
              }
            }
          }
          else {
            pUVar14 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_06,(void *)0x0);
            if ((pUVar14 == (UnityEngine_GameObject *)0x0) ||
               (pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0),
               pSVar15 == (System_String *)0x0)) break;
            bVar7 = System.String::StartsWith(pSVar15,*(System_String **)puVar3,(void *)0x0);
            if (bVar7) {
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar12 == (GameApp *)0x0) break;
              __this_07 = GameApp::GetGameWorld(pGVar12,(void *)0x0);
              pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_06,(void *)0x0);
              __this = (TrackingGrenadeScript *)0x0;
              if (__this_07 == (GameWorld *)0x0) break;
              __this = (TrackingGrenadeScript *)
                       GameWorld::GetEnemyByID(__this_07,pSVar15,(void *)0x0);
              if (fVar44 < fVar43) {
                pTVar26 = (TrackingGrenadeScript_TrackedTarget *)
                          func_0x00e919f4(*(undefined4 *)puVar4);
                System.Object::_ctor(pTVar26,(void *)0x0);
                if (pTVar26 == (TrackingGrenadeScript_TrackedTarget *)0x0) break;
                ((UnityEngine_ReferenceData *)&pTVar26->enemy)->instanceID = (int)__this;
LAB_000ddb5a:
                fVar43 = fVar44;
                pTStack_110 = pTVar26;
              }
            }
          }
        }
        pEVar25 = (Enemy *)((int)&pEVar25->klass + 1);
      } while( true );
    }
  }
  uVar42 = func_0x00e899f0();
  iVar11 = (int)uVar42;
  uStack_134 = 0xddb7b;
  uStack_158 = 0;
  uStack_150 = 0;
  uVar8 = extraout_r2;
  uStack000000cc = unaff_r6;
  fStack_14c = fVar27;
  pLStack_148 = unaff_r10;
  pEStack_144 = (Enemy *)__this;
  pTStack_140 = pTVar26;
  uStack_13c = unaff_r6;
  puStack_138 = auStack_8c + 0x84;
  if (*(void **)(iVar11 + 0x20) != (void *)0x0) {
    UVar28 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_164,*(void **)(iVar11 + 0x20));
    iStack_1cc = 0xef020d11;
    pvStack_1c8 = (void *)auStack_164._0_4_;
    pvStack_1c4 = (void *)auStack_164._4_4_;
    iStack_1c0 = auStack_164._8_4_;
    uStack_1bc = 0;
    b_03.y = (undefined4)extraout_d2_02;
    b_03.x = (float)extraout_s3_04;
    b_03.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
    auVar32._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_170,UVar28,b_03,(void *)0x0);
    auVar32._12_4_ = extraout_s3_05;
    uStack_150 = uStack_168;
    uStack_158 = uStack_170;
    uVar5 = uStack_158;
    auVar33._4_12_ = auVar32._4_12_;
    uStack_158._0_4_ = (void *)uStack_170;
    auVar33._0_4_ = (void *)uStack_158;
    auVar34._0_8_ = auVar33._0_8_;
    auVar34._8_4_ = uStack_168;
    auVar34._12_4_ = extraout_s3_05;
    uVar46 = FloatVectorMult(auVar34._0_8_,auVar34._0_8_,2,0x20);
    auVar35._8_8_ = auVar34._8_8_;
    uVar45 = FloatVectorMult(auVar35._8_8_,auVar35._8_8_,2,0x20);
    auVar35._0_8_ = FloatVectorAdd(uVar46,uVar45,2);
    if ((float)auVar35._0_8_ < 1.0) {
      return (TrackingGrenadeScript_TrackedTarget *)0x1;
    }
    uStack_158 = uVar5;
    UnityEngine.Vector3::get_normalized
              (auVar35._0_12_,&UStack_188.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar10 = *(UnityEngine_Transform **)(iVar11 + 0x20);
    uVar8 = 0;
    if (pUVar10 != (UnityEngine_Transform *)0x0) {
      auVar36._0_12_ = UnityEngine.Transform::get_position(&UStack_188,pUVar10);
      auVar36._12_4_ = x;
      uStack_190 = 0;
      uStack_194 = 0;
      uStack_18c = 0;
      iStack_1cc = 0;
      UnityEngine.Vector3::_ctor
                (auVar36._0_12_,x,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),
                 &uStack_194);
      auVar37._4_12_ = auVar36._4_12_;
      auVar37._0_4_ = *(undefined4 *)(iVar11 + 0x4c);
      pvStack_1c4 = (void *)0x0;
      iStack_1cc = uStack_18c;
      auVar38._0_8_ = auVar37._0_8_;
      auVar38._8_8_ = auVar36._8_8_;
      pvStack_1c8 = (void *)auVar37._0_4_;
      UnityEngine.Vector3::op_Multiply(auStack_1a0,auVar38._0_12_,auVar36._12_4_,(void *)0x0);
      auVar39._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar39._4_12_ = extraout_var_01;
      iStack_1cc = uStack_198;
      pvStack_1c4 = (void *)0x0;
      UVar28 = UnityEngine.Vector3::op_Multiply
                         (&uStack_1ac,auVar39._0_12_,extraout_var_01._8_4_,(void *)0x0);
      iStack_1cc = UStack_188.m_UnityRuntimeReferenceData.instanceID;
      pvStack_1c8 = (void *)uStack_1ac;
      pvStack_1c4 = (void *)uStack_1a8;
      iStack_1c0 = uStack_1a4;
      uStack_1bc = 0;
      b_04.y = (undefined4)extraout_d2_04;
      b_04.x = (float)extraout_s3_06;
      b_04.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
      UVar28 = UnityEngine.Vector3::op_Addition(apvStack_1b8,UVar28,b_04,(void *)0x0);
      iStack_1cc = 0;
      UnityEngine.Transform::set_position(pUVar10,UVar28,apvStack_1b8[0]);
      return (TrackingGrenadeScript_TrackedTarget *)0x0;
    }
  }
  iVar16 = func_0x00e899f0();
  uStack_1d0 = 0xddc9d;
  uStack_1dc = 0xef020d11;
  uStack_1e0 = 0;
  uStack_1e8 = uVar8;
  uStack_1e4 = unaff_r11;
  ppuStack_1d4 = &puStack_138;
  if (cRam0141cbfc == '\x01') {
    pSVar15 = *(System_String **)PTR_DAT_0127d3f8;
  }
  else {
    iStack_1ec = iVar11;
    uStack_1d8 = (int)((ulonglong)uVar42 >> 0x20);
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uVar8 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar8;
    uVar8 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar8;
    pSVar15 = (System_String *)func_0x00e8f1d0(0x46c);
    uVar42 = CONCAT44(uStack_1d8,iStack_1ec);
    *(System_String **)PTR_DAT_0127d3f8 = pSVar15;
    cRam0141cbfc = '\x01';
  }
  uStack_1d8 = (undefined4)((ulonglong)uVar42 >> 0x20);
  iStack_1ec = (int)uVar42;
  uStack_22c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_228 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_224 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_204 = 0;
  uStack_220 = 0;
  auStack_23c._12_4_ = (void *)0x0;
  fStack_1f0 = 0.0;
  uStack_1f4 = 0;
  uStack_21c = uStack_22c;
  fStack_218 = fStack_228;
  uStack_214 = uStack_224;
  uStack_210 = uStack_22c;
  fStack_20c = fStack_228;
  uStack_208 = uStack_224;
  uStack_200 = uStack_22c;
  fStack_1fc = fStack_228;
  uStack_1f8 = uStack_224;
  pUVar17 = UnityEngine.Resources::Load((void *)0x0,pSVar15,(void *)0x0);
  pUVar18 = (UnityEngine_Object *)0x0;
  if ((pUVar17 != (UnityEngine_Object *)0x0) && (pUVar17->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar18 = pUVar17;
  }
  pUVar18 = UnityEngine.Object::Instantiate((void *)0x0,pUVar18,(void *)0x0);
  pUVar14 = (UnityEngine_GameObject *)0x0;
  if ((pUVar18 != (UnityEngine_Object *)0x0) && (pUVar18->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar14 = (UnityEngine_GameObject *)pUVar18;
  }
  if (*(void **)(iVar16 + 0x20) == (void *)0x0) goto LAB_000de17a;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)auStack_23c,*(void **)(iVar16 + 0x20));
  UVar28 = UnityEngine.Vector3::get_up(auStack_248,(void *)0x0);
  UVar28 = UnityEngine.Vector3::op_Multiply(auStack_254,UVar28,d,(void *)0x0);
  b_05.y = (undefined4)extraout_d2_05;
  b_05.x = (float)extraout_s3_07;
  b_05.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
  UnityEngine.Vector3::op_Addition(&uStack_260,UVar28,b_05,(void *)0x0);
  auVar40._0_12_ = UnityEngine.Vector3::get_down(&uStack_26c,(void *)0x0);
  __this_01.m_Direction.z = (float)uStack_268;
  __this_01.m_Direction.y = (float)uStack_26c;
  __this_01.m_Origin.y = (float)uStack_260;
  __this_01.m_Origin.x = (float)&uStack_204;
  __this_01.m_Origin.z = (float)(undefined4)uStack_25c;
  __this_01.m_Direction.x = (float)uStack_25c._4_4_;
  direction.y = (undefined4)extraout_d2_06;
  direction.x = (float)extraout_s3_08;
  direction.z = (float)((ulonglong)extraout_d2_06 >> 0x20);
  auVar40._12_4_ = extraout_s3_08;
  UnityEngine.Ray::_ctor(__this_01,auVar40._0_12_,direction,pvStack_264);
  fVar43 = fStack_1f0;
  uVar47 = uStack_1f4;
  uVar8 = uStack_1f8;
  fVar27 = fStack_1fc;
  puVar2 = PTR_DAT_0127cc1c;
  fVar44 = auVar40._0_4_;
  ray_00.m_Origin.y = (float)uStack_200;
  ray_00.m_Origin.x = (float)uStack_204;
  iVar11 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    fVar44 = (float)func_0x00e97f1c();
    iVar11 = *(int *)puVar2;
  }
  hitInfo = (UnityEngine_RaycastHit *)(auStack_23c + 0xc);
  pvVar9 = (void *)(1 << (*(uint *)(*(int *)(iVar11 + 0x50) + 4) & 0x1f) |
                   1 << (*(uint *)(*(int *)(iVar11 + 0x50) + 8) & 0x1f));
  uVar48 = 0x41200000;
  uVar49 = 0;
  ray_00.m_Direction.y = (float)uVar47;
  ray_00.m_Direction.x = (float)uVar8;
  ray_00.m_Direction.z = fVar43;
  ray_00.m_Origin.z = fVar27;
  bVar7 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,hitInfo,fVar44,0x41200000,pvVar9);
  if (bVar7) {
    __this_02.m_Normal.z = (float)uVar47;
    __this_02.m_Normal.y = (float)uVar8;
    __this_02.m_FaceID = (int)fVar43;
    __this_02.m_Distance = (float)hitInfo;
    __this_02.m_UV.x = (float)uVar48;
    __this_02.m_UV.y = (float)pvVar9;
    __this_02.m_Collider = (UnityEngine_Collider *)uVar49;
    __this_02.m_Point.y = 0.0;
    __this_02.m_Point.x = (float)(auStack_23c + 0xc);
    __this_02.m_Normal.x = (float)extraout_r3;
    __this_02.m_Point.z = (float)extraout_r2_00;
    pUVar19 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffd14);
    if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
       (pUVar20 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar19,(void *)0x0),
       pUVar20 == (UnityEngine_GameObject *)0x0)) goto LAB_000de17a;
    iVar11 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
    iVar21 = *(int *)puVar2;
    uVar23 = extraout_r2_01;
    uVar24 = extraout_r3_00;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = *(int *)puVar2;
      uVar23 = extraout_r2_02;
      uVar24 = extraout_r3_01;
    }
    if (iVar11 != *(int *)(*(int *)(iVar21 + 0x50) + 8)) {
      __this_03.m_Normal.z = (float)uVar47;
      __this_03.m_Normal.y = (float)uVar8;
      __this_03.m_FaceID = (int)fVar43;
      __this_03.m_Distance = (float)hitInfo;
      __this_03.m_UV.x = (float)uVar48;
      __this_03.m_UV.y = (float)pvVar9;
      __this_03.m_Collider = (UnityEngine_Collider *)uVar49;
      __this_03.m_Point.y = 0.0;
      __this_03.m_Point.x = (float)(auStack_23c + 0xc);
      __this_03.m_Normal.x = (float)uVar24;
      __this_03.m_Point.z = (float)uVar23;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffffd14);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar20 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar20 == (UnityEngine_GameObject *)0x0)) goto LAB_000de17a;
      iVar11 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
      iVar21 = *(int *)puVar2;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar21 = *(int *)puVar2;
      }
      if (iVar11 != *(int *)(*(int *)(iVar21 + 0x50) + 4)) goto LAB_000de02a;
    }
    if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_000de17a;
    pUVar10 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
    __this_04.m_Normal.z = (float)uVar47;
    __this_04.m_Normal.y = (float)uVar8;
    __this_04.m_FaceID = (int)fVar43;
    __this_04.m_Distance = (float)hitInfo;
    __this_04.m_UV.x = (float)uVar48;
    __this_04.m_UV.y = (float)pvVar9;
    __this_04.m_Collider = (UnityEngine_Collider *)uVar49;
    __this_04.m_Point.y = (float)(auStack_23c + 0xc);
    __this_04.m_Point.x = (float)auStack_278;
    __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
    __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffd14);
    UVar28 = UnityEngine.Vector3::get_up(auStack_284,(void *)0x0);
    UVar28 = UnityEngine.Vector3::op_Multiply(&uStack_290,UVar28,d_00,(void *)0x0);
    uVar8 = 0;
    b_06.y = (undefined4)extraout_d2_07;
    b_06.x = (float)extraout_s3_09;
    b_06.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
    UVar28 = UnityEngine.Vector3::op_Addition(apvStack_29c,UVar28,b_06,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
    uVar47 = 0;
    UnityEngine.Transform::set_position(pUVar10,UVar28,apvStack_29c[0]);
    pUVar10 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
    UnityEngine.Vector3::get_up(auStack_2a8,(void *)0x0);
    __this_05.m_Normal.z = (float)uStack_290;
    __this_05.m_Normal.y = (float)uVar47;
    __this_05.m_FaceID = uStack_28c;
    __this_05.m_Distance = (float)uStack_288;
    __this_05.m_UV.x = (float)uVar8;
    __this_05.m_UV.y = (float)pvVar9;
    __this_05.m_Collider = (UnityEngine_Collider *)uVar49;
    __this_05.m_Point.y = (float)(auStack_23c + 0xc);
    __this_05.m_Point.x = (float)auStack_2b4;
    __this_05.m_Point.z = (float)(int)((ulonglong)extraout_r3_03 << 0x20);
    __this_05.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_03 << 0x20) >> 0x20);
    UVar28 = UnityEngine.RaycastHit::get_normal(__this_05,in_stack_fffffd14);
    toDirection.y = (undefined4)extraout_d2_08;
    toDirection.x = (float)extraout_s3_10;
    toDirection.z = (float)((ulonglong)extraout_d2_08 >> 0x20);
    value = UnityEngine.Quaternion::FromToRotation(apvStack_2c4,UVar28,toDirection,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
    UnityEngine.Transform::set_rotation(pUVar10,value,apvStack_2c4[0]);
  }
LAB_000de02a:
  if ((pUVar14 != (UnityEngine_GameObject *)0x0) &&
     (pUVar10 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0),
     pUVar10 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_2dc + 0xc),pUVar10);
    pUVar10 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
    if (pUVar10 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_up((UnityEngine_Transform *)auStack_2dc,pUVar10);
      __this_08 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      fVar27 = extraout_s0;
      Timer::_ctor(__this_08,(void *)0x0);
      if (__this_08 != (Timer *)0x0) {
        Timer::SetTimer(__this_08,fVar27,true,(void *)0x0);
        pUVar22 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                            (pUVar14,*(void **)PTR_DAT_0127d240);
        if (pUVar22 != (UILabel *)0x0) {
          pUVar22->mMat = *(UnityEngine_Material **)(iVar16 + 0x2c);
          pUVar22->mTex = *(UnityEngine_Texture **)(iVar16 + 0x30);
          puVar2 = PTR_DAT_0127cb14;
          (pUVar22->mColor).r = (float)__this_08;
          *(undefined1 *)&(pUVar22->mColor).g = *(undefined1 *)(iVar16 + 0x54);
          iVar11 = *(int *)puVar2;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar12 != (GameApp *)0x0) &&
             (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
            bVar7 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
            pTVar26 = (TrackingGrenadeScript_TrackedTarget *)(uint)bVar7;
            if (pTVar26 == (TrackingGrenadeScript_TrackedTarget *)0x1) {
              __this_09 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar41._4_12_ = extraout_var_02;
              auVar41._0_4_ = extraout_s0_00;
              dir.x = extraout_var_02._8_4_;
              dir.y = (float)extraout_s4;
              dir.z = extraout_s5;
              PlayerFireRocketRequest::_ctor
                        (__this_09,0x1a,auVar41._0_12_,dir,(void *)auStack_2dc._12_4_);
              iVar11 = *(int *)puVar2;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar12 == (GameApp *)0x0) ||
                 (__this_10 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
                 __this_10 == (NetworkManager *)0x0)) goto LAB_000de17a;
              NetworkManager::SendRequest(__this_10,__this_09,(void *)0x0);
              pTVar26 = extraout_r0_01;
            }
            return pTVar26;
          }
        }
      }
    }
  }
LAB_000de17a:
  uVar42 = func_0x00e899f0();
  ((TrackingGrenadeScript_TrackedTarget *)uVar42)[2].monitor = (void *)((ulonglong)uVar42 >> 0x20);
  return (TrackingGrenadeScript_TrackedTarget *)uVar42;
}
