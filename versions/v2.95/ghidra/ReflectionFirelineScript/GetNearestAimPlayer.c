// ReflectionFirelineScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Player_o* ReflectionFirelineScript__GetNearestAimPlayer (ReflectionFirelineScript_o* __this, Player_o* fromPlayer, const MethodInfo* method);
// RVA 0xc8a88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * ReflectionFirelineScript::GetNearestAimPlayer
                   (ReflectionFirelineScript *__this,Player *fromPlayer,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 uVar8;
  GameApp *pGVar9;
  GameWorld *__this_03;
  void *pvVar10;
  Player *__this_04;
  int iVar11;
  int iVar12;
  GameMode *__this_05;
  UnityEngine_Transform *pUVar13;
  float layerMask;
  Player *pPVar14;
  void *method_00;
  void *pvVar15;
  UnityEngine_Component *pUVar16;
  UnityEngine_GameObject *pUVar17;
  Timer *__this_06;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  undefined4 *extraout_r1_03;
  uint uVar18;
  uint extraout_r2;
  uint uVar19;
  void *extraout_r2_00;
  void *pvVar20;
  undefined4 extraout_r2_01;
  void *extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  uint uVar21;
  Player *pPVar22;
  undefined4 unaff_r8;
  float fVar23;
  float fVar24;
  UnityEngine_Vector3 UVar25;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar26;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  undefined1 auStackY_230 [128];
  undefined4 uVar27;
  float fVar28;
  undefined4 uVar29;
  float in_stack_fffffe68;
  void *method_01;
  uint uStack_184;
  undefined1 auStack_14c [16];
  undefined8 uStack_13c;
  void *pvStack_134;
  undefined4 uStack_130;
  void *pvStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  UnityEngine_Transform UStack_11c;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  UnityEngine_Transform UStack_f8;
  undefined4 uStack_e8;
  float fStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  float fStack_bc;
  void *pvStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  Player *pPStack_a0;
  Player *pPStack_9c;
  Player *pPStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_6c = auStackY_230 + 0x80;
  uVar21 = (uint)bRam0141caf4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258c88;
  puStack_70 = &UNK_000cd149;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar8;
    bRam0141caf4 = 1;
  }
  puVar3 = PTR_DAT_0127cb14;
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_c8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_b8 = (void *)0x0;
  uStack_d0 = 0;
  fStack_bc = 0.0;
  uStack_d8 = 0;
  uStack_dc = 0;
  pvStack_c0 = (void *)0x0;
  uStack_d4 = 0;
  uStack_b4 = uStack_cc;
  fStack_b0 = fStack_c8;
  uStack_ac = uStack_c4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_90 = 0xffffffff;
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 != (GameApp *)0x0) {
    uStack_90 = 0xffffffff;
    __this_03 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
    if (__this_03 == (GameWorld *)0x0) goto LAB_000cd23e;
    uStack_90 = 0xffffffff;
    pvVar10 = GameWorld::GetRemotePlayers(__this_03,(void *)0x0);
    if (pvVar10 != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_f8.m_UnityRuntimeReferenceData.cachedPtr,pvVar10);
      puVar5 = PTR_DAT_0127cc70;
      puVar4 = PTR_DAT_0127cc1c;
      puVar2 = PTR_DAT_0127cae0;
      puVar1 = PTR_DAT_0127cacc;
      pvStack_b8 = UStack_f8.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_b4 = uStack_e8;
      fStack_b0 = fStack_e4;
      uStack_ac = uStack_e0;
      fVar26 = 99999.0;
      pPVar14 = (Player *)0x0;
      pPVar22 = fromPlayer;
      do {
        pPStack_9c = pPVar14;
LAB_000ccc8e:
        do {
          do {
            do {
              uStack_90 = 0x30;
              bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_b8,*(void **)puVar1);
              pPVar14 = pPStack_9c;
              if (!bVar7) {
                unaff_r8 = 0;
                uVar21 = 0xffffffff;
                uStack_90 = 0xffffffff;
                iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                fromPlayer = pPVar22;
                if (iVar11 != 0) {
                  uStack_90 = 0xffffffff;
                  func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_90 = 0xffffffff;
                  (*(code *)*puStack_a4)(uStack_a8);
                  __Unwind_SjLj_Unregister(auStack_94);
                  return pPVar14;
                }
                goto LAB_000cd248;
              }
              uStack_90 = 0x31;
              __this_04 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_b8,*(void **)puVar2);
            } while (__this_04 == (Player *)0x0);
            uStack_90 = 1;
            iVar11 = Player::GetUserID(__this_04,(void *)0x0);
            pPVar14 = fromPlayer;
            if (fromPlayer == (Player *)0x0) {
              pPStack_98 = pPStack_9c;
              uStack_90 = 2;
              pPVar14 = (Player *)func_0x00e899f0();
            }
            uStack_90 = 3;
            iVar12 = Player::GetUserID(pPVar14,(void *)0x0);
          } while (iVar11 == iVar12);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            uStack_90 = 4;
            func_0x00e97f1c();
          }
          uStack_90 = 5;
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar9 == (GameApp *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 6;
            pGVar9 = (GameApp *)func_0x00e899f0();
          }
          uStack_90 = 7;
          __this_05 = GameApp::GetGameMode(pGVar9,(void *)0x0);
          if (__this_05 == (GameMode *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 8;
            __this_05 = (GameMode *)func_0x00e899f0();
          }
          uStack_90 = 9;
          bVar7 = GameMode::IsTeamMode(__this_05,(void *)0x0);
          if (bVar7) {
            uStack_90 = 10;
            bVar7 = Player::IsSameTeam(__this_04,__this->localPlayer,(void *)0x0);
            if (bVar7) goto LAB_000ccc8e;
          }
          uStack_90 = 0xb;
          pUVar13 = Player::GetTransform(__this_04,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 0xc;
            func_0x00e899f0();
            pUVar13 = extraout_r1;
          }
          uStack_90 = 0xd;
          UVar25 = UnityEngine.Transform::get_position(&UStack_f8,pUVar13);
          uStack_100 = 0;
          uStack_104 = 0;
          uStack_fc = 0;
          uStack_90 = 0xe;
          UnityEngine.Vector3::_ctor(UVar25,x,y,z,&uStack_104);
          uStack_90 = 0xf;
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UnityEngine.Vector3::op_Addition
                    (&UStack_11c.m_UnityRuntimeReferenceData.cachedPtr,UVar25,b,(void *)0x0);
          if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
            uStack_d0 = 0;
          }
          else {
            _memset(&uStack_d0,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
          }
          uStack_90 = 0x10;
          pUVar13 = Player::GetTransform(fromPlayer,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 0x11;
            func_0x00e899f0();
            pUVar13 = extraout_r1_00;
          }
          uStack_90 = 0x12;
          UVar25 = UnityEngine.Transform::get_position(&UStack_11c,pUVar13);
          uStack_90 = 0x13;
          b_00.y = (float)extraout_s4_00;
          b_00.x = (float)extraout_s3_00;
          b_00.z = extraout_s5_00;
          UVar25 = UnityEngine.Vector3::op_Subtraction(&uStack_128,UVar25,b_00,(void *)0x0);
          uStack_d4 = uStack_120;
          uStack_dc = uStack_128;
          uStack_d8 = uStack_124;
          uStack_90 = 0x14;
          UnityEngine.Vector3::get_normalized(UVar25,&pvStack_134);
          uVar8 = uStack_130;
          pvVar10 = pvStack_134;
          uStack_90 = 0x15;
          method_01 = pvStack_12c;
          pUVar13 = Player::GetTransform(fromPlayer,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 0x16;
            func_0x00e899f0();
            pUVar13 = extraout_r1_01;
          }
          uStack_90 = 0x17;
          UVar25 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_14c + 0xc),pUVar13);
          uStack_90 = 0x18;
          __this_00.m_Direction.z = (float)uVar8;
          __this_00.m_Direction.y = (float)pvVar10;
          __this_00.m_Origin.y = (float)auStack_14c._12_4_;
          __this_00.m_Origin.x = (float)&uStack_d0;
          __this_00.m_Origin.z = (float)(undefined4)uStack_13c;
          __this_00.m_Direction.x = (float)uStack_13c._4_4_;
          direction.y = (float)extraout_s4_01;
          direction.x = (float)extraout_s3_01;
          direction.z = extraout_s5_01;
          UnityEngine.Ray::_ctor(__this_00,UVar25,direction,method_01);
          uStack_90 = 0x19;
          pUVar13 = Player::GetTransform(fromPlayer,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 0x1a;
            func_0x00e899f0();
            pUVar13 = extraout_r1_02;
          }
          uStack_90 = 0x1b;
          UVar25 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_14c,pUVar13)
          ;
          uStack_90 = 0x1c;
          b_01.y = (float)extraout_s4_02;
          b_01.x = (float)extraout_s3_02;
          b_01.z = extraout_s5_02;
          fVar24 = UnityEngine.Vector3::Distance((void *)0x0,UVar25,b_01,(void *)auStack_14c._0_4_);
          uVar27 = uStack_c4;
          fVar28 = fStack_c8;
          uVar6 = uStack_cc;
          uVar8 = uStack_d0;
          iVar11 = *(int *)puVar4;
          fVar23 = fStack_bc;
          pvVar10 = pvStack_c0;
          if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
            if (*(int *)(iVar11 + 0x60) == 0) {
              uStack_90 = 0x1d;
              fVar24 = (float)func_0x00e97f1c();
              iVar11 = *(int *)puVar4;
              in_stack_fffffe68 = fVar23;
              method_01 = pvVar10;
            }
            else {
            }
          }
          iVar11 = *(int *)(iVar11 + 0x50);
          uStack_90 = 0x1e;
          uVar29 = 0;
          pPVar22 = (Player *)0x1;
          method_00 = (void *)(1 << (*(uint *)(iVar11 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar11 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar11 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar11 + 8) & 0x1f));
          ray.m_Direction.y = (float)pvVar10;
          ray.m_Direction.x = (float)uVar27;
          ray.m_Direction.z = fVar23;
          ray.m_Origin.y = (float)uVar6;
          ray.m_Origin.x = (float)uVar8;
          ray.m_Origin.z = fVar28;
          fVar28 = layerMask;
          pvVar15 = UnityEngine.Physics::RaycastAll((void *)0x0,ray,fVar24,(int)layerMask,method_00)
          ;
          if (pvVar15 == (void *)0x0) {
            pPStack_98 = pPStack_9c;
            uStack_90 = 0x1f;
            func_0x00e899f0();
            pvVar15 = extraout_r3;
          }
          uVar21 = *(uint *)((int)pvVar15 + 0xc);
        } while ((int)uVar21 < 1);
        uStack_184 = (int)pvVar15 + 0x10;
        pPStack_a0 = pPStack_9c;
        for (uVar18 = 0; pPVar14 = pPStack_a0, (int)uVar18 < (int)uVar21; uVar18 = uVar18 + 1) {
          uVar19 = uVar18;
          if (uVar21 <= uVar18) {
            uStack_90 = 0x20;
            func_0x00e89b48();
            uStack_90 = 0x21;
            func_0x00e89944();
            uVar19 = extraout_r2;
          }
          uStack_90 = 0x22;
          __this_01.m_Normal.z = (float)pvVar10;
          __this_01.m_Normal.y = (float)uVar27;
          __this_01.m_FaceID = (int)fVar23;
          __this_01.m_Distance = fVar28;
          __this_01.m_UV.x = (float)method_00;
          __this_01.m_UV.y = (float)uVar29;
          __this_01.m_Collider = (UnityEngine_Collider *)in_stack_fffffe68;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)uStack_184;
          __this_01.m_Normal.x = (float)pvVar15;
          __this_01.m_Point.z = (float)uVar19;
          pUVar16 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_01,method_01);
          if (pUVar16 == (UnityEngine_Component *)0x0) {
            pPStack_98 = pPStack_a0;
            uStack_90 = 0x23;
            pUVar16 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_90 = 0x24;
          pUVar17 = UnityEngine.Component::get_gameObject(pUVar16,(void *)0x0);
          if (pUVar17 == (UnityEngine_GameObject *)0x0) {
            pPStack_98 = pPStack_a0;
            uStack_90 = 0x25;
            pUVar17 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_90 = 0x26;
          iVar11 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
          iVar12 = *(int *)puVar4;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            uStack_90 = 0x27;
            func_0x00e97f1c();
            iVar12 = *(int *)puVar4;
          }
          pPVar14 = pPStack_a0;
          if (iVar11 == *(int *)(*(int *)(iVar12 + 0x50) + 4)) break;
          pvVar20 = pvVar15;
          if (*(uint *)((int)pvVar15 + 0xc) <= uVar18) {
            uStack_90 = 0x28;
            func_0x00e89b48();
            uStack_90 = 0x29;
            func_0x00e89944();
            pvVar20 = extraout_r2_00;
            iVar11 = extraout_r3_00;
          }
          uStack_90 = 0x2a;
          __this_02.m_Normal.z = (float)pvVar10;
          __this_02.m_Normal.y = (float)uVar27;
          __this_02.m_FaceID = (int)fVar23;
          __this_02.m_Distance = fVar28;
          __this_02.m_UV.x = (float)method_00;
          __this_02.m_UV.y = (float)uVar29;
          __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffe68;
          __this_02.m_Point.y = 0.0;
          __this_02.m_Point.x = (float)uStack_184;
          __this_02.m_Normal.x = (float)iVar11;
          __this_02.m_Point.z = (float)pvVar20;
          pUVar16 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_02,method_01);
          if (pUVar16 == (UnityEngine_Component *)0x0) {
            pPStack_98 = pPStack_a0;
            uStack_90 = 0x2b;
            pUVar16 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_90 = 0x2c;
          pUVar17 = UnityEngine.Component::get_gameObject(pUVar16,(void *)0x0);
          if (pUVar17 == (UnityEngine_GameObject *)0x0) {
            pPStack_98 = pPStack_a0;
            uStack_90 = 0x2d;
            pUVar17 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_90 = 0x2e;
          iVar11 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
          iVar12 = *(int *)puVar4;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            uStack_90 = 0x2f;
            func_0x00e97f1c();
            iVar12 = *(int *)puVar4;
          }
          pPVar14 = pPStack_a0;
          if (iVar11 == *(int *)(*(int *)(iVar12 + 0x50) + 0x10)) break;
          fVar24 = fVar26;
          if (layerMask < fVar26) {
            fVar24 = layerMask;
          }
          uVar21 = *(uint *)((int)pvVar15 + 0xc);
          if (layerMask < fVar26) {
            pPStack_a0 = __this_04;
          }
          uStack_184 = uStack_184 + 0x2c;
          fVar26 = fVar24;
        }
      } while( true );
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd23e:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd248:
  uStack_90 = uVar21;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  *extraout_r1_03 = extraout_r2_01;
  extraout_r1_03[1] = fromPlayer;
  extraout_r1_03[2] = auStack_68 + 0x60;
  pPVar14 = (Player *)(extraout_r3_01 * 0x10);
  if (cRam0141cc3c == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar8 = func_0x00e8e7f8(0xda,0,uVar21 << 0x19);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar8;
    cRam0141cc3c = '\x01';
  }
  pPVar14->mSpine = (UnityEngine_Transform *)0x1;
  pPVar14->maxCombo = 5;
  __this_06 = (Timer *)func_0x00e919f4(uVar8);
  Timer::_ctor(__this_06,(void *)0x0);
  pPVar14->rebirthTimer = __this_06;
  *(undefined1 *)&pPVar14->deadAnimationTimer = 1;
  return pPVar14;
}
