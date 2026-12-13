// LocalPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LocalPlayer__CheckAttackShiled (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6b738

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::CheckAttackShiled(LocalPlayer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  bool bVar6;
  undefined4 uVar7;
  GameApp *pGVar8;
  GameMode *pGVar9;
  undefined4 extraout_r0;
  GameWorld *pGVar10;
  void *pvVar11;
  Player *__this_00;
  float extraout_r0_00;
  PlayerHitPlayerRequest *__this_01;
  NetworkManager *__this_02;
  System_String *pSVar12;
  Enemy *__this_03;
  float extraout_r0_01;
  UnityEngine_GameObject *pUVar13;
  UnityEngine_Transform *pUVar14;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  uint uVar15;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  PlayerHitPlayerRequest *extraout_r2_01;
  int extraout_r3;
  int iVar16;
  UnityEngine_Collider *c;
  Enemy *unaff_r6;
  uint unaff_r8;
  undefined4 extraout_s0;
  float fVar17;
  undefined8 uVar18;
  undefined8 extraout_var;
  undefined1 auVar19 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar20;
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
  undefined1 auStackY_1c0 [128];
  undefined1 auStack_10c [24];
  UnityEngine_Transform UStack_f4;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [24];
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  void *pvStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  LocalPlayer *pLStack_98;
  undefined1 auStack_94 [4];
  Enemy *pEStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar5 = cRam0141c4b4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_1c0 + 0x80;
  iVar16 = 0x141c4b4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257e4c;
  puStack_70 = &UNK_0006fb87;
  pLStack_98 = __this;
  auVar19._0_4_ = func_0x00e0bfbc(auStack_94);
  auVar19._4_8_ = extraout_var;
  pvVar11 = extraout_r2;
  if (cVar5 == '\0') {
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x136);
    auVar19._4_8_ = extraout_var_00;
    auVar19._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141c4b4 = '\x01';
    pvVar11 = extraout_r2_00;
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_b0 = (void *)0x0;
  pEStack_90 = (Enemy *)0xffffffff;
  bVar6 = Player::IsPowerUp((Player *)pLStack_98,5,pvVar11);
  if (!bVar6) goto LAB_0006fe42;
  if (pLStack_98->attackShiledTimer == (Timer *)0x0) goto LAB_0006fe66;
  pEStack_90 = (Enemy *)0xffffffff;
  bVar6 = Timer::Ready(pLStack_98->attackShiledTimer,(void *)0x0);
  puVar3 = PTR_DAT_0127cb14;
  if (!bVar6) goto LAB_0006fe42;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pEStack_90 = (Enemy *)0xffffffff;
    auVar19._0_4_ = func_0x00e97f1c();
    auVar19._4_8_ = extraout_var_01;
  }
  iVar16 = -1;
  pEStack_90 = (Enemy *)0xffffffff;
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 != (GameApp *)0x0) {
    pEStack_90 = (Enemy *)0xffffffff;
    pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0);
    if (pGVar9 != (GameMode *)0x0) {
      pEStack_90 = (Enemy *)0xffffffff;
      bVar6 = GameMode::IsVSMode(pGVar9,(void *)0x0);
      fVar17 = auVar19._0_4_;
      if (bVar6) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
          pEStack_90 = (Enemy *)0xffffffff;
          fVar17 = (float)func_0x00e97f1c();
        }
        iVar16 = -1;
        pEStack_90 = (Enemy *)0xffffffff;
        VSMath::GetDamageInVS((void *)0x0,fVar17,(void *)0x42c80000);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pEStack_90 = (Enemy *)0xffffffff;
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 != (GameApp *)0x0) {
          iVar16 = -1;
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar10 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
          if (pGVar10 == (GameWorld *)0x0) goto LAB_0006fe70;
          pEStack_90 = (Enemy *)0xffffffff;
          pvVar11 = GameWorld::GetRemotePlayers(pGVar10,(void *)0x0);
          if (pvVar11 != (void *)0x0) {
            uVar18 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
            pEStack_90 = (Enemy *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_c0,pvVar11);
            puVar4 = PTR_DAT_0127cc34;
            puVar2 = PTR_DAT_0127cae0;
            puVar1 = PTR_DAT_0127cacc;
            pvStack_b0 = pvStack_c0;
            uStack_ac = uStack_bc;
            uStack_a8 = uStack_b8;
            uStack_a4 = uStack_b4;
LAB_0006fa3a:
            do {
              pEStack_90 = (Enemy *)0x11;
              bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_b0,*(void **)puVar1);
              if (!bVar6) goto LAB_0006fe5e;
              pEStack_90 = (Enemy *)0x12;
              __this_00 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_b0,*(void **)puVar2);
              if (__this_00 != (Player *)0x0) {
                if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                  pEStack_90 = (Enemy *)0x1;
                  func_0x00e97f1c();
                }
                pEStack_90 = (Enemy *)0x2;
                pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar8 == (GameApp *)0x0) {
                  pEStack_90 = (Enemy *)0x3;
                  pGVar8 = (GameApp *)func_0x00e899f0();
                }
                pEStack_90 = (Enemy *)0x4;
                pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0);
                if (pGVar9 == (GameMode *)0x0) {
                  pEStack_90 = (Enemy *)0x5;
                  pGVar9 = (GameMode *)func_0x00e899f0();
                }
                pEStack_90 = (Enemy *)0x6;
                bVar6 = GameMode::IsTeamMode(pGVar9,(void *)0x0);
                if (bVar6) {
                  pEStack_90 = (Enemy *)0x7;
                  bVar6 = Player::IsSameTeam(__this_00,(Player *)pLStack_98,method_00);
                  if (bVar6) goto LAB_0006fa3a;
                }
                pUVar14 = pLStack_98->playerTransform;
                if (pUVar14 == (UnityEngine_Transform *)0x0) {
                  pEStack_90 = (Enemy *)0x8;
                  func_0x00e899f0();
                  pUVar14 = extraout_r1;
                }
                pEStack_90 = (Enemy *)0x9;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_d8 + 0xc),pUVar14);
                pUVar14 = __this_00->playerTransform;
                if (pUVar14 == (UnityEngine_Transform *)0x0) {
                  pEStack_90 = (Enemy *)0xa;
                  func_0x00e899f0();
                  pUVar14 = extraout_r1_00;
                }
                pEStack_90 = (Enemy *)0xb;
                UVar20 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_d8,pUVar14);
                pEStack_90 = (Enemy *)0xc;
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UnityEngine.Vector3::Distance((void *)0x0,UVar20,b,(void *)auStack_d8._12_4_);
                if (extraout_r0_00 < 4.0) {
                  iVar16 = __this_00->userID;
                  pEStack_90 = (Enemy *)0xd;
                  __this_01 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
                  pEStack_90 = (Enemy *)0xe;
                  PlayerHitPlayerRequest::_ctor(__this_01,(short)uVar18,iVar16,false,0,(void *)0x0);
                  __this_02 = pLStack_98->networkMgr;
                  if (__this_02 == (NetworkManager *)0x0) {
                    pEStack_90 = (Enemy *)0xf;
                    __this_02 = (NetworkManager *)func_0x00e899f0();
                    __this_01 = extraout_r2_01;
                  }
                  pEStack_90 = (Enemy *)0x10;
                  NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
                }
              }
            } while( true );
          }
        }
      }
      else if (pLStack_98->playerTransform != (UnityEngine_Transform *)0x0) {
        pEStack_90 = (Enemy *)0xffffffff;
        iVar16 = 0;
        UVar20 = UnityEngine.Transform::get_position(&UStack_f4,pLStack_98->playerTransform);
        fVar17 = extraout_s3_00;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          pEStack_90 = (Enemy *)0xffffffff;
          UVar20.x = (float)func_0x00e97f1c();
          UVar20.y = (float)(int)extraout_var_02;
          UVar20.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
          fVar17 = extraout_s3_01;
        }
        unaff_r6 = (Enemy *)0x40800000;
        pEStack_90 = (Enemy *)0xffffffff;
        pvVar11 = UnityEngine.Physics::OverlapSphere
                            ((void *)0x0,UVar20,fVar17,(int)UStack_f4.klass,UStack_f4.monitor);
        puVar4 = PTR_DAT_0127cf98;
        puVar2 = PTR_DAT_0127cac4;
        puVar1 = PTR_DAT_0127ca9c;
        if (pvVar11 != (void *)0x0) {
          for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)((int)pvVar11 + 0xc);
              unaff_r8 = unaff_r8 + 1) {
            unaff_r6 = (Enemy *)0xffffffff;
            if (*(uint *)((int)pvVar11 + 0xc) <= unaff_r8) {
              pEStack_90 = (Enemy *)0xffffffff;
              func_0x00e89b48();
              pEStack_90 = (Enemy *)0xffffffff;
              func_0x00e89944();
            }
            c = *(UnityEngine_Collider **)((int)pvVar11 + unaff_r8 * 4 + 0x10);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              pEStack_90 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
            }
            pEStack_90 = (Enemy *)0xffffffff;
            pUVar13 = Enemy::GetEnemyByCollider((void *)0x0,c,(void *)0x0);
            if (pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_0006fe66;
            pEStack_90 = (Enemy *)0xffffffff;
            pSVar12 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
            if (pSVar12 == (System_String *)0x0) goto LAB_0006fe66;
            pEStack_90 = (Enemy *)0xffffffff;
            bVar6 = System.String::StartsWith(pSVar12,*(System_String **)puVar4,(void *)0x0);
            if (bVar6) {
              iVar16 = -1;
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                pEStack_90 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_90 = (Enemy *)0xffffffff;
              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar8 == (GameApp *)0x0) goto LAB_0006fe66;
              pEStack_90 = (Enemy *)0xffffffff;
              pGVar10 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
              pEStack_90 = (Enemy *)0xffffffff;
              pSVar12 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
              unaff_r6 = (Enemy *)0x0;
              if (pGVar10 == (GameWorld *)0x0) goto LAB_0006fe66;
              pEStack_90 = (Enemy *)0xffffffff;
              __this_03 = GameWorld::GetEnemyByID(pGVar10,pSVar12,(void *)0x0);
              unaff_r6 = __this_03;
              if (__this_03 != (Enemy *)0x0) {
                pEStack_90 = (Enemy *)0xffffffff;
                pUVar14 = Enemy::GetTransform(__this_03,(void *)0x0);
                if (pUVar14 == (UnityEngine_Transform *)0x0) goto LAB_0006fe66;
                pEStack_90 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_10c + 0xc),pUVar14);
                if (pLStack_98->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006fe66;
                pEStack_90 = (Enemy *)0xffffffff;
                UVar20 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_10c,pLStack_98->playerTransform
                                   );
                iVar16 = auStack_10c._8_4_;
                unaff_r6 = (Enemy *)auStack_10c._4_4_;
                pEStack_90 = (Enemy *)0xffffffff;
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_02;
                b_00.z = extraout_s5_00;
                UnityEngine.Vector3::Distance((void *)0x0,UVar20,b_00,(void *)auStack_10c._12_4_);
                if (extraout_r0_01 < 4.0) {
                  iVar16 = -1;
                  pEStack_90 = (Enemy *)0xffffffff;
                  unaff_r6 = (Enemy *)func_0x00e919f4(*(undefined4 *)puVar1);
                  pEStack_90 = (Enemy *)0xffffffff;
                  DamageProperty::_ctor((DamageProperty *)unaff_r6,(void *)0x0);
                  if (unaff_r6 == (Enemy *)0x0) goto LAB_0006fe66;
                  *(undefined1 *)((int)&(unaff_r6->spawnCenter).z + 1) = 1;
                  unaff_r6->rigidbody = (UnityEngine_Rigidbody *)0x64;
                  pEStack_90 = (Enemy *)0xffffffff;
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
  pEStack_90 = (Enemy *)iVar16;
  func_0x00e899f0();
  pEStack_90 = (Enemy *)0xffffffff;
  func_0x00e0bfa0();
LAB_0006fe80:
  pEStack_90 = unaff_r6;
  func_0x00e899f0();
  pEStack_90 = (Enemy *)0xffffffff;
  uVar18 = func_0x00047c54(unaff_r8);
  uVar15 = (uint)((ulonglong)uVar18 >> 0x20);
  *(short *)(extraout_r3 + 0x36) = (short)uVar18;
  iVar16 = *(int *)((int)uVar18 + 100);
  if (iVar16 != 0) {
    if (*(uint *)(iVar16 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar6 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar16 + uVar15 * 4 + 0x10),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar6) {
      return;
    }
    iVar16 = *(int *)((int)uVar18 + 100);
    if (iVar16 != 0) {
      if (*(uint *)(iVar16 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar13 = *(UnityEngine_GameObject **)(iVar16 + uVar15 * 4 + 0x10);
      if (pUVar13 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::get_active(pUVar13,(void *)0x0);
        return;
      }
    }
  }
  uVar18 = func_0x00e899f0();
  if (cRam0141c504 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141c504 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar8 == (GameApp *)0x0) ||
      (pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar9 == (GameMode *)0x0)) ||
     ((bVar6 = GameMode::IsTeamMode(pGVar9,(void *)0x0), bVar6 &&
      ((int)((ulonglong)uVar18 >> 0x20) == 0)))) {
    func_0x00e899f0();
    return;
  }
  return;
LAB_0006fe5e:
  unaff_r8 = 0;
  unaff_r6 = (Enemy *)0xffffffff;
  UStack_f4.m_UnityRuntimeReferenceData.cachedPtr = pvStack_b0;
  uStack_e4 = uStack_ac;
  uStack_e0 = uStack_a8;
  uStack_dc = uStack_a4;
  pEStack_90 = (Enemy *)0xffffffff;
  iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar16 == 0) goto LAB_0006fe80;
  pEStack_90 = (Enemy *)0xffffffff;
  func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
  pEStack_90 = (Enemy *)0xffffffff;
  (*(code *)*puStack_9c)(uStack_a0);
  iVar16 = 1;
LAB_0006fe2e:
  if (pLStack_98->attackShiledTimer != (Timer *)0x0) {
    pEStack_90 = (Enemy *)0xffffffff;
    Timer::Do(pLStack_98->attackShiledTimer,(void *)0x0);
LAB_0006fe42:
    func_0x00e0bfa4(auStack_94);
    return;
  }
LAB_0006fe66:
  pEStack_90 = (Enemy *)0xffffffff;
  func_0x00e899f0();
  goto LAB_0006fe70;
}
