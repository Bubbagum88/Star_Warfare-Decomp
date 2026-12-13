// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__ChangeWeapon (Player_o* __this, Weapon_o* w, const MethodInfo* method);
// RVA 0x6b6fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::ChangeWeapon(Player *__this,Weapon *w,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  bool bVar6;
  undefined4 uVar7;
  Timer *pTVar8;
  GameApp *pGVar9;
  GameMode *pGVar10;
  undefined4 extraout_r0;
  GameWorld *pGVar11;
  void *pvVar12;
  Player *__this_00;
  float extraout_r0_00;
  PlayerHitPlayerRequest *__this_01;
  NetworkManager *__this_02;
  System_String *pSVar13;
  Enemy *__this_03;
  float extraout_r0_01;
  UnityEngine_GameObject *pUVar14;
  UnityEngine_Transform *pUVar15;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  uint uVar16;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  PlayerHitPlayerRequest *extraout_r2_01;
  int extraout_r3;
  int iVar17;
  UnityEngine_Collider *c;
  Enemy *unaff_r6;
  uint unaff_r8;
  undefined4 extraout_s0;
  float fVar18;
  undefined8 uVar19;
  undefined8 extraout_var;
  undefined1 auVar20 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar21;
  undefined8 extraout_var_02;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined1 auStackY_1e0 [128];
  undefined1 auStack_12c [24];
  UnityEngine_Transform UStack_114;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [24];
  void *pvStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  Player *pPStack_b8;
  undefined1 auStack_b4 [4];
  Enemy *pEStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (__this->weapon != (Weapon *)0x0) {
    func_0x00e97d5c(&iStack_18,0x1c);
    (*(code *)*puStack_14)(iStack_18);
  }
  __this->weapon = w;
  if (w != (Weapon *)0x0) {
    func_0x00e97d5c(&iStack_18,0x17,w);
    (*(code *)*puStack_14)(iStack_18);
    return;
  }
  pPStack_b8 = (Player *)func_0x00e899f0();
  cVar5 = cRam0141c4b4;
  uStack_1c = 0x6f739;
  ppiStack_94 = &piStack_20;
  puStack_8c = auStackY_1e0 + 0x80;
  iVar17 = 0x141c4b4;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01257e4c;
  puStack_90 = &UNK_0006fb87;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  auVar20._0_4_ = func_0x00e0bfbc(auStack_b4);
  auVar20._4_8_ = extraout_var;
  pvVar12 = extraout_r2;
  if (cVar5 == '\0') {
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar7;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x136);
    auVar20._4_8_ = extraout_var_00;
    auVar20._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141c4b4 = '\x01';
    pvVar12 = extraout_r2_00;
  }
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_d0 = (void *)0x0;
  pEStack_b0 = (Enemy *)0xffffffff;
  bVar6 = IsPowerUp(pPStack_b8,5,pvVar12);
  if (!bVar6) goto LAB_0006fe42;
  pTVar8 = *(Timer **)((int)&pPStack_b8[1].weaponList + 3);
  if (pTVar8 == (Timer *)0x0) goto LAB_0006fe66;
  pEStack_b0 = (Enemy *)0xffffffff;
  bVar6 = Timer::Ready(pTVar8,(void *)0x0);
  puVar3 = PTR_DAT_0127cb14;
  if (!bVar6) goto LAB_0006fe42;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pEStack_b0 = (Enemy *)0xffffffff;
    auVar20._0_4_ = func_0x00e97f1c();
    auVar20._4_8_ = extraout_var_01;
  }
  iVar17 = -1;
  pEStack_b0 = (Enemy *)0xffffffff;
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 != (GameApp *)0x0) {
    pEStack_b0 = (Enemy *)0xffffffff;
    pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0);
    if (pGVar10 != (GameMode *)0x0) {
      pEStack_b0 = (Enemy *)0xffffffff;
      bVar6 = GameMode::IsVSMode(pGVar10,(void *)0x0);
      fVar18 = auVar20._0_4_;
      if (bVar6) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
          pEStack_b0 = (Enemy *)0xffffffff;
          fVar18 = (float)func_0x00e97f1c();
        }
        iVar17 = -1;
        pEStack_b0 = (Enemy *)0xffffffff;
        VSMath::GetDamageInVS((void *)0x0,fVar18,(void *)0x42c80000);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          pEStack_b0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pEStack_b0 = (Enemy *)0xffffffff;
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar9 != (GameApp *)0x0) {
          iVar17 = -1;
          pEStack_b0 = (Enemy *)0xffffffff;
          pGVar11 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
          if (pGVar11 == (GameWorld *)0x0) goto LAB_0006fe70;
          pEStack_b0 = (Enemy *)0xffffffff;
          pvVar12 = GameWorld::GetRemotePlayers(pGVar11,(void *)0x0);
          if (pvVar12 != (void *)0x0) {
            uVar19 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
            pEStack_b0 = (Enemy *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_e0,pvVar12);
            puVar4 = PTR_DAT_0127cc34;
            puVar2 = PTR_DAT_0127cae0;
            puVar1 = PTR_DAT_0127cacc;
            pvStack_d0 = pvStack_e0;
            uStack_cc = uStack_dc;
            uStack_c8 = uStack_d8;
            uStack_c4 = uStack_d4;
LAB_0006fa3a:
            do {
              pEStack_b0 = (Enemy *)0x11;
              bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_d0,*(void **)puVar1);
              if (!bVar6) goto LAB_0006fe5e;
              pEStack_b0 = (Enemy *)0x12;
              __this_00 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_d0,*(void **)puVar2);
              if (__this_00 != (Player *)0x0) {
                if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                  pEStack_b0 = (Enemy *)0x1;
                  func_0x00e97f1c();
                }
                pEStack_b0 = (Enemy *)0x2;
                pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar9 == (GameApp *)0x0) {
                  pEStack_b0 = (Enemy *)0x3;
                  pGVar9 = (GameApp *)func_0x00e899f0();
                }
                pEStack_b0 = (Enemy *)0x4;
                pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0);
                if (pGVar10 == (GameMode *)0x0) {
                  pEStack_b0 = (Enemy *)0x5;
                  pGVar10 = (GameMode *)func_0x00e899f0();
                }
                pEStack_b0 = (Enemy *)0x6;
                bVar6 = GameMode::IsTeamMode(pGVar10,(void *)0x0);
                if (bVar6) {
                  pEStack_b0 = (Enemy *)0x7;
                  bVar6 = IsSameTeam(__this_00,pPStack_b8,method_00);
                  if (bVar6) goto LAB_0006fa3a;
                }
                pUVar15 = pPStack_b8->playerTransform;
                if (pUVar15 == (UnityEngine_Transform *)0x0) {
                  pEStack_b0 = (Enemy *)0x8;
                  func_0x00e899f0();
                  pUVar15 = extraout_r1;
                }
                pEStack_b0 = (Enemy *)0x9;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_f8 + 0xc),pUVar15);
                pUVar15 = __this_00->playerTransform;
                if (pUVar15 == (UnityEngine_Transform *)0x0) {
                  pEStack_b0 = (Enemy *)0xa;
                  func_0x00e899f0();
                  pUVar15 = extraout_r1_00;
                }
                pEStack_b0 = (Enemy *)0xb;
                UVar21 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_f8,pUVar15);
                pEStack_b0 = (Enemy *)0xc;
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UnityEngine.Vector3::Distance((void *)0x0,UVar21,b,(void *)auStack_f8._12_4_);
                if (extraout_r0_00 < 4.0) {
                  iVar17 = __this_00->userID;
                  pEStack_b0 = (Enemy *)0xd;
                  __this_01 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
                  pEStack_b0 = (Enemy *)0xe;
                  PlayerHitPlayerRequest::_ctor(__this_01,(short)uVar19,iVar17,false,0,(void *)0x0);
                  __this_02 = *(NetworkManager **)((int)&pPStack_b8[1].playerTransform + 3);
                  if (__this_02 == (NetworkManager *)0x0) {
                    pEStack_b0 = (Enemy *)0xf;
                    __this_02 = (NetworkManager *)func_0x00e899f0();
                    __this_01 = extraout_r2_01;
                  }
                  pEStack_b0 = (Enemy *)0x10;
                  NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
                }
              }
            } while( true );
          }
        }
      }
      else if (pPStack_b8->playerTransform != (UnityEngine_Transform *)0x0) {
        pEStack_b0 = (Enemy *)0xffffffff;
        iVar17 = 0;
        UVar21 = UnityEngine.Transform::get_position(&UStack_114,pPStack_b8->playerTransform);
        fVar18 = extraout_s3_00;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          pEStack_b0 = (Enemy *)0xffffffff;
          UVar21.x = (float)func_0x00e97f1c();
          UVar21.y = (float)(int)extraout_var_02;
          UVar21.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
          fVar18 = extraout_s3_01;
        }
        unaff_r6 = (Enemy *)0x40800000;
        pEStack_b0 = (Enemy *)0xffffffff;
        pvVar12 = UnityEngine.Physics::OverlapSphere
                            ((void *)0x0,UVar21,fVar18,(int)UStack_114.klass,UStack_114.monitor);
        puVar4 = PTR_DAT_0127cf98;
        puVar2 = PTR_DAT_0127cac4;
        puVar1 = PTR_DAT_0127ca9c;
        if (pvVar12 != (void *)0x0) {
          for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)((int)pvVar12 + 0xc);
              unaff_r8 = unaff_r8 + 1) {
            unaff_r6 = (Enemy *)0xffffffff;
            if (*(uint *)((int)pvVar12 + 0xc) <= unaff_r8) {
              pEStack_b0 = (Enemy *)0xffffffff;
              func_0x00e89b48();
              pEStack_b0 = (Enemy *)0xffffffff;
              func_0x00e89944();
            }
            c = *(UnityEngine_Collider **)((int)pvVar12 + unaff_r8 * 4 + 0x10);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              pEStack_b0 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
            }
            pEStack_b0 = (Enemy *)0xffffffff;
            pUVar14 = Enemy::GetEnemyByCollider((void *)0x0,c,(void *)0x0);
            if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_0006fe66;
            pEStack_b0 = (Enemy *)0xffffffff;
            pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
            if (pSVar13 == (System_String *)0x0) goto LAB_0006fe66;
            pEStack_b0 = (Enemy *)0xffffffff;
            bVar6 = System.String::StartsWith(pSVar13,*(System_String **)puVar4,(void *)0x0);
            if (bVar6) {
              iVar17 = -1;
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                pEStack_b0 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_b0 = (Enemy *)0xffffffff;
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar9 == (GameApp *)0x0) goto LAB_0006fe66;
              pEStack_b0 = (Enemy *)0xffffffff;
              pGVar11 = GameApp::GetGameWorld(pGVar9,(void *)0x0);
              pEStack_b0 = (Enemy *)0xffffffff;
              pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
              unaff_r6 = (Enemy *)0x0;
              if (pGVar11 == (GameWorld *)0x0) goto LAB_0006fe66;
              pEStack_b0 = (Enemy *)0xffffffff;
              __this_03 = GameWorld::GetEnemyByID(pGVar11,pSVar13,(void *)0x0);
              unaff_r6 = __this_03;
              if (__this_03 != (Enemy *)0x0) {
                pEStack_b0 = (Enemy *)0xffffffff;
                pUVar15 = Enemy::GetTransform(__this_03,(void *)0x0);
                if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_0006fe66;
                pEStack_b0 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_12c + 0xc),pUVar15);
                if (pPStack_b8->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006fe66;
                pEStack_b0 = (Enemy *)0xffffffff;
                UVar21 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_12c,pPStack_b8->playerTransform
                                   );
                iVar17 = auStack_12c._8_4_;
                unaff_r6 = (Enemy *)auStack_12c._4_4_;
                pEStack_b0 = (Enemy *)0xffffffff;
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_02;
                b_00.z = extraout_s5_00;
                UnityEngine.Vector3::Distance((void *)0x0,UVar21,b_00,(void *)auStack_12c._12_4_);
                if (extraout_r0_01 < 4.0) {
                  iVar17 = -1;
                  pEStack_b0 = (Enemy *)0xffffffff;
                  unaff_r6 = (Enemy *)func_0x00e919f4(*(undefined4 *)puVar1);
                  pEStack_b0 = (Enemy *)0xffffffff;
                  DamageProperty::_ctor((DamageProperty *)unaff_r6,(void *)0x0);
                  if (unaff_r6 == (Enemy *)0x0) goto LAB_0006fe66;
                  *(undefined1 *)((int)&(unaff_r6->spawnCenter).z + 1) = 1;
                  unaff_r6->rigidbody = (UnityEngine_Rigidbody *)0x64;
                  pEStack_b0 = (Enemy *)0xffffffff;
                  Enemy::HitEnemy(__this_03,(DamageProperty *)unaff_r6,(void *)0x0);
                }
              }
            }
          }
          goto LAB_0006fe2e;
        }
      }
    }
    goto LAB_0006fe66;
  }
