// CoopHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopHUDBattle__UpdateAim (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22a214

/* WARNING: Removing unreachable block (ram,0x0022dc68) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::UpdateAim(CoopHUDBattle *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Vector3 position;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  UnityEngine_GUILayoutEntry *__this_03;
  RemotePlayer *pRVar5;
  float *pfVar6;
  Player *pPVar7;
  UnityEngine_GameObject *pUVar8;
  RemotePlayer *pRVar9;
  VSBattleInformation *pVVar10;
  undefined4 uVar11;
  void *extraout_r0;
  float extraout_r0_00;
  UnityEngine_Camera *__this_04;
  UnityEngine_Camera *__this_05;
  int iVar12;
  void *pvVar13;
  UnityEngine_Collider *pUVar14;
  UnityEngine_GameObject *pUVar15;
  GameApp *pGVar16;
  System_String *enemyID;
  EnemyState *pEVar17;
  UserStateUI *pUVar18;
  GameWorld *pGVar19;
  LocalPlayer *__this_06;
  GameMode *__this_07;
  PlayerState *pPVar20;
  int iVar21;
  Timer *pTVar22;
  void *extraout_r0_01;
  GameSubUI *__this_08;
  UnityEngine_GUILayoutEntry *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  RemotePlayer *method_00;
  Enemy *pEVar23;
  RemotePlayer *unaff_r8;
  Timer *unaff_r10;
  char cVar24;
  char cVar25;
  undefined1 uVar26;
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
  undefined8 uVar27;
  undefined8 uVar28;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 a;
  undefined1 auStackY_240 [4];
  RemotePlayer *pRStackY_23c;
  undefined *puStackY_238;
  UnityEngine_GUILayoutEntry *pUStackY_234;
  undefined4 *puStackY_230;
  undefined4 *puStackY_22c;
  undefined4 uStackY_228;
  void *pvStackY_224;
  UnityEngine_GameObject *pUStackY_220;
  UnityEngine_Transform *pUStackY_21c;
  undefined4 uStackY_218;
  void *pvStackY_214;
  UnityEngine_GameObject *pUStackY_210;
  UnityEngine_Transform *pUStackY_20c;
  void *pvStackY_208;
  void *pvStackY_204;
  UnityEngine_GameObject *pUStackY_200;
  UnityEngine_Transform *pUStackY_1fc;
  void *pvStackY_1f8;
  void *pvStackY_1f4;
  UnityEngine_GameObject *pUStackY_1f0;
  UnityEngine_Transform *pUStackY_1ec;
  undefined4 uStackY_1e8;
  void *pvStackY_1e4;
  UnityEngine_GameObject *pUStackY_1e0;
  UnityEngine_Transform *pUStackY_1dc;
  UnityEngine_GameObject UStackY_1d8;
  UnityEngine_CharacterController *pUStackY_1c8;
  undefined4 *puStackY_1c4;
  undefined4 uStackY_1c0;
  Weapon *pWStackY_1bc;
  void *pvStackY_1b8;
  Timer *pTStackY_1b4;
  UserState *pUStackY_1b0;
  Timer *pTStackY_1ac;
  RemotePlayer *pRStackY_1a8;
  undefined1 auStackY_1a4 [4];
  UnityEngine_GameObject *pUStackY_1a0;
  Weapon *pWStackY_19c;
  void *pvStackY_198;
  undefined *puStackY_18c;
  UnityEngine_Transform *pUStackY_188;
  UnityEngine_Transform *pUStackY_184;
  UnityEngine_Transform *pUStackY_180;
  undefined1 *puStackY_17c;
  Player *pPStackY_10c;
  Timer *pTStackY_108;
  UnityEngine_RaycastHit *hitInfo;
  void *pvVar29;
  Timer *pTVar30;
  Enemy *in_stack_ffffff18;
  Timer *apTStack_e0 [3];
  undefined1 auStack_d4 [12];
  UnityEngine_Transform UStack_c8;
  AlphaAnimationScript *pAStack_b8;
  UVOffsetScript *pUStack_b4;
  undefined8 uStack_b0;
  UnityEngine_GameObject *pUStack_a8;
  undefined1 auStack_a4 [24];
  void *pvStack_8c;
  float fStack_88;
  Timer *pTStack_84;
  undefined1 auStack_80 [4];
  void *pvStack_7c;
  undefined1 auStack_78 [8];
  UnityEngine_RaycastHit UStack_70;
  float fStack_44;
  void *pvStack_40;
  float fStack_3c;
  Enemy *pEStack_38;
  Timer *pTStack_34;
  RemotePlayer *pRStack_30;
  undefined8 uStack_2c;
  UnityEngine_GameObject *pUStack_24;
  
  if (cRam0141e890 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar11;
    uVar11 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar11;
    cRam0141e890 = '\x01';
  }
  UStack_70.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_70.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_70.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_44 = 0.0;
  uStack_2c._0_4_ = 0.0;
  uStack_2c._4_4_ = 0.0;
  pRStack_30 = (RemotePlayer *)0x0;
  pUStack_24 = (UnityEngine_GameObject *)0x0;
  pTStack_34 = (Timer *)0x0;
  UStack_70.m_Normal.y = 0.0;
  UStack_70.m_Point.x = 0.0;
  UStack_70.m_Normal.z = UStack_70.m_Point.y;
  UStack_70.m_FaceID = (int)UStack_70.m_Point.z;
  UStack_70.m_Distance = UStack_70.m_Normal.x;
  UStack_70.m_UV.x = UStack_70.m_Point.y;
  UStack_70.m_UV.y = UStack_70.m_Point.z;
  UStack_70.m_Collider = (UnityEngine_Collider *)UStack_70.m_Normal.x;
  pvStack_40 = (void *)UStack_70.m_Point.y;
  fStack_3c = UStack_70.m_Point.z;
  pEStack_38 = (Enemy *)UStack_70.m_Normal.x;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar27._4_4_ = (float)extraout_r0;
  uVar27._0_4_ = (float)extraout_r0;
  uVar28 = FloatVectorSub(uVar27,CONCAT44(extraout_s3,__this->mLastUpdateAimTime),2,0x20);
  if ((float)uVar28 <= 0.2) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastUpdateAimTime = extraout_r0_00;
  __this_04 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_04 != (UnityEngine_Camera *)0x0) {
    unaff_r8 = (RemotePlayer *)
               UnityEngine.Component::get_transform((UnityEngine_Component *)__this_04,(void *)0x0);
    __this_05 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_05 != (UnityEngine_Camera *)0x0) &&
       (__this = (CoopHUDBattle *)
                 UnityEngine.Component::GetComponent<GUILayer>
                           ((UnityEngine_Component *)__this_05,*(void **)PTR_DAT_0127ca88),
       (Enemy *)__this != (Enemy *)0x0)) {
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_78,__this);
      iVar12 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      UVar1 = ThirdPersonStandardCameraScript::get_ReticlePosition
                        ((ThirdPersonStandardCameraScript *)auStack_80,__this);
      uVar27 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      fStack_88 = 0.0;
      pvStack_8c = (void *)0x0;
      uVar28 = FloatVectorSub(uVar27,CONCAT44(UVar1.y,pvStack_7c),2,0x20);
      pTStack_84 = (Timer *)0x0;
      UVar2.z = extraout_s2;
      UVar2.x = (float)(int)uVar28;
      UVar2.y = (float)(int)((ulonglong)uVar28 >> 0x20);
      UnityEngine.Vector3::_ctor(UVar2,x,y,z,&pvStack_8c);
      unaff_r10 = pTStack_84;
      position.y = (float)extraout_s1;
      position.x = (float)extraout_s0;
      position.z = extraout_s2_00;
      UnityEngine.Camera::ScreenToWorldPoint
                ((UnityEngine_Camera *)(auStack_a4 + 0xc),position,__this_04);
      if (unaff_r8 != (RemotePlayer *)0x0) {
        UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a4,unaff_r8);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5;
        UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_b0,UVar2,b,(void *)0x0);
        pUStack_24 = pUStack_a8;
        uStack_2c._0_4_ = (float)uStack_b0;
        uStack_2c._4_4_ = uStack_b0._4_4_;
        uVar27 = uStack_b0;
        UnityEngine.Vector3::get_normalized(UVar2,&UStack_c8.m_UnityRuntimeReferenceData.cachedPtr);
        UVar2 = UnityEngine.Transform::get_position(&UStack_c8,unaff_r8);
        a.z = extraout_s3_01;
        a.x = UVar2.y;
        a.y = UVar2.z;
        UVar2 = UnityEngine.Vector3::op_Multiply(auStack_d4,UVar2.x,a,(void *)0x0);
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)a.z;
        b_00.z = extraout_s5_00;
        UVar2 = UnityEngine.Vector3::op_Addition(apTStack_e0,UVar2,b_00,(void *)0x0);
        __this_00.m_Direction.z = (float)pAStack_b8;
        __this_00.m_Direction.y = (float)UStack_c8.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.y = (float)apTStack_e0[0];
        __this_00.m_Origin.x = (float)&fStack_44;
        __this_00.m_Origin.z = (float)apTStack_e0[1];
        __this_00.m_Direction.x = (float)apTStack_e0[2];
        direction.y = (float)b_00.y;
        direction.x = (float)extraout_s3_02;
        direction.z = b_00.z;
        UnityEngine.Ray::_ctor(__this_00,UVar2,direction,pUStack_b4);
        unaff_r8 = pRStack_30;
        unaff_r10 = pTStack_34;
        puVar3 = PTR_DAT_0127cc1c;
        iVar12 = *(int *)PTR_DAT_0127cc1c;
        ray.m_Origin.y = (float)pvStack_40;
        ray.m_Origin.x = fStack_44;
        ray.m_Origin.z = fStack_3c;
        __this = (CoopHUDBattle *)pEStack_38;
        distance = extraout_s0_00;
        if ((*(byte *)(iVar12 + 0xad) & 1) != 0) {
          if (*(int *)(iVar12 + 0x60) == 0) {
            distance = (float)func_0x00e97f1c();
            iVar12 = *(int *)puVar3;
          }
          in_stack_ffffff18 = (Enemy *)__this;
        }
        iVar12 = *(int *)(iVar12 + 0x50);
        pTVar30 = (Timer *)0x0;
        pvVar29 = (void *)0x447a0000;
        hitInfo = &UStack_70;
        pvVar13 = (void *)(1 << (*(uint *)(iVar12 + 0x10) & 0x1f) |
                           1 << (*(uint *)(iVar12 + 4) & 0x1f) | 1 << (*(uint *)(iVar12 + 8) & 0x1f)
                          | 1 << (*(uint *)(iVar12 + 0xc) & 0x1f));
        ray.m_Direction.y = (float)unaff_r10;
        ray.m_Direction.x = (float)__this;
        ray.m_Direction.z = (float)unaff_r8;
        pEVar23 = (Enemy *)__this;
        pTVar22 = unaff_r10;
        pRVar5 = unaff_r8;
        bVar4 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,distance,0x447a0000,pvVar13);
        if (bVar4) {
          __this_01.m_Normal.z = (float)pTVar22;
          __this_01.m_Normal.y = (float)pEVar23;
          __this_01.m_FaceID = (int)pRVar5;
          __this_01.m_Distance = (float)hitInfo;
          __this_01.m_UV.x = (float)pvVar29;
          __this_01.m_UV.y = (float)pvVar13;
          __this_01.m_Collider = (UnityEngine_Collider *)pTVar30;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)&UStack_70;
          __this_01.m_Normal.x = (float)extraout_r3;
          __this_01.m_Point.z = (float)extraout_r2;
          pUVar14 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_ffffff18);
          if ((pUVar14 != (UnityEngine_Collider *)0x0) &&
             (pUVar15 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar14,(void *)0x0),
             pUVar15 != (UnityEngine_GameObject *)0x0)) {
            __this = (CoopHUDBattle *)UnityEngine.GameObject::get_layer(pUVar15,(void *)0x0);
            iVar12 = *(int *)puVar3;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar12 = *(int *)puVar3;
            }
            if ((Enemy *)__this != *(Enemy **)(*(int *)(iVar12 + 0x50) + 0xc)) {
              pEVar23 = (Enemy *)0x0;
              bVar4 = false;
              goto LAB_0022e5de;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar16 != (GameApp *)0x0) {
              __this = (CoopHUDBattle *)GameApp::GetGameWorld(pGVar16,(void *)0x0);
              __this_02.m_Normal.z = (float)pTVar22;
              __this_02.m_Normal.y = (float)pEVar23;
              __this_02.m_FaceID = (int)pRVar5;
              __this_02.m_Distance = (float)hitInfo;
              __this_02.m_UV.x = (float)pvVar29;
              __this_02.m_UV.y = (float)pvVar13;
              __this_02.m_Collider = (UnityEngine_Collider *)pTVar30;
              __this_02.m_Point.y = 0.0;
              __this_02.m_Point.x = (float)&UStack_70;
              __this_02.m_Normal.x = (float)extraout_r3_00;
              __this_02.m_Point.z = (float)extraout_r2_00;
              pUVar14 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_ffffff18);
              if (((pUVar14 != (UnityEngine_Collider *)0x0) &&
                  (pUVar15 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUVar14,(void *)0x0),
                  pUVar15 != (UnityEngine_GameObject *)0x0)) &&
                 (enemyID = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar15,(void *)0x0),
                 (Enemy *)__this != (Enemy *)0x0)) {
                pEVar23 = (Enemy *)0x0;
                __this = (CoopHUDBattle *)
                         GameWorld::GetEnemyByID((GameWorld *)__this,enemyID,(void *)0x0);
                if ((Enemy *)__this == (Enemy *)0x0) {
                  bVar4 = true;
                }
                else {
                  pEVar17 = Enemy::GetState((Enemy *)__this,(void *)0x0);
                  puVar3 = PTR_DAT_0127cac4;
                  iVar12 = *(int *)PTR_DAT_0127cac4;
                  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar12 = *(int *)puVar3;
                  }
                  if (pEVar17 == *(EnemyState **)(*(int *)(iVar12 + 0x50) + 0x14)) {
                    bVar4 = true;
                    pEVar23 = (Enemy *)0x0;
                  }
                  else {
                    bVar4 = Enemy::IsBoss((Enemy *)__this,(void *)0x0);
                    if (bVar4) {
                      __this = (CoopHUDBattle *)0x0;
                    }
                    bVar4 = true;
                    pEVar23 = (Enemy *)__this;
                  }
                }
                goto LAB_0022e5de;
              }
            }
          }
        }
        else {
          bVar4 = false;
          pEVar23 = (Enemy *)0x0;
LAB_0022e5de:
          pUVar18 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar18 != (UserStateUI *)0x0) {
            UserStateUI::SetAim(pUVar18,bVar4,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (((pGVar16 != (GameApp *)0x0) &&
                (pGVar19 = GameApp::GetGameWorld(pGVar16,(void *)0x0), pGVar19 != (GameWorld *)0x0))
               && (__this_06 = GameWorld::GetPlayer(pGVar19,(void *)0x0),
                  __this_06 != (LocalPlayer *)0x0)) {
              LocalPlayer::SetAimEnemy(__this_06,pEVar23,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  pvVar13 = ((Enemy *)__this)->klass;
  pPStackY_10c = (Player *)((Enemy *)__this)->animation;
  pTStackY_108 = (Timer *)0x22e641;
  if (cRam0141e894 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xcd,extraout_r1_00,((Enemy *)__this)->monitor,
                             (LocalPlayer *)((Enemy *)__this)->enemyObject);
    *(int *)PTR_DAT_0127cb14 = iVar12;
    cRam0141e894 = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar16 != (GameApp *)0x0) &&
     (__this_07 = GameApp::GetGameMode(pGVar16,(void *)0x0), __this_07 != (GameMode *)0x0)) {
    bVar4 = GameMode::IsCoopMode(__this_07,(void *)0x0);
    cVar25 = cRam0141e8c4;
    if (!bVar4) {
      return;
    }
    if (*(int *)((int)pvVar13 + 0x20) != 0) {
      pUStackY_184 = (UnityEngine_Transform *)&pPStackY_10c;
      puStackY_17c = auStackY_240;
      puStackY_18c = PTR____gxx_personality_sj0_0127c070;
      pUStackY_188 = (UnityEngine_Transform *)&UNK_0125b468;
      pUStackY_180 = (UnityEngine_Transform *)&UNK_0022dbb3;
      __Unwind_SjLj_Register(auStackY_1a4);
      if (cVar25 == '\0') {
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        uVar11 = func_0x00e8e7f8(0x3fd);
        *(undefined4 *)PTR_DAT_0127ee44 = uVar11;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        uVar11 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        uVar11 = func_0x00e8e7f8(0x3fe);
        *(undefined4 *)PTR_DAT_0127ed78 = uVar11;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        uVar11 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar11;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        uVar11 = func_0x00e8e864(0x800001f8);
        *(undefined4 *)PTR_DAT_0127ee1c = uVar11;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        uVar11 = func_0x00e8e864(0x800001f9);
        *(undefined4 *)PTR_DAT_0127edfc = uVar11;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        uVar11 = func_0x00e8e864(0x800001fa);
        *(undefined4 *)PTR_DAT_0127ed58 = uVar11;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        uVar11 = func_0x00e8e864(0x800001fb);
        *(undefined4 *)PTR_DAT_0127ed38 = uVar11;
        cRam0141e8c4 = '\x01';
      }
      pvStackY_1e4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      pUStackY_1e0 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      pUStackY_1dc = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pRVar5 = (RemotePlayer *)&UStackY_1d8;
      method_00 = (RemotePlayer *)0xffffffff;
      UStackY_1d8.klass = (void *)0x0;
      uStackY_1e8 = 0;
      pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
      UStackY_1d8.monitor = pvStackY_1e4;
      UStackY_1d8.m_UnityRuntimeReferenceData.instanceID = (int)pUStackY_1e0;
      UStackY_1d8.m_UnityRuntimeReferenceData.cachedPtr = pUStackY_1dc;
      pUStackY_1b0 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee44);
      pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pUStackY_1b0,*(void **)PTR_DAT_0127ee1c);
      pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
      pUVar18 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      pTVar22 = unaff_r10;
      if (pUVar18 == (UserStateUI *)0x0) {
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e899f0();
        pUVar15 = &UStackY_1d8;
        cVar24 = SBORROW4((int)pvStackY_198,1);
        cVar25 = (int)pvStackY_198 + -1 < 0;
        uVar26 = pvStackY_198 == (void *)0x1;
        if (!(bool)uVar26) goto LAB_0022dd72;
        pfVar6 = (float *)___cxa_begin_catch(pWStackY_19c);
        unaff_r8 = (RemotePlayer *)*pfVar6;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        ___cxa_end_catch();
        method_00 = (RemotePlayer *)0x0;
      }
      else {
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        method_00 = UserStateUI::GetRemotePlayerList(pUVar18,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e97f1c();
        }
        pUVar15 = (UnityEngine_GameObject *)0xffffffff;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        cVar25 = (int)pGVar16 < 0;
        cVar24 = '\0';
        uVar26 = 1;
        if (pGVar16 == (GameApp *)0x0) goto LAB_0022dd60;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        pGVar19 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
        cVar25 = (int)pGVar19 < 0;
        cVar24 = '\0';
        uVar26 = 1;
        if (pGVar19 == (GameWorld *)0x0) goto LAB_0022dd56;
        pUVar15 = (UnityEngine_GameObject *)0xffffffff;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        pTStackY_1ac = GameWorld::GetRemotePlayers(pGVar19,(void *)0x0);
        cVar25 = (int)method_00 < 0;
        cVar24 = '\0';
        uVar26 = 1;
        if (method_00 == (RemotePlayer *)0x0) goto LAB_0022dd60;
        puStackY_238 = PTR_DAT_0127edfc;
        pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStackY_1f8,method_00);
        UStackY_1d8.klass = pvStackY_1f8;
        UStackY_1d8.monitor = pvStackY_1f4;
        UStackY_1d8.m_UnityRuntimeReferenceData.instanceID = (int)pUStackY_1f0;
        UStackY_1d8.m_UnityRuntimeReferenceData.cachedPtr = pUStackY_1ec;
        puStackY_22c = (undefined4 *)PTR_DAT_0127ed38;
        puStackY_230 = (undefined4 *)PTR_DAT_0127ed58;
        while( true ) {
          pUStackY_1a0 = (UnityEngine_GameObject *)0x12;
          bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&UStackY_1d8,(void *)*puStackY_22c);
          if (!bVar4) break;
          pUStackY_1a0 = (UnityEngine_GameObject *)0x13;
          __this_03 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&UStackY_1d8,(void *)*puStackY_230);
          if (__this_03 == (UnityEngine_GUILayoutEntry *)0x0) {
            pUStackY_1a0 = (UnityEngine_GameObject *)0x1;
            func_0x00e899f0();
            __this_03 = extraout_r1;
          }
          pUStackY_1a0 = (UnityEngine_GameObject *)0x2;
          pUStackY_234 = __this_03;
          pRVar5 = UserStateUI.RemotePlayerUI::get_RemotePlayer
                             ((UserStateUI_RemotePlayerUI *)__this_03,(void *)0x0);
          if (pRVar5 == (RemotePlayer *)0x0) {
            pUStackY_1a0 = (UnityEngine_GameObject *)0x3;
            pRVar5 = (RemotePlayer *)func_0x00e899f0();
          }
          pUStackY_1a0 = (UnityEngine_GameObject *)0x4;
          pUVar15 = Player::GetGameObject((Player *)pRVar5,(void *)0x0);
          pUStackY_1a0 = (UnityEngine_GameObject *)0x5;
          bVar4 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar4) goto LAB_0022da4e;
          pUStackY_1a0 = (UnityEngine_GameObject *)0x6;
          pRVar5 = UserStateUI.RemotePlayerUI::get_RemotePlayer
                             ((UserStateUI_RemotePlayerUI *)pUStackY_234,(void *)0x0);
          if (pRVar5 == (RemotePlayer *)0x0) {
            pUStackY_1a0 = (UnityEngine_GameObject *)0x7;
            pRVar5 = (RemotePlayer *)func_0x00e899f0();
          }
          pUStackY_1a0 = (UnityEngine_GameObject *)0x8;
          pUVar15 = Player::GetGameObject((Player *)pRVar5,(void *)0x0);
          if (pUVar15 == (UnityEngine_GameObject *)0x0) {
            pUStackY_1a0 = (UnityEngine_GameObject *)0x9;
            pUVar15 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          pUStackY_1a0 = (UnityEngine_GameObject *)0xa;
          bVar4 = UnityEngine.GameObject::get_active(pUVar15,(void *)0x0);
          if (!bVar4) goto LAB_0022da4e;
          pUStackY_1a0 = (UnityEngine_GameObject *)0xb;
          pRStackY_23c = UserStateUI.RemotePlayerUI::get_RemotePlayer
                                   ((UserStateUI_RemotePlayerUI *)pUStackY_234,(void *)0x0);
          if (pTStackY_1ac == (Timer *)0x0) {
            pUStackY_1a0 = (UnityEngine_GameObject *)0xc;
            func_0x00e899f0();
          }
          pUStackY_1a0 = (UnityEngine_GameObject *)0xd;
          func_0x00e97d5c(&pUStackY_1c8,0x18,pTStackY_1ac);
          pUStackY_1a0 = (UnityEngine_GameObject *)0xe;
          iVar12 = (*(code *)*puStackY_1c4)(pUStackY_1c8,pRStackY_23c);
          if (iVar12 == 0) {
LAB_0022da4e:
            if (pUStackY_1b0 == (UserState *)0x0) {
              pUStackY_1a0 = (UnityEngine_GameObject *)0xf;
              func_0x00e899f0();
            }
            pUStackY_1a0 = (UnityEngine_GameObject *)0x10;
            func_0x00e97d5c(&uStackY_1c0,0x16,pUStackY_1b0);
            pUStackY_1a0 = (UnityEngine_GameObject *)0x11;
            (*pWStackY_1bc->klass)(uStackY_1c0,pUStackY_234);
          }
        }
        unaff_r8 = (RemotePlayer *)0x0;
        method_00 = (RemotePlayer *)0x97;
      }
      pRVar5 = (RemotePlayer *)&UStackY_1d8;
      pUVar15 = (UnityEngine_GameObject *)0xffffffff;
      pvStackY_208 = UStackY_1d8.klass;
      pvStackY_204 = UStackY_1d8.monitor;
      pUStackY_200 = (UnityEngine_GameObject *)UStackY_1d8.m_UnityRuntimeReferenceData.instanceID;
      pUStackY_1fc = UStackY_1d8.m_UnityRuntimeReferenceData.cachedPtr;
      pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar25 = iVar12 < 0;
      cVar24 = '\0';
      uVar26 = 1;
      if (iVar12 == 0) goto LAB_0022dd60;
      pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&pvStackY_1b8,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
      (*pTStackY_1b4->klass)(pvStackY_1b8);
      pRVar5 = (RemotePlayer *)0x0;
      if (method_00 != (RemotePlayer *)0x97) {
        cVar25 = (int)unaff_r8 < 0;
        uVar26 = unaff_r8 == (RemotePlayer *)0x0;
        cVar24 = '\0';
        pRVar5 = method_00;
        if (!(bool)uVar26) goto LAB_0022dd66;
      }
      cVar25 = (int)pUStackY_1b0 < 0;
      cVar24 = '\0';
      uVar26 = 1;
      pRStackY_1a8 = pRVar5;
      if (pUStackY_1b0 == (UserState *)0x0) goto LAB_0022dd56;
      pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
      pRStackY_23c = unaff_r8;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_218,pUStackY_1b0);
      uStackY_1e8 = uStackY_218;
      pvStackY_1e4 = pvStackY_214;
      pUStackY_1e0 = pUStackY_210;
      pUStackY_1dc = pUStackY_20c;
      while( true ) {
        pUStackY_1a0 = (UnityEngine_GameObject *)0x17;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStackY_1e8,(void *)*puStackY_22c);
        pRVar5 = pRStackY_23c;
        if (!bVar4) break;
        pUStackY_1a0 = (UnityEngine_GameObject *)0x18;
        pUStackY_234 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStackY_1e8,(void *)*puStackY_230);
        pUStackY_1a0 = (UnityEngine_GameObject *)0x14;
        pUVar18 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar18 == (UserStateUI *)0x0) {
          pUStackY_1a0 = (UnityEngine_GameObject *)0x15;
          pUVar18 = (UserStateUI *)func_0x00e899f0();
        }
        pUStackY_1a0 = (UnityEngine_GameObject *)0x16;
        UserStateUI::RemoveRemotePlayer
                  (pUVar18,(UserStateUI_RemotePlayerUI *)pUStackY_234,(void *)0x0);
      }
      method_00 = (RemotePlayer *)0xd7;
      pUVar15 = (UnityEngine_GameObject *)0xffffffff;
      uStackY_228 = uStackY_1e8;
      pvStackY_224 = pvStackY_1e4;
      pUStackY_220 = pUStackY_1e0;
      pUStackY_21c = pUStackY_1dc;
      pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed78);
      cVar25 = iVar12 < 0;
      cVar24 = '\0';
      uVar26 = 1;
      if (iVar12 == 0) goto LAB_0022dd60;
      pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&pvStackY_1b8,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
      (*pTStackY_1b4->klass)(pvStackY_1b8);
      cVar25 = (int)pTStackY_1ac < 0;
      cVar24 = '\0';
      uVar26 = 1;
      if (pTStackY_1ac == (Timer *)0x0) goto LAB_0022dd56;
      method_00 = (RemotePlayer *)0x0;
      pUVar15 = (UnityEngine_GameObject *)0xffffffff;
      pRVar9 = (RemotePlayer *)&pvStackY_1b8;
      do {
        pUStackY_1a0 = pUVar15;
        func_0x00e97d5c(pRVar9,0x14,pTStackY_1ac);
        pUStackY_1a0 = pUVar15;
        iVar12 = (*pTStackY_1b4->klass)(pvStackY_1b8);
        if (iVar12 <= (int)method_00) {
          __Unwind_SjLj_Unregister(auStackY_1a4);
          return;
        }
        pUStackY_1a0 = pUVar15;
        func_0x00e97d5c(pRVar9,0x1f,pTStackY_1ac);
        pUStackY_1a0 = pUVar15;
        pPVar7 = (Player *)(*pTStackY_1b4->klass)(pvStackY_1b8,method_00);
        cVar25 = (int)pPVar7 < 0;
        cVar24 = '\0';
        uVar26 = 1;
        unaff_r8 = pRVar9;
        pTVar22 = unaff_r10;
        if (pPVar7 == (Player *)0x0) goto LAB_0022dd56;
        pUStackY_1a0 = pUVar15;
        pUVar8 = Player::GetGameObject(pPVar7,(void *)0x0);
        pUStackY_1a0 = pUVar15;
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        cVar24 = '\0';
        if (bVar4) {
          uVar26 = 0;
          cVar25 = '\0';
          pUStackY_1a0 = pUVar15;
          func_0x00e97d5c(pRVar9,0x1f,pTStackY_1ac);
          pUStackY_1a0 = pUVar15;
          pPVar7 = (Player *)(*pTStackY_1b4->klass)(pvStackY_1b8,method_00);
          if (pPVar7 == (Player *)0x0) goto LAB_0022dd56;
          uVar26 = 1;
          cVar25 = '\0';
          pUStackY_1a0 = pUVar15;
          pUVar8 = Player::GetGameObject(pPVar7,(void *)0x0);
          if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_0022dd56;
          pUStackY_1a0 = pUVar15;
          bVar4 = UnityEngine.GameObject::get_active(pUVar8,(void *)0x0);
          pTVar22 = pTStackY_1ac;
          cVar24 = SBORROW4((uint)bVar4,1);
          if (bVar4 == 1) {
            pUStackY_1a0 = pUVar15;
            pRVar5 = (RemotePlayer *)UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            while( true ) {
              uVar26 = 0;
              cVar25 = '\0';
              pUStackY_1a0 = pUVar15;
              func_0x00e97d5c(pRVar9,0x1f,pTVar22);
              pUStackY_1a0 = pUVar15;
              pRVar9 = (RemotePlayer *)(*pTStackY_1b4->klass)(pvStackY_1b8,method_00);
              if (pRVar5 != (RemotePlayer *)0x0) break;
LAB_0022dd56:
              pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
              func_0x00e899f0();
LAB_0022dd60:
              pUStackY_1a0 = pUVar15;
              func_0x00e899f0();
LAB_0022dd66:
              pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
              func_0x001c50f0(unaff_r8);
LAB_0022dd72:
              pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
              __Unwind_SjLj_Resume();
              pUStackY_1a0 = (UnityEngine_GameObject *)0xffffffff;
              uVar28 = func_0x001c50f0(pRVar5);
              pRVar9 = (RemotePlayer *)uVar28;
              if ((bool)uVar26 || cVar25 != cVar24) {
                if (cRam0141e908 == '\x01') {
                  iVar12 = *(int *)PTR_DAT_0127cb14;
                }
                else {
                  iVar12 = func_0x00e8e7f8(0xcd,(int)((ulonglong)uVar28 >> 0x20),(int)pRVar9 << 4);
                  *(int *)PTR_DAT_0127cb14 = iVar12;
                  cRam0141e908 = '\x01';
                }
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar16 != (GameApp *)0x0) &&
                   (pGVar19 = GameApp::GetGameWorld(pGVar16,(void *)0x0),
                   pGVar19 != (GameWorld *)0x0)) {
                  pVVar10 = GameWorld::get_BattleInfo(pGVar19,(void *)0x0);
                  if (pVVar10 == (VSBattleInformation *)0x0) {
                    return;
                  }
                  pUVar18 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                  if (pUVar18 != (UserStateUI *)0x0) {
                    pUVar18->mVSBattleInformation = pVVar10;
                    return;
                  }
                }
                func_0x00e899f0();
                return;
              }
            }
            pUStackY_1a0 = pUVar15;
            UserStateUI::AddRemotePlayerIfNotExist((UserStateUI *)pRVar5,pRVar9,(void *)0x0);
            pRVar9 = unaff_r8;
            unaff_r10 = pTVar22;
          }
        }
        method_00 = (RemotePlayer *)((int)&method_00->klass + 1);
      } while( true );
    }
  }
  iVar12 = func_0x00e899f0();
  if (cRam0141e898 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar11;
    cRam0141e898 = '\x01';
  }
  if (*(Player **)(iVar12 + 0x10) != (Player *)0x0) {
    pPVar20 = Player::get_State(*(Player **)(iVar12 + 0x10),(void *)0x0);
    puVar3 = PTR_DAT_0127cc68;
    iVar21 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar21 = *(int *)puVar3;
    }
    if (pPVar20 == *(PlayerState **)(*(int *)(iVar21 + 0x50) + 0x24)) {
      if (*(char *)(iVar12 + 0x24) == '\0') {
        *(undefined2 *)(iVar12 + 0x24) = 0x101;
        pUVar18 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar18 == (UserStateUI *)0x0) goto LAB_0022e7f0;
        UserStateUI::PopItemList(pUVar18,true,(void *)0x0);
        iVar21 = *(int *)(iVar12 + 0x20);
        pUVar15 = (UnityEngine_GameObject *)0x0;
        if (iVar21 != 0) {
          pUVar15 = *(UnityEngine_GameObject **)(iVar21 + 0x9c);
        }
        if (iVar21 == 0 || pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_0022e7f0;
        UnityEngine.GameObject::SetActive(pUVar15,true,(void *)0x0);
      }
      if ((*(Player **)(iVar12 + 0x10) != (Player *)0x0) &&
         (pTVar22 = Player::GetRebirthTimer(*(Player **)(iVar12 + 0x10),(void *)0x0),
         pTVar22 != (Timer *)0x0)) {
        bVar4 = Timer::Ready(pTVar22,(void *)0x0);
        if (bVar4) {
          return;
        }
        Timer::GetTimeSpan(pTVar22,(void *)0x0);
        pUVar18 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar18 != (UserStateUI *)0x0) {
          uVar27._4_4_ = (float)extraout_r0_01;
          uVar27._0_4_ = (float)extraout_r0_01;
        }
        uVar28 = FloatVectorSub(0x40c0000040c00000,uVar27,2,0x20);
        uVar28 = FPToFixed(uVar28,0,0,3,0x20);
        if (pUVar18 != (UserStateUI *)0x0) {
          pUVar18->mRebirthTime = (int)uVar28;
          return;
        }
      }
    }
    else {
      if (*(char *)(iVar12 + 0x25) == '\0') {
        return;
      }
      pUVar18 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar18 != (UserStateUI *)0x0) {
        UserStateUI::PopItemList(pUVar18,false,(void *)0x0);
        *(undefined2 *)(iVar12 + 0x24) = 0;
        iVar21 = *(int *)(iVar12 + 0x20);
        iVar12 = 0;
        if (iVar21 != 0) {
          iVar12 = *(int *)(iVar21 + 0x9c);
        }
        if (iVar21 != 0 && iVar12 != 0) {
          if (pcRam01423e94 == (code *)0x0) {
            pcRam01423e94 =
                 (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e94)(iVar12,0);
          return;
        }
      }
    }
  }
LAB_0022e7f0:
  __this_08 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_08,(void *)0x0);
  __this_08[1].klass = (void *)0x0;
  __this_08[1].monitor = (void *)0x0;
  return;
}
