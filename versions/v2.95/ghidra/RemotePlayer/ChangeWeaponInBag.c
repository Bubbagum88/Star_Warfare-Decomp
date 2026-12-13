// RemotePlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RemotePlayer__ChangeWeaponInBag (RemotePlayer_o* __this, int32_t bagIndex, const MethodInfo* method);
// RVA 0x7ae58

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::ChangeWeaponInBag(RemotePlayer *__this,int bagIndex,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  bool bVar8;
  undefined4 uVar9;
  Timer *pTVar10;
  GameApp *pGVar11;
  GameMode *pGVar12;
  undefined4 extraout_r0;
  GameWorld *pGVar13;
  void *pvVar14;
  Player *__this_00;
  float extraout_r0_00;
  PlayerHitPlayerRequest *__this_01;
  NetworkManager *__this_02;
  System_String *pSVar15;
  Enemy *__this_03;
  float extraout_r0_01;
  UnityEngine_GameObject *pUVar16;
  Weapon *pWVar17;
  int iVar18;
  int *args;
  undefined4 *puVar19;
  UnityEngine_Transform *pUVar20;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  uint uVar21;
  int extraout_r1_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  PlayerHitPlayerRequest *extraout_r2_01;
  int extraout_r3;
  int iVar22;
  UnityEngine_Collider *c;
  Enemy *unaff_r6;
  uint unaff_r8;
  int iVar23;
  undefined4 extraout_s0;
  float fVar24;
  undefined8 uVar25;
  undefined8 extraout_var;
  undefined1 auVar26 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar27;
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
  RemotePlayer **ppRStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  undefined4 uStack_3c;
  undefined4 in_stack_ffffffcc;
  undefined4 *in_stack_ffffffd0;
  RemotePlayer *pRStack_20;
  undefined4 in_stack_ffffffe8;
  undefined4 uStack_14;
  
  if (__this->userState == (UserState *)0x0) {
    iVar22 = func_0x00e899f0();
    pRStack_20 = __this;
    if (cRam0141c5e0 == '\0') {
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8e7f8(8);
      *(undefined4 *)PTR_DAT_0127c370 = uVar9;
      uVar9 = func_0x00e8e7f8(0xec);
      *(undefined4 *)PTR_DAT_0127cc9c = uVar9;
      uVar9 = func_0x00e8e7f8(9);
      *(undefined4 *)PTR_DAT_0127c378 = uVar9;
      uVar9 = func_0x00e8f1d0(0x1d);
      *(undefined4 *)PTR_DAT_0127c47c = uVar9;
      uVar9 = func_0x00e8f1d0(0x182);
      cRam0141c5e0 = '\x01';
      *(undefined4 *)PTR_DAT_0127d0c8 = uVar9;
    }
    puVar3 = PTR_DAT_0127c380;
    iVar18 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *(int *)puVar3;
    }
    puVar6 = PTR_DAT_0127d0c8;
    puVar5 = PTR_DAT_0127cc9c;
    puVar4 = PTR_DAT_0127c47c;
    puVar2 = PTR_DAT_0127c378;
    puVar1 = PTR_DAT_0127c370;
    iVar23 = 0;
    pSVar15 = (System_String *)**(undefined4 **)(iVar18 + 0x50);
    while( true ) {
      uVar9 = *(undefined4 *)puVar1;
      func_0x00e87108(uVar9);
      args = (int *)func_0x00e860a0(uVar9,5);
      if (args == (int *)0x0) break;
      if (args[3] == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((pSVar15 != (System_String *)0x0) &&
         (iVar18 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar15->klass), iVar18 == 0))
      goto LAB_0007f11a;
      args[4] = (int)pSVar15;
      if (*(int *)(iVar22 + 8) == 0) break;
      func_0x00e97d5c(auStack_b4 + 0x80,0x1f);
      iVar18 = (*(code *)*in_stack_ffffffd0)(in_stack_ffffffcc,iVar23);
      if (iVar18 == 0) break;
      puVar19 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar5,auStack_b4 + 0x7c);
      if ((uint)args[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar19 != (undefined4 *)0x0) &&
         (iVar18 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar19), iVar18 == 0))
      goto LAB_0007f11a;
      args[5] = (int)puVar19;
      if ((uint)args[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar19 = *(undefined4 **)puVar4;
      if (puVar19 == (undefined4 *)0x0) {
        iVar18 = 0;
      }
      else {
        iVar18 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar19);
        if (iVar18 != 1) goto LAB_0007f11a;
        iVar18 = *(int *)puVar4;
      }
      args[6] = iVar18;
      if (*(int *)(iVar22 + 8) == 0) break;
      func_0x00e97d5c(auStack_b4 + 0x80,0x1f);
      iVar18 = (*(code *)*in_stack_ffffffd0)(in_stack_ffffffcc,iVar23);
      if (iVar18 == 0) break;
      uStack_3c = *(undefined4 *)(iVar18 + 0xc);
      puVar19 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar2,&uStack_3c);
      if ((uint)args[3] < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar19 != (undefined4 *)0x0) &&
         (iVar18 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar19), iVar18 == 0))
      goto LAB_0007f11a;
      args[7] = (int)puVar19;
      if ((uint)args[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar19 = *(undefined4 **)puVar6;
      if (puVar19 == (undefined4 *)0x0) {
        iVar18 = 0;
      }
      else {
        iVar18 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar19);
        if (iVar18 != 1) goto LAB_0007f11a;
        iVar18 = *(int *)puVar6;
      }
      args[8] = iVar18;
      iVar18 = *(int *)puVar3;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar15 = System.String::Concat((void *)0x0,args,(void *)0x0);
      iVar23 = iVar23 + 1;
      if (0x39 < iVar23) {
        return;
      }
    }
    func_0x00e899f0();