LAB_0006fe70:
  pEStack_b0 = (Enemy *)iVar17;
  func_0x00e899f0();
  pEStack_b0 = (Enemy *)0xffffffff;
  func_0x00e0bfa0();
LAB_0006fe80:
  pEStack_b0 = unaff_r6;
  func_0x00e899f0();
  pEStack_b0 = (Enemy *)0xffffffff;
  uVar19 = func_0x00047c54(unaff_r8);
  uVar16 = (uint)((ulonglong)uVar19 >> 0x20);
  *(short *)(extraout_r3 + 0x36) = (short)uVar19;
  iVar17 = *(int *)((int)uVar19 + 100);
  if (iVar17 != 0) {
    if (*(uint *)(iVar17 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar6 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar17 + uVar16 * 4 + 0x10),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar6) {
      return;
    }
    iVar17 = *(int *)((int)uVar19 + 100);
    if (iVar17 != 0) {
      if (*(uint *)(iVar17 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UnityEngine_GameObject **)(iVar17 + uVar16 * 4 + 0x10);
      if (pUVar14 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::get_active(pUVar14,(void *)0x0);
        return;
      }
    }
  }
  uVar19 = func_0x00e899f0();
  if (cRam0141c504 == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar17 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar17;
    cRam0141c504 = '\x01';
  }
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar9 == (GameApp *)0x0) ||
      (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 == (GameMode *)0x0)) ||
     ((bVar6 = GameMode::IsTeamMode(pGVar10,(void *)0x0), bVar6 &&
      ((int)((ulonglong)uVar19 >> 0x20) == 0)))) {
    func_0x00e899f0();
    return;
  }
  return;
LAB_0006fe5e:
  unaff_r8 = 0;
  unaff_r6 = (Enemy *)0xffffffff;
  UStack_114.m_UnityRuntimeReferenceData.cachedPtr = pvStack_d0;
  uStack_104 = uStack_cc;
  uStack_100 = uStack_c8;
  uStack_fc = uStack_c4;
  pEStack_b0 = (Enemy *)0xffffffff;
  iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar17 == 0) goto LAB_0006fe80;
  pEStack_b0 = (Enemy *)0xffffffff;
  func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
  pEStack_b0 = (Enemy *)0xffffffff;
  (*(code *)*puStack_bc)(uStack_c0);
  iVar17 = 1;
LAB_0006fe2e:
  pTVar8 = *(Timer **)((int)&pPStack_b8[1].weaponList + 3);
  if (pTVar8 != (Timer *)0x0) {
    pEStack_b0 = (Enemy *)0xffffffff;
    Timer::Do(pTVar8,(void *)0x0);
LAB_0006fe42:
    func_0x00e0bfa4(auStack_b4);
    return;
  }
LAB_0006fe66:
  pEStack_b0 = (Enemy *)0xffffffff;
  func_0x00e899f0();
  goto LAB_0006fe70;
}
