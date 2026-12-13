// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis__FlyUpHigh (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108ba8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::FlyUpHigh(CoopMantis *__this,void *method)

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
  bool bVar4;
  byte bVar5;
  Mantis *pMVar6;
  undefined4 uVar7;
  int iVar8;
  float extraout_r0;
  float extraout_r0_00;
  EnemyBoss *__this_00;
  UnityEngine_Collider *pUVar9;
  float extraout_r0_01;
  Lobby *__this_01;
  GameApp *pGVar10;
  GameMode *pGVar11;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  EnemyStateRequest *pEVar12;
  NetworkManager *pNVar13;
  UnityEngine_GameObject *pUVar14;
  undefined *puVar15;
  int iVar16;
  int iVar17;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *method_02;
  void *method_03;
  void *extraout_r1_00;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  uint uVar18;
  void *extraout_r2_01;
  uint extraout_r2_02;
  void *extraout_r2_03;
  UnityEngine_Transform *unaff_r4;
  UnityEngine_Object *x;
  int *piVar19;
  undefined4 unaff_r6;
  void *pvVar20;
  undefined4 unaff_r10;
  float fVar21;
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
  undefined4 uVar23;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined8 uVar22;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float fVar24;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float d;
  float d_00;
  float d_01;
  float x_00;
  float x_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar25;
  float d_02;
  float d_03;
  undefined4 extraout_s3_01;
  float y;
  float y_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar26;
  undefined4 extraout_s4_01;
  float z;
  float z_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar27;
  float extraout_s5_01;
  undefined8 uVar28;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined1 auStack_1e0 [16];
  void *pvStack_1d0;
  undefined1 auStack_1c8 [16];
  void *pvStack_1b8;
  UnityEngine_Transform UStack_1b0;
  undefined4 *puStack_1a0;
  ulonglong uStack_160;
  undefined4 uStack_158;
  undefined1 auStack_154 [12];
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_138;
  EnemyBoss *pEStack_134;
  UnityEngine_Object *pUStack_130;
  undefined4 uStack_12c;
  undefined1 ***pppuStack_128;
  undefined4 uStack_124;
  int iStack_120;
  float fStack_11c;
  undefined4 uStack_118;
  void *apvStack_114 [3];
  undefined1 auStack_108 [8];
  undefined4 uStack_100;
  undefined1 auStack_fc [8];
  int iStack_f4;
  undefined1 **ppuStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [24];
  void *pvStack_9c;
  undefined4 *puStack_98;
  UnityEngine_Transform *pUStack_94;
  CoopMantis *pCStack_90;
  undefined4 uStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  void *pvStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [24];
  void *apvStack_50 [3];
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  void *pvStack_1c;
  undefined1 auStack_18 [4];
  
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_20,__this->enemyTransform);
    unaff_r4 = __this->enemyTransform;
    if (8.5 <= (float)pvStack_1c) {
      if (unaff_r4 != (UnityEngine_Transform *)0x0) {
        unaff_r6 = 0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_68 + 0xc),unaff_r4);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_68,__this->enemyTransform);
          uStack_70 = 0;
          pvStack_74 = (void *)0x0;
          uStack_6c = 0;
          uStack_80 = 0;
          UnityEngine.Vector3::_ctor(UVar2,x_00,y,z,&pvStack_74);
          uStack_80 = 0;
          UVar2.y = (float)extraout_s1_00;
          UVar2.x = (float)extraout_s0;
          UVar2.z = extraout_s2_00;
          UnityEngine.Transform::set_position(unaff_r4,UVar2,pvStack_74);
          return;
        }
      }
    }
    else {
      UVar2 = UnityEngine.Vector3::get_up(auStack_2c,(void *)0x0);
      uStack_80 = uStack_24;
      uStack_7c = 0x40000000;
      uStack_78 = 0;
      UVar2 = UnityEngine.Vector3::op_Multiply(auStack_38,UVar2,d,(void *)0x0);
      uStack_80 = uStack_30;
      uStack_7c = 0x41080000;
      uStack_78 = 0;
      UnityEngine.Vector3::op_Multiply(auStack_44,UVar2,d_00,(void *)0x0);
      fVar21 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      uStack_80 = uStack_3c;
      uStack_78 = 0;
      a.y = (float)extraout_s1;
      a.x = fVar21;
      a.z = extraout_s2;
      UVar2 = UnityEngine.Vector3::op_Multiply(apvStack_50,a,d_01,(void *)0x0);
      if (unaff_r4 != (UnityEngine_Transform *)0x0) {
        uStack_80 = 0;
        UnityEngine.Transform::Translate(unaff_r4,UVar2,apvStack_50[0]);
        return;
      }
    }
  }
  pMVar6 = (Mantis *)func_0x00e899f0();
  uStack_84 = 0x10cc83;
  pUStack_94 = unaff_r4;
  pCStack_90 = __this;
  uStack_8c = unaff_r6;
  puStack_88 = auStack_18 + 0x10;
  if (cRam0141cfa4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar7;
    cRam0141cfa4 = '\x01';
  }
  if (pMVar6->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_b4 + 0xc),pMVar6->enemyTransform);
    if (pMVar6->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_b4,pMVar6->enemyTransform);
      uStack_bc = 0;
      pvStack_c0 = (void *)0x0;
      uStack_b8 = 0;
      uStack_d0 = 0;
      UnityEngine.Vector3::_ctor(UVar2,x_01,y_00,z_00,&pvStack_c0);
      fVar21 = pMVar6[1].spawnCenter.y;
      if (fVar21 != 0.0) {
        pvVar20 = pMVar6[1].monitor;
        uVar7 = extraout_s0_00;
        uVar23 = extraout_s1_01;
        fVar24 = extraout_s2_01;
        uVar25 = extraout_s3;
        uVar26 = extraout_s4;
        fVar27 = extraout_s5;
        if (*(void **)((int)fVar21 + 0xc) <= pvVar20) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar7 = extraout_s0_01;
          uVar23 = extraout_s1_02;
          fVar24 = extraout_s2_02;
          uVar25 = extraout_s3_00;
          uVar26 = extraout_s4_00;
          fVar27 = extraout_s5_00;
        }
        iVar8 = (int)fVar21 + (int)pvVar20 * 0xc;
        unaff_r6 = *(undefined4 *)(iVar8 + 0x10);
        uStack_cc = *(undefined4 *)(iVar8 + 0x14);
        uStack_c8 = *(undefined4 *)(iVar8 + 0x18);
        uStack_c4 = 0;
        b.y = (float)uVar26;
        b.x = (float)uVar25;
        b.z = fVar27;
        a_00.y = (float)uVar23;
        a_00.x = (float)uVar7;
        a_00.z = fVar24;
        uStack_d0 = unaff_r6;
        UnityEngine.Vector3::Distance((void *)0x0,a_00,b,pvStack_c0);
        puVar3 = PTR_DAT_0127d6c8;
        iVar8 = *(int *)PTR_DAT_0127d6c8;
        if (extraout_r0 < pMVar6[1].patrolTarget.z) {
          if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c(extraout_r0,extraout_r0);
            iVar8 = *(int *)puVar3;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 8);
          func_0x00e97d5c(&pvStack_9c,0xd,pMVar6);
          (*(code *)*puStack_98)(pvStack_9c,uVar7);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pMVar6[1].spawnCenter.z = extraout_r0_00;
          return;
        }
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c(extraout_r0,extraout_r0);
          iVar8 = *(int *)puVar3;
        }
        uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x18);
        func_0x00e97d5c(&pvStack_9c,0xd,pMVar6);
        (*(code *)*puStack_98)(pvStack_9c,uVar7);
        fVar21 = pMVar6[1].spawnCenter.y;
        if (fVar21 != 0.0) {
          pvVar20 = pMVar6[1].monitor;
          uVar7 = extraout_s0_02;
          uVar23 = extraout_s1_03;
          fVar24 = extraout_s2_03;
          if (*(void **)((int)fVar21 + 0xc) <= pvVar20) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar7 = extraout_s0_03;
            uVar23 = extraout_s1_04;
            fVar24 = extraout_s2_04;
          }
          uStack_d0 = 0;
          value.y = (float)uVar23;
          value.x = (float)uVar7;
          value.z = fVar24;
          Mantis::set_DiveTargetPos
                    (pMVar6,value,*(void **)((int)fVar21 + (int)pvVar20 * 0xc + 0x10));
          return;
        }
      }
    }
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0();
  uStack_d4 = 0x10cdf5;
  x = (UnityEngine_Object *)0x141cfa8;
  ppuStack_d8 = &puStack_88;
  if (cRam0141cfa8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar7;
    uVar7 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar7;
    cRam0141cfa8 = '\x01';
  }
  if (__this_00->enemyObject != (UnityEngine_GameObject *)0x0) {
    pUVar9 = UnityEngine.GameObject::get_collider(__this_00->enemyObject,(void *)0x0);
    x = (UnityEngine_Object *)0x0;
    if ((pUVar9 != (UnityEngine_Collider *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127ca48)) {
      x = (UnityEngine_Object *)pUVar9;
    }
    bVar4 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar4) {
LAB_0010ceda:
      EnemyBoss::PlaySoundSingle(__this_00,*(System_String **)PTR_DAT_0127da20,(void *)0x0);
      return;
    }
    if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r10 = 0;
      UVar2 = UnityEngine.Transform::get_forward
                        ((UnityEngine_Transform *)auStack_fc,__this_00->enemyTransform);
      fStack_11c = __this_00[1].lastTarget.y;
      uStack_118 = 0;
      iStack_120 = iStack_f4;
      a_01.y = UVar2.y;
      a_01.x = fStack_11c;
      a_01.z = UVar2.z;
      UnityEngine.Vector3::op_Multiply(auStack_108,a_01,d_02,(void *)0x0);
      fVar21 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      iStack_120 = uStack_100;
      uStack_118 = 0;
      a_02.y = (float)extraout_s1_05;
      a_02.x = fVar21;
      a_02.z = extraout_s2_05;
      UVar2 = UnityEngine.Vector3::op_Multiply(apvStack_114,a_02,d_03,(void *)0x0);
      unaff_r6 = uStack_100;
      if (x != (UnityEngine_Object *)0x0) {
        iStack_120 = 0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,UVar2,apvStack_114[0]);
        goto LAB_0010ceda;
      }
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_124 = 0x10cefd;
  uStack_148 = 0;
  uStack_140 = 0;
  uStack_138 = unaff_r10;
  pEStack_134 = __this_00;
  pUStack_130 = x;
  uStack_12c = unaff_r6;
  pppuStack_128 = &ppuStack_d8;
  if (*(int *)(iVar8 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar8 + 0x37c) + 0xc) <= *(uint *)(iVar8 + 0x35c)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar8 + 0xc) != (void *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_154,*(void **)(iVar8 + 0xc));
      b_00.y = (float)extraout_s4_01;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_01;
      UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_160,UVar2,b_00,(void *)0x0);
      uStack_140 = uStack_158;
      uStack_148 = uStack_160 & 0xffffffff;
      UnityEngine.Vector3::get_sqrMagnitude(UVar2,&uStack_148);
      if (extraout_r0_01 < 9.0) {
        *(undefined4 *)(iVar8 + 0x358) = *(undefined4 *)(iVar8 + 0x35c);
      }
      return;
    }
  }
  pMVar6 = (Mantis *)func_0x00e899f0();
  if (cRam0141cfac == '\0') {
    uVar7 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar7;
    uVar7 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar7;
    cRam0141cfac = '\x01';
  }
  puVar3 = PTR_DAT_0127d7ec;
  if (*(char *)((int)&pMVar6[1].aStarPathFinding + 1) != '\0') {
    iVar8 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar3;
    }
    uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x38);
    func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar6);
    (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
    func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0x36,pMVar6);
    (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) goto LAB_0010da26;
  bVar4 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
  if (!bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 == (GameApp *)0x0) ||
       (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
    goto LAB_0010da26;
    bVar4 = GameMode::IsSingle(pGVar11,(void *)0x0);
    if (!bVar4) {
      return;
    }
  }
  puVar3 = PTR_DAT_0127cac4;
  if (*(char *)&pMVar6[1].aStarPathFinding == '\0') {
    if (*(char *)&pMVar6[1].dir.x == '\0') {
      func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0x38,pMVar6);
      fVar21 = (float)(*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr);
      if (fVar21 <= (float)pMVar6[1].collider) goto LAB_0010d38c;
      pMVar6[1].dir.y = pMVar6[1].lastTarget.z;
      puVar3 = PTR_DAT_0127cac4;
      pUVar14 = pMVar6[1].enemyObject;
      if (pUVar14 == (UnityEngine_GameObject *)0x0) {
        return;
      }
      pUVar14[0x3b].klass = pUVar14[0x3a].klass;
      iVar8 = *(int *)puVar3;
      pvVar20 = pUVar14[9].monitor;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      puVar15 = PTR_DAT_0127d7ec;
      puVar3 = PTR_DAT_0127d6c8;
      if (pvVar20 != *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
        if (pMVar6[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar20 = pMVar6[1].enemyObject[9].monitor;
          iVar8 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar15;
          }
          puVar3 = PTR_DAT_0127d6c8;
          if (pvVar20 != *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
            return;
          }
          iVar8 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
          func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar6);
          (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
          *(undefined1 *)&pMVar6[1].aStarPathFinding = 0;
          if ((CoopMantis *)pMVar6[1].enemyObject != (CoopMantis *)0x0) {
            bVar5 = GoToTargetPoint((CoopMantis *)pMVar6[1].enemyObject,method_00);
            if (pMVar6[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&pMVar6[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0
              ;
              if (bVar5 == 0) {
                return;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar8 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
      func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar6);
      (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
      *(undefined1 *)&pMVar6[1].aStarPathFinding = 0;
      if (pMVar6[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd);
      (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
      if (pMVar6[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar5 = 0x47;
      *(undefined1 *)&pMVar6[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
LAB_0010d8d0:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
      if (!bVar4) {
        return;
      }
      if (pMVar6->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = pMVar6-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_1c8,pMVar6->enemyTransform);
      puVar15 = PTR_DAT_0127cac0;
      pEVar12 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      pos.y = (float)extraout_s1_09;
      pos.x = (float)extraout_s0_07;
      pos.z = extraout_s2_09;
      EnemyStateRequest::_ctor(pEVar12,sVar1,0x47,pos,auStack_1c8[0],(void *)auStack_1c8._4_4_);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
         pNVar13 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar13,pEVar12,(void *)0x0);
      pUVar14 = pMVar6[1].enemyObject;
      pvVar20 = extraout_r1_00;
      if (pUVar14 != (UnityEngine_GameObject *)0x0) {
        pvVar20 = (pUVar14->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar14 == (UnityEngine_GameObject *)0x0 || pvVar20 == (void *)0x0) goto LAB_0010da26;
      enemyID = (ushort)pUVar14[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_1e0 + 0xc),pvVar20);
      if (pMVar6[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      pMVar6 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar15);
      pos_00.y = (float)extraout_s1_10;
      pos_00.x = (float)extraout_s0_08;
      pos_00.z = extraout_s2_10;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)pMVar6,enemyID,bVar5,pos_00,auStack_1e0[0xc],pvStack_1d0);
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
      if (pNVar13 != (NetworkManager *)0x0) goto LAB_0010d79e;
      iVar8 = func_0x00e899f0();
      uVar18 = extraout_r2_02;
      piVar19 = (int *)(uint)enemyID;
LAB_0010d9f6:
      if ((uVar18 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar8 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar8 = *piVar19;
        }
      }
    }
    else {
LAB_0010d38c:
      if (pMVar6->targetPlayer == (Player *)0x0) goto LAB_0010da26;
      Player::GetUserID(pMVar6->targetPlayer,(void *)0x0);
      Mantis::GetLandingTimeDuration(pMVar6,(void *)0x0);
      Mantis::get_MaxGroundTime(pMVar6,(void *)0x0);
      uVar22 = CONCAT44(extraout_r0_03,extraout_r0_03);
      if (extraout_r0_03 <= extraout_r0_02) goto LAB_0010d684;
      Mantis::GetGroundIdleDuration(pMVar6,(void *)0x0);
      Mantis::get_MaxGroundIdleTime(pMVar6,(void *)0x0);
      if (extraout_r0_04 <= extraout_r0_05) {
        return;
      }
      func_0x00e97d5c(extraout_r0_05,extraout_r0_05,
                      &UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0x1b,pMVar6);
      uVar28 = (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr);
      fVar21 = (float)uVar28;
      uVar22 = CONCAT44(fVar21,fVar21);
      if (pMVar6->attackRange <= fVar21) goto LAB_0010d66a;
      puVar15 = (undefined *)
                Enemy::GetNearestPlayer((Enemy *)pMVar6,(void *)((ulonglong)uVar28 >> 0x20));
      Enemy::ChangeTargetPlayer((Enemy *)pMVar6,(int)puVar15,method_04);
      func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0x1c,pMVar6);
      fVar21 = (float)(*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr);
      if (pMVar6->groupAttackDistance <= fVar21) {
        iVar16 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar17 = Mantis::get_Probability4(pMVar6,(void *)0x0);
        puVar3 = PTR_DAT_0127d7ec;
        iVar8 = *(int *)PTR_DAT_0127d7ec;
        uVar18 = *(ushort *)(iVar8 + 0xac) & 0x100;
        piVar19 = (int *)PTR_DAT_0127d7ec;
        if (iVar16 < iVar17) {
          if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x30);
          func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar6);
          (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
          bVar5 = 0xb;
          pvVar20 = extraout_r2_01;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar8 = *(int *)PTR_DAT_0127d7ec;
      piVar19 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar8 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x2c);
    func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar6);
    (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
    bVar5 = 0xc;
    pvVar20 = extraout_r2_03;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer((Enemy *)pMVar6,(int)puVar15,pvVar20);
    func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0x18,pMVar6);
    (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr);
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 != (GameApp *)0x0) &&
       (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
      if (!bVar4) {
        return;
      }
      if (pMVar6->enemyTransform != (UnityEngine_Transform *)0x0) {
        sVar1 = pMVar6-><EnemyID>k__BackingField;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_1e0,pMVar6->enemyTransform);
        pMVar6 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
        pos_03.y = (float)extraout_s1_08;
        pos_03.x = (float)extraout_s0_06;
        pos_03.z = extraout_s2_08;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)pMVar6,sVar1,bVar5,pos_03,auStack_1e0._0_4_,
                   (void *)auStack_1e0._4_4_);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
           pNVar13 != (NetworkManager *)0x0)) {
LAB_0010d79e:
          NetworkManager::SendRequest(pNVar13,pMVar6,(void *)0x0);
          return;
        }
      }
    }
  }
  else {
    if (pMVar6[1].enemyObject == (UnityEngine_GameObject *)0x0) {
      return;
    }
    pvVar20 = pMVar6[1].enemyObject[9].monitor;
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar3;
    }
    puVar15 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127d6c8;
    if (pvVar20 == *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
      iVar8 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
      func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar6);
      (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
      *(undefined1 *)&pMVar6[1].aStarPathFinding = 0;
      if (pMVar6[1].enemyObject != (UnityEngine_GameObject *)0x0) {
        uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
        func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd);
        (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
        if (pMVar6[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          bVar5 = 0x47;
          *(undefined1 *)&pMVar6[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (pMVar6[1].enemyObject != (UnityEngine_GameObject *)0x0) {
      pvVar20 = pMVar6[1].enemyObject[9].monitor;
      iVar8 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar15;
      }
      puVar15 = PTR_DAT_0127d6c8;
      puVar3 = PTR_DAT_0127d674;
      if (pvVar20 != *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
        if (pMVar6[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar20 = pMVar6[1].enemyObject[9].monitor;
          iVar8 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          puVar3 = PTR_DAT_0127d6c8;
          if (pvVar20 != *(void **)(*(int *)(iVar8 + 0x50) + 0x14)) {
            return;
          }
          iVar8 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
          func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar6);
          (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
          *(undefined1 *)&pMVar6[1].aStarPathFinding = 0;
          if (pMVar6[1].enemyObject != (UnityEngine_GameObject *)0x0) {
            uVar7 = **(undefined4 **)(*(int *)puVar3 + 0x50);
            func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd);
            (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
            if (pMVar6[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&pMVar6[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0
              ;
              func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0x3c);
              (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr);
              bVar5 = 0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar8 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar15;
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
      func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar6);
      (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
      *(undefined1 *)&pMVar6[1].aStarPathFinding = 0;
      if ((CoopMantis *)pMVar6[1].enemyObject == (CoopMantis *)0x0) goto LAB_0010da26;
      bVar5 = GoToTargetPoint((CoopMantis *)pMVar6[1].enemyObject,method_01);
      if (pMVar6[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da2a;
      *(undefined1 *)&pMVar6[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
      if (bVar5 == 0) {
        return;
      }
LAB_0010d536:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
      if (!bVar4) {
        return;
      }
      if (pMVar6->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = pMVar6-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position(&UStack_1b0,pMVar6->enemyTransform);
      puVar15 = PTR_DAT_0127cac0;
      pEVar12 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      pos_01.y = (float)extraout_s1_06;
      pos_01.x = (float)extraout_s0_04;
      pos_01.z = extraout_s2_06;
      EnemyStateRequest::_ctor(pEVar12,sVar1,0x47,pos_01,(byte)UStack_1b0.klass,UStack_1b0.monitor);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
         pNVar13 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar13,pEVar12,(void *)0x0);
      pUVar14 = pMVar6[1].enemyObject;
      pvVar20 = extraout_r1;
      if (pUVar14 != (UnityEngine_GameObject *)0x0) {
        pvVar20 = (pUVar14->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar14 == (UnityEngine_GameObject *)0x0 || pvVar20 == (void *)0x0) goto LAB_0010da26;
      iVar8 = pUVar14[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_1c8 + 0xc),pvVar20);
      if (pMVar6[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      pMVar6 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar15);
      pos_02.y = (float)extraout_s1_07;
      pos_02.x = (float)extraout_s0_05;
      pos_02.z = extraout_s2_07;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)pMVar6,(short)iVar8,bVar5,pos_02,auStack_1c8[0xc],pvStack_1b8)
      ;
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
      if (pNVar13 != (NetworkManager *)0x0) goto LAB_0010d79e;
      uVar22 = func_0x00e899f0();
LAB_0010d66a:
      puVar3 = PTR_DAT_0127cac4;
      if (((float)uVar22 < pMVar6->startDiveDistance) || (*(char *)&pMVar6[1].dir.x == '\0')) {
        iVar8 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c((float)uVar22,(int)((ulonglong)uVar22 >> 0x20));
          iVar8 = *(int *)puVar3;
        }
        uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 8);
        func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar6);
        (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
        EnemyBoss::SetCatchingTimeNow((EnemyBoss *)pMVar6,(void *)0x0);
        puVar15 = (undefined *)Enemy::GetNearestPlayer((Enemy *)pMVar6,method_03);
        bVar5 = 10;
        pvVar20 = extraout_r2_00;
      }
      else {
LAB_0010d684:
        puVar3 = PTR_DAT_0127d7ec;
        iVar8 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
          iVar8 = *(int *)puVar3;
        }
        bVar5 = 0xd;
        uVar7 = **(undefined4 **)(iVar8 + 0x50);
        func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar6);
        (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
        puVar15 = (undefined *)Enemy::GetFarthestPlayer((Enemy *)pMVar6,method_02);
        pvVar20 = extraout_r2;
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
