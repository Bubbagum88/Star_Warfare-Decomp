// CoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopHUDBattle__UpdateEnergy (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a1a0

/* WARNING: Removing unreachable block (ram,0x0022dc68) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::UpdateEnergy(CoopHUDBattle *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Vector3 position;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  undefined4 uVar3;
  undefined *puVar4;
  bool bVar5;
  UnityEngine_GUILayoutEntry *__this_03;
  RemotePlayer *pRVar6;
  undefined4 *puVar7;
  Player *pPVar8;
  UnityEngine_GameObject *pUVar9;
  RemotePlayer *pRVar10;
  VSBattleInformation *pVVar11;
  UserStateUI *pUVar12;
  int iVar13;
  int iVar14;
  Enemy *__this_04;
  undefined4 uVar15;
  UVOffsetScript *extraout_r0;
  UnityEngine_Transform *extraout_r0_00;
  UnityEngine_Camera *__this_05;
  UnityEngine_Camera *__this_06;
  void *pvVar16;
  UnityEngine_Collider *pUVar17;
  UnityEngine_GameObject *pUVar18;
  GameApp *pGVar19;
  System_String *enemyID;
  EnemyState *pEVar20;
  GameWorld *pGVar21;
  LocalPlayer *__this_07;
  GameMode *__this_08;
  PlayerState *pPVar22;
  Timer *pTVar23;
  UVOffsetScript *extraout_r0_01;
  GameSubUI *__this_09;
  UnityEngine_GUILayoutEntry *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  RemotePlayer *method_00;
  Enemy *pEVar24;
  RemotePlayer *unaff_r8;
  Timer *unaff_r10;
  char cVar25;
  char cVar26;
  undefined1 uVar27;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float distance;
  undefined4 extraout_s1;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  float x;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 uVar28;
  undefined8 uVar29;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 a;
  undefined1 auStackY_260 [4];
  RemotePlayer *pRStackY_25c;
  undefined *puStackY_258;
  UnityEngine_GUILayoutEntry *pUStackY_254;
  undefined4 *puStackY_250;
  undefined4 *puStackY_24c;
  undefined4 uStackY_248;
  void *pvStackY_244;
  UnityEngine_GameObject *pUStackY_240;
  UnityEngine_Transform *pUStackY_23c;
  undefined4 uStackY_238;
  void *pvStackY_234;
  UnityEngine_GameObject *pUStackY_230;
  UnityEngine_Transform *pUStackY_22c;
  void *pvStackY_228;
  void *pvStackY_224;
  UnityEngine_GameObject *pUStackY_220;
  UnityEngine_Transform *pUStackY_21c;
  void *pvStackY_218;
  void *pvStackY_214;
  UnityEngine_GameObject *pUStackY_210;
  UnityEngine_Transform *pUStackY_20c;
  undefined4 uStackY_208;
  void *pvStackY_204;
  UnityEngine_GameObject *pUStackY_200;
  UnityEngine_Transform *pUStackY_1fc;
  UnityEngine_GameObject UStackY_1f8;
  UnityEngine_CharacterController *pUStackY_1e8;
  undefined4 *puStackY_1e4;
  undefined4 uStackY_1e0;
  Weapon *pWStackY_1dc;
  void *pvStackY_1d8;
  Timer *pTStackY_1d4;
  UserState *pUStackY_1d0;
  Timer *pTStackY_1cc;
  RemotePlayer *pRStackY_1c8;
  undefined1 auStackY_1c4 [4];
  UnityEngine_GameObject *pUStackY_1c0;
  Weapon *pWStackY_1bc;
  void *pvStackY_1b8;
  undefined *puStackY_1ac;
  UnityEngine_Transform *pUStackY_1a8;
  UnityEngine_Transform *pUStackY_1a4;
  UnityEngine_Transform *pUStackY_1a0;
  undefined1 *puStackY_19c;
  System_Collections_Hashtable *pSStackY_130;
  float fStackY_12c;
  UnityEngine_RaycastHit *hitInfo;
  Timer *pTVar30;
  undefined4 uVar31;
  Enemy *in_stack_fffffef4;
  Timer *apTStack_104 [3];
  undefined1 auStack_f8 [12];
  UnityEngine_Transform UStack_ec;
  InputController *pIStack_dc;
  AlphaAnimationScript *pAStack_d8;
  undefined8 uStack_d4;
  undefined1 auStack_c8 [24];
  PlayerVSStatistics *pPStack_b0;
  float fStack_ac;
  Timer *pTStack_a8;
  undefined1 auStack_a4 [4];
  NetworkTransformInterpolation *pNStack_a0;
  undefined1 auStack_9c [8];
  UnityEngine_RaycastHit UStack_94;
  undefined1 auStack_68 [16];
  Timer *pTStack_58;
  RemotePlayer *pRStack_54;
  
  pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->mUserState != (UserState *)0x0) &&
     (iVar13 = UserState::get_Enegy(__this->mUserState,(void *)0x0), pUVar12 != (UserStateUI *)0x0))
  {
    pUVar12->mAmmo = iVar13;
    return;
  }
  iVar13 = func_0x00e899f0();
  if (*(Player **)(iVar13 + 0x10) != (Player *)0x0) {
    iVar14 = Player::GetCombo(*(Player **)(iVar13 + 0x10),(void *)0x0);
    if (iVar14 < 2) {
      *(undefined4 *)(iVar13 + 0x18) = 0;
      return;
    }
    if (*(int *)(iVar13 + 0x18) == iVar14) {
      return;
    }
    *(int *)(iVar13 + 0x18) = iVar14;
    pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar12 != (UserStateUI *)0x0) {
      pUVar12->mComboNum = iVar14;
      return;
    }
  }
  __this_04 = (Enemy *)func_0x00e899f0();
  if (cRam0141e890 == '\0') {
    uVar15 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar15;
    uVar15 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar15;
    cRam0141e890 = '\x01';
  }
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pEVar24 = *(Enemy **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pRStack_54 = (RemotePlayer *)0x0;
  pTStack_58 = (Timer *)0x0;
  UStack_94.m_Point.x = 0.0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar28._4_4_ = extraout_r0;
  uVar28._0_4_ = extraout_r0;
  uVar29 = FloatVectorSub(uVar28,CONCAT44(extraout_s3,__this_04->target),2,0x20);
  if ((float)uVar29 <= 0.2) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_04->target = extraout_r0_00;
  __this_05 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_05 != (UnityEngine_Camera *)0x0) {
    unaff_r8 = (RemotePlayer *)
               UnityEngine.Component::get_transform((UnityEngine_Component *)__this_05,(void *)0x0);
    __this_06 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_06 != (UnityEngine_Camera *)0x0) &&
       (__this_04 = (Enemy *)UnityEngine.Component::GetComponent<GUILayer>
                                       ((UnityEngine_Component *)__this_06,
                                        *(void **)PTR_DAT_0127ca88), __this_04 != (Enemy *)0x0)) {
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_9c,__this_04);
      iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      UVar1 = ThirdPersonStandardCameraScript::get_ReticlePosition
                        ((ThirdPersonStandardCameraScript *)auStack_a4,__this_04);
      uVar28 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
      fStack_ac = 0.0;
      pPStack_b0 = (PlayerVSStatistics *)0x0;
      uVar29 = FloatVectorSub(uVar28,CONCAT44(UVar1.y,pNStack_a0),2,0x20);
      pTStack_a8 = (Timer *)0x0;
      UVar2.z = extraout_s2;
      UVar2.x = (float)(int)uVar29;
      UVar2.y = (float)(int)((ulonglong)uVar29 >> 0x20);
      UnityEngine.Vector3::_ctor(UVar2,x,y,z,&pPStack_b0);
      unaff_r10 = pTStack_a8;
      position.y = (float)extraout_s1;
      position.x = (float)extraout_s0;
      position.z = extraout_s2_00;
      UnityEngine.Camera::ScreenToWorldPoint
                ((UnityEngine_Camera *)(auStack_c8 + 0xc),position,__this_05);
      if (unaff_r8 != (RemotePlayer *)0x0) {
        UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_c8,unaff_r8);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5;
        UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_d4,UVar2,b,(void *)0x0);
        uVar28 = uStack_d4;
        UnityEngine.Vector3::get_normalized(UVar2,&UStack_ec.m_UnityRuntimeReferenceData.cachedPtr);
        UVar2 = UnityEngine.Transform::get_position(&UStack_ec,unaff_r8);
        a.z = extraout_s3_01;
        a.x = UVar2.y;
        a.y = UVar2.z;
        UVar2 = UnityEngine.Vector3::op_Multiply(auStack_f8,UVar2.x,a,(void *)0x0);
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)a.z;
        b_00.z = extraout_s5_00;
        UVar2 = UnityEngine.Vector3::op_Addition(apTStack_104,UVar2,b_00,(void *)0x0);
        __this_00.m_Direction.z = (float)pIStack_dc;
        __this_00.m_Direction.y = (float)UStack_ec.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.y = (float)apTStack_104[0];
        __this_00.m_Origin.x = (float)auStack_68;
        __this_00.m_Origin.z = (float)apTStack_104[1];
        __this_00.m_Direction.x = (float)apTStack_104[2];
        direction.y = (float)b_00.y;
        direction.x = (float)extraout_s3_02;
        direction.z = b_00.z;
        UnityEngine.Ray::_ctor(__this_00,UVar2,direction,pAStack_d8);
        puVar4 = PTR_DAT_0127cc1c;
        iVar13 = *(int *)PTR_DAT_0127cc1c;
        __this_04 = pEVar24;
        distance = extraout_s0_00;
        if ((*(byte *)(iVar13 + 0xad) & 1) != 0) {
          if (*(int *)(iVar13 + 0x60) == 0) {
            distance = (float)func_0x00e97f1c();
            iVar13 = *(int *)puVar4;
          }
          __this_04 = pEVar24;
          in_stack_fffffef4 = pEVar24;
        }
        iVar13 = *(int *)(iVar13 + 0x50);
        uVar31._0_1_ = false;
        uVar31._1_1_ = false;
        uVar31._2_2_ = 0;
        pTVar30 = (Timer *)0x447a0000;
        hitInfo = &UStack_94;
        pvVar16 = (void *)(1 << (*(uint *)(iVar13 + 0x10) & 0x1f) |
                           1 << (*(uint *)(iVar13 + 4) & 0x1f) | 1 << (*(uint *)(iVar13 + 8) & 0x1f)
                          | 1 << (*(uint *)(iVar13 + 0xc) & 0x1f));
        pEVar24 = __this_04;
        pTVar23 = pTStack_58;
        pRVar6 = pRStack_54;
        bVar5 = UnityEngine.Physics::Raycast
                          ((void *)0x0,
                           (UnityEngine_Ray)
                           (ZEXT1224(CONCAT48(__this_04,CONCAT44(uVar3,uVar15))) << 0x20),hitInfo,
                           distance,0x447a0000,pvVar16);
        unaff_r10 = pTStack_58;
        unaff_r8 = pRStack_54;
        if (bVar5) {
          __this_01.m_Normal.z = (float)pTVar23;
          __this_01.m_Normal.y = (float)pEVar24;
          __this_01.m_FaceID = (int)pRVar6;
          __this_01.m_Distance = (float)hitInfo;
          __this_01.m_UV.x = (float)pTVar30;
          __this_01.m_UV.y = (float)pvVar16;
          __this_01.m_Collider = (UnityEngine_Collider *)uVar31;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)&UStack_94;
          __this_01.m_Normal.x = (float)extraout_r3;
          __this_01.m_Point.z = (float)extraout_r2;
          pUVar17 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffef4);
          if ((pUVar17 != (UnityEngine_Collider *)0x0) &&
             (pUVar18 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar17,(void *)0x0),
             pUVar18 != (UnityEngine_GameObject *)0x0)) {
            __this_04 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
            iVar13 = *(int *)puVar4;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)puVar4;
            }
            if (__this_04 != *(Enemy **)(*(int *)(iVar13 + 0x50) + 0xc)) {
              pEVar24 = (Enemy *)0x0;
              bVar5 = false;
              goto LAB_0022e5de;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar19 != (GameApp *)0x0) {
              __this_04 = (Enemy *)GameApp::GetGameWorld(pGVar19,(void *)0x0);
              __this_02.m_Normal.z = (float)pTVar23;
              __this_02.m_Normal.y = (float)pEVar24;
              __this_02.m_FaceID = (int)pRVar6;
              __this_02.m_Distance = (float)hitInfo;
              __this_02.m_UV.x = (float)pTVar30;
              __this_02.m_UV.y = (float)pvVar16;
              __this_02.m_Collider = (UnityEngine_Collider *)uVar31;
              __this_02.m_Point.y = 0.0;
              __this_02.m_Point.x = (float)&UStack_94;
              __this_02.m_Normal.x = (float)extraout_r3_00;
              __this_02.m_Point.z = (float)extraout_r2_00;
              pUVar17 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffef4);
              if (((pUVar17 != (UnityEngine_Collider *)0x0) &&
                  (pUVar18 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUVar17,(void *)0x0),
                  pUVar18 != (UnityEngine_GameObject *)0x0)) &&
                 (enemyID = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar18,(void *)0x0),
                 __this_04 != (Enemy *)0x0)) {
                pEVar24 = (Enemy *)0x0;
                __this_04 = GameWorld::GetEnemyByID((GameWorld *)__this_04,enemyID,(void *)0x0);
                if (__this_04 == (Enemy *)0x0) {
                  bVar5 = true;
                }
                else {
                  pEVar20 = Enemy::GetState(__this_04,(void *)0x0);
                  puVar4 = PTR_DAT_0127cac4;
                  iVar13 = *(int *)PTR_DAT_0127cac4;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar4;
                  }
                  if (pEVar20 == *(EnemyState **)(*(int *)(iVar13 + 0x50) + 0x14)) {
                    bVar5 = true;
                    pEVar24 = (Enemy *)0x0;
                  }
                  else {
                    bVar5 = Enemy::IsBoss(__this_04,(void *)0x0);
                    if (bVar5) {
                      __this_04 = (Enemy *)0x0;
                    }
                    bVar5 = true;
                    pEVar24 = __this_04;
                  }
                }
                goto LAB_0022e5de;
              }
            }
          }
        }
        else {
          bVar5 = false;
          pEVar24 = (Enemy *)0x0;
LAB_0022e5de:
          pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar12 != (UserStateUI *)0x0) {
            UserStateUI::SetAim(pUVar12,bVar5,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (((pGVar19 != (GameApp *)0x0) &&
                (pGVar21 = GameApp::GetGameWorld(pGVar19,(void *)0x0), pGVar21 != (GameWorld *)0x0))
               && (__this_07 = GameWorld::GetPlayer(pGVar21,(void *)0x0),
                  __this_07 != (LocalPlayer *)0x0)) {
              LocalPlayer::SetAimEnemy(__this_07,pEVar24,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  pvVar16 = __this_04->klass;
  pSStackY_130 = (System_Collections_Hashtable *)__this_04->animation;
  fStackY_12c = 3.205006e-39;
  if (cRam0141e894 == '\x01') {
    iVar13 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar13 = func_0x00e8e7f8(0xcd,extraout_r1_00,__this_04->monitor,
                             ((UnityEngine_ReferenceData *)&__this_04->enemyObject)->instanceID);
    *(int *)PTR_DAT_0127cb14 = iVar13;
    cRam0141e894 = '\x01';
  }
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar19 != (GameApp *)0x0) &&
     (__this_08 = GameApp::GetGameMode(pGVar19,(void *)0x0), __this_08 != (GameMode *)0x0)) {
    bVar5 = GameMode::IsCoopMode(__this_08,(void *)0x0);
    cVar26 = cRam0141e8c4;
    if (!bVar5) {
      return;
    }
    if (*(int *)((int)pvVar16 + 0x20) != 0) {
      pUStackY_1a4 = (UnityEngine_Transform *)&pSStackY_130;
      puStackY_19c = auStackY_260;
      puStackY_1ac = PTR____gxx_personality_sj0_0127c070;
      pUStackY_1a8 = (UnityEngine_Transform *)&UNK_0125b468;
      pUStackY_1a0 = (UnityEngine_Transform *)&UNK_0022dbb3;
      __Unwind_SjLj_Register(auStackY_1c4);
      if (cVar26 == '\0') {
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        uVar15 = func_0x00e8e7f8(0x3fd);
        *(undefined4 *)PTR_DAT_0127ee44 = uVar15;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        uVar15 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        uVar15 = func_0x00e8e7f8(0x3fe);
        *(undefined4 *)PTR_DAT_0127ed78 = uVar15;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        uVar15 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar15;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        uVar15 = func_0x00e8e864(0x800001f8);
        *(undefined4 *)PTR_DAT_0127ee1c = uVar15;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        uVar15 = func_0x00e8e864(0x800001f9);
        *(undefined4 *)PTR_DAT_0127edfc = uVar15;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        uVar15 = func_0x00e8e864(0x800001fa);
        *(undefined4 *)PTR_DAT_0127ed58 = uVar15;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        uVar15 = func_0x00e8e864(0x800001fb);
        *(undefined4 *)PTR_DAT_0127ed38 = uVar15;
        cRam0141e8c4 = '\x01';
      }
      pvStackY_204 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      pUStackY_200 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      pUStackY_1fc = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pRVar6 = (RemotePlayer *)&UStackY_1f8;
      method_00 = (RemotePlayer *)0xffffffff;
      UStackY_1f8.klass = (void *)0x0;
      uStackY_208 = 0;
      pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
      UStackY_1f8.monitor = pvStackY_204;
      UStackY_1f8.m_UnityRuntimeReferenceData.instanceID = (int)pUStackY_200;
      UStackY_1f8.m_UnityRuntimeReferenceData.cachedPtr = pUStackY_1fc;
      pUStackY_1d0 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee44);
      pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pUStackY_1d0,*(void **)PTR_DAT_0127ee1c);
      pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      pTVar23 = unaff_r10;
      if (pUVar12 == (UserStateUI *)0x0) {
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e899f0();
        pUVar18 = &UStackY_1f8;
        cVar25 = SBORROW4((int)pvStackY_1b8,1);
        cVar26 = (int)pvStackY_1b8 + -1 < 0;
        uVar27 = pvStackY_1b8 == (void *)0x1;
        if (!(bool)uVar27) goto LAB_0022dd72;
        puVar7 = (undefined4 *)___cxa_begin_catch(pWStackY_1bc);
        unaff_r8 = (RemotePlayer *)*puVar7;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        ___cxa_end_catch();
        method_00 = (RemotePlayer *)0x0;
      }
      else {
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        method_00 = UserStateUI::GetRemotePlayerList(pUVar12,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e97f1c();
        }
        pUVar18 = (UnityEngine_GameObject *)0xffffffff;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        cVar26 = (int)pGVar19 < 0;
        cVar25 = '\0';
        uVar27 = 1;
        if (pGVar19 == (GameApp *)0x0) goto LAB_0022dd60;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        pGVar21 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
        cVar26 = (int)pGVar21 < 0;
        cVar25 = '\0';
        uVar27 = 1;
        if (pGVar21 == (GameWorld *)0x0) goto LAB_0022dd56;
        pUVar18 = (UnityEngine_GameObject *)0xffffffff;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        pTStackY_1cc = GameWorld::GetRemotePlayers(pGVar21,(void *)0x0);
        cVar26 = (int)method_00 < 0;
        cVar25 = '\0';
        uVar27 = 1;
        if (method_00 == (RemotePlayer *)0x0) goto LAB_0022dd60;
        puStackY_258 = PTR_DAT_0127edfc;
        pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStackY_218,method_00);
        UStackY_1f8.klass = pvStackY_218;
        UStackY_1f8.monitor = pvStackY_214;
        UStackY_1f8.m_UnityRuntimeReferenceData.instanceID = (int)pUStackY_210;
        UStackY_1f8.m_UnityRuntimeReferenceData.cachedPtr = pUStackY_20c;
        puStackY_24c = (undefined4 *)PTR_DAT_0127ed38;
        puStackY_250 = (undefined4 *)PTR_DAT_0127ed58;
        while( true ) {
          pUStackY_1c0 = (UnityEngine_GameObject *)0x12;
          bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&UStackY_1f8,(void *)*puStackY_24c);
          if (!bVar5) break;
          pUStackY_1c0 = (UnityEngine_GameObject *)0x13;
          __this_03 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&UStackY_1f8,(void *)*puStackY_250);
          if (__this_03 == (UnityEngine_GUILayoutEntry *)0x0) {
            pUStackY_1c0 = (UnityEngine_GameObject *)0x1;
            func_0x00e899f0();
            __this_03 = extraout_r1;
          }
          pUStackY_1c0 = (UnityEngine_GameObject *)0x2;
          pUStackY_254 = __this_03;
          pRVar6 = UserStateUI.RemotePlayerUI::get_RemotePlayer
                             ((UserStateUI_RemotePlayerUI *)__this_03,(void *)0x0);
          if (pRVar6 == (RemotePlayer *)0x0) {
            pUStackY_1c0 = (UnityEngine_GameObject *)0x3;
            pRVar6 = (RemotePlayer *)func_0x00e899f0();
          }
          pUStackY_1c0 = (UnityEngine_GameObject *)0x4;
          pUVar18 = Player::GetGameObject((Player *)pRVar6,(void *)0x0);
          pUStackY_1c0 = (UnityEngine_GameObject *)0x5;
          bVar5 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar5) goto LAB_0022da4e;
          pUStackY_1c0 = (UnityEngine_GameObject *)0x6;
          pRVar6 = UserStateUI.RemotePlayerUI::get_RemotePlayer
                             ((UserStateUI_RemotePlayerUI *)pUStackY_254,(void *)0x0);
          if (pRVar6 == (RemotePlayer *)0x0) {
            pUStackY_1c0 = (UnityEngine_GameObject *)0x7;
            pRVar6 = (RemotePlayer *)func_0x00e899f0();
          }
          pUStackY_1c0 = (UnityEngine_GameObject *)0x8;
          pUVar18 = Player::GetGameObject((Player *)pRVar6,(void *)0x0);
          if (pUVar18 == (UnityEngine_GameObject *)0x0) {
            pUStackY_1c0 = (UnityEngine_GameObject *)0x9;
            pUVar18 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          pUStackY_1c0 = (UnityEngine_GameObject *)0xa;
          bVar5 = UnityEngine.GameObject::get_active(pUVar18,(void *)0x0);
          if (!bVar5) goto LAB_0022da4e;
          pUStackY_1c0 = (UnityEngine_GameObject *)0xb;
          pRStackY_25c = UserStateUI.RemotePlayerUI::get_RemotePlayer
                                   ((UserStateUI_RemotePlayerUI *)pUStackY_254,(void *)0x0);
          if (pTStackY_1cc == (Timer *)0x0) {
            pUStackY_1c0 = (UnityEngine_GameObject *)0xc;
            func_0x00e899f0();
          }
          pUStackY_1c0 = (UnityEngine_GameObject *)0xd;
          func_0x00e97d5c(&pUStackY_1e8,0x18,pTStackY_1cc);
          pUStackY_1c0 = (UnityEngine_GameObject *)0xe;
          iVar13 = (*(code *)*puStackY_1e4)(pUStackY_1e8,pRStackY_25c);
          if (iVar13 == 0) {
LAB_0022da4e:
            if (pUStackY_1d0 == (UserState *)0x0) {
              pUStackY_1c0 = (UnityEngine_GameObject *)0xf;
              func_0x00e899f0();
            }
            pUStackY_1c0 = (UnityEngine_GameObject *)0x10;
            func_0x00e97d5c(&uStackY_1e0,0x16,pUStackY_1d0);
            pUStackY_1c0 = (UnityEngine_GameObject *)0x11;
            (*pWStackY_1dc->klass)(uStackY_1e0,pUStackY_254);
          }
        }
        unaff_r8 = (RemotePlayer *)0x0;
        method_00 = (RemotePlayer *)0x97;
      }
      pRVar6 = (RemotePlayer *)&UStackY_1f8;
      pUVar18 = (UnityEngine_GameObject *)0xffffffff;
      pvStackY_228 = UStackY_1f8.klass;
      pvStackY_224 = UStackY_1f8.monitor;
      pUStackY_220 = (UnityEngine_GameObject *)UStackY_1f8.m_UnityRuntimeReferenceData.instanceID;
      pUStackY_21c = UStackY_1f8.m_UnityRuntimeReferenceData.cachedPtr;
      pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
      iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar26 = iVar13 < 0;
      cVar25 = '\0';
      uVar27 = 1;
      if (iVar13 == 0) goto LAB_0022dd60;
      pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&pvStackY_1d8,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
      (*pTStackY_1d4->klass)(pvStackY_1d8);
      pRVar6 = (RemotePlayer *)0x0;
      if (method_00 != (RemotePlayer *)0x97) {
        cVar26 = (int)unaff_r8 < 0;
        uVar27 = unaff_r8 == (RemotePlayer *)0x0;
        cVar25 = '\0';
        pRVar6 = method_00;
        if (!(bool)uVar27) goto LAB_0022dd66;
      }
      cVar26 = (int)pUStackY_1d0 < 0;
      cVar25 = '\0';
      uVar27 = 1;
      pRStackY_1c8 = pRVar6;
      if (pUStackY_1d0 == (UserState *)0x0) goto LAB_0022dd56;
      pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
      pRStackY_25c = unaff_r8;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_238,pUStackY_1d0);
      uStackY_208 = uStackY_238;
      pvStackY_204 = pvStackY_234;
      pUStackY_200 = pUStackY_230;
      pUStackY_1fc = pUStackY_22c;
      while( true ) {
        pUStackY_1c0 = (UnityEngine_GameObject *)0x17;
        bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStackY_208,(void *)*puStackY_24c);
        pRVar6 = pRStackY_25c;
        if (!bVar5) break;
        pUStackY_1c0 = (UnityEngine_GameObject *)0x18;
        pUStackY_254 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStackY_208,(void *)*puStackY_250);
        pUStackY_1c0 = (UnityEngine_GameObject *)0x14;
        pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar12 == (UserStateUI *)0x0) {
          pUStackY_1c0 = (UnityEngine_GameObject *)0x15;
          pUVar12 = (UserStateUI *)func_0x00e899f0();
        }
        pUStackY_1c0 = (UnityEngine_GameObject *)0x16;
        UserStateUI::RemoveRemotePlayer
                  (pUVar12,(UserStateUI_RemotePlayerUI *)pUStackY_254,(void *)0x0);
      }
      method_00 = (RemotePlayer *)0xd7;
      pUVar18 = (UnityEngine_GameObject *)0xffffffff;
      uStackY_248 = uStackY_208;
      pvStackY_244 = pvStackY_204;
      pUStackY_240 = pUStackY_200;
      pUStackY_23c = pUStackY_1fc;
      pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
      iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar26 = iVar13 < 0;
      cVar25 = '\0';
      uVar27 = 1;
      if (iVar13 == 0) goto LAB_0022dd60;
      pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&pvStackY_1d8,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
      (*pTStackY_1d4->klass)(pvStackY_1d8);
      cVar26 = (int)pTStackY_1cc < 0;
      cVar25 = '\0';
      uVar27 = 1;
      if (pTStackY_1cc == (Timer *)0x0) goto LAB_0022dd56;
      method_00 = (RemotePlayer *)0x0;
      pUVar18 = (UnityEngine_GameObject *)0xffffffff;
      pRVar10 = (RemotePlayer *)&pvStackY_1d8;
      do {
        pUStackY_1c0 = pUVar18;
        func_0x00e97d5c(pRVar10,0x14,pTStackY_1cc);
        pUStackY_1c0 = pUVar18;
        iVar13 = (*pTStackY_1d4->klass)(pvStackY_1d8);
        if (iVar13 <= (int)method_00) {
          __Unwind_SjLj_Unregister(auStackY_1c4);
          return;
        }
        pUStackY_1c0 = pUVar18;
        func_0x00e97d5c(pRVar10,0x1f,pTStackY_1cc);
        pUStackY_1c0 = pUVar18;
        pPVar8 = (Player *)(*pTStackY_1d4->klass)(pvStackY_1d8,method_00);
        cVar26 = (int)pPVar8 < 0;
        cVar25 = '\0';
        uVar27 = 1;
        unaff_r8 = pRVar10;
        pTVar23 = unaff_r10;
        if (pPVar8 == (Player *)0x0) goto LAB_0022dd56;
        pUStackY_1c0 = pUVar18;
        pUVar9 = Player::GetGameObject(pPVar8,(void *)0x0);
        pUStackY_1c0 = pUVar18;
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        cVar25 = '\0';
        if (bVar5) {
          uVar27 = 0;
          cVar26 = '\0';
          pUStackY_1c0 = pUVar18;
          func_0x00e97d5c(pRVar10,0x1f,pTStackY_1cc);
          pUStackY_1c0 = pUVar18;
          pPVar8 = (Player *)(*pTStackY_1d4->klass)(pvStackY_1d8,method_00);
          if (pPVar8 == (Player *)0x0) goto LAB_0022dd56;
          uVar27 = 1;
          cVar26 = '\0';
          pUStackY_1c0 = pUVar18;
          pUVar9 = Player::GetGameObject(pPVar8,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_0022dd56;
          pUStackY_1c0 = pUVar18;
          bVar5 = UnityEngine.GameObject::get_active(pUVar9,(void *)0x0);
          pTVar23 = pTStackY_1cc;
          cVar25 = SBORROW4((uint)bVar5,1);
          if (bVar5 == 1) {
            pUStackY_1c0 = pUVar18;
            pRVar6 = (RemotePlayer *)UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            while( true ) {
              uVar27 = 0;
              cVar26 = '\0';
              pUStackY_1c0 = pUVar18;
              func_0x00e97d5c(pRVar10,0x1f,pTVar23);
              pUStackY_1c0 = pUVar18;
              pRVar10 = (RemotePlayer *)(*pTStackY_1d4->klass)(pvStackY_1d8,method_00);
              if (pRVar6 != (RemotePlayer *)0x0) break;
LAB_0022dd56:
              pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
              func_0x00e899f0();
LAB_0022dd60:
              pUStackY_1c0 = pUVar18;
              func_0x00e899f0();
LAB_0022dd66:
              pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
              func_0x001c50f0(unaff_r8);
LAB_0022dd72:
              pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
              __Unwind_SjLj_Resume();
              pUStackY_1c0 = (UnityEngine_GameObject *)0xffffffff;
              uVar29 = func_0x001c50f0(pRVar6);
              pRVar10 = (RemotePlayer *)uVar29;
              if ((bool)uVar27 || cVar26 != cVar25) {
                if (cRam0141e908 == '\x01') {
                  iVar13 = *(int *)PTR_DAT_0127cb14;
                }
                else {
                  iVar13 = func_0x00e8e7f8(0xcd,(int)((ulonglong)uVar29 >> 0x20),(int)pRVar10 << 4);
                  *(int *)PTR_DAT_0127cb14 = iVar13;
                  cRam0141e908 = '\x01';
                }
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar19 != (GameApp *)0x0) &&
                   (pGVar21 = GameApp::GetGameWorld(pGVar19,(void *)0x0),
                   pGVar21 != (GameWorld *)0x0)) {
                  pVVar11 = GameWorld::get_BattleInfo(pGVar21,(void *)0x0);
                  if (pVVar11 == (VSBattleInformation *)0x0) {
                    return;
                  }
                  pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                  if (pUVar12 != (UserStateUI *)0x0) {
                    pUVar12->mVSBattleInformation = pVVar11;
                    return;
                  }
                }
                func_0x00e899f0();
                return;
              }
            }
            pUStackY_1c0 = pUVar18;
            UserStateUI::AddRemotePlayerIfNotExist((UserStateUI *)pRVar6,pRVar10,(void *)0x0);
            pRVar10 = unaff_r8;
            unaff_r10 = pTVar23;
          }
        }
        method_00 = (RemotePlayer *)((int)&method_00->klass + 1);
      } while( true );
    }
  }
  iVar13 = func_0x00e899f0();
  if (cRam0141e898 == '\0') {
    uVar15 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar15;
    cRam0141e898 = '\x01';
  }
  if (*(Player **)(iVar13 + 0x10) != (Player *)0x0) {
    pPVar22 = Player::get_State(*(Player **)(iVar13 + 0x10),(void *)0x0);
    puVar4 = PTR_DAT_0127cc68;
    iVar14 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar4;
    }
    if (pPVar22 == *(PlayerState **)(*(int *)(iVar14 + 0x50) + 0x24)) {
      if (*(char *)(iVar13 + 0x24) == '\0') {
        *(undefined2 *)(iVar13 + 0x24) = 0x101;
        pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar12 == (UserStateUI *)0x0) goto LAB_0022e7f0;
        UserStateUI::PopItemList(pUVar12,true,(void *)0x0);
        iVar14 = *(int *)(iVar13 + 0x20);
        pUVar18 = (UnityEngine_GameObject *)0x0;
        if (iVar14 != 0) {
          pUVar18 = *(UnityEngine_GameObject **)(iVar14 + 0x9c);
        }
        if (iVar14 == 0 || pUVar18 == (UnityEngine_GameObject *)0x0) goto LAB_0022e7f0;
        UnityEngine.GameObject::SetActive(pUVar18,true,(void *)0x0);
      }
      if ((*(Player **)(iVar13 + 0x10) != (Player *)0x0) &&
         (pTVar23 = Player::GetRebirthTimer(*(Player **)(iVar13 + 0x10),(void *)0x0),
         pTVar23 != (Timer *)0x0)) {
        bVar5 = Timer::Ready(pTVar23,(void *)0x0);
        if (bVar5) {
          return;
        }
        Timer::GetTimeSpan(pTVar23,(void *)0x0);
        pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar12 != (UserStateUI *)0x0) {
          uVar28._4_4_ = extraout_r0_01;
          uVar28._0_4_ = extraout_r0_01;
        }
        uVar29 = FloatVectorSub(0x40c0000040c00000,uVar28,2,0x20);
        uVar29 = FPToFixed(uVar29,0,0,3,0x20);
        if (pUVar12 != (UserStateUI *)0x0) {
          pUVar12->mRebirthTime = (int)uVar29;
          return;
        }
      }
    }
    else {
      if (*(char *)(iVar13 + 0x25) == '\0') {
        return;
      }
      pUVar12 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar12 != (UserStateUI *)0x0) {
        UserStateUI::PopItemList(pUVar12,false,(void *)0x0);
        *(undefined2 *)(iVar13 + 0x24) = 0;
        iVar14 = *(int *)(iVar13 + 0x20);
        iVar13 = 0;
        if (iVar14 != 0) {
          iVar13 = *(int *)(iVar14 + 0x9c);
        }
        if (iVar14 != 0 && iVar13 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar13,0);
          return;
        }
      }
    }
  }
LAB_0022e7f0:
  __this_09 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_09,(void *)0x0);
  __this_09[1].klass = (void *)0x0;
  __this_09[1].monitor = (void *)0x0;
  return;
}
