// ProjectileScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ProjectileScript__DoVSDamage (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0xc63d4

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Removing unreachable block (ram,0x000ca93c) */
/* WARNING: Removing unreachable block (ram,0x000cac7c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::DoVSDamage(ProjectileScript *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  char cVar13;
  float fVar14;
  float fVar15;
  bool bVar16;
  undefined4 uVar17;
  GameApp *pGVar18;
  GameMode *pGVar19;
  GameWorld *__this_02;
  void *pvVar20;
  float extraout_r0;
  PenerateHitInfo *item;
  RemotePlayer *__this_03;
  UnityEngine_Transform *pUVar21;
  float extraout_r0_00;
  ProjectileScript *pPVar22;
  UnityEngine_Collider *pUVar23;
  UnityEngine_GameObject *pUVar24;
  int iVar25;
  PlayerHitPlayerRequest *__this_04;
  NetworkManager *pNVar26;
  int iVar27;
  void *extraout_r1;
  undefined4 uVar28;
  undefined4 extraout_r1_00;
  int iVar29;
  PenerateHitInfo *extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  UnityEngine_Transform *extraout_r1_04;
  UnityEngine_Transform *extraout_r1_05;
  UnityEngine_Transform *extraout_r1_06;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  void *extraout_r3_00;
  undefined4 *puVar30;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float distance;
  undefined4 extraout_s1;
  float extraout_s2;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float layerMask;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  undefined8 uVar31;
  undefined1 auStackY_2c0 [128];
  undefined4 uVar32;
  float fVar33;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar34;
  void *in_stack_fffffddc;
  undefined4 uStack_1f0;
  PenerateHitInfo *pPStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  void *pvStack_1b8;
  undefined1 auStack_1b4 [16];
  undefined8 uStack_1a4;
  undefined8 uStack_19c;
  undefined4 uStack_194;
  UnityEngine_Transform UStack_190;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  UnityEngine_Transform UStack_16c;
  float fStack_15c;
  float fStack_158;
  UnityEngine_Collider *pUStack_154;
  void *pvStack_150;
  float fStack_14c;
  float fStack_148;
  UnityEngine_Collider *pUStack_144;
  undefined4 uStack_140;
  float fStack_13c;
  float fStack_138;
  UnityEngine_Collider *pUStack_134;
  undefined8 uStack_130;
  undefined4 uStack_128;
  UnityEngine_RaycastHit UStack_124;
  undefined4 uStack_f8;
  float fStack_f4;
  float fStack_f0;
  UnityEngine_Collider *pUStack_ec;
  undefined4 uStack_e8;
  float fStack_e4;
  void *pvStack_e0;
  float fStack_dc;
  float fStack_d8;
  UnityEngine_Collider *pUStack_d4;
  undefined4 uStack_d0;
  float fStack_cc;
  float fStack_c8;
  UnityEngine_Collider *pUStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  ProjectileScript *pPStack_b0;
  GameWorld *pGStack_ac;
  LocalPlayer *pLStack_a8;
  undefined4 uStack_a4;
  Player *pPStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar13 = cRam0141cad8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_2c0 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258bf4;
  puStack_70 = &UNK_000ca82f;
  pPStack_b0 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar13 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar17;
    cRam0141cad8 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  UStack_124.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_124.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_124.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_e0 = (void *)0x0;
  puVar30 = &uStack_d0;
  uStack_f8 = 0;
  fStack_e4 = 0.0;
  uStack_130 = 0;
  uStack_e8 = 0;
  uStack_128 = 0;
  UStack_124.m_Normal.y = 0.0;
  uStack_d0 = 0;
  UStack_124.m_Point.x = 0.0;
  UStack_124.m_Normal.z = UStack_124.m_Point.y;
  UStack_124.m_FaceID = (int)UStack_124.m_Point.z;
  UStack_124.m_Distance = UStack_124.m_Normal.x;
  UStack_124.m_UV.x = UStack_124.m_Point.y;
  UStack_124.m_UV.y = UStack_124.m_Point.z;
  UStack_124.m_Collider = (UnityEngine_Collider *)UStack_124.m_Normal.x;
  fStack_f4 = UStack_124.m_Point.y;
  fStack_f0 = UStack_124.m_Point.z;
  pUStack_ec = (UnityEngine_Collider *)UStack_124.m_Normal.x;
  fStack_dc = UStack_124.m_Point.y;
  fStack_d8 = UStack_124.m_Point.z;
  pUStack_d4 = (UnityEngine_Collider *)UStack_124.m_Normal.x;
  fStack_cc = UStack_124.m_Point.y;
  fStack_c8 = UStack_124.m_Point.z;
  pUStack_c4 = (UnityEngine_Collider *)UStack_124.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_90 = (undefined4 *)0xffffffff;
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar18 == (GameApp *)0x0) {
LAB_000caf5c:
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined4 *)0xffffffff;
    pGStack_ac = GameApp::GetGameWorld(pGVar18,(void *)0x0);
    if (pGStack_ac != (GameWorld *)0x0) {
      puStack_90 = (undefined4 *)0xffffffff;
      pLStack_a8 = GameWorld::GetPlayer(pGStack_ac,(void *)0x0);
      puStack_90 = (undefined4 *)0xffffffff;
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar18 != (GameApp *)0x0) {
        puStack_90 = (undefined4 *)0xffffffff;
        pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0);
        if (pGVar19 == (GameMode *)0x0) goto LAB_000caf62;
        puStack_90 = (undefined4 *)0xffffffff;
        bVar16 = GameMode::IsVSMode(pGVar19,(void *)0x0);
        if ((!bVar16) || (pPStack_b0->isLocal == false)) {
LAB_000caf3a:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined4 *)0xffffffff;
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar18 != (GameApp *)0x0) {
          puStack_90 = (undefined4 *)0xffffffff;
          __this_02 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
          if (__this_02 == (GameWorld *)0x0) goto LAB_000caf62;
          puStack_90 = (undefined4 *)0xffffffff;
          pvVar20 = GameWorld::GetRemotePlayers(__this_02,(void *)0x0);
          if (pvVar20 != (void *)0x0) {
            puStack_90 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_140,pvVar20);
            puVar12 = PTR_DAT_0127d368;
            puVar11 = PTR_DAT_0127d26c;
            puVar10 = PTR_DAT_0127d210;
            puVar9 = PTR_DAT_0127d1c4;
            puVar8 = PTR_DAT_0127d178;
            puVar7 = PTR_DAT_0127cc34;
            puVar6 = PTR_DAT_0127cc1c;
            puVar4 = PTR_DAT_0127cae0;
            puVar3 = PTR_DAT_0127cacc;
            puVar2 = PTR_DAT_0127c314;
            uVar17 = 0;
            uStack_d0 = uStack_140;
            fStack_cc = fStack_13c;
            fStack_c8 = fStack_138;
            pUStack_c4 = pUStack_134;
            uStack_1f0 = 0;
LAB_000caea2:
            puStack_90 = (undefined4 *)0x41;
            uStack_a4 = uVar17;
            uStack_98 = uVar17;
            bVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&uStack_d0,*(void **)puVar3);
            if (bVar16) {
              uStack_98 = uStack_a4;
              puStack_90 = (undefined4 *)0x42;
              pPStack_a0 = (Player *)
                           System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                     (&uStack_d0,*(void **)puVar4);
              pvVar20 = pPStack_b0->penetratingTargets;
              if (pvVar20 == (void *)0x0) {
                uStack_9c = uStack_a4;
                puStack_90 = (undefined4 *)0x1;
                func_0x00e899f0();
                pvVar20 = extraout_r1;
              }
              uStack_98 = uStack_a4;
              puStack_90 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&pvStack_150,pvVar20);
              pvStack_e0 = pvStack_150;
              fStack_dc = fStack_14c;
              fStack_d8 = fStack_148;
              pUStack_d4 = pUStack_144;
              do {
                puStack_90 = (undefined4 *)0x7;
                bVar16 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pvStack_e0,*(void **)puVar8);
                if (!bVar16) {
                  pPStack_1d8 = (PenerateHitInfo *)0x0;
                  break;
                }
                puStack_90 = (undefined4 *)0x8;
                pPStack_1d8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                              get_Current(&pvStack_e0,*(void **)puVar9);
                if (pPStack_a0 == (Player *)0x0) {
                  puStack_90 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_90 = (undefined4 *)0x4;
                iVar27 = Player::GetUserID(pPStack_a0,(void *)0x0);
                uVar31 = CONCAT44(pPStack_1d8,iVar27);
                if (pPStack_1d8 == (PenerateHitInfo *)0x0) {
                  puStack_90 = (undefined4 *)0x5;
                  uVar31 = func_0x00e899f0();
                }
              } while ((int)uVar31 != *(int *)((int)((ulonglong)uVar31 >> 0x20) + 8));
              uStack_1d4 = 0xad;
              UStack_16c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_e0;
              fStack_15c = fStack_dc;
              fStack_158 = fStack_d8;
              pUStack_154 = pUStack_d4;
              uStack_98 = 0xad;
              puStack_90 = (undefined4 *)0x9;
              iVar27 = func_0x00e91990(*(undefined4 *)puVar10);
              if (iVar27 == 0) {
                uStack_9c = 0xad;
                puStack_90 = (undefined4 *)0xa;
                func_0x00e899f0();
                uStack_1d4 = extraout_r1_00;
              }
              puStack_90 = (undefined4 *)0xb;
              uStack_98 = uStack_1d4;
              func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)puVar2);
              uStack_98 = 0xad;
              puStack_90 = (undefined4 *)0xc;
              (*(code *)*puStack_bc)(uStack_c0);
              uVar17 = 0;
              if (pPStack_1d8 != (PenerateHitInfo *)0x0) goto code_r0x000ca94a;
              pPVar22 = pPStack_b0;
              if (pPStack_a0 == (Player *)0x0) {
                puStack_90 = (undefined4 *)0xe;
                uStack_9c = uVar17;
                pPVar22 = (ProjectileScript *)func_0x00e899f0();
                uVar17 = extraout_r2;
              }
              pvVar20 = pPVar22->penetratingTargets;
              puStack_90 = (undefined4 *)0xf;
              uStack_98 = uVar17;
              iVar27 = Player::GetUserID(pPStack_a0,(void *)0x0);
              puStack_90 = (undefined4 *)0x10;
              uStack_98 = uVar17;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              puStack_90 = (undefined4 *)0x11;
              uStack_98 = uVar17;
              item = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)puVar12);
              puStack_90 = (undefined4 *)0x12;
              uStack_98 = uVar17;
              System.Object::_ctor(item,(void *)0x0);
              item->enemyID = iVar27;
              item->lastHitTime = extraout_r0;
              if (pvVar20 == (void *)0x0) {
                puStack_90 = (undefined4 *)0x13;
                uStack_9c = uVar17;
                func_0x00e899f0(extraout_r0,extraout_r0);
                item = extraout_r1_01;
                pvVar20 = extraout_r3_00;
              }
              puStack_90 = (undefined4 *)0x14;
              uStack_98 = uVar17;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar20,item,*(void **)puVar11);
              goto LAB_000ca9ea;
            }
            puVar30 = (undefined4 *)0xffffffff;
            puStack_90 = (undefined4 *)0xffffffff;
            iVar27 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar27 != 0) {
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)puVar2);
              puStack_90 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_b4)(uStack_b8);
              goto LAB_000caf3a;
            }
            goto LAB_000caf76;
          }
        }
      }
      goto LAB_000caf5c;
    }
  }
LAB_000caf62:
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_90 = puVar30;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00085808(uStack_1f0);
  return;
code_r0x000ca94a:
  puStack_90 = (undefined4 *)0x15;
  uStack_98 = uVar17;
  bVar16 = PenerateHitInfo::CouldHit(pPStack_1d8,pPStack_1d8);
  if (bVar16) {
LAB_000ca9ea:
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0x16;
      uStack_98 = uVar17;
      func_0x00e97f1c();
    }
    puStack_90 = (undefined4 *)0x17;
    uStack_98 = uVar17;
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar31 = CONCAT44(uVar17,pGVar18);
    if (pGVar18 == (GameApp *)0x0) {
      puStack_90 = (undefined4 *)0x18;
      uStack_9c = uVar17;
      uVar31 = func_0x00e899f0();
    }
    uStack_98 = (undefined4)((ulonglong)uVar31 >> 0x20);
    puStack_90 = (undefined4 *)0x19;
    pGVar19 = GameApp::GetGameMode((GameApp *)uVar31,(void *)0x0);
    uVar31 = CONCAT44(uVar17,pGVar19);
    if (pGVar19 == (GameMode *)0x0) {
      puStack_90 = (undefined4 *)0x1a;
      uStack_9c = uVar17;
      uVar31 = func_0x00e899f0();
    }
    uStack_98 = (undefined4)((ulonglong)uVar31 >> 0x20);
    puStack_90 = (undefined4 *)0x1b;
    bVar16 = GameMode::IsTeamMode((GameMode *)uVar31,(void *)0x0);
    if (bVar16) {
      uVar28 = uVar17;
      if (pPStack_a0 == (Player *)0x0) {
        puStack_90 = (undefined4 *)0x1c;
        uStack_9c = uVar17;
        func_0x00e899f0();
        uVar28 = extraout_r1_03;
      }
      puStack_90 = (undefined4 *)0x1d;
      uStack_98 = uVar28;
      iVar27 = Player::GetUserID(pPStack_a0,(void *)0x0);
      puStack_90 = (undefined4 *)0x1e;
      uStack_98 = uVar17;
      __this_03 = GameWorld::GetRemotePlayerByUserID(pGStack_ac,iVar27,(void *)0x0);
      if (__this_03 == (RemotePlayer *)0x0) goto LAB_000caea2;
      puStack_90 = (undefined4 *)0x1f;
      uStack_98 = uVar17;
      bVar16 = Player::IsSameTeam((Player *)__this_03,(Player *)pLStack_a8,(void *)0x0);
      if (bVar16) goto LAB_000caea2;
    }
    if (pPStack_a0 == (Player *)0x0) {
      puStack_90 = (undefined4 *)0x20;
      uStack_9c = uVar17;
      func_0x00e899f0();
      uVar17 = extraout_r1_02;
    }
    puStack_90 = (undefined4 *)0x21;
    uStack_98 = uVar17;
    pUVar21 = Player::GetTransform(pPStack_a0,(void *)0x0);
    uVar31 = CONCAT44(pUVar21,uVar17);
    if (pUVar21 == (UnityEngine_Transform *)0x0) {
      puStack_90 = (undefined4 *)0x22;
      uStack_9c = uVar17;
      uVar31 = func_0x00e899f0();
    }
    uStack_98 = (undefined4)uVar31;
    puStack_90 = (undefined4 *)0x23;
    UVar1 = UnityEngine.Transform::get_position(&UStack_16c,(void *)((ulonglong)uVar31 >> 0x20));
    uStack_174 = 0;
    uStack_178 = 0;
    uStack_170 = 0;
    puStack_90 = (undefined4 *)0x24;
    uStack_98 = uVar17;
    UnityEngine.Vector3::_ctor(UVar1,x,y,z,&uStack_178);
    puStack_90 = (undefined4 *)0x25;
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar1.y = (float)extraout_s1;
    UVar1.x = (float)extraout_s0;
    UVar1.z = extraout_s2;
    uStack_98 = uVar17;
    UVar1 = UnityEngine.Vector3::op_Addition
                      (&UStack_190.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b,(void *)0x0);
    pUVar21 = pPStack_b0->proTransform;
    uVar28 = uVar17;
    if (pUVar21 == (UnityEngine_Transform *)0x0) {
      puStack_90 = (undefined4 *)0x26;
      uStack_9c = uVar17;
      func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
      pUVar21 = extraout_r1_04;
      uVar28 = extraout_r2_00;
    }
    puStack_90 = (undefined4 *)0x27;
    uStack_98 = uVar28;
    UVar1 = UnityEngine.Transform::get_position(&UStack_190,pUVar21);
    puStack_90 = (undefined4 *)0x28;
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    uStack_98 = uVar17;
    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_19c,UVar1,b_00,(void *)0x0);
    uStack_128 = uStack_194;
    uStack_130 = uStack_19c;
    puStack_90 = (undefined4 *)0x29;
    uStack_98 = uVar17;
    UnityEngine.Vector3::get_sqrMagnitude(UVar1,&uStack_130);
    uVar31 = FloatVectorMult(CONCAT44(extraout_s3_01,pPStack_b0->explodeRadius),
                             CONCAT44(extraout_s3_01,pPStack_b0->explodeRadius),2,0x20);
    if (extraout_r0_00 < (float)uVar31) {
      pUVar21 = pPStack_b0->proTransform;
      uVar28 = uVar17;
      if (pUVar21 == (UnityEngine_Transform *)0x0) {
        puStack_90 = (undefined4 *)0x2a;
        uStack_9c = uVar17;
        func_0x00e899f0(extraout_r0_00,extraout_r0_00,(float)uVar31,(int)((ulonglong)uVar31 >> 0x20)
                       );
        pUVar21 = extraout_r1_05;
        uVar28 = extraout_r2_01;
      }
      puStack_90 = (undefined4 *)0x2b;
      uStack_98 = uVar28;
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_1b4 + 0xc),pUVar21);
      pUVar21 = pPStack_b0->proTransform;
      uVar28 = uVar17;
      if (pUVar21 == (UnityEngine_Transform *)0x0) {
        puStack_90 = (undefined4 *)0x2c;
        uStack_9c = uVar17;
        func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
        pUVar21 = extraout_r1_06;
        uVar28 = extraout_r2_02;
      }
      puStack_90 = (undefined4 *)0x2d;
      uStack_98 = uVar28;
      UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1b4,pUVar21);
      puStack_90 = (undefined4 *)0x2e;
      b_01.y = (float)extraout_s4_01;
      b_01.x = (float)extraout_s3_02;
      b_01.z = extraout_s5_01;
      uStack_98 = uVar17;
      UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_1c0,UVar1,b_01,(void *)0x0);
      puStack_90 = (undefined4 *)0x2f;
      __this_00.m_Direction.z = (float)uStack_1bc;
      __this_00.m_Direction.y = (float)uStack_1c0;
      __this_00.m_Origin.y = (float)auStack_1b4._12_4_;
      __this_00.m_Origin.x = (float)&uStack_f8;
      __this_00.m_Origin.z = (float)(undefined4)uStack_1a4;
      __this_00.m_Direction.x = (float)uStack_1a4._4_4_;
      direction.y = (float)b_01.y;
      direction.x = (float)extraout_s3_03;
      direction.z = b_01.z;
      uStack_98 = uVar17;
      UnityEngine.Ray::_ctor(__this_00,UVar1,direction,pvStack_1b8);
      fVar33 = fStack_e4;
      uVar32 = uStack_e8;
      pUVar23 = pUStack_ec;
      fVar15 = fStack_f0;
      fVar14 = fStack_f4;
      uVar28 = uStack_f8;
      layerMask = pPStack_b0->explodeRadius;
      iVar27 = *(int *)puVar6;
      distance = extraout_s0_00;
      if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
        puStack_90 = (undefined4 *)0x30;
        uStack_98 = uVar17;
        distance = (float)func_0x00e97f1c();
        iVar27 = *(int *)puVar6;
      }
      hitInfo = &UStack_124;
      iVar27 = *(int *)(iVar27 + 0x50);
      puStack_90 = (undefined4 *)0x31;
      uVar34 = 0;
      pvVar20 = (void *)(1 << (*(uint *)(iVar27 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar27 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar27 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar27 + 4) & 0x1f)
                        );
      ray.m_Direction.y = (float)uVar32;
      ray.m_Direction.x = (float)pUVar23;
      ray.m_Direction.z = fVar33;
      ray.m_Origin.y = fVar14;
      ray.m_Origin.x = (float)uVar28;
      ray.m_Origin.z = fVar15;
      uStack_98 = uVar17;
      bVar16 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,distance,(int)layerMask,pvVar20)
      ;
      if (bVar16) {
        puStack_90 = (undefined4 *)0x32;
        __this_01.m_Normal.z = (float)uVar32;
        __this_01.m_Normal.y = (float)pUVar23;
        __this_01.m_FaceID = (int)fVar33;
        __this_01.m_Distance = (float)hitInfo;
        __this_01.m_UV.x = layerMask;
        __this_01.m_UV.y = (float)pvVar20;
        __this_01.m_Collider = (UnityEngine_Collider *)uVar34;
        __this_01.m_Point.y = 0.0;
        __this_01.m_Point.x = (float)&UStack_124;
        __this_01.m_Normal.x = (float)extraout_r3;
        __this_01.m_Point.z = (float)uVar17;
        uStack_98 = uVar17;
        pUVar23 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffddc);
        uVar31 = CONCAT44(uVar17,pUVar23);
        if (pUVar23 == (UnityEngine_Collider *)0x0) {
          puStack_90 = (undefined4 *)0x33;
          uStack_9c = uVar17;
          uVar31 = func_0x00e899f0();
        }
        uStack_98 = (undefined4)((ulonglong)uVar31 >> 0x20);
        puStack_90 = (undefined4 *)0x34;
        pUVar24 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar31,(void *)0x0)
        ;
        uVar31 = CONCAT44(uVar17,pUVar24);
        if (pUVar24 == (UnityEngine_GameObject *)0x0) {
          puStack_90 = (undefined4 *)0x35;
          uStack_9c = uVar17;
          uVar31 = func_0x00e899f0();
        }
        uStack_98 = (undefined4)((ulonglong)uVar31 >> 0x20);
        puStack_90 = (undefined4 *)0x36;
        iVar27 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)uVar31,(void *)0x0);
        iVar25 = *(int *)puVar6;
        if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
          puStack_90 = (undefined4 *)0x37;
          uStack_98 = uVar17;
          func_0x00e97f1c();
          iVar25 = *(int *)puVar6;
        }
        if (iVar27 == *(int *)(*(int *)(iVar25 + 0x50) + 0x24)) {
          iVar29 = pPStack_b0->damage;
          puStack_90 = (undefined4 *)0x38;
          uStack_98 = uVar17;
          iVar27 = Player::GetUserID(pPStack_a0,(void *)0x0);
          iVar25 = pPStack_b0->gunType;
          puStack_90 = (undefined4 *)0x39;
          uStack_98 = uVar17;
          __this_04 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar7);
          puStack_90 = (undefined4 *)0x3a;
          uStack_98 = uVar17;
          PlayerHitPlayerRequest::_ctor
                    (__this_04,(short)iVar29,iVar27,false,(byte)iVar25,(void *)0x0);
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            puStack_90 = (undefined4 *)0x3b;
            uStack_98 = uVar17;
            func_0x00e97f1c();
          }
          puStack_90 = (undefined4 *)0x3c;
          uStack_98 = uVar17;
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar31 = CONCAT44(uVar17,pGVar18);
          if (pGVar18 == (GameApp *)0x0) {
            puStack_90 = (undefined4 *)0x3d;
            uStack_9c = uVar17;
            uVar31 = func_0x00e899f0();
          }
          uStack_98 = (undefined4)((ulonglong)uVar31 >> 0x20);
          puStack_90 = (undefined4 *)0x3e;
          pNVar26 = GameApp::GetNetworkManager((GameApp *)uVar31,(void *)0x0);
          uVar31 = CONCAT44(uVar17,pNVar26);
          if (pNVar26 == (NetworkManager *)0x0) {
            puStack_90 = (undefined4 *)0x3f;
            uStack_9c = uVar17;
            uVar31 = func_0x00e899f0();
          }
          uStack_98 = (undefined4)((ulonglong)uVar31 >> 0x20);
          puStack_90 = (undefined4 *)0x40;
          NetworkManager::SendRequest((NetworkManager *)uVar31,__this_04,(void *)0x0);
        }
      }
    }
  }
  goto LAB_000caea2;
}
