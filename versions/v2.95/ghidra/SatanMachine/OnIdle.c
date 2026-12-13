// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__OnIdle (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12cfdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::OnIdle(SatanMachine *__this,void *method)

{
  bool bVar1;
  short enemyID;
  undefined4 uVar2;
  Lobby *__this_00;
  GameApp *pGVar3;
  GameMode *pGVar4;
  undefined4 extraout_r0;
  float extraout_r0_00;
  int iVar5;
  int iVar6;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  Player *__this_01;
  UnityEngine_Transform *pUVar7;
  NetworkManager *__this_02;
  uint uVar8;
  EnemyBoss *__this_03;
  UnityEngine_Object *pUVar9;
  UnityEngine_Object *pUVar10;
  undefined4 extraout_r0_03;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *extraout_r1;
  void *method_07;
  void *method_08;
  int iVar11;
  void *method_09;
  undefined *puVar12;
  int iVar13;
  float fVar14;
  int unaff_r6;
  int unaff_r8;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar18 [16];
  UnityEngine_Quaternion UVar19;
  undefined1 extraout_var_03 [12];
  undefined1 auVar20 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar21;
  UnityEngine_Quaternion rotation;
  undefined1 auStackY_b0 [16];
  UnityEngine_Transform UStackY_a0;
  undefined4 *puStackY_90;
  int iStackY_8c;
  int iStackY_88;
  undefined4 uStackY_84;
  int iStackY_80;
  uint uStackY_7c;
  undefined4 uStackY_78;
  int **ppiStackY_74;
  undefined4 uStackY_70;
  undefined4 uStackY_6c;
  undefined4 *puStackY_68;
  int iStackY_64;
  SatanMachine *pSStackY_60;
  undefined *puStackY_5c;
  int iStackY_58;
  int *piStackY_54;
  undefined4 uStackY_50;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  puVar12 = (undefined *)0x141d324;
  if (cRam0141d324 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
    uVar2 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
    cRam0141d324 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar3 == (GameApp *)0x0) ||
         (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 == (GameMode *)0x0))
      goto LAB_00131370;
      bVar1 = GameMode::IsSingle(pGVar4,(void *)0x0);
      if (!bVar1) {
        return;
      }
    }
    unaff_r6 = 0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar15._0_4_ = __this->lastIdleTime;
    auVar15._4_12_ = extraout_var;
    uVar21 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar15._0_8_,2,0x20);
    get_MaxIdleTime(__this,method_00);
    if (extraout_r0_00 < (float)uVar21) {
      if (__this->attacked == false) {
        bVar1 = IsCanRage(__this,method_01);
        if (bVar1) {
          __this->attacked = true;
          ReadyToStartRage(__this,method_02);
          unaff_r6 = 0x5e;
        }
        else {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          auVar16._0_4_ = __this->lastGiftBombTime;
          auVar16._4_12_ = extraout_var_00;
          uVar21 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar16._0_8_,2,0x20);
          if ((float)uVar21 < __this->giftBombInterval) {
            bVar1 = IsCanStomp(__this,method_03);
            if (bVar1) {
              __this->attacked = true;
              ReadyToStomp(__this,method_04);
              unaff_r6 = 0x58;
            }
            else {
              iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
              if (iVar5 < 0x19) {
                UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                auVar17._0_4_ = __this->lastMissileTime;
                auVar17._4_12_ = extraout_var_01;
                uVar21 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar17._0_8_,2,0x20
                                       );
                method_08 = extraout_r1;
                if ((float)uVar21 < __this->missileInterval) goto LAB_0013127c;
                __this->attacked = true;
                iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
                if (iVar5 < 0x32) {
                  ReadyToLaunchMissileA(__this,method_07);
                  unaff_r6 = 0x59;
                }
                else {
                  ReadyToLaunchMissileB(__this,method_07);
                  unaff_r6 = 0x5a;
                }
              }
              else {
                method_08 = method_05;
                if ((iVar5 < 0x32) &&
                   (bVar1 = IsCanShotLaser(__this,method_05), method_08 = method_06, bVar1)) {
                  __this->attacked = true;
                  ReadyToShotLaser(__this,method_06);
                  unaff_r6 = 0x5b;
                }
                else {
LAB_0013127c:
                  SearchNearestPlayer(__this,method_08);
                  unaff_r6 = 0x57;
                }
              }
            }
          }
          else {
            __this->attacked = true;
            ReadyToShotGiftBomb(__this,method_03);
            unaff_r6 = 0x5c;
          }
        }
      }
      else {
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1a,__this);
        (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
        __this->attacked = false;
        iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        puVar12 = PTR_DAT_0127dc60;
        iVar6 = *(int *)PTR_DAT_0127dc60;
        if (iVar5 < 0x32) {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar12;
          }
          puVar12 = *(undefined **)(*(int *)(iVar6 + 0x50) + 4);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,puVar12);
          unaff_r6 = 0x60;
        }
        else {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar12;
          }
          puVar12 = *(undefined **)(*(int *)(iVar6 + 0x50) + 8);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,puVar12);
          unaff_r6 = 0x61;
          __this-><IsDoPlayReloadSound>k__BackingField = false;
        }
      }
    }
    __this_01 = Enemy::GetTargetPlayer((Enemy *)__this,(void *)0x0);
    if (__this_01 != (Player *)0x0) {
      unaff_r10 = Player::GetUserID(__this_01,(void *)0x0);
      puVar12 = PTR_DAT_0127cb14;
      if (unaff_r6 == 0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar3 != (GameApp *)0x0) &&
         (pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0), pGVar4 != (GameMode *)0x0)) {
        bVar1 = GameMode::IsMultiPlayer(pGVar4,(void *)0x0);
        if (!bVar1) {
          return;
        }
        unaff_r11 = 0;
        enemyID = Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
        unaff_r8 = (int)enemyID;
        pUVar7 = Enemy::GetTransform((Enemy *)__this,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_3c,pUVar7);
          __this = (SatanMachine *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          auVar18._4_12_ = extraout_var_02;
          auVar18._0_4_ = extraout_s0;
          EnemyStateRequest::_ctor
                    ((EnemyStateRequest *)__this,enemyID,(byte)unaff_r6,auVar18._0_12_,
                     (int)UStack_3c.klass,UStack_3c.monitor);
          if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar3 != (GameApp *)0x0) &&
             (__this_02 = GameApp::GetNetworkManager(pGVar3,(void *)0x0),
             __this_02 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(__this_02,__this,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_00131370:
  iVar5 = func_0x00e899f0();
  uStackY_50 = 0x131375;
  iStackY_64 = unaff_r8;
  pSStackY_60 = __this;
  puStackY_5c = puVar12;
  iStackY_58 = unaff_r6;
  piStackY_54 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d328 == '\0') {
    uVar2 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
    cRam0141d328 = '\x01';
  }
  iVar6 = *(int *)(iVar5 + 0x2ec);
  uVar8 = ___divsi3((iVar6 + 1) * *(int *)(iVar5 + 0x6c),*(undefined4 *)(iVar5 + 0x70));
  if ((int)uVar8 < iVar6) {
    iVar6 = *(int *)(iVar5 + 0x2e8);
    if (iVar6 == 0) {
LAB_001314b6:
      __this_03 = (EnemyBoss *)func_0x00e899f0();
      uStackY_70 = 0x1314bb;
      iStackY_8c = unaff_r8;
      iStackY_88 = unaff_r10;
      uStackY_84 = unaff_r11;
      iStackY_80 = iVar5;
      uStackY_7c = uVar8;
      uStackY_78 = 0;
      ppiStackY_74 = &piStackY_54;
      if (cRam0141d32c == '\0') {
        uVar2 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar2;
        uVar2 = func_0x00e8e7f8(0x209);
        *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
        uVar2 = func_0x00e8f1d0(0x24e);
        *(undefined4 *)PTR_DAT_0127dd3c = uVar2;
        uVar2 = func_0x00e8f1d0(0x24f);
        *(undefined4 *)PTR_DAT_0127dd40 = uVar2;
        cRam0141d32c = '\x01';
      }
      pUVar9 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127dd3c,(void *)0x0);
      pUVar10 = (UnityEngine_Object *)0x0;
      if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
        pUVar10 = pUVar9;
      }
      if (__this_03[1].state != (EnemyState *)0x0) {
        UnityEngine.Transform::get_position(&UStackY_a0,__this_03[1].state);
        UVar19 = UnityEngine.Quaternion::get_identity(auStackY_b0,(void *)0x0);
        rotation.x = UVar19.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        pUVar10 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar10,UVar19._0_12_,rotation,UStackY_a0.klass);
        if ((((pUVar10 != (UnityEngine_Object *)0x0) &&
             (pUVar10->klass == *(void **)PTR_DAT_0127c750)) &&
            (pUVar10 != (UnityEngine_Object *)0x0)) &&
           (pUVar7 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)pUVar10,(void *)0x0),
           pUVar7 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_parent
                    (pUVar7,(UnityEngine_Transform *)__this_03[1].state,(void *)0x0);
          EnemyBoss::PlaySound(__this_03,*(System_String **)PTR_DAT_0127dd40,method_09);
          puVar12 = PTR_DAT_0127dc60;
          iVar5 = *(int *)PTR_DAT_0127dc60;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar12;
          }
          uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x20);
          func_0x00e97d5c(&UStackY_a0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_03);
          (*(code *)*puStackY_90)(UStackY_a0.m_UnityRuntimeReferenceData.cachedPtr,uVar2);
          __this_03[1].dir.x = 0.0;
          fVar14 = __this_03[1].detectionRange;
          if (fVar14 != 0.0) {
            if (*(uint *)((int)fVar14 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_03->runSpeed = *(float *)((int)fVar14 + 0x14);
            return;
          }
        }
      }
      iVar5 = func_0x00e899f0();
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar20._0_4_ = *(undefined4 *)(iVar5 + 0x29c);
      auVar20._4_12_ = extraout_var_03;
      FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar20._0_8_,2,0x20);
      return;
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(char *)(iVar6 + uVar8 + 0x10) == '\0') {
      iVar6 = *(int *)(iVar5 + 0x2e8);
      if (iVar6 == 0) goto LAB_001314b6;
      if (*(uint *)(iVar6 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar12 = PTR_DAT_0127dc60;
      *(undefined1 *)(iVar6 + uVar8 + 0x10) = 1;
      iVar6 = *(int *)puVar12;
      iVar13 = *(int *)(iVar5 + 0x94);
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar12;
      }
      iVar11 = *(int *)(iVar6 + 0x50);
      if (iVar13 != *(int *)(iVar11 + 0x20)) {
        iVar13 = *(int *)(iVar5 + 0x94);
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar12;
          iVar11 = *(int *)(iVar6 + 0x50);
        }
        if (iVar13 != *(int *)(iVar11 + 0x28)) {
          iVar13 = *(int *)(iVar5 + 0x94);
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar12;
            iVar11 = *(int *)(iVar6 + 0x50);
          }
          if (iVar13 != *(int *)(iVar11 + 0x24)) {
            iVar13 = *(int *)(iVar5 + 0x94);
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar11 = *(int *)(*(int *)puVar12 + 0x50);
            }
            if (iVar13 != *(int *)(iVar11 + 0x2c)) {
              func_0x00e97d5c(&uStackY_6c,0x1a,iVar5);
              (*(code *)*puStackY_68)(uStackY_6c);
            }
          }
        }
      }
    }
  }
  return;
}
