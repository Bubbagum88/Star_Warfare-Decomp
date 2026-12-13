// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis__ChangeStateAfterHit (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::ChangeStateAfterHit(CoopMantis *__this,void *method)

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
  CoopMantis *pCVar8;
  undefined4 uVar9;
  CoopMantis *extraout_r0;
  float extraout_r0_00;
  int iVar10;
  float extraout_r0_01;
  CoopMantis *extraout_r0_02;
  float extraout_r0_03;
  Mantis *__this_00;
  Lobby *__this_01;
  GameApp *pGVar11;
  GameMode *pGVar12;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  EnemyStateRequest *pEVar13;
  NetworkManager *pNVar14;
  UnityEngine_GameObject *pUVar15;
  int iVar16;
  int iVar17;
  void *method_00;
  void *method_01;
  UnityEngine_Transform *pUVar18;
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
  CoopMantis *unaff_r5;
  CoopMantis *pCVar19;
  void *pvVar20;
  int *piVar21;
  CoopMantis *unaff_r6;
  uint uVar22;
  CoopMantis *pCVar23;
  CoopMantis *unaff_r8;
  CoopMantis *unaff_r10;
  CoopMantis *unaff_r11;
  CoopMantis **ppCVar24;
  CoopMantis *pCVar25;
  float fVar26;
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
  undefined4 uVar28;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined8 uVar27;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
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
  float extraout_s2_09;
  float extraout_s2_10;
  float d;
  float d_00;
  float d_01;
  float x;
  float x_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar29;
  float d_02;
  float d_03;
  undefined4 extraout_s3_01;
  float y;
  float y_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar30;
  undefined4 extraout_s4_01;
  float z;
  float z_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar31;
  float extraout_s5_01;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined8 uVar32;
  CoopMantis *pCStack_24;
  CoopMantis *pCStack_1c;
  CoopMantis *pCStack_18;
  UnityEngine_GameObject *pUStack_14;
  UnityEngine_Transform *pUStack_10;
  
  func_0x00e97d5c(&pUStack_14,0x37,__this);
  (*pUStack_10->klass)(pUStack_14);
  __this-><CoopAttackCount>k__BackingField = 0;
  __this-><CoopDiveCount>k__BackingField = 0;
  pCVar7 = __this->mCoopMantis;
  if (pCVar7 != (CoopMantis *)0x0) {
    pCVar7-><CoopAttackCount>k__BackingField = 0;
    pCVar7-><CoopDiveCount>k__BackingField = 0;
    return;
  }
  pCVar8 = (CoopMantis *)func_0x00e899f0();
  pCStack_18 = (CoopMantis *)0x10cb37;
  ppCVar24 = &pCStack_24;
  pCVar7 = (CoopMantis *)&pCStack_1c;
  pCVar19 = (CoopMantis *)0x141cfa0;
  pCStack_24 = __this;
  pCStack_1c = (CoopMantis *)((int)register0x00000054 + -8);
  if (cRam0141cfa0 == '\0') {
    uVar9 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar9;
    cRam0141cfa0 = '\x01';
  }
  if (pCVar8->mantisflyAudioTimer == (Timer *)0x0) {
LAB_0010cba2:
    pCVar25 = (CoopMantis *)0x10cba7;
    pCVar23 = (CoopMantis *)func_0x00e899f0();
  }
  else {
    bVar5 = Timer::Ready(pCVar8->mantisflyAudioTimer,(void *)0x0);
    if (bVar5) {
      EnemyBoss::PlaySound((EnemyBoss *)pCVar8,*(System_String **)PTR_DAT_0127da1c,(void *)0x0);
      if (pCVar8->mantisflyAudioTimer == (Timer *)0x0) goto LAB_0010cba2;
      Timer::Do(pCVar8->mantisflyAudioTimer,(void *)0x0);
    }
    pCVar23 = pCVar8;
    pCVar8 = pCStack_24;
    pCVar19 = unaff_r5;
    pCVar7 = pCStack_1c;
    ppCVar24 = (CoopMantis **)&pUStack_14;
    pCVar25 = pCStack_18;
  }
  ppCVar24[-1] = pCVar25;
  ppCVar24[-2] = pCVar7;
  ppCVar24[-3] = unaff_r6;
  ppCVar24[-4] = pCVar19;
  ppCVar24[-5] = pCVar8;
  if (pCVar23->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = (CoopMantis *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(ppCVar24 + -8),pCVar23->enemyTransform);
    pCVar8 = (CoopMantis *)pCVar23->enemyTransform;
    if (8.5 <= (float)ppCVar24[-7]) {
      if (pCVar8 != (CoopMantis *)0x0) {
        unaff_r6 = (CoopMantis *)0x0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(ppCVar24 + -0x17),pCVar8);
        if (pCVar23->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(ppCVar24 + -0x1a),pCVar23->enemyTransform);
          ppCVar24[-0x1c] = (CoopMantis *)0x0;
          ppCVar24[-0x1d] = (CoopMantis *)0x0;
          ppCVar24[-0x1b] = (CoopMantis *)0x0;
          ppCVar24[-0x20] = (CoopMantis *)0x0;
          UnityEngine.Vector3::_ctor(UVar2,x,y,z,ppCVar24 + -0x1d);
          ppCVar24[-0x20] = (CoopMantis *)0x0;
          UVar2.y = (float)extraout_s1_00;
          UVar2.x = (float)extraout_s0;
          UVar2.z = extraout_s2_00;
          UnityEngine.Transform::set_position((UnityEngine_Transform *)pCVar8,UVar2,ppCVar24[-0x1d])
          ;
          return;
        }
      }
    }
    else {
      UVar2 = UnityEngine.Vector3::get_up(ppCVar24 + -0xb,(void *)0x0);
      ppCVar24[-0x20] = ppCVar24[-9];
      ppCVar24[-0x1f] = (CoopMantis *)0x40000000;
      ppCVar24[-0x1e] = (CoopMantis *)0x0;
      UVar2 = UnityEngine.Vector3::op_Multiply(ppCVar24 + -0xe,UVar2,d,(void *)0x0);
      ppCVar24[-0x20] = ppCVar24[-0xc];
      ppCVar24[-0x1f] = (CoopMantis *)0x41080000;
      ppCVar24[-0x1e] = (CoopMantis *)0x0;
      UnityEngine.Vector3::op_Multiply(ppCVar24 + -0x11,UVar2,d_00,(void *)0x0);
      fVar26 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      ppCVar24[-0x20] = ppCVar24[-0xf];
      ppCVar24[-0x1f] = extraout_r0;
      ppCVar24[-0x1e] = (CoopMantis *)0x0;
      a.y = (float)extraout_s1;
      a.x = fVar26;
      a.z = extraout_s2;
      UVar2 = UnityEngine.Vector3::op_Multiply(ppCVar24 + -0x14,a,d_01,(void *)0x0);
      if (pCVar8 != (CoopMantis *)0x0) {
        ppCVar24[-0x20] = (CoopMantis *)0x0;
        UnityEngine.Transform::Translate((UnityEngine_Transform *)pCVar8,UVar2,ppCVar24[-0x14]);
        return;
      }
    }
  }
  pCVar19 = (CoopMantis *)func_0x00e899f0();
  ppCVar24[-0x21] = (CoopMantis *)0x10cc83;
  ppCVar24[-0x22] = (CoopMantis *)(ppCVar24 + -2);
  ppCVar24[-0x23] = unaff_r6;
  ppCVar24[-0x24] = pCVar23;
  ppCVar24[-0x25] = pCVar8;
  pCVar7 = (CoopMantis *)0x141cfa4;
  if (cRam0141cfa4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar9;
    cRam0141cfa4 = '\x01';
  }
  if (pCVar19->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = (CoopMantis *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(ppCVar24 + -0x2a),pCVar19->enemyTransform);
    if (pCVar19->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppCVar24 + -0x2d),pCVar19->enemyTransform);
      ppCVar24[-0x2f] = (CoopMantis *)0x0;
      ppCVar24[-0x30] = (CoopMantis *)0x0;
      ppCVar24[-0x2e] = (CoopMantis *)0x0;
      ppCVar24[-0x34] = (CoopMantis *)0x0;
      UnityEngine.Vector3::_ctor(UVar2,x_00,y_00,z_00,ppCVar24 + -0x30);
      pvVar20 = pCVar19->mTargetPoints;
      pCVar7 = (CoopMantis *)0x0;
      if (pvVar20 != (void *)0x0) {
        uVar22 = pCVar19->mTargetPoint;
        uVar9 = extraout_s0_00;
        uVar28 = extraout_s1_01;
        fVar26 = extraout_s2_01;
        uVar29 = extraout_s3;
        uVar30 = extraout_s4;
        fVar31 = extraout_s5;
        if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = extraout_s0_01;
          uVar28 = extraout_s1_02;
          fVar26 = extraout_s2_02;
          uVar29 = extraout_s3_00;
          uVar30 = extraout_s4_00;
          fVar31 = extraout_s5_00;
        }
        unaff_r6 = *(CoopMantis **)((int)pvVar20 + uVar22 * 0xc + 0x10);
        pCVar8 = *(CoopMantis **)((int)pvVar20 + uVar22 * 0xc + 0x14);
        pCVar7 = *(CoopMantis **)((int)pvVar20 + uVar22 * 0xc + 0x18);
        ppCVar24[-0x34] = unaff_r6;
        ppCVar24[-0x33] = pCVar8;
        ppCVar24[-0x32] = pCVar7;
        ppCVar24[-0x31] = (CoopMantis *)0x0;
        b.y = (float)uVar30;
        b.x = (float)uVar29;
        b.z = fVar31;
        a_00.y = (float)uVar28;
        a_00.x = (float)uVar9;
        a_00.z = fVar26;
        UnityEngine.Vector3::Distance((void *)0x0,a_00,b,ppCVar24[-0x30]);
        puVar4 = PTR_DAT_0127d6c8;
        iVar10 = *(int *)PTR_DAT_0127d6c8;
        if (extraout_r0_00 < pCVar19->mCoopDiveDistance) {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
            iVar10 = *(int *)puVar4;
          }
          uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 8);
          func_0x00e97d5c(ppCVar24 + -0x27,0xd,pCVar19);
          (*ppCVar24[-0x26]->klass)(ppCVar24[-0x27],uVar9);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pCVar19->mLastCoopFlyTime = extraout_r0_01;
          return;
        }
        if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
          iVar10 = *(int *)puVar4;
        }
        uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x18);
        func_0x00e97d5c(ppCVar24 + -0x27,0xd,pCVar19);
        (*ppCVar24[-0x26]->klass)(ppCVar24[-0x27],uVar9);
        pvVar20 = pCVar19->mTargetPoints;
        pCVar7 = (CoopMantis *)0x0;
        if (pvVar20 != (void *)0x0) {
          uVar22 = pCVar19->mTargetPoint;
          uVar9 = extraout_s0_02;
          uVar28 = extraout_s1_03;
          fVar26 = extraout_s2_03;
          if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar9 = extraout_s0_03;
            uVar28 = extraout_s1_04;
            fVar26 = extraout_s2_04;
          }
          pvVar20 = *(void **)((int)pvVar20 + uVar22 * 0xc + 0x10);
          ppCVar24[-0x34] = (CoopMantis *)0x0;
          value.y = (float)uVar28;
          value.x = (float)uVar9;
          value.z = fVar26;
          Mantis::set_DiveTargetPos((Mantis *)pCVar19,value,pvVar20);
          return;
        }
      }
    }
  }
  pCVar8 = (CoopMantis *)func_0x00e899f0();
  ppCVar24[-0x35] = (CoopMantis *)(CoopFly + 1);
  ppCVar24[-0x36] = (CoopMantis *)(ppCVar24 + -0x22);
  ppCVar24[-0x37] = unaff_r6;
  ppCVar24[-0x38] = pCVar7;
  ppCVar24[-0x39] = pCVar19;
  ppCVar24[-0x3a] = unaff_r11;
  ppCVar24[-0x3b] = unaff_r10;
  ppCVar24[-0x3c] = unaff_r8;
  pCVar7 = (CoopMantis *)0x141cfa8;
  if (cRam0141cfa8 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar9;
    uVar9 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar9;
    cRam0141cfa8 = '\x01';
  }
  if (pCVar8->enemyObject != (UnityEngine_GameObject *)0x0) {
    pCVar19 = (CoopMantis *)UnityEngine.GameObject::get_collider(pCVar8->enemyObject,(void *)0x0);
    pCVar7 = (CoopMantis *)0x0;
    if ((pCVar19 != (CoopMantis *)0x0) && (pCVar19->klass == *(void **)PTR_DAT_0127ca48)) {
      pCVar7 = pCVar19;
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pCVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar5) {
LAB_0010ceda:
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)pCVar8,*(System_String **)PTR_DAT_0127da20,(void *)0x0);
      return;
    }
    if (pCVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r10 = (CoopMantis *)0x0;
      UVar2 = UnityEngine.Transform::get_forward
                        ((UnityEngine_Transform *)(ppCVar24 + -0x3f),pCVar8->enemyTransform);
      pCVar19 = (CoopMantis *)pCVar8->flySpeed;
      ppCVar24[-0x46] = (CoopMantis *)0x0;
      ppCVar24[-0x47] = pCVar19;
      ppCVar24[-0x48] = ppCVar24[-0x3d];
      a_01.y = UVar2.y;
      a_01.x = (float)pCVar19;
      a_01.z = UVar2.z;
      UnityEngine.Vector3::op_Multiply(ppCVar24 + -0x42,a_01,d_02,(void *)0x0);
      unaff_r11 = ppCVar24[-0x42];
      unaff_r8 = ppCVar24[-0x41];
      unaff_r6 = ppCVar24[-0x40];
      fVar26 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      ppCVar24[-0x48] = unaff_r6;
      ppCVar24[-0x47] = extraout_r0_02;
      ppCVar24[-0x46] = (CoopMantis *)0x0;
      a_02.y = (float)extraout_s1_05;
      a_02.x = fVar26;
      a_02.z = extraout_s2_05;
      UVar2 = UnityEngine.Vector3::op_Multiply(ppCVar24 + -0x45,a_02,d_03,(void *)0x0);
      if (pCVar7 != (CoopMantis *)0x0) {
        ppCVar24[-0x48] = (CoopMantis *)0x0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)pCVar7,UVar2,ppCVar24[-0x45]);
        goto LAB_0010ceda;
      }
    }
  }
  pCVar19 = (CoopMantis *)func_0x00e899f0();
  ppCVar24[-0x49] = (CoopMantis *)(CloseToTargetPoint + 1);
  ppCVar24[-0x4a] = (CoopMantis *)(ppCVar24 + -0x36);
  ppCVar24[-0x4b] = unaff_r6;
  ppCVar24[-0x4c] = pCVar7;
  ppCVar24[-0x4d] = pCVar8;
  ppCVar24[-0x4e] = unaff_r10;
  ppCVar24[-0x4f] = unaff_r8;
  ppCVar24[-0x51] = (CoopMantis *)0x0;
  ppCVar24[-0x52] = (CoopMantis *)0x0;
  ppCVar24[-0x50] = (CoopMantis *)0x0;
  pCVar23 = pCVar19->mTargetPoints;
  if (pCVar23 != (CoopMantis *)0x0) {
    pCVar8 = (CoopMantis *)pCVar19->mTargetPoint;
    if ((CoopMantis *)pCVar23->enemyTransform <= pCVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pCVar19->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppCVar24 + -0x55),pCVar19->enemyTransform);
      ppCVar24[-0x5d] = (CoopMantis *)(&pCVar23->aimedTransform)[(int)pCVar8 * 3];
      ppCVar24[-0x5c] = ppCVar24[-0x55];
      ppCVar24[-0x5b] = ppCVar24[-0x54];
      ppCVar24[-0x5a] = ppCVar24[-0x53];
      ppCVar24[-0x59] = (CoopMantis *)0x0;
      b_00.y = (float)extraout_s4_01;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_01;
      UVar2 = UnityEngine.Vector3::op_Subtraction(ppCVar24 + -0x58,UVar2,b_00,(void *)0x0);
      ppCVar24[-0x50] = ppCVar24[-0x56];
      *(undefined8 *)(ppCVar24 + -0x52) = *(undefined8 *)(ppCVar24 + -0x58);
      ppCVar24[-0x51] = (CoopMantis *)0x0;
      UnityEngine.Vector3::get_sqrMagnitude(UVar2,ppCVar24 + -0x52);
      if (extraout_r0_03 < 9.0) {
        pCVar19->mCurrentPoint = pCVar19->mTargetPoint;
      }
      return;
    }
  }
  __this_00 = (Mantis *)func_0x00e899f0();
  ppCVar24[-0x5e] = (CoopMantis *)0x10cf9f;
  ppCVar24[-0x5f] = (CoopMantis *)(ppCVar24 + -0x4a);
  ppCVar24[-0x60] = pCVar23;
  ppCVar24[-0x61] = pCVar7;
  ppCVar24[-0x62] = pCVar8;
  ppCVar24[-99] = unaff_r11;
  ppCVar24[-100] = unaff_r10;
  ppCVar24[-0x65] = pCVar19;
  *(undefined8 *)(ppCVar24 + -0x67) = unaff_d8;
  if (cRam0141cfac == '\0') {
    uVar9 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar9;
    uVar9 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar9;
    uVar9 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar9;
    cRam0141cfac = '\x01';
  }
  puVar4 = PTR_DAT_0127d7ec;
  if (*(char *)((int)&__this_00[1].aStarPathFinding + 1) != '\0') {
    iVar10 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x38);
    func_0x00e97d5c(ppCVar24 + -0x69,0xd,__this_00);
    (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
    func_0x00e97d5c(ppCVar24 + -0x69,0x36,__this_00);
    (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69]);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) goto LAB_0010da26;
  bVar5 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
  if (!bVar5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
    goto LAB_0010da26;
    bVar5 = GameMode::IsSingle(pGVar12,(void *)0x0);
    if (!bVar5) {
      return;
    }
  }
  puVar4 = PTR_DAT_0127cac4;
  if (*(char *)&__this_00[1].aStarPathFinding == '\0') {
    if (*(char *)&__this_00[1].dir.x == '\0') {
      func_0x00e97d5c(ppCVar24 + -0x69,0x38,__this_00);
      fVar26 = (float)(*ppCVar24[-0x68]->klass)(ppCVar24[-0x69]);
      if (fVar26 <= (float)__this_00[1].collider) goto LAB_0010d38c;
      __this_00[1].dir.y = __this_00[1].lastTarget.z;
      puVar4 = PTR_DAT_0127cac4;
      pUVar15 = __this_00[1].enemyObject;
      if (pUVar15 == (UnityEngine_GameObject *)0x0) {
        return;
      }
      pUVar15[0x3b].klass = pUVar15[0x3a].klass;
      iVar10 = *(int *)puVar4;
      pvVar20 = pUVar15[9].monitor;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      puVar3 = PTR_DAT_0127d7ec;
      puVar4 = PTR_DAT_0127d6c8;
      if (pvVar20 != *(void **)(*(int *)(iVar10 + 0x50) + 4)) {
        if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar20 = __this_00[1].enemyObject[9].monitor;
          iVar10 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar3;
          }
          puVar4 = PTR_DAT_0127d6c8;
          if (pvVar20 != *(void **)(*(int *)(iVar10 + 0x50) + 4)) {
            return;
          }
          iVar10 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar4;
          }
          uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
          func_0x00e97d5c(ppCVar24 + -0x69,0xd,__this_00);
          (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
          *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
          if ((CoopMantis *)__this_00[1].enemyObject != (CoopMantis *)0x0) {
            bVar6 = GoToTargetPoint((CoopMantis *)__this_00[1].enemyObject,method_00);
            pCVar7 = (CoopMantis *)(uint)bVar6;
            if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID
                   = 0;
              if (pCVar7 == (CoopMantis *)0x0) {
                return;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar10 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
      func_0x00e97d5c(ppCVar24 + -0x69,0xd,__this_00);
      (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
      *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4);
      func_0x00e97d5c(ppCVar24 + -0x69,0xd);
      (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      pCVar7 = (CoopMantis *)0x47;
      *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
LAB_0010d8d0:
      puVar4 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar5 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
      if (!bVar5) {
        return;
      }
      pUVar18 = __this_00->enemyTransform;
      ppCVar24[-0x79] = pCVar7;
      if (pUVar18 == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = __this_00-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppCVar24 + -0x72),pUVar18);
      pCVar7 = (CoopMantis *)PTR_DAT_0127cac0;
      bVar6 = *(byte *)&__this_00[1].monitor;
      pEVar13 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      ppCVar24[-0x7d] = ppCVar24[-0x71];
      ppCVar24[-0x7c] = ppCVar24[-0x70];
      ppCVar24[-0x7b] = (CoopMantis *)(uint)bVar6;
      ppCVar24[-0x7a] = (CoopMantis *)0x0;
      pos.y = (float)extraout_s1_09;
      pos.x = (float)extraout_s0_07;
      pos.z = extraout_s2_09;
      EnemyStateRequest::_ctor(pEVar13,sVar1,0x47,pos,(byte)ppCVar24[-0x72],ppCVar24[-0x7d]);
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
         pNVar14 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar14,pEVar13,(void *)0x0);
      pUVar15 = __this_00[1].enemyObject;
      pvVar20 = extraout_r1_00;
      if (pUVar15 != (UnityEngine_GameObject *)0x0) {
        pvVar20 = (pUVar15->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar15 == (UnityEngine_GameObject *)0x0 || pvVar20 == (void *)0x0) goto LAB_0010da26;
      enemyID = (ushort)pUVar15[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppCVar24 + -0x75),pvVar20);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar6 = *(byte *)&__this_00[1].enemyObject[0x35].m_UnityRuntimeReferenceData.cachedPtr;
      __this_00 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,pCVar7->klass);
      ppCVar24[-0x7d] = ppCVar24[-0x74];
      ppCVar24[-0x7c] = ppCVar24[-0x73];
      ppCVar24[-0x7b] = (CoopMantis *)(uint)bVar6;
      ppCVar24[-0x7a] = (CoopMantis *)0x0;
      pos_00.y = (float)extraout_s1_10;
      pos_00.x = (float)extraout_s0_08;
      pos_00.z = extraout_s2_10;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this_00,enemyID,(byte)ppCVar24[-0x79],pos_00,
                 (byte)ppCVar24[-0x75],ppCVar24[-0x7d]);
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
      if (pNVar14 != (NetworkManager *)0x0) goto LAB_0010d79e;
      iVar10 = func_0x00e899f0();
      uVar22 = extraout_r2_02;
      piVar21 = (int *)(uint)enemyID;
LAB_0010d9f6:
      if ((uVar22 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar10 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar10 = *piVar21;
        }
      }
    }
    else {
LAB_0010d38c:
      if (__this_00->targetPlayer == (Player *)0x0) goto LAB_0010da26;
      Player::GetUserID(__this_00->targetPlayer,(void *)0x0);
      Mantis::GetLandingTimeDuration(__this_00,(void *)0x0);
      Mantis::get_MaxGroundTime(__this_00,(void *)0x0);
      uVar27 = CONCAT44(extraout_r0_05,extraout_r0_05);
      if (extraout_r0_05 <= extraout_r0_04) goto LAB_0010d684;
      Mantis::GetGroundIdleDuration(__this_00,(void *)0x0);
      Mantis::get_MaxGroundIdleTime(__this_00,(void *)0x0);
      if (extraout_r0_06 <= extraout_r0_07) {
        return;
      }
      func_0x00e97d5c(extraout_r0_07,extraout_r0_07,ppCVar24 + -0x69,0x1b,__this_00);
      uVar32 = (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69]);
      fVar26 = (float)uVar32;
      uVar27 = CONCAT44(fVar26,fVar26);
      if (__this_00->attackRange <= fVar26) goto LAB_0010d66a;
      pCVar7 = (CoopMantis *)
               Enemy::GetNearestPlayer((Enemy *)__this_00,(void *)((ulonglong)uVar32 >> 0x20));
      Enemy::ChangeTargetPlayer((Enemy *)__this_00,(int)pCVar7,method_04);
      func_0x00e97d5c(ppCVar24 + -0x69,0x1c,__this_00);
      fVar26 = (float)(*ppCVar24[-0x68]->klass)(ppCVar24[-0x69]);
      if (__this_00->groupAttackDistance <= fVar26) {
        iVar16 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar17 = Mantis::get_Probability4(__this_00,(void *)0x0);
        puVar4 = PTR_DAT_0127d7ec;
        iVar10 = *(int *)PTR_DAT_0127d7ec;
        uVar22 = *(ushort *)(iVar10 + 0xac) & 0x100;
        piVar21 = (int *)PTR_DAT_0127d7ec;
        if (iVar16 < iVar17) {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar4;
          }
          uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x30);
          func_0x00e97d5c(ppCVar24 + -0x69,0xd,__this_00);
          (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
          bVar6 = 0xb;
          pvVar20 = extraout_r2_01;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar10 = *(int *)PTR_DAT_0127d7ec;
      piVar21 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar10 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x2c);
    func_0x00e97d5c(ppCVar24 + -0x69,0xd,__this_00);
    (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
    bVar6 = 0xc;
    pvVar20 = extraout_r2_03;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer((Enemy *)__this_00,(int)pCVar7,pvVar20);
    func_0x00e97d5c(ppCVar24 + -0x69,0x18,__this_00);
    (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69]);
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
      bVar5 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
      if (!bVar5) {
        return;
      }
      if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
        sVar1 = __this_00-><EnemyID>k__BackingField;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(ppCVar24 + -0x78),__this_00->enemyTransform);
        __this_00 = (Mantis *)
                    func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
        ppCVar24[-0x7d] = ppCVar24[-0x77];
        ppCVar24[-0x7c] = ppCVar24[-0x76];
        ppCVar24[-0x7b] = pCVar7;
        ppCVar24[-0x7a] = (CoopMantis *)0x0;
        pos_03.y = (float)extraout_s1_08;
        pos_03.x = (float)extraout_s0_06;
        pos_03.z = extraout_s2_08;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)__this_00,sVar1,bVar6,pos_03,(int)ppCVar24[-0x78],
                   ppCVar24[-0x7d]);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
           pNVar14 != (NetworkManager *)0x0)) {
LAB_0010d79e:
          NetworkManager::SendRequest(pNVar14,__this_00,(void *)0x0);
          return;
        }
      }
    }
  }
  else {
    if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) {
      return;
    }
    pvVar20 = __this_00[1].enemyObject[9].monitor;
    iVar10 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    puVar3 = PTR_DAT_0127d7ec;
    puVar4 = PTR_DAT_0127d6c8;
    if (pvVar20 == *(void **)(*(int *)(iVar10 + 0x50) + 4)) {
      iVar10 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
      func_0x00e97d5c(ppCVar24 + -0x69,0xd,__this_00);
      (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
      *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
      if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
        uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4);
        func_0x00e97d5c(ppCVar24 + -0x69,0xd);
        (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
        if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pCVar7 = (CoopMantis *)0x47;
          *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
      pvVar20 = __this_00[1].enemyObject[9].monitor;
      iVar10 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar3;
      }
      puVar3 = PTR_DAT_0127d6c8;
      puVar4 = PTR_DAT_0127d674;
      if (pvVar20 != *(void **)(*(int *)(iVar10 + 0x50) + 4)) {
        if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar20 = __this_00[1].enemyObject[9].monitor;
          iVar10 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar4;
          }
          puVar4 = PTR_DAT_0127d6c8;
          if (pvVar20 != *(void **)(*(int *)(iVar10 + 0x50) + 0x14)) {
            return;
          }
          iVar10 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar4;
          }
          uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
          func_0x00e97d5c(ppCVar24 + -0x69,0xd,__this_00);
          (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
          *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
          if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
            uVar9 = **(undefined4 **)(*(int *)puVar4 + 0x50);
            func_0x00e97d5c(ppCVar24 + -0x69,0xd);
            (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
            if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID
                   = 0;
              func_0x00e97d5c(ppCVar24 + -0x69,0x3c);
              (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69]);
              pCVar7 = (CoopMantis *)0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar10 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar3;
      }
      uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
      func_0x00e97d5c(ppCVar24 + -0x69,0xd,__this_00);
      (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
      *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
      if ((CoopMantis *)__this_00[1].enemyObject == (CoopMantis *)0x0) goto LAB_0010da26;
      bVar6 = GoToTargetPoint((CoopMantis *)__this_00[1].enemyObject,method_01);
      pCVar7 = (CoopMantis *)(uint)bVar6;
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da2a;
      *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
      if (pCVar7 == (CoopMantis *)0x0) {
        return;
      }
LAB_0010d536:
      puVar4 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar5 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
      if (!bVar5) {
        return;
      }
      pUVar18 = __this_00->enemyTransform;
      ppCVar24[-0x79] = pCVar7;
      if (pUVar18 == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = __this_00-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppCVar24 + -0x6c),pUVar18);
      puVar3 = PTR_DAT_0127cac0;
      bVar6 = *(byte *)&__this_00[1].monitor;
      pEVar13 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      ppCVar24[-0x7d] = ppCVar24[-0x6b];
      ppCVar24[-0x7c] = ppCVar24[-0x6a];
      ppCVar24[-0x7b] = (CoopMantis *)(uint)bVar6;
      ppCVar24[-0x7a] = (CoopMantis *)0x0;
      pos_01.y = (float)extraout_s1_06;
      pos_01.x = (float)extraout_s0_04;
      pos_01.z = extraout_s2_06;
      EnemyStateRequest::_ctor(pEVar13,sVar1,0x47,pos_01,(byte)ppCVar24[-0x6c],ppCVar24[-0x7d]);
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
         pNVar14 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar14,pEVar13,(void *)0x0);
      pUVar15 = __this_00[1].enemyObject;
      pvVar20 = extraout_r1;
      if (pUVar15 != (UnityEngine_GameObject *)0x0) {
        pvVar20 = (pUVar15->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar15 == (UnityEngine_GameObject *)0x0 || pvVar20 == (void *)0x0) goto LAB_0010da26;
      iVar10 = pUVar15[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppCVar24 + -0x6f),pvVar20);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar6 = *(byte *)&__this_00[1].enemyObject[0x35].m_UnityRuntimeReferenceData.cachedPtr;
      __this_00 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar3);
      ppCVar24[-0x7d] = ppCVar24[-0x6e];
      ppCVar24[-0x7c] = ppCVar24[-0x6d];
      ppCVar24[-0x7b] = (CoopMantis *)(uint)bVar6;
      ppCVar24[-0x7a] = (CoopMantis *)0x0;
      pos_02.y = (float)extraout_s1_07;
      pos_02.x = (float)extraout_s0_05;
      pos_02.z = extraout_s2_07;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this_00,(short)iVar10,(byte)ppCVar24[-0x79],pos_02,
                 (byte)ppCVar24[-0x6f],ppCVar24[-0x7d]);
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
      if (pNVar14 != (NetworkManager *)0x0) goto LAB_0010d79e;
      uVar27 = func_0x00e899f0();
LAB_0010d66a:
      puVar4 = PTR_DAT_0127cac4;
      if (((float)uVar27 < __this_00->startDiveDistance) || (*(char *)&__this_00[1].dir.x == '\0'))
      {
        iVar10 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c((float)uVar27,(int)((ulonglong)uVar27 >> 0x20));
          iVar10 = *(int *)puVar4;
        }
        uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 8);
        func_0x00e97d5c(ppCVar24 + -0x69,0xd,__this_00);
        (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
        EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this_00,(void *)0x0);
        pCVar7 = (CoopMantis *)Enemy::GetNearestPlayer((Enemy *)__this_00,method_03);
        bVar6 = 10;
        pvVar20 = extraout_r2_00;
      }
      else {
LAB_0010d684:
        puVar4 = PTR_DAT_0127d7ec;
        iVar10 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
          iVar10 = *(int *)puVar4;
        }
        bVar6 = 0xd;
        uVar9 = **(undefined4 **)(iVar10 + 0x50);
        func_0x00e97d5c(ppCVar24 + -0x69,0xd,__this_00);
        (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
        pCVar7 = (CoopMantis *)Enemy::GetFarthestPlayer((Enemy *)__this_00,method_02);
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