LAB_0007f11a:
    func_0x00e89c8c();
    func_0x00047c54();
    if ((extraout_r1_01 < 0x2e) || (extraout_r1_01 != 0x2e)) {
      return;
    }
    return;
  }
  pWVar17 = UserState::GetWeaponInBag(__this->userState,bagIndex,(void *)0x0);
  if (pWVar17 == (Weapon *)0x0) {
    return;
  }
  if (__this->weapon != (Weapon *)0x0) {
    func_0x00e97d5c((int)register0x00000054 + -0x18,0x1c);
    (*(code *)*uStack_14)(in_stack_ffffffe8);
  }
  __this->weapon = pWVar17;
  if (pWVar17 != (Weapon *)0x0) {
    func_0x00e97d5c((int)register0x00000054 + -0x18,0x17,pWVar17);
    (*(code *)*uStack_14)(in_stack_ffffffe8);
    return;
  }
  pPStack_b8 = (Player *)func_0x00e899f0();
  cVar7 = cRam0141c4b4;
  ppRStack_94 = &pRStack_20;
  puStack_8c = auStackY_1e0 + 0x80;
  iVar22 = 0x141c4b4;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01257e4c;
  puStack_90 = &UNK_0006fb87;
  pRStack_20 = (RemotePlayer *)((int)register0x00000054 + -8);
  auVar26._0_4_ = func_0x00e0bfbc(auStack_b4);
  auVar26._4_8_ = extraout_var;
  pvVar14 = extraout_r2;
  if (cVar7 == '\0') {
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    pEStack_b0 = (Enemy *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x136);
    auVar26._4_8_ = extraout_var_00;
    auVar26._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cf98 = uVar9;
    cRam0141c4b4 = '\x01';
    pvVar14 = extraout_r2_00;
  }
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_d0 = (void *)0x0;
  pEStack_b0 = (Enemy *)0xffffffff;
  bVar8 = Player::IsPowerUp(pPStack_b8,5,pvVar14);
  if (!bVar8) goto LAB_0006fe42;
  pTVar10 = *(Timer **)((int)&pPStack_b8[1].weaponList + 3);
  if (pTVar10 == (Timer *)0x0) goto LAB_0006fe66;
  pEStack_b0 = (Enemy *)0xffffffff;
  bVar8 = Timer::Ready(pTVar10,(void *)0x0);
  puVar3 = PTR_DAT_0127cb14;
  if (!bVar8) goto LAB_0006fe42;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pEStack_b0 = (Enemy *)0xffffffff;
    auVar26._0_4_ = func_0x00e97f1c();
    auVar26._4_8_ = extraout_var_01;
  }
  iVar22 = -1;
  pEStack_b0 = (Enemy *)0xffffffff;
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 != (GameApp *)0x0) {
    pEStack_b0 = (Enemy *)0xffffffff;
    pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0);
    if (pGVar12 != (GameMode *)0x0) {
      pEStack_b0 = (Enemy *)0xffffffff;
      bVar8 = GameMode::IsVSMode(pGVar12,(void *)0x0);
      fVar24 = auVar26._0_4_;
      if (bVar8) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
          pEStack_b0 = (Enemy *)0xffffffff;
          fVar24 = (float)func_0x00e97f1c();
        }
        iVar22 = -1;
        pEStack_b0 = (Enemy *)0xffffffff;
        VSMath::GetDamageInVS((void *)0x0,fVar24,(void *)0x42c80000);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          pEStack_b0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pEStack_b0 = (Enemy *)0xffffffff;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 != (GameApp *)0x0) {
          iVar22 = -1;
          pEStack_b0 = (Enemy *)0xffffffff;
          pGVar13 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
          if (pGVar13 == (GameWorld *)0x0) goto LAB_0006fe70;
          pEStack_b0 = (Enemy *)0xffffffff;
          pvVar14 = GameWorld::GetRemotePlayers(pGVar13,(void *)0x0);
          if (pvVar14 != (void *)0x0) {
            uVar25 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
            pEStack_b0 = (Enemy *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_e0,pvVar14);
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
              bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_d0,*(void **)puVar1);
              if (!bVar8) goto LAB_0006fe5e;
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
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar11 == (GameApp *)0x0) {
                  pEStack_b0 = (Enemy *)0x3;
                  pGVar11 = (GameApp *)func_0x00e899f0();
                }
                pEStack_b0 = (Enemy *)0x4;
                pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0);
                if (pGVar12 == (GameMode *)0x0) {
                  pEStack_b0 = (Enemy *)0x5;
                  pGVar12 = (GameMode *)func_0x00e899f0();
                }
                pEStack_b0 = (Enemy *)0x6;
                bVar8 = GameMode::IsTeamMode(pGVar12,(void *)0x0);
                if (bVar8) {
                  pEStack_b0 = (Enemy *)0x7;
                  bVar8 = Player::IsSameTeam(__this_00,pPStack_b8,method_00);
                  if (bVar8) goto LAB_0006fa3a;
                }
                pUVar20 = pPStack_b8->playerTransform;
                if (pUVar20 == (UnityEngine_Transform *)0x0) {
                  pEStack_b0 = (Enemy *)0x8;
                  func_0x00e899f0();
                  pUVar20 = extraout_r1;
                }
                pEStack_b0 = (Enemy *)0x9;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_f8 + 0xc),pUVar20);
                pUVar20 = __this_00->playerTransform;
                if (pUVar20 == (UnityEngine_Transform *)0x0) {
                  pEStack_b0 = (Enemy *)0xa;
                  func_0x00e899f0();
                  pUVar20 = extraout_r1_00;
                }
                pEStack_b0 = (Enemy *)0xb;
                UVar27 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_f8,pUVar20);
                pEStack_b0 = (Enemy *)0xc;
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UnityEngine.Vector3::Distance((void *)0x0,UVar27,b,(void *)auStack_f8._12_4_);
                if (extraout_r0_00 < 4.0) {
                  iVar22 = __this_00->userID;
                  pEStack_b0 = (Enemy *)0xd;
                  __this_01 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
                  pEStack_b0 = (Enemy *)0xe;
                  PlayerHitPlayerRequest::_ctor(__this_01,(short)uVar25,iVar22,false,0,(void *)0x0);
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
        iVar22 = 0;
        UVar27 = UnityEngine.Transform::get_position(&UStack_114,pPStack_b8->playerTransform);
        fVar24 = extraout_s3_00;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          pEStack_b0 = (Enemy *)0xffffffff;
          UVar27.x = (float)func_0x00e97f1c();
          UVar27.y = (float)(int)extraout_var_02;
          UVar27.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
          fVar24 = extraout_s3_01;
        }
        unaff_r6 = (Enemy *)0x40800000;
        pEStack_b0 = (Enemy *)0xffffffff;
        pvVar14 = UnityEngine.Physics::OverlapSphere
                            ((void *)0x0,UVar27,fVar24,(int)UStack_114.klass,UStack_114.monitor);
        puVar4 = PTR_DAT_0127cf98;
        puVar2 = PTR_DAT_0127cac4;
        puVar1 = PTR_DAT_0127ca9c;
        if (pvVar14 != (void *)0x0) {
          for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)((int)pvVar14 + 0xc);
              unaff_r8 = unaff_r8 + 1) {
            unaff_r6 = (Enemy *)0xffffffff;
            if (*(uint *)((int)pvVar14 + 0xc) <= unaff_r8) {
              pEStack_b0 = (Enemy *)0xffffffff;
              func_0x00e89b48();
              pEStack_b0 = (Enemy *)0xffffffff;
              func_0x00e89944();
            }
            c = *(UnityEngine_Collider **)((int)pvVar14 + unaff_r8 * 4 + 0x10);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              pEStack_b0 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
            }
            pEStack_b0 = (Enemy *)0xffffffff;
            pUVar16 = Enemy::GetEnemyByCollider((void *)0x0,c,(void *)0x0);
            if (pUVar16 == (UnityEngine_GameObject *)0x0) goto LAB_0006fe66;
            pEStack_b0 = (Enemy *)0xffffffff;
            pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar16,(void *)0x0);
            if (pSVar15 == (System_String *)0x0) goto LAB_0006fe66;
            pEStack_b0 = (Enemy *)0xffffffff;
            bVar8 = System.String::StartsWith(pSVar15,*(System_String **)puVar4,(void *)0x0);
            if (bVar8) {
              iVar22 = -1;
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                pEStack_b0 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_b0 = (Enemy *)0xffffffff;
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 == (GameApp *)0x0) goto LAB_0006fe66;
              pEStack_b0 = (Enemy *)0xffffffff;
              pGVar13 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
              pEStack_b0 = (Enemy *)0xffffffff;
              pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar16,(void *)0x0);
              unaff_r6 = (Enemy *)0x0;
              if (pGVar13 == (GameWorld *)0x0) goto LAB_0006fe66;
              pEStack_b0 = (Enemy *)0xffffffff;
              __this_03 = GameWorld::GetEnemyByID(pGVar13,pSVar15,(void *)0x0);
              unaff_r6 = __this_03;
              if (__this_03 != (Enemy *)0x0) {
                pEStack_b0 = (Enemy *)0xffffffff;
                pUVar20 = Enemy::GetTransform(__this_03,(void *)0x0);
                if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_0006fe66;
                pEStack_b0 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_12c + 0xc),pUVar20);
                if (pPStack_b8->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006fe66;
                pEStack_b0 = (Enemy *)0xffffffff;
                UVar27 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_12c,pPStack_b8->playerTransform
                                   );
                iVar22 = auStack_12c._8_4_;
                unaff_r6 = (Enemy *)auStack_12c._4_4_;
                pEStack_b0 = (Enemy *)0xffffffff;
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_02;
                b_00.z = extraout_s5_00;
                UnityEngine.Vector3::Distance((void *)0x0,UVar27,b_00,(void *)auStack_12c._12_4_);
                if (extraout_r0_01 < 4.0) {
                  iVar22 = -1;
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
  pEStack_b0 = (Enemy *)iVar22;
  func_0x00e899f0();
  pEStack_b0 = (Enemy *)0xffffffff;
  func_0x00e0bfa0();
LAB_0006fe80:
  pEStack_b0 = unaff_r6;
  func_0x00e899f0();
  pEStack_b0 = (Enemy *)0xffffffff;
  uVar25 = func_0x00047c54(unaff_r8);
  uVar21 = (uint)((ulonglong)uVar25 >> 0x20);
  *(short *)(extraout_r3 + 0x36) = (short)uVar25;
  iVar22 = *(int *)((int)uVar25 + 100);
  if (iVar22 != 0) {
    if (*(uint *)(iVar22 + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar8 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar22 + uVar21 * 4 + 0x10),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar8) {
      return;
    }
    iVar22 = *(int *)((int)uVar25 + 100);
    if (iVar22 != 0) {
      if (*(uint *)(iVar22 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar16 = *(UnityEngine_GameObject **)(iVar22 + uVar21 * 4 + 0x10);
      if (pUVar16 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::get_active(pUVar16,(void *)0x0);
        return;
      }
    }
  }
  uVar25 = func_0x00e899f0();
  if (cRam0141c504 == '\x01') {
    iVar22 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar22 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar22;
    cRam0141c504 = '\x01';
  }
  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar11 == (GameApp *)0x0) ||
      (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0)) ||
     ((bVar8 = GameMode::IsTeamMode(pGVar12,(void *)0x0), bVar8 &&
      ((int)((ulonglong)uVar25 >> 0x20) == 0)))) {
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
  iVar22 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar22 == 0) goto LAB_0006fe80;
  pEStack_b0 = (Enemy *)0xffffffff;
  func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
  pEStack_b0 = (Enemy *)0xffffffff;
  (*(code *)*puStack_bc)(uStack_c0);
  iVar22 = 1;
LAB_0006fe2e:
  pTVar10 = *(Timer **)((int)&pPStack_b8[1].weaponList + 3);
  if (pTVar10 != (Timer *)0x0) {
    pEStack_b0 = (Enemy *)0xffffffff;
    Timer::Do(pTVar10,(void *)0x0);
LAB_0006fe42:
    func_0x00e0bfa4(auStack_b4);
    return;
  }
LAB_0006fe66:
  pEStack_b0 = (Enemy *)0xffffffff;
  func_0x00e899f0();
  goto LAB_0006fe70;
}
