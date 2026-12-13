// AssistMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AssistMantis__OnAssistIdle (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x105668

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::OnAssistIdle(AssistMantis *__this,void *method)

{
  char cVar1;
  short enemyID;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  undefined4 uVar4;
  Lobby *__this_00;
  Enemy *__this_01;
  GameApp *pGVar5;
  GameMode *pGVar6;
  float extraout_r0;
  float extraout_r0_00;
  int iVar7;
  int iVar8;
  EnemyStateRequest *__this_02;
  NetworkManager *__this_03;
  GameWorld *pGVar9;
  LocalPlayer *__this_04;
  void *pvVar10;
  Player *__this_05;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  undefined *puVar11;
  int unaff_r8;
  byte state;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined8 uVar12;
  undefined1 auStackY_120 [8];
  undefined4 *puStackY_118;
  undefined4 *puStackY_114;
  undefined4 uStackY_110;
  undefined4 uStackY_10c;
  undefined4 uStackY_108;
  undefined4 uStackY_104;
  undefined4 uStackY_100;
  undefined4 uStackY_fc;
  undefined4 uStackY_f8;
  undefined4 uStackY_f4;
  undefined4 uStackY_f0;
  undefined4 *puStackY_ec;
  byte bStackY_e8;
  undefined1 auStackY_e4 [4];
  undefined *puStackY_e0;
  undefined *puStackY_cc;
  undefined *puStackY_c8;
  int **ppiStackY_c4;
  undefined *puStackY_c0;
  undefined1 *puStackY_bc;
  int *piStackY_54;
  undefined4 uStackY_50;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  if (cRam0141cf6c == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar4;
    uVar4 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar4;
    cRam0141cf6c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar3 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    __this_01 = (Enemy *)(uint)bVar3;
    pvVar10 = extraout_r1;
    if (__this_01 == (Enemy *)0x0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 == (GameApp *)0x0) ||
         (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
      goto LAB_0010997a;
      bVar3 = GameMode::IsSingle(pGVar6,(void *)0x0);
      __this_01 = (Enemy *)0x1;
      pvVar10 = extraout_r1_00;
      if (!bVar3) {
        return;
      }
    }
    bVar3 = Enemy::isAllPlayerDead(__this_01,pvVar10);
    cVar1 = bVar3;
    if (!bVar3) {
      cVar1 = __this-><NeedChangeToCoop>k__BackingField;
    }
    if (bVar3 || cVar1 != '\0') {
      return;
    }
    if (__this->targetPlayer != (Player *)0x0) {
      Player::GetUserID(__this->targetPlayer,(void *)0x0);
      Mantis::GetGroundIdleDuration((Mantis *)__this,(void *)0x0);
      Mantis::get_MaxGroundIdleTime((Mantis *)__this,(void *)0x0);
      if (extraout_r0 <= extraout_r0_00) {
        return;
      }
      func_0x00e97d5c(extraout_r0_00,extraout_r0_00,&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr
                      ,0x1b,__this);
      uVar12 = (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
      puVar11 = PTR_DAT_0127d674;
      if (__this->mAssistBoomerangDistance <= (float)uVar12) {
        iVar7 = *(int *)PTR_DAT_0127d674;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar11;
        }
        uVar4 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x20);
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
        (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
        StartBoomerang(__this,method_01);
        unaff_r8 = Enemy::GetFarthestPlayer((Enemy *)__this,method_02);
        state = 0x3e;
        pvVar10 = extraout_r2_00;
      }
      else {
        unaff_r8 = Enemy::GetRandomPlayer((Enemy *)__this,(void *)((ulonglong)uVar12 >> 0x20));
        iVar7 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        puVar11 = PTR_DAT_0127d674;
        iVar8 = *(int *)PTR_DAT_0127d674;
        if (iVar7 < __this->mAssistProbability1) {
          if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar11;
          }
          uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x18);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
          StartShot(__this,method_00);
          state = 0x3d;
          pvVar10 = extraout_r2;
        }
        else {
          if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar11;
          }
          uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x1c);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
          Mantis::LaserFireStart((Mantis *)__this,(void *)0x0);
          state = 0x3f;
          pvVar10 = extraout_r2_01;
        }
      }
      Enemy::ChangeTargetPlayer((Enemy *)__this,unaff_r8,pvVar10);
      puVar11 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 != (GameApp *)0x0) &&
         (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 != (GameMode *)0x0)) {
        bVar3 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
        if (!bVar3) {
          return;
        }
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          enemyID = __this-><EnemyID>k__BackingField;
          UVar2 = UnityEngine.Transform::get_position(&UStack_3c,__this->enemyTransform);
          __this_02 = (EnemyStateRequest *)
                      func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
          UVar2.y = (float)extraout_s1;
          UVar2.x = (float)extraout_s0;
          UVar2.z = extraout_s2;
          EnemyStateRequest::_ctor
                    (__this_02,enemyID,state,UVar2,(int)UStack_3c.klass,UStack_3c.monitor);
          if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar5 != (GameApp *)0x0) &&
             (__this_03 = GameApp::GetNetworkManager(pGVar5,(void *)0x0),
             __this_03 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0010997a:
  func_0x00e899f0();
  cVar1 = cRam0141d16c;
  uStackY_50 = 0x10997f;
  ppiStackY_c4 = &piStackY_54;
  puStackY_bc = auStackY_120;
  puStackY_cc = PTR____gxx_personality_sj0_0127c070;
  puStackY_c8 = &UNK_01259db8;
  puStackY_c0 = &UNK_00109bbf;
  piStackY_54 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStackY_e4);
  if (cVar1 == '\0') {
    puStackY_e0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    puStackY_e0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    puStackY_e0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStackY_e0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    puStackY_e0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    puStackY_e0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    cRam0141d16c = '\x01';
  }
  puVar11 = PTR_DAT_0127cb14;
  uStackY_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_100 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStackY_e0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStackY_e0 = (undefined *)0xffffffff;
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
LAB_00109c82:
    puStackY_e0 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStackY_e0 = (undefined *)0xffffffff;
    pGVar9 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
    if (pGVar9 != (GameWorld *)0x0) {
      puStackY_e0 = (undefined *)0xffffffff;
      __this_04 = GameWorld::GetPlayer(pGVar9,(void *)0x0);
      if (__this_04 != (LocalPlayer *)0x0) {
        puStackY_e0 = (undefined *)0xffffffff;
        bVar3 = Player::InPlayingState((Player *)__this_04,(void *)0x0);
        bStackY_e8 = ~bVar3 & 1;
        if (bVar3) {
LAB_00109c4c:
          __Unwind_SjLj_Unregister(auStackY_e4);
          return;
        }
        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
          puStackY_e0 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puStackY_e0 = (undefined *)0xffffffff;
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar5 != (GameApp *)0x0) {
          puStackY_e0 = (undefined *)0xffffffff;
          pGVar9 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
          if (pGVar9 == (GameWorld *)0x0) goto LAB_00109c88;
          puStackY_e0 = (undefined *)0xffffffff;
          pvVar10 = GameWorld::GetRemotePlayers(pGVar9,(void *)0x0);
          if (pvVar10 != (void *)0x0) {
            puStackY_e0 = (undefined *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_100,pvVar10);
            puStackY_118 = (undefined4 *)PTR_DAT_0127cacc;
            puStackY_114 = (undefined4 *)PTR_DAT_0127cae0;
            do {
              puStackY_e0 = (undefined *)0x3;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_100,(void *)*puStackY_118);
              if (!bVar3) break;
              puStackY_e0 = (undefined *)0x4;
              __this_05 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&uStackY_100,(void *)*puStackY_114);
              if (__this_05 == (Player *)0x0) {
                puStackY_e0 = (undefined *)0x1;
                __this_05 = (Player *)func_0x00e899f0();
              }
              puStackY_e0 = (undefined *)0x2;
              bVar3 = Player::InPlayingState(__this_05,(void *)0x0);
            } while (!bVar3);
            unaff_r8 = 0;
            puVar11 = (undefined *)0xffffffff;
            uStackY_110 = uStackY_100;
            uStackY_10c = uStackY_fc;
            uStackY_108 = uStackY_f8;
            uStackY_104 = uStackY_f4;
            puStackY_e0 = (undefined *)0xffffffff;
            iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar7 != 0) {
              puStackY_e0 = (undefined *)0xffffffff;
              func_0x00e97d9c(&uStackY_f0,0,*(undefined4 *)PTR_DAT_0127c314);
              puStackY_e0 = (undefined *)0xffffffff;
              (*(code *)*puStackY_ec)(uStackY_f0);
              goto LAB_00109c4c;
            }
            goto LAB_00109c92;
          }
        }
      }
      goto LAB_00109c82;
    }
  }
LAB_00109c88:
  puStackY_e0 = (undefined *)0xffffffff;
  func_0x00e899f0();
LAB_00109c92:
  puStackY_e0 = puVar11;
  func_0x00e899f0();
  puStackY_e0 = (undefined *)0xffffffff;
  func_0x000eea40(unaff_r8);
  puStackY_e0 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}
