// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint8_t CoopMantis__GoToTargetPoint (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108c84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte CoopMantis::GoToTargetPoint(CoopMantis *__this,void *method)

{
  ushort enemyID;
  short sVar1;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 pos_01;
  UnityEngine_Vector3 pos_02;
  UnityEngine_Vector3 pos_03;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  byte extraout_r0;
  byte bVar5;
  undefined4 uVar6;
  float extraout_r0_00;
  int iVar7;
  float extraout_r0_01;
  EnemyBoss *__this_00;
  UnityEngine_Collider *pUVar8;
  float extraout_r0_02;
  Mantis *__this_01;
  UnityEngine_GameObject *pUVar9;
  Lobby *__this_02;
  GameApp *pGVar10;
  GameMode *pGVar11;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  UnityEngine_GameObject *extraout_r0_06;
  EnemyStateRequest *pEVar12;
  NetworkManager *pNVar13;
  undefined *puVar14;
  UnityEngine_GameObject *extraout_r0_07;
  int iVar15;
  int iVar16;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *method_02;
  void *method_03;
  void *extraout_r1_00;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint extraout_r2_02;
  void *extraout_r2_03;
  void *pvVar17;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar18;
  int *piVar19;
  undefined4 unaff_r6;
  uint uVar20;
  undefined4 unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar21;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar23;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined8 uVar22;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float x_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar24;
  float d;
  float d_00;
  undefined4 extraout_s3_01;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar25;
  undefined4 extraout_s4_01;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float fVar26;
  float extraout_s5_01;
  undefined8 uVar27;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined1 auStack_160 [16];
  void *pvStack_150;
  undefined1 auStack_148 [16];
  void *pvStack_138;
  UnityEngine_Transform UStack_130;
  undefined4 *puStack_120;
  ulonglong uStack_e0;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [12];
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_b8;
  EnemyBoss *pEStack_b4;
  UnityEngine_Object *pUStack_b0;
  undefined4 uStack_ac;
  undefined1 **ppuStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  void *apvStack_94 [3];
  undefined1 auStack_88 [8];
  undefined4 uStack_80;
  undefined1 auStack_7c [8];
  int iStack_74;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [24];
  void *pvStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141cfa4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar6;
    cRam0141cfa4 = '\x01';
  }
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_34 + 0xc),__this->enemyTransform);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_34,__this->enemyTransform);
      uStack_3c = 0;
      pvStack_40 = (void *)0x0;
      uStack_38 = 0;
      uStack_50 = 0;
      UnityEngine.Vector3::_ctor(UVar2,x_00,y,z,&pvStack_40);
      pvVar17 = __this->mTargetPoints;
      if (pvVar17 != (void *)0x0) {
        uVar20 = __this->mTargetPoint;
        uVar6 = extraout_s0;
        uVar23 = extraout_s1;
        fVar21 = extraout_s2;
        uVar24 = extraout_s3;
        uVar25 = extraout_s4;
        fVar26 = extraout_s5;
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar20) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar6 = extraout_s0_00;
          uVar23 = extraout_s1_00;
          fVar21 = extraout_s2_00;
          uVar24 = extraout_s3_00;
          uVar25 = extraout_s4_00;
          fVar26 = extraout_s5_00;
        }
        unaff_r6 = *(undefined4 *)((int)pvVar17 + uVar20 * 0xc + 0x10);
        uStack_4c = *(undefined4 *)((int)pvVar17 + uVar20 * 0xc + 0x14);
        uStack_48 = *(undefined4 *)((int)pvVar17 + uVar20 * 0xc + 0x18);
        uStack_44 = 0;
        b.y = (float)uVar25;
        b.x = (float)uVar24;
        b.z = fVar26;
        UVar2.y = (float)uVar23;
        UVar2.x = (float)uVar6;
        UVar2.z = fVar21;
        uStack_50 = unaff_r6;
        UnityEngine.Vector3::Distance((void *)0x0,UVar2,b,pvStack_40);
        puVar3 = PTR_DAT_0127d6c8;
        iVar7 = *(int *)PTR_DAT_0127d6c8;
        if (extraout_r0_00 < __this->mCoopDiveDistance) {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
            iVar7 = *(int *)puVar3;
          }
          uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 8);
          func_0x00e97d5c(&pvStack_1c,0xd,__this);
          (*(code *)*uStack_18)(pvStack_1c,uVar6);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->mLastCoopFlyTime = extraout_r0_01;
          return 0x48;
        }
        if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
          iVar7 = *(int *)puVar3;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x18);
        func_0x00e97d5c(&pvStack_1c,0xd,__this);
        (*(code *)*uStack_18)(pvStack_1c,uVar6);
        pvVar17 = __this->mTargetPoints;
        if (pvVar17 != (void *)0x0) {
          uVar20 = __this->mTargetPoint;
          uVar6 = extraout_s0_01;
          uVar23 = extraout_s1_01;
          fVar21 = extraout_s2_01;
          if (*(uint *)((int)pvVar17 + 0xc) <= uVar20) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar6 = extraout_s0_02;
            uVar23 = extraout_s1_02;
            fVar21 = extraout_s2_02;
          }
          uStack_50 = 0;
          value.y = (float)uVar23;
          value.x = (float)uVar6;
          value.z = fVar21;
          Mantis::set_DiveTargetPos
                    ((Mantis *)__this,value,*(void **)((int)pvVar17 + uVar20 * 0xc + 0x10));
          return 0x4b;
        }
      }
    }
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0();
  uStack_54 = 0x10cdf5;
  x = (UnityEngine_Object *)0x141cfa8;
  puStack_58 = auStack_34 + 0x2c;
  if (cRam0141cfa8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar6;
    uVar6 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar6;
    cRam0141cfa8 = '\x01';
  }
  if (__this_00->enemyObject != (UnityEngine_GameObject *)0x0) {
    pUVar8 = UnityEngine.GameObject::get_collider(__this_00->enemyObject,(void *)0x0);
    x = (UnityEngine_Object *)0x0;
    if ((pUVar8 != (UnityEngine_Collider *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127ca48)) {
      x = (UnityEngine_Object *)pUVar8;
    }
    bVar4 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar4) {
LAB_0010ceda:
      EnemyBoss::PlaySoundSingle(__this_00,*(System_String **)PTR_DAT_0127da20,(void *)0x0);
      return extraout_r0;
    }
    if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r10 = 0;
      UVar2 = UnityEngine.Transform::get_forward
                        ((UnityEngine_Transform *)auStack_7c,__this_00->enemyTransform);
      fStack_9c = __this_00[1].lastTarget.y;
      uStack_98 = 0;
      iStack_a0 = iStack_74;
      a.y = UVar2.y;
      a.x = fStack_9c;
      a.z = UVar2.z;
      UnityEngine.Vector3::op_Multiply(auStack_88,a,d,(void *)0x0);
      fVar21 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      iStack_a0 = uStack_80;
      uStack_98 = 0;
      a_00.y = (float)extraout_s1_03;
      a_00.x = fVar21;
      a_00.z = extraout_s2_03;
      UVar2 = UnityEngine.Vector3::op_Multiply(apvStack_94,a_00,d_00,(void *)0x0);
      unaff_r6 = uStack_80;
      if (x != (UnityEngine_Object *)0x0) {
        iStack_a0 = 0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,UVar2,apvStack_94[0]);
        goto LAB_0010ceda;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_a4 = 0x10cefd;
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_b8 = unaff_r10;
  pEStack_b4 = __this_00;
  pUStack_b0 = x;
  uStack_ac = unaff_r6;
  ppuStack_a8 = &puStack_58;
  if (*(int *)(iVar7 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar7 + 0x37c) + 0xc) <= *(uint *)(iVar7 + 0x35c)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar7 + 0xc) != (void *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_d4,*(void **)(iVar7 + 0xc));
      b_00.y = (float)extraout_s4_01;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_01;
      UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_e0,UVar2,b_00,(void *)0x0);
      uStack_c0 = uStack_d8;
      uStack_c8 = uStack_e0 & 0xffffffff;
      UnityEngine.Vector3::get_sqrMagnitude(UVar2,&uStack_c8);
      if (extraout_r0_02 < 9.0) {
        *(undefined4 *)(iVar7 + 0x358) = *(undefined4 *)(iVar7 + 0x35c);
      }
      return extraout_r0_02 < 9.0;
    }
  }
  __this_01 = (Mantis *)func_0x00e899f0();
  if (cRam0141cfac == '\0') {
    uVar6 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar6;
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar6;
    uVar6 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar6;
    cRam0141cfac = '\x01';
  }
  puVar3 = PTR_DAT_0127d7ec;
  if (*(char *)((int)&__this_01[1].aStarPathFinding + 1) != '\0') {
    iVar7 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar3;
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x38);
    func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
    (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
    func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0x36,__this_01);
    pUVar9 = (UnityEngine_GameObject *)
             (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
    goto LAB_0010d0aa;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (Lobby *)0x0) goto LAB_0010da26;
  bVar4 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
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
    pUVar9 = (UnityEngine_GameObject *)(uint)bVar4;
    if (pUVar9 != (UnityEngine_GameObject *)0x1) goto LAB_0010d0aa;
  }
  puVar3 = PTR_DAT_0127cac4;
  pUVar9 = (UnityEngine_GameObject *)(uint)*(byte *)&__this_01[1].aStarPathFinding;
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    if (*(char *)&__this_01[1].dir.x == '\0') {
      func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0x38,__this_01);
      fVar21 = (float)(*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
      if (fVar21 <= (float)__this_01[1].collider) goto LAB_0010d38c;
      pUVar9 = (UnityEngine_GameObject *)__this_01[1].lastTarget.z;
      __this_01[1].dir.y = (float)pUVar9;
      puVar3 = PTR_DAT_0127cac4;
      pUVar18 = __this_01[1].enemyObject;
      if (pUVar18 == (UnityEngine_GameObject *)0x0) goto LAB_0010d0aa;
      pUVar18[0x3b].klass = pUVar18[0x3a].klass;
      iVar7 = *(int *)puVar3;
      pvVar17 = pUVar18[9].monitor;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar3;
      }
      puVar14 = PTR_DAT_0127d7ec;
      puVar3 = PTR_DAT_0127d6c8;
      if (pvVar17 != *(void **)(*(int *)(iVar7 + 0x50) + 4)) {
        if (__this_01[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pUVar18 = __this_01[1].enemyObject[9].monitor;
          iVar7 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar14;
          }
          puVar3 = PTR_DAT_0127d6c8;
          pUVar9 = *(UnityEngine_GameObject **)(*(int *)(iVar7 + 0x50) + 4);
          if (pUVar18 != pUVar9) goto LAB_0010d0aa;
          iVar7 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar3;
          }
          uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
          func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
          (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
          *(undefined1 *)&__this_01[1].aStarPathFinding = 0;
          if ((CoopMantis *)__this_01[1].enemyObject != (CoopMantis *)0x0) {
            bVar5 = GoToTargetPoint((CoopMantis *)__this_01[1].enemyObject,method_00);
            pUVar9 = __this_01[1].enemyObject;
            if (pUVar9 != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&pUVar9[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
              if (bVar5 == 0) goto LAB_0010d0aa;
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar7 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar3;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
      func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
      (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      *(undefined1 *)&__this_01[1].aStarPathFinding = 0;
      if (__this_01[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd);
      (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      if (__this_01[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar5 = 0x47;
      *(undefined1 *)&__this_01[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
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
      pUVar9 = (UnityEngine_GameObject *)(uint)bVar4;
      if (pUVar9 != (UnityEngine_GameObject *)0x1) goto LAB_0010d0aa;
      if (__this_01->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = __this_01-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_148,__this_01->enemyTransform);
      puVar14 = PTR_DAT_0127cac0;
      pEVar12 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      pos.y = (float)extraout_s1_07;
      pos.x = (float)extraout_s0_06;
      pos.z = extraout_s2_07;
      EnemyStateRequest::_ctor(pEVar12,sVar1,0x47,pos,auStack_148[0],(void *)auStack_148._4_4_);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
         pNVar13 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar13,pEVar12,(void *)0x0);
      pUVar9 = __this_01[1].enemyObject;
      pvVar17 = extraout_r1_00;
      if (pUVar9 != (UnityEngine_GameObject *)0x0) {
        pvVar17 = (pUVar9->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar9 == (UnityEngine_GameObject *)0x0 || pvVar17 == (void *)0x0) goto LAB_0010da26;
      enemyID = (ushort)pUVar9[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_160 + 0xc),pvVar17);
      if (__this_01[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      __this_01 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar14);
      pos_00.y = (float)extraout_s1_08;
      pos_00.x = (float)extraout_s0_07;
      pos_00.z = extraout_s2_08;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this_01,enemyID,bVar5,pos_00,auStack_160[0xc],pvStack_150);
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
      if (pNVar13 != (NetworkManager *)0x0) goto LAB_0010d79e;
      iVar7 = func_0x00e899f0();
      uVar20 = extraout_r2_02;
      piVar19 = (int *)(uint)enemyID;
LAB_0010d9f6:
      if ((uVar20 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar7 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar7 = *piVar19;
        }
      }
LAB_0010da08:
      uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x2c);
      func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
      (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      bVar5 = 0xc;
      pvVar17 = extraout_r2_03;
      goto LAB_0010d6ca;
    }
LAB_0010d38c:
    if (__this_01->targetPlayer == (Player *)0x0) goto LAB_0010da26;
    Player::GetUserID(__this_01->targetPlayer,(void *)0x0);
    Mantis::GetLandingTimeDuration(__this_01,(void *)0x0);
    Mantis::get_MaxGroundTime(__this_01,(void *)0x0);
    uVar22 = CONCAT44(extraout_r0_04,extraout_r0_04);
    if (extraout_r0_04 <= extraout_r0_03) {
LAB_0010d684:
      puVar3 = PTR_DAT_0127d7ec;
      iVar7 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
        iVar7 = *(int *)puVar3;
      }
      bVar5 = 0xd;
      uVar6 = **(undefined4 **)(iVar7 + 0x50);
      func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
      (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      puVar14 = (undefined *)Enemy::GetFarthestPlayer((Enemy *)__this_01,method_02);
      pvVar17 = extraout_r2;
    }
    else {
      Mantis::GetGroundIdleDuration(__this_01,(void *)0x0);
      Mantis::get_MaxGroundIdleTime(__this_01,(void *)0x0);
      pUVar9 = extraout_r0_06;
      if (extraout_r0_05 <= (float)extraout_r0_06) goto LAB_0010d0aa;
      func_0x00e97d5c(extraout_r0_06,extraout_r0_06,
                      &UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0x1b,__this_01);
      uVar27 = (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
      fVar21 = (float)uVar27;
      uVar22 = CONCAT44(fVar21,fVar21);
      if (__this_01->attackRange <= fVar21) {
LAB_0010d66a:
        puVar3 = PTR_DAT_0127cac4;
        if ((__this_01->startDiveDistance <= (float)uVar22) &&
           (*(char *)&__this_01[1].dir.x != '\0')) goto LAB_0010d684;
        iVar7 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c((float)uVar22,(int)((ulonglong)uVar22 >> 0x20));
          iVar7 = *(int *)puVar3;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 8);
        func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
        (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
        EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this_01,(void *)0x0);
        puVar14 = (undefined *)Enemy::GetNearestPlayer((Enemy *)__this_01,method_03);
        bVar5 = 10;
        pvVar17 = extraout_r2_00;
      }
      else {
        puVar14 = (undefined *)
                  Enemy::GetNearestPlayer((Enemy *)__this_01,(void *)((ulonglong)uVar27 >> 0x20));
        Enemy::ChangeTargetPlayer((Enemy *)__this_01,(int)puVar14,method_04);
        func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0x1c,__this_01);
        fVar21 = (float)(*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
        if (fVar21 < __this_01->groupAttackDistance) {
          iVar7 = *(int *)PTR_DAT_0127d7ec;
          piVar19 = (int *)PTR_DAT_0127d7ec;
          if ((*(byte *)(iVar7 + 0xad) & 1) != 0) goto LAB_0010d9fe;
          goto LAB_0010da08;
        }
        iVar15 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar16 = Mantis::get_Probability4(__this_01,(void *)0x0);
        puVar3 = PTR_DAT_0127d7ec;
        iVar7 = *(int *)PTR_DAT_0127d7ec;
        uVar20 = *(ushort *)(iVar7 + 0xac) & 0x100;
        piVar19 = (int *)PTR_DAT_0127d7ec;
        if (iVar16 <= iVar15) goto LAB_0010d9f6;
        if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar3;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x30);
        func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
        (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
        bVar5 = 0xb;
        pvVar17 = extraout_r2_01;
      }
    }
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer((Enemy *)__this_01,(int)puVar14,pvVar17);
    func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this_01);
    (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 != (GameApp *)0x0) &&
       (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
      pUVar9 = (UnityEngine_GameObject *)(uint)bVar4;
      if (pUVar9 != (UnityEngine_GameObject *)0x1) goto LAB_0010d0aa;
      if (__this_01->enemyTransform != (UnityEngine_Transform *)0x0) {
        sVar1 = __this_01-><EnemyID>k__BackingField;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_160,__this_01->enemyTransform);
        __this_01 = (Mantis *)
                    func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
        pos_03.y = (float)extraout_s1_06;
        pos_03.x = (float)extraout_s0_05;
        pos_03.z = extraout_s2_06;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)__this_01,sVar1,bVar5,pos_03,auStack_160._0_4_,
                   (void *)auStack_160._4_4_);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
           pNVar13 != (NetworkManager *)0x0)) goto LAB_0010d79e;
      }
    }
  }
  else {
    if (__this_01[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010d0aa;
    pvVar17 = __this_01[1].enemyObject[9].monitor;
    iVar7 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar3;
    }
    puVar14 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127d6c8;
    if (pvVar17 == *(void **)(*(int *)(iVar7 + 0x50) + 4)) {
      iVar7 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar3;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
      func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
      (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      *(undefined1 *)&__this_01[1].aStarPathFinding = 0;
      if (__this_01[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd);
      (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      if (__this_01[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar5 = 0x47;
      *(undefined1 *)&__this_01[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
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
      pUVar9 = (UnityEngine_GameObject *)(uint)bVar4;
      if (pUVar9 != (UnityEngine_GameObject *)0x1) goto LAB_0010d0aa;
      if (__this_01->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = __this_01-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position(&UStack_130,__this_01->enemyTransform);
      puVar14 = PTR_DAT_0127cac0;
      pEVar12 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      pos_01.y = (float)extraout_s1_04;
      pos_01.x = (float)extraout_s0_03;
      pos_01.z = extraout_s2_04;
      EnemyStateRequest::_ctor(pEVar12,sVar1,0x47,pos_01,(byte)UStack_130.klass,UStack_130.monitor);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
         pNVar13 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar13,pEVar12,(void *)0x0);
      pUVar9 = __this_01[1].enemyObject;
      pvVar17 = extraout_r1;
      if (pUVar9 != (UnityEngine_GameObject *)0x0) {
        pvVar17 = (pUVar9->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar9 == (UnityEngine_GameObject *)0x0 || pvVar17 == (void *)0x0) goto LAB_0010da26;
      iVar7 = pUVar9[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_148 + 0xc),pvVar17);
      if (__this_01[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      __this_01 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar14);
      pos_02.y = (float)extraout_s1_05;
      pos_02.x = (float)extraout_s0_04;
      pos_02.z = extraout_s2_05;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this_01,(short)iVar7,bVar5,pos_02,auStack_148[0xc],
                 pvStack_138);
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
      if (pNVar13 == (NetworkManager *)0x0) {
        uVar22 = func_0x00e899f0();
        goto LAB_0010d66a;
      }
LAB_0010d79e:
      NetworkManager::SendRequest(pNVar13,__this_01,(void *)0x0);
      pUVar9 = extraout_r0_07;
LAB_0010d0aa:
      return (byte)pUVar9;
    }
    if (__this_01[1].enemyObject != (UnityEngine_GameObject *)0x0) {
      pvVar17 = __this_01[1].enemyObject[9].monitor;
      iVar7 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar14;
      }
      puVar14 = PTR_DAT_0127d6c8;
      puVar3 = PTR_DAT_0127d674;
      if (pvVar17 == *(void **)(*(int *)(iVar7 + 0x50) + 4)) {
        iVar7 = *(int *)PTR_DAT_0127d6c8;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar14;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
        func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
        (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
        *(undefined1 *)&__this_01[1].aStarPathFinding = 0;
        if ((CoopMantis *)__this_01[1].enemyObject != (CoopMantis *)0x0) {
          bVar5 = GoToTargetPoint((CoopMantis *)__this_01[1].enemyObject,method_01);
          pUVar9 = __this_01[1].enemyObject;
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_0010da2a;
          *(undefined1 *)&pUVar9[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
          if (bVar5 == 0) goto LAB_0010d0aa;
          goto LAB_0010d536;
        }
      }
      else if (__this_01[1].enemyObject != (UnityEngine_GameObject *)0x0) {
        pUVar18 = __this_01[1].enemyObject[9].monitor;
        iVar7 = *(int *)PTR_DAT_0127d674;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar3;
        }
        puVar3 = PTR_DAT_0127d6c8;
        pUVar9 = *(UnityEngine_GameObject **)(*(int *)(iVar7 + 0x50) + 0x14);
        if (pUVar18 != pUVar9) goto LAB_0010d0aa;
        iVar7 = *(int *)PTR_DAT_0127d6c8;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar3;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
        func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
        (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
        *(undefined1 *)&__this_01[1].aStarPathFinding = 0;
        if (__this_01[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          uVar6 = **(undefined4 **)(*(int *)puVar3 + 0x50);
          func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd);
          (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
          if (__this_01[1].enemyObject != (UnityEngine_GameObject *)0x0) {
            *(undefined1 *)&__this_01[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID =
                 0;
            func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0x3c);
            (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
            bVar5 = 0x46;
            goto LAB_0010d536;
          }
        }
      }
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  iVar7 = func_0x00e899f0();
  return (byte)*(undefined4 *)(iVar7 + 0xc);
}
