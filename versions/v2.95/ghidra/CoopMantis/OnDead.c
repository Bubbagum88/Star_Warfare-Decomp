// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis__OnDead (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::OnDead(CoopMantis *__this,void *method)

{
  ushort enemyID;
  short sVar1;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 a_02;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 pos_01;
  UnityEngine_Vector3 pos_02;
  UnityEngine_Vector3 pos_03;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  CoopMantis *pCVar7;
  EnemyBoss *pEVar8;
  EnemyBoss *pEVar9;
  undefined4 uVar10;
  Timer *pTVar11;
  EnemyBoss *extraout_r0;
  Mantis *pMVar12;
  int iVar13;
  float extraout_r0_00;
  float extraout_r0_01;
  EnemyBoss *extraout_r0_02;
  float extraout_r0_03;
  Lobby *__this_00;
  GameApp *pGVar14;
  GameMode *pGVar15;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  EnemyStateRequest *pEVar16;
  NetworkManager *pNVar17;
  UnityEngine_GameObject *pUVar18;
  int iVar19;
  int iVar20;
  void *method_00;
  void *method_01;
  UnityEngine_Transform *pUVar21;
  void *extraout_r1;
  void *method_02;
  void *method_03;
  void *extraout_r1_00;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  uint uVar22;
  void *extraout_r2_01;
  uint extraout_r2_02;
  void *extraout_r2_03;
  EnemyBoss *pEVar23;
  EnemyBoss *pEVar24;
  int *piVar25;
  EnemyBoss *unaff_r6;
  void *pvVar26;
  EnemyBoss *unaff_r8;
  EnemyBoss *unaff_r10;
  EnemyBoss *unaff_r11;
  void **ppvVar27;
  EnemyBoss *pEVar28;
  float fVar29;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 uVar31;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined8 uVar30;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float fVar32;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float d;
  float d_00;
  float d_01;
  float x;
  float x_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar33;
  float d_02;
  float d_03;
  undefined4 extraout_s3_01;
  float y;
  float y_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar34;
  undefined4 extraout_s4_01;
  float z;
  float z_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar35;
  float extraout_s5_01;
  undefined8 unaff_d8;
  undefined8 uVar36;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  EnemyBoss *pEStack_34;
  EnemyBoss *pEStack_30;
  EnemyBoss *pEStack_2c;
  UnityEngine_Rigidbody UStack_28;
  UnityEngine_Rigidbody *pUStack_18;
  UnityEngine_Transform *pUStack_14;
  
  Mantis::OnDead((Mantis *)__this,(void *)0x0);
  pCVar7 = __this->mCoopMantis;
  if (pCVar7 != (CoopMantis *)0x0) {
    pCVar7-><CanDive>k__BackingField = true;
    pCVar7-><CoopAttackCount>k__BackingField = 0;
    pCVar7-><CoopDiveCount>k__BackingField = 0;
    pCVar7-><NeedRageForCoopDead>k__BackingField = true;
    return;
  }
  pEVar8 = (EnemyBoss *)func_0x00e899f0();
  pUStack_14 = (UnityEngine_Transform *)(ChangeStateAfterHit + 1);
  UStack_28.m_UnityRuntimeReferenceData.cachedPtr = __this;
  pUStack_18 = (UnityEngine_Rigidbody *)((int)register0x00000054 + -8);
  func_0x00e97d5c(&UStack_28.monitor,0x37,pEVar8);
  (**(void **)UStack_28.m_UnityRuntimeReferenceData.instanceID)(UStack_28.monitor);
  pEVar8[1].ray.m_Direction.y = 0.0;
  pEVar8[1].ray.m_Direction.z = 0.0;
  if (pEVar8[1].runAnimationName != (void *)0x0) {
    *(undefined8 *)((int)pEVar8[1].runAnimationName + 0x3b0) = 0;
    return;
  }
  pEVar9 = (EnemyBoss *)func_0x00e899f0();
  UStack_28.klass = (EnemyBoss *)0x10cb37;
  pEStack_30 = (EnemyBoss *)0x0;
  ppvVar27 = &pEStack_34;
  pEVar24 = (EnemyBoss *)&pEStack_2c;
  pEVar23 = (EnemyBoss *)0x141cfa0;
  pEStack_34 = pEVar8;
  pEStack_2c = (EnemyBoss *)&pUStack_18;
  if (cRam0141cfa0 == '\0') {
    uVar10 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar10;
    cRam0141cfa0 = '\x01';
  }
  pTVar11 = (Timer *)pEVar9[1].spawnCenter.x;
  if (pTVar11 == (Timer *)0x0) {
LAB_0010cba2:
    pEVar28 = (EnemyBoss *)0x10cba7;
    pEVar8 = (EnemyBoss *)func_0x00e899f0();
  }
  else {
    bVar5 = Timer::Ready(pTVar11,(void *)0x0);
    if (bVar5) {
      EnemyBoss::PlaySound(pEVar9,*(System_String **)PTR_DAT_0127da1c,(void *)0x0);
      pTVar11 = (Timer *)pEVar9[1].spawnCenter.x;
      if (pTVar11 == (Timer *)0x0) goto LAB_0010cba2;
      Timer::Do(pTVar11,(void *)0x0);
    }
    pEVar8 = pEVar9;
    pEVar9 = pEStack_34;
    pEVar23 = pEStack_30;
    pEVar24 = pEStack_2c;
    ppvVar27 = &UStack_28.monitor;
    pEVar28 = UStack_28.klass;
  }
  ppvVar27[-1] = pEVar28;
  ppvVar27[-2] = pEVar24;
  ppvVar27[-3] = unaff_r6;
  ppvVar27[-4] = pEVar23;
  ppvVar27[-5] = pEVar9;
  if (pEVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = (EnemyBoss *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(ppvVar27 + -8),pEVar8->enemyTransform);
    pEVar9 = (EnemyBoss *)pEVar8->enemyTransform;
    if (8.5 <= (float)ppvVar27[-7]) {
      if (pEVar9 != (EnemyBoss *)0x0) {
        unaff_r6 = (EnemyBoss *)0x0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(ppvVar27 + -0x17),pEVar9);
        if (pEVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(ppvVar27 + -0x1a),pEVar8->enemyTransform);
          ppvVar27[-0x1c] = (EnemyBoss *)0x0;
          ppvVar27[-0x1d] = (EnemyBoss *)0x0;
          ppvVar27[-0x1b] = (EnemyBoss *)0x0;
          ppvVar27[-0x20] = (void *)0x0;
          UnityEngine.Vector3::_ctor(UVar2,x,y,z,ppvVar27 + -0x1d);
          ppvVar27[-0x20] = (void *)0x0;
          UVar2.y = (float)extraout_s1_00;
          UVar2.x = (float)extraout_s0;
          UVar2.z = extraout_s2_00;
          UnityEngine.Transform::set_position((UnityEngine_Transform *)pEVar9,UVar2,ppvVar27[-0x1d])
          ;
          return;
        }
      }
    }
    else {
      UVar2 = UnityEngine.Vector3::get_up(ppvVar27 + -0xb,(void *)0x0);
      ppvVar27[-0x20] = ppvVar27[-9];
      ppvVar27[-0x1f] = (EnemyBoss *)0x40000000;
      ppvVar27[-0x1e] = (EnemyBoss *)0x0;
      UVar2 = UnityEngine.Vector3::op_Multiply(ppvVar27 + -0xe,UVar2,d,(void *)0x0);
      ppvVar27[-0x20] = ppvVar27[-0xc];
      ppvVar27[-0x1f] = (EnemyBoss *)0x41080000;
      ppvVar27[-0x1e] = (EnemyBoss *)0x0;
      UnityEngine.Vector3::op_Multiply(ppvVar27 + -0x11,UVar2,d_00,(void *)0x0);
      fVar29 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      ppvVar27[-0x20] = ppvVar27[-0xf];
      ppvVar27[-0x1f] = extraout_r0;
      ppvVar27[-0x1e] = (EnemyBoss *)0x0;
      a.y = (float)extraout_s1;
      a.x = fVar29;
      a.z = extraout_s2;
      UVar2 = UnityEngine.Vector3::op_Multiply(ppvVar27 + -0x14,a,d_01,(void *)0x0);
      if (pEVar9 != (EnemyBoss *)0x0) {
        ppvVar27[-0x20] = (void *)0x0;
        UnityEngine.Transform::Translate((UnityEngine_Transform *)pEVar9,UVar2,ppvVar27[-0x14]);
        return;
      }
    }
  }
  pMVar12 = (Mantis *)func_0x00e899f0();
  ppvVar27[-0x21] = (EnemyBoss *)0x10cc83;
  ppvVar27[-0x22] = (EnemyBoss *)(ppvVar27 + -2);
  ppvVar27[-0x23] = unaff_r6;
  ppvVar27[-0x24] = pEVar8;
  ppvVar27[-0x25] = pEVar9;
  pEVar8 = (EnemyBoss *)0x141cfa4;
  if (cRam0141cfa4 == '\0') {
    uVar10 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar10;
    cRam0141cfa4 = '\x01';
  }
  if (pMVar12->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = (EnemyBoss *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(ppvVar27 + -0x2a),pMVar12->enemyTransform);
    if (pMVar12->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppvVar27 + -0x2d),pMVar12->enemyTransform);
      ppvVar27[-0x2f] = (EnemyBoss *)0x0;
      ppvVar27[-0x30] = (EnemyBoss *)0x0;
      ppvVar27[-0x2e] = (EnemyBoss *)0x0;
      ppvVar27[-0x34] = (void *)0x0;
      UnityEngine.Vector3::_ctor(UVar2,x_00,y_00,z_00,ppvVar27 + -0x30);
      fVar29 = pMVar12[1].spawnCenter.y;
      pEVar8 = (EnemyBoss *)0x0;
      if (fVar29 != 0.0) {
        pvVar26 = pMVar12[1].monitor;
        uVar10 = extraout_s0_00;
        uVar31 = extraout_s1_01;
        fVar32 = extraout_s2_01;
        uVar33 = extraout_s3;
        uVar34 = extraout_s4;
        fVar35 = extraout_s5;
        if (*(void **)((int)fVar29 + 0xc) <= pvVar26) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = extraout_s0_01;
          uVar31 = extraout_s1_02;
          fVar32 = extraout_s2_02;
          uVar33 = extraout_s3_00;
          uVar34 = extraout_s4_00;
          fVar35 = extraout_s5_00;
        }
        iVar13 = (int)fVar29 + (int)pvVar26 * 0xc;
        unaff_r6 = *(EnemyBoss **)(iVar13 + 0x10);
        pEVar24 = *(EnemyBoss **)(iVar13 + 0x14);
        pEVar8 = *(EnemyBoss **)(iVar13 + 0x18);
        ppvVar27[-0x34] = unaff_r6;
        ppvVar27[-0x33] = pEVar24;
        ppvVar27[-0x32] = pEVar8;
        ppvVar27[-0x31] = (EnemyBoss *)0x0;
        b.y = (float)uVar34;
        b.x = (float)uVar33;
        b.z = fVar35;
        a_00.y = (float)uVar31;
        a_00.x = (float)uVar10;
        a_00.z = fVar32;
        UnityEngine.Vector3::Distance((void *)0x0,a_00,b,ppvVar27[-0x30]);
        puVar4 = PTR_DAT_0127d6c8;
        iVar13 = *(int *)PTR_DAT_0127d6c8;
        if (extraout_r0_00 < pMVar12[1].patrolTarget.z) {
          if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
            iVar13 = *(int *)puVar4;
          }
          uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 8);
          func_0x00e97d5c(ppvVar27 + -0x27,0xd,pMVar12);
          (*ppvVar27[-0x26]->klass)(ppvVar27[-0x27],uVar10);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pMVar12[1].spawnCenter.z = extraout_r0_01;
          return;
        }
        if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
          iVar13 = *(int *)puVar4;
        }
        uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x18);
        func_0x00e97d5c(ppvVar27 + -0x27,0xd,pMVar12);
        (*ppvVar27[-0x26]->klass)(ppvVar27[-0x27],uVar10);
        fVar29 = pMVar12[1].spawnCenter.y;
        pEVar8 = (EnemyBoss *)0x0;
        if (fVar29 != 0.0) {
          pvVar26 = pMVar12[1].monitor;
          uVar10 = extraout_s0_02;
          uVar31 = extraout_s1_03;
          fVar32 = extraout_s2_03;
          if (*(void **)((int)fVar29 + 0xc) <= pvVar26) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar10 = extraout_s0_03;
            uVar31 = extraout_s1_04;
            fVar32 = extraout_s2_04;
          }
          pvVar26 = *(void **)((int)fVar29 + (int)pvVar26 * 0xc + 0x10);
          ppvVar27[-0x34] = (void *)0x0;
          value.y = (float)uVar31;
          value.x = (float)uVar10;
          value.z = fVar32;
          Mantis::set_DiveTargetPos(pMVar12,value,pvVar26);
          return;
        }
      }
    }
  }
  pEVar24 = (EnemyBoss *)func_0x00e899f0();
  ppvVar27[-0x35] = (EnemyBoss *)(CoopFly + 1);
  ppvVar27[-0x36] = (EnemyBoss *)(ppvVar27 + -0x22);
  ppvVar27[-0x37] = unaff_r6;
  ppvVar27[-0x38] = pEVar8;
  ppvVar27[-0x39] = pMVar12;
  ppvVar27[-0x3a] = unaff_r11;
  ppvVar27[-0x3b] = unaff_r10;
  ppvVar27[-0x3c] = unaff_r8;
  pEVar8 = (EnemyBoss *)0x141cfa8;
  if (cRam0141cfa8 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar10;
    uVar10 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar10;
    cRam0141cfa8 = '\x01';
  }
  if (pEVar24->enemyObject != (UnityEngine_GameObject *)0x0) {
    pEVar9 = (EnemyBoss *)UnityEngine.GameObject::get_collider(pEVar24->enemyObject,(void *)0x0);
    pEVar8 = (EnemyBoss *)0x0;
    if ((pEVar9 != (EnemyBoss *)0x0) && (pEVar9->klass == *(void **)PTR_DAT_0127ca48)) {
      pEVar8 = pEVar9;
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pEVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar5) {
LAB_0010ceda:
      EnemyBoss::PlaySoundSingle(pEVar24,*(System_String **)PTR_DAT_0127da20,(void *)0x0);
      return;
    }
    if (pEVar24->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r10 = (EnemyBoss *)0x0;
      UVar2 = UnityEngine.Transform::get_forward
                        ((UnityEngine_Transform *)(ppvVar27 + -0x3f),pEVar24->enemyTransform);
      pEVar9 = (EnemyBoss *)pEVar24[1].lastTarget.y;
      ppvVar27[-0x46] = (EnemyBoss *)0x0;
      ppvVar27[-0x47] = pEVar9;
      ppvVar27[-0x48] = ppvVar27[-0x3d];
      a_01.y = UVar2.y;
      a_01.x = (float)pEVar9;
      a_01.z = UVar2.z;
      UnityEngine.Vector3::op_Multiply(ppvVar27 + -0x42,a_01,d_02,(void *)0x0);
      unaff_r11 = ppvVar27[-0x42];
      unaff_r8 = ppvVar27[-0x41];
      unaff_r6 = ppvVar27[-0x40];
      fVar29 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      ppvVar27[-0x48] = unaff_r6;
      ppvVar27[-0x47] = extraout_r0_02;
      ppvVar27[-0x46] = (EnemyBoss *)0x0;
      a_02.y = (float)extraout_s1_05;
      a_02.x = fVar29;
      a_02.z = extraout_s2_05;
      UVar2 = UnityEngine.Vector3::op_Multiply(ppvVar27 + -0x45,a_02,d_03,(void *)0x0);
      if (pEVar8 != (EnemyBoss *)0x0) {
        ppvVar27[-0x48] = (void *)0x0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)pEVar8,UVar2,ppvVar27[-0x45]);
        goto LAB_0010ceda;
      }
    }
  }
  pEVar9 = (EnemyBoss *)func_0x00e899f0();
  ppvVar27[-0x49] = (EnemyBoss *)(CloseToTargetPoint + 1);
  ppvVar27[-0x4a] = (EnemyBoss *)(ppvVar27 + -0x36);
  ppvVar27[-0x4b] = unaff_r6;
  ppvVar27[-0x4c] = pEVar8;
  ppvVar27[-0x4d] = pEVar24;
  ppvVar27[-0x4e] = unaff_r10;
  ppvVar27[-0x4f] = unaff_r8;
  ppvVar27[-0x51] = (EnemyBoss *)0x0;
  ppvVar27[-0x52] = (EnemyBoss *)0x0;
  ppvVar27[-0x50] = (EnemyBoss *)0x0;
  pEVar23 = (EnemyBoss *)pEVar9[1].deadRotation.w;
  if (pEVar23 != (EnemyBoss *)0x0) {
    pEVar24 = (EnemyBoss *)pEVar9[1].lastAttackTime;
    if ((EnemyBoss *)pEVar23->enemyTransform <= pEVar24) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pEVar9->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppvVar27 + -0x55),pEVar9->enemyTransform);
      ppvVar27[-0x5d] = (&pEVar23->aimedTransform)[(int)pEVar24 * 3];
      ppvVar27[-0x5c] = ppvVar27[-0x55];
      ppvVar27[-0x5b] = ppvVar27[-0x54];
      ppvVar27[-0x5a] = ppvVar27[-0x53];
      ppvVar27[-0x59] = (EnemyBoss *)0x0;
      b_00.y = (float)extraout_s4_01;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_01;
      UVar2 = UnityEngine.Vector3::op_Subtraction(ppvVar27 + -0x58,UVar2,b_00,(void *)0x0);
      ppvVar27[-0x50] = ppvVar27[-0x56];
      *(undefined8 *)(ppvVar27 + -0x52) = *(undefined8 *)(ppvVar27 + -0x58);
      ppvVar27[-0x51] = (EnemyBoss *)0x0;
      UnityEngine.Vector3::get_sqrMagnitude(UVar2,ppvVar27 + -0x52);
      if (extraout_r0_03 < 9.0) {
        pEVar9[1].idleStartTime = pEVar9[1].lastAttackTime;
      }
      return;
    }
  }
  pMVar12 = (Mantis *)func_0x00e899f0();
  ppvVar27[-0x5e] = (EnemyBoss *)0x10cf9f;
  ppvVar27[-0x5f] = (EnemyBoss *)(ppvVar27 + -0x4a);
  ppvVar27[-0x60] = pEVar23;
  ppvVar27[-0x61] = pEVar8;
  ppvVar27[-0x62] = pEVar24;
  ppvVar27[-99] = unaff_r11;
  ppvVar27[-100] = unaff_r10;
  ppvVar27[-0x65] = pEVar9;
  *(undefined8 *)(ppvVar27 + -0x67) = unaff_d8;
  if (cRam0141cfac == '\0') {
    uVar10 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar10;
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar10;
    uVar10 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar10;
    cRam0141cfac = '\x01';
  }
  puVar4 = PTR_DAT_0127d7ec;
  if (*(char *)((int)&pMVar12[1].aStarPathFinding + 1) != '\0') {
    iVar13 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar4;
    }
    uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x38);
    func_0x00e97d5c(ppvVar27 + -0x69,0xd,pMVar12);
    (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
    func_0x00e97d5c(ppvVar27 + -0x69,0x36,pMVar12);
    (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69]);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) goto LAB_0010da26;
  bVar5 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar15 == (GameMode *)0x0))
    goto LAB_0010da26;
    bVar5 = GameMode::IsSingle(pGVar15,(void *)0x0);
    if (!bVar5) {
      return;
    }
  }
  puVar4 = PTR_DAT_0127cac4;
  if (*(char *)&pMVar12[1].aStarPathFinding == '\0') {
    if (*(char *)&pMVar12[1].dir.x == '\0') {
      func_0x00e97d5c(ppvVar27 + -0x69,0x38,pMVar12);
      fVar29 = (float)(*ppvVar27[-0x68]->klass)(ppvVar27[-0x69]);
      if (fVar29 <= (float)pMVar12[1].collider) goto LAB_0010d38c;
      pMVar12[1].dir.y = pMVar12[1].lastTarget.z;
      puVar4 = PTR_DAT_0127cac4;
      pUVar18 = pMVar12[1].enemyObject;
      if (pUVar18 == (UnityEngine_GameObject *)0x0) {
        return;
      }
      pUVar18[0x3b].klass = pUVar18[0x3a].klass;
      iVar13 = *(int *)puVar4;
      pvVar26 = pUVar18[9].monitor;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar4;
      }
      puVar3 = PTR_DAT_0127d7ec;
      puVar4 = PTR_DAT_0127d6c8;
      if (pvVar26 != *(void **)(*(int *)(iVar13 + 0x50) + 4)) {
        if (pMVar12[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar26 = pMVar12[1].enemyObject[9].monitor;
          iVar13 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar3;
          }
          puVar4 = PTR_DAT_0127d6c8;
          if (pvVar26 != *(void **)(*(int *)(iVar13 + 0x50) + 4)) {
            return;
          }
          iVar13 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar4;
          }
          uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 4);
          func_0x00e97d5c(ppvVar27 + -0x69,0xd,pMVar12);
          (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
          *(undefined1 *)&pMVar12[1].aStarPathFinding = 0;
          if ((CoopMantis *)pMVar12[1].enemyObject != (CoopMantis *)0x0) {
            bVar6 = GoToTargetPoint((CoopMantis *)pMVar12[1].enemyObject,method_00);
            pEVar8 = (EnemyBoss *)(uint)bVar6;
            if (pMVar12[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&pMVar12[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID =
                   0;
              if (pEVar8 == (EnemyBoss *)0x0) {
                return;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar13 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar4;
      }
      uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 4);
      func_0x00e97d5c(ppvVar27 + -0x69,0xd,pMVar12);
      (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
      *(undefined1 *)&pMVar12[1].aStarPathFinding = 0;
      if (pMVar12[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar10 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4);
      func_0x00e97d5c(ppvVar27 + -0x69,0xd);
      (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
      if (pMVar12[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      pEVar8 = (EnemyBoss *)0x47;
      *(undefined1 *)&pMVar12[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
LAB_0010d8d0:
      puVar4 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar15 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar5 = GameMode::IsMultiPlayer(pGVar15,(void *)0x0);
      if (!bVar5) {
        return;
      }
      pUVar21 = pMVar12->enemyTransform;
      ppvVar27[-0x79] = pEVar8;
      if (pUVar21 == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = pMVar12-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppvVar27 + -0x72),pUVar21);
      pEVar8 = (EnemyBoss *)PTR_DAT_0127cac0;
      bVar6 = *(byte *)&pMVar12[1].monitor;
      pEVar16 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      ppvVar27[-0x7d] = ppvVar27[-0x71];
      ppvVar27[-0x7c] = ppvVar27[-0x70];
      ppvVar27[-0x7b] = (EnemyBoss *)(uint)bVar6;
      ppvVar27[-0x7a] = (EnemyBoss *)0x0;
      pos.y = (float)extraout_s1_09;
      pos.x = (float)extraout_s0_07;
      pos.z = extraout_s2_09;
      EnemyStateRequest::_ctor(pEVar16,sVar1,0x47,pos,(byte)ppvVar27[-0x72],ppvVar27[-0x7d]);
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
         pNVar17 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar17,pEVar16,(void *)0x0);
      pUVar18 = pMVar12[1].enemyObject;
      pvVar26 = extraout_r1_00;
      if (pUVar18 != (UnityEngine_GameObject *)0x0) {
        pvVar26 = (pUVar18->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar18 == (UnityEngine_GameObject *)0x0 || pvVar26 == (void *)0x0) goto LAB_0010da26;
      enemyID = (ushort)pUVar18[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppvVar27 + -0x75),pvVar26);
      if (pMVar12[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar6 = *(byte *)&pMVar12[1].enemyObject[0x35].m_UnityRuntimeReferenceData.cachedPtr;
      pMVar12 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,pEVar8->klass);
      ppvVar27[-0x7d] = ppvVar27[-0x74];
      ppvVar27[-0x7c] = ppvVar27[-0x73];
      ppvVar27[-0x7b] = (EnemyBoss *)(uint)bVar6;
      ppvVar27[-0x7a] = (EnemyBoss *)0x0;
      pos_00.y = (float)extraout_s1_10;
      pos_00.x = (float)extraout_s0_08;
      pos_00.z = extraout_s2_10;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)pMVar12,enemyID,(byte)ppvVar27[-0x79],pos_00,
                 (byte)ppvVar27[-0x75],ppvVar27[-0x7d]);
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
      if (pNVar17 != (NetworkManager *)0x0) goto LAB_0010d79e;
      iVar13 = func_0x00e899f0();
      uVar22 = extraout_r2_02;
      piVar25 = (int *)(uint)enemyID;
LAB_0010d9f6:
      if ((uVar22 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar13 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar13 = *piVar25;
        }
      }
    }
    else {
LAB_0010d38c:
      if (pMVar12->targetPlayer == (Player *)0x0) goto LAB_0010da26;
      Player::GetUserID(pMVar12->targetPlayer,(void *)0x0);
      Mantis::GetLandingTimeDuration(pMVar12,(void *)0x0);
      Mantis::get_MaxGroundTime(pMVar12,(void *)0x0);
      uVar30 = CONCAT44(extraout_r0_05,extraout_r0_05);
      if (extraout_r0_05 <= extraout_r0_04) goto LAB_0010d684;
      Mantis::GetGroundIdleDuration(pMVar12,(void *)0x0);
      Mantis::get_MaxGroundIdleTime(pMVar12,(void *)0x0);
      if (extraout_r0_06 <= extraout_r0_07) {
        return;
      }
      func_0x00e97d5c(extraout_r0_07,extraout_r0_07,ppvVar27 + -0x69,0x1b,pMVar12);
      uVar36 = (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69]);
      fVar29 = (float)uVar36;
      uVar30 = CONCAT44(fVar29,fVar29);
      if (pMVar12->attackRange <= fVar29) goto LAB_0010d66a;
      pEVar8 = (EnemyBoss *)
               Enemy::GetNearestPlayer((Enemy *)pMVar12,(void *)((ulonglong)uVar36 >> 0x20));
      Enemy::ChangeTargetPlayer((Enemy *)pMVar12,(int)pEVar8,method_04);
      func_0x00e97d5c(ppvVar27 + -0x69,0x1c,pMVar12);
      fVar29 = (float)(*ppvVar27[-0x68]->klass)(ppvVar27[-0x69]);
      if (pMVar12->groupAttackDistance <= fVar29) {
        iVar19 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar20 = Mantis::get_Probability4(pMVar12,(void *)0x0);
        puVar4 = PTR_DAT_0127d7ec;
        iVar13 = *(int *)PTR_DAT_0127d7ec;
        uVar22 = *(ushort *)(iVar13 + 0xac) & 0x100;
        piVar25 = (int *)PTR_DAT_0127d7ec;
        if (iVar19 < iVar20) {
          if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar4;
          }
          uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x30);
          func_0x00e97d5c(ppvVar27 + -0x69,0xd,pMVar12);
          (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
          bVar6 = 0xb;
          pvVar26 = extraout_r2_01;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar13 = *(int *)PTR_DAT_0127d7ec;
      piVar25 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar13 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x2c);
    func_0x00e97d5c(ppvVar27 + -0x69,0xd,pMVar12);
    (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
    bVar6 = 0xc;
    pvVar26 = extraout_r2_03;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer((Enemy *)pMVar12,(int)pEVar8,pvVar26);
    func_0x00e97d5c(ppvVar27 + -0x69,0x18,pMVar12);
    (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69]);
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 != (GameApp *)0x0) &&
       (pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar15 != (GameMode *)0x0)) {
      bVar5 = GameMode::IsMultiPlayer(pGVar15,(void *)0x0);
      if (!bVar5) {
        return;
      }
      if (pMVar12->enemyTransform != (UnityEngine_Transform *)0x0) {
        sVar1 = pMVar12-><EnemyID>k__BackingField;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(ppvVar27 + -0x78),pMVar12->enemyTransform);
        pMVar12 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0)
        ;
        ppvVar27[-0x7d] = ppvVar27[-0x77];
        ppvVar27[-0x7c] = ppvVar27[-0x76];
        ppvVar27[-0x7b] = pEVar8;
        ppvVar27[-0x7a] = (EnemyBoss *)0x0;
        pos_03.y = (float)extraout_s1_08;
        pos_03.x = (float)extraout_s0_06;
        pos_03.z = extraout_s2_08;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)pMVar12,sVar1,bVar6,pos_03,(int)ppvVar27[-0x78],
                   ppvVar27[-0x7d]);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar14 != (GameApp *)0x0) &&
           (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
           pNVar17 != (NetworkManager *)0x0)) {
LAB_0010d79e:
          NetworkManager::SendRequest(pNVar17,pMVar12,(void *)0x0);
          return;
        }
      }
    }
  }
  else {
    if (pMVar12[1].enemyObject == (UnityEngine_GameObject *)0x0) {
      return;
    }
    pvVar26 = pMVar12[1].enemyObject[9].monitor;
    iVar13 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar4;
    }
    puVar3 = PTR_DAT_0127d7ec;
    puVar4 = PTR_DAT_0127d6c8;
    if (pvVar26 == *(void **)(*(int *)(iVar13 + 0x50) + 4)) {
      iVar13 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar4;
      }
      uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 4);
      func_0x00e97d5c(ppvVar27 + -0x69,0xd,pMVar12);
      (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
      *(undefined1 *)&pMVar12[1].aStarPathFinding = 0;
      if (pMVar12[1].enemyObject != (UnityEngine_GameObject *)0x0) {
        uVar10 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4);
        func_0x00e97d5c(ppvVar27 + -0x69,0xd);
        (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
        if (pMVar12[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pEVar8 = (EnemyBoss *)0x47;
          *(undefined1 *)&pMVar12[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (pMVar12[1].enemyObject != (UnityEngine_GameObject *)0x0) {
      pvVar26 = pMVar12[1].enemyObject[9].monitor;
      iVar13 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar3;
      }
      puVar3 = PTR_DAT_0127d6c8;
      puVar4 = PTR_DAT_0127d674;
      if (pvVar26 != *(void **)(*(int *)(iVar13 + 0x50) + 4)) {
        if (pMVar12[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar26 = pMVar12[1].enemyObject[9].monitor;
          iVar13 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar4;
          }
          puVar4 = PTR_DAT_0127d6c8;
          if (pvVar26 != *(void **)(*(int *)(iVar13 + 0x50) + 0x14)) {
            return;
          }
          iVar13 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar4;
          }
          uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 4);
          func_0x00e97d5c(ppvVar27 + -0x69,0xd,pMVar12);
          (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
          *(undefined1 *)&pMVar12[1].aStarPathFinding = 0;
          if (pMVar12[1].enemyObject != (UnityEngine_GameObject *)0x0) {
            uVar10 = **(undefined4 **)(*(int *)puVar4 + 0x50);
            func_0x00e97d5c(ppvVar27 + -0x69,0xd);
            (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
            if (pMVar12[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&pMVar12[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID =
                   0;
              func_0x00e97d5c(ppvVar27 + -0x69,0x3c);
              (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69]);
              pEVar8 = (EnemyBoss *)0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar13 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar3;
      }
      uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 4);
      func_0x00e97d5c(ppvVar27 + -0x69,0xd,pMVar12);
      (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
      *(undefined1 *)&pMVar12[1].aStarPathFinding = 0;
      if ((CoopMantis *)pMVar12[1].enemyObject == (CoopMantis *)0x0) goto LAB_0010da26;
      bVar6 = GoToTargetPoint((CoopMantis *)pMVar12[1].enemyObject,method_01);
      pEVar8 = (EnemyBoss *)(uint)bVar6;
      if (pMVar12[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da2a;
      *(undefined1 *)&pMVar12[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
      if (pEVar8 == (EnemyBoss *)0x0) {
        return;
      }
LAB_0010d536:
      puVar4 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar15 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar5 = GameMode::IsMultiPlayer(pGVar15,(void *)0x0);
      if (!bVar5) {
        return;
      }
      pUVar21 = pMVar12->enemyTransform;
      ppvVar27[-0x79] = pEVar8;
      if (pUVar21 == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = pMVar12-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppvVar27 + -0x6c),pUVar21);
      puVar3 = PTR_DAT_0127cac0;
      bVar6 = *(byte *)&pMVar12[1].monitor;
      pEVar16 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      ppvVar27[-0x7d] = ppvVar27[-0x6b];
      ppvVar27[-0x7c] = ppvVar27[-0x6a];
      ppvVar27[-0x7b] = (EnemyBoss *)(uint)bVar6;
      ppvVar27[-0x7a] = (EnemyBoss *)0x0;
      pos_01.y = (float)extraout_s1_06;
      pos_01.x = (float)extraout_s0_04;
      pos_01.z = extraout_s2_06;
      EnemyStateRequest::_ctor(pEVar16,sVar1,0x47,pos_01,(byte)ppvVar27[-0x6c],ppvVar27[-0x7d]);
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
         pNVar17 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar17,pEVar16,(void *)0x0);
      pUVar18 = pMVar12[1].enemyObject;
      pvVar26 = extraout_r1;
      if (pUVar18 != (UnityEngine_GameObject *)0x0) {
        pvVar26 = (pUVar18->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar18 == (UnityEngine_GameObject *)0x0 || pvVar26 == (void *)0x0) goto LAB_0010da26;
      iVar13 = pUVar18[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppvVar27 + -0x6f),pvVar26);
      if (pMVar12[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar6 = *(byte *)&pMVar12[1].enemyObject[0x35].m_UnityRuntimeReferenceData.cachedPtr;
      pMVar12 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar3);
      ppvVar27[-0x7d] = ppvVar27[-0x6e];
      ppvVar27[-0x7c] = ppvVar27[-0x6d];
      ppvVar27[-0x7b] = (EnemyBoss *)(uint)bVar6;
      ppvVar27[-0x7a] = (EnemyBoss *)0x0;
      pos_02.y = (float)extraout_s1_07;
      pos_02.x = (float)extraout_s0_05;
      pos_02.z = extraout_s2_07;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)pMVar12,(short)iVar13,(byte)ppvVar27[-0x79],pos_02,
                 (byte)ppvVar27[-0x6f],ppvVar27[-0x7d]);
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
      if (pNVar17 != (NetworkManager *)0x0) goto LAB_0010d79e;
      uVar30 = func_0x00e899f0();
LAB_0010d66a:
      puVar4 = PTR_DAT_0127cac4;
      if (((float)uVar30 < pMVar12->startDiveDistance) || (*(char *)&pMVar12[1].dir.x == '\0')) {
        iVar13 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c((float)uVar30,(int)((ulonglong)uVar30 >> 0x20));
          iVar13 = *(int *)puVar4;
        }
        uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 8);
        func_0x00e97d5c(ppvVar27 + -0x69,0xd,pMVar12);
        (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
        EnemyBoss::SetCatchingTimeNow((EnemyBoss *)pMVar12,(void *)0x0);
        pEVar8 = (EnemyBoss *)Enemy::GetNearestPlayer((Enemy *)pMVar12,method_03);
        bVar6 = 10;
        pvVar26 = extraout_r2_00;
      }
      else {
LAB_0010d684:
        puVar4 = PTR_DAT_0127d7ec;
        iVar13 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c((int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
          iVar13 = *(int *)puVar4;
        }
        bVar6 = 0xd;
        uVar10 = **(undefined4 **)(iVar13 + 0x50);
        func_0x00e97d5c(ppvVar27 + -0x69,0xd,pMVar12);
        (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
        pEVar8 = (EnemyBoss *)Enemy::GetFarthestPlayer((Enemy *)pMVar12,method_02);
        pvVar26 = extraout_r2;
      }
      goto LAB_0010d6ca;
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  func_0x00e899f0();
  return;
}
