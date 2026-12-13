// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis__StartFlyHigh (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108b38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::StartFlyHigh(CoopMantis *__this,void *method)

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
  undefined4 uVar6;
  CoopMantis *pCVar7;
  undefined4 extraout_r0;
  Mantis *pMVar8;
  int iVar9;
  undefined4 uVar10;
  float extraout_r0_00;
  float extraout_r0_01;
  EnemyBoss *__this_00;
  UnityEngine_Collider *pUVar11;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  Lobby *__this_01;
  GameApp *pGVar12;
  GameMode *pGVar13;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  EnemyStateRequest *pEVar14;
  NetworkManager *pNVar15;
  UnityEngine_GameObject *pUVar16;
  undefined *puVar17;
  int iVar18;
  void *method_00;
  void *method_01;
  UnityEngine_Transform *pUVar19;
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
  CoopMantis *unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar20;
  undefined4 uVar21;
  UnityEngine_Object *x;
  uint uVar22;
  int *piVar23;
  undefined4 unaff_r6;
  void *pvVar24;
  int iVar25;
  undefined1 *unaff_r7;
  undefined1 *puVar26;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar27;
  undefined4 unaff_lr;
  float fVar28;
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
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined8 uVar29;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float fVar30;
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
  undefined4 uVar31;
  float d_02;
  float d_03;
  undefined4 extraout_s3_01;
  float y;
  float y_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar32;
  undefined4 extraout_s4_01;
  float z;
  float z_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar33;
  float extraout_s5_01;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined8 uVar34;
  undefined1 auStack_90 [128];
  
  puVar27 = auStack_90 + 0x80;
  puVar26 = auStack_90 + 0x88;
  uVar20 = 0x141cfa0;
  if (cRam0141cfa0 == '\0') {
    uVar6 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar6;
    cRam0141cfa0 = '\x01';
  }
  if (__this->mantisflyAudioTimer == (Timer *)0x0) {
LAB_0010cba2:
    unaff_lr = 0x10cba7;
    pCVar7 = (CoopMantis *)func_0x00e899f0();
  }
  else {
    bVar4 = Timer::Ready(__this->mantisflyAudioTimer,(void *)0x0);
    if (bVar4) {
      EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da1c,(void *)0x0);
      if (__this->mantisflyAudioTimer == (Timer *)0x0) goto LAB_0010cba2;
      Timer::Do(__this->mantisflyAudioTimer,(void *)0x0);
    }
    pCVar7 = __this;
    __this = unaff_r4;
    uVar20 = unaff_r5;
    puVar26 = unaff_r7;
    puVar27 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar27 + -4) = unaff_lr;
  *(undefined1 **)(puVar27 + -8) = puVar26;
  *(undefined4 *)(puVar27 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar27 + -0x10) = uVar20;
  *(CoopMantis **)(puVar27 + -0x14) = __this;
  if (pCVar7->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(puVar27 + -0x20),pCVar7->enemyTransform);
    __this = (CoopMantis *)pCVar7->enemyTransform;
    if (8.5 <= *(float *)(puVar27 + -0x1c)) {
      if (__this != (CoopMantis *)0x0) {
        unaff_r6 = 0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(puVar27 + -0x5c),__this);
        if (pCVar7->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(puVar27 + -0x68),pCVar7->enemyTransform);
          *(undefined4 *)(puVar27 + -0x70) = 0;
          *(undefined4 *)(puVar27 + -0x74) = 0;
          *(undefined4 *)(puVar27 + -0x6c) = 0;
          *(undefined4 *)(puVar27 + -0x80) = 0;
          UnityEngine.Vector3::_ctor(UVar2,x_00,y,z,puVar27 + -0x74);
          *(undefined4 *)(puVar27 + -0x80) = 0;
          UVar2.y = (float)extraout_s1_00;
          UVar2.x = (float)extraout_s0;
          UVar2.z = extraout_s2_00;
          UnityEngine.Transform::set_position
                    ((UnityEngine_Transform *)__this,UVar2,*(void **)(puVar27 + -0x74));
          return;
        }
      }
    }
    else {
      UVar2 = UnityEngine.Vector3::get_up(puVar27 + -0x2c,(void *)0x0);
      *(undefined4 *)(puVar27 + -0x80) = *(undefined4 *)(puVar27 + -0x24);
      *(undefined4 *)(puVar27 + -0x7c) = 0x40000000;
      *(undefined4 *)(puVar27 + -0x78) = 0;
      UVar2 = UnityEngine.Vector3::op_Multiply(puVar27 + -0x38,UVar2,d,(void *)0x0);
      *(undefined4 *)(puVar27 + -0x80) = *(undefined4 *)(puVar27 + -0x30);
      *(undefined4 *)(puVar27 + -0x7c) = 0x41080000;
      *(undefined4 *)(puVar27 + -0x78) = 0;
      UnityEngine.Vector3::op_Multiply(puVar27 + -0x44,UVar2,d_00,(void *)0x0);
      fVar28 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      *(undefined4 *)(puVar27 + -0x80) = *(undefined4 *)(puVar27 + -0x3c);
      *(undefined4 *)(puVar27 + -0x7c) = extraout_r0;
      *(undefined4 *)(puVar27 + -0x78) = 0;
      a.y = (float)extraout_s1;
      a.x = fVar28;
      a.z = extraout_s2;
      UVar2 = UnityEngine.Vector3::op_Multiply(puVar27 + -0x50,a,d_01,(void *)0x0);
      if (__this != (CoopMantis *)0x0) {
        *(undefined4 *)(puVar27 + -0x80) = 0;
        UnityEngine.Transform::Translate
                  ((UnityEngine_Transform *)__this,UVar2,*(void **)(puVar27 + -0x50));
        return;
      }
    }
  }
  pMVar8 = (Mantis *)func_0x00e899f0();
  *(undefined4 *)(puVar27 + -0x84) = 0x10cc83;
  *(undefined1 **)(puVar27 + -0x88) = puVar27 + -8;
  *(undefined4 *)(puVar27 + -0x8c) = unaff_r6;
  *(CoopMantis **)(puVar27 + -0x90) = pCVar7;
  *(CoopMantis **)(puVar27 + -0x94) = __this;
  uVar20 = 0x141cfa4;
  if (cRam0141cfa4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar6;
    cRam0141cfa4 = '\x01';
  }
  if (pMVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(puVar27 + -0xa8),pMVar8->enemyTransform);
    if (pMVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(puVar27 + -0xb4),pMVar8->enemyTransform);
      *(undefined4 *)(puVar27 + -0xbc) = 0;
      *(undefined4 *)(puVar27 + -0xc0) = 0;
      *(undefined4 *)(puVar27 + -0xb8) = 0;
      *(undefined4 *)(puVar27 + -0xd0) = 0;
      UnityEngine.Vector3::_ctor(UVar2,x_01,y_00,z_00,puVar27 + -0xc0);
      fVar28 = pMVar8[1].spawnCenter.y;
      uVar20 = 0;
      if (fVar28 != 0.0) {
        pvVar24 = pMVar8[1].monitor;
        uVar20 = extraout_s0_00;
        uVar6 = extraout_s1_01;
        fVar30 = extraout_s2_01;
        uVar31 = extraout_s3;
        uVar32 = extraout_s4;
        fVar33 = extraout_s5;
        if (*(void **)((int)fVar28 + 0xc) <= pvVar24) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar20 = extraout_s0_01;
          uVar6 = extraout_s1_02;
          fVar30 = extraout_s2_02;
          uVar31 = extraout_s3_00;
          uVar32 = extraout_s4_00;
          fVar33 = extraout_s5_00;
        }
        iVar9 = (int)fVar28 + (int)pvVar24 * 0xc;
        unaff_r6 = *(undefined4 *)(iVar9 + 0x10);
        uVar21 = *(undefined4 *)(iVar9 + 0x14);
        uVar10 = *(undefined4 *)(iVar9 + 0x18);
        *(undefined4 *)(puVar27 + -0xd0) = unaff_r6;
        *(undefined4 *)(puVar27 + -0xcc) = uVar21;
        *(undefined4 *)(puVar27 + -200) = uVar10;
        *(undefined4 *)(puVar27 + -0xc4) = 0;
        b.y = (float)uVar32;
        b.x = (float)uVar31;
        b.z = fVar33;
        a_00.y = (float)uVar6;
        a_00.x = (float)uVar20;
        a_00.z = fVar30;
        UnityEngine.Vector3::Distance((void *)0x0,a_00,b,*(void **)(puVar27 + -0xc0));
        puVar3 = PTR_DAT_0127d6c8;
        iVar9 = *(int *)PTR_DAT_0127d6c8;
        if (extraout_r0_00 < pMVar8[1].patrolTarget.z) {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
            iVar9 = *(int *)puVar3;
          }
          uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 8);
          func_0x00e97d5c(puVar27 + -0x9c,0xd,pMVar8);
          (*(code *)**(undefined4 **)(puVar27 + -0x98))(*(undefined4 *)(puVar27 + -0x9c),uVar20);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pMVar8[1].spawnCenter.z = extraout_r0_01;
          return;
        }
        if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
          iVar9 = *(int *)puVar3;
        }
        uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x18);
        func_0x00e97d5c(puVar27 + -0x9c,0xd,pMVar8);
        (*(code *)**(undefined4 **)(puVar27 + -0x98))(*(undefined4 *)(puVar27 + -0x9c),uVar20);
        fVar28 = pMVar8[1].spawnCenter.y;
        uVar20 = 0;
        if (fVar28 != 0.0) {
          pvVar24 = pMVar8[1].monitor;
          uVar20 = extraout_s0_02;
          uVar6 = extraout_s1_03;
          fVar30 = extraout_s2_03;
          if (*(void **)((int)fVar28 + 0xc) <= pvVar24) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar20 = extraout_s0_03;
            uVar6 = extraout_s1_04;
            fVar30 = extraout_s2_04;
          }
          pvVar24 = *(void **)((int)fVar28 + (int)pvVar24 * 0xc + 0x10);
          *(undefined4 *)(puVar27 + -0xd0) = 0;
          value.y = (float)uVar6;
          value.x = (float)uVar20;
          value.z = fVar30;
          Mantis::set_DiveTargetPos(pMVar8,value,pvVar24);
          return;
        }
      }
    }
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0();
  *(undefined4 *)(puVar27 + -0xd4) = 0x10cdf5;
  *(undefined1 **)(puVar27 + -0xd8) = puVar27 + -0x88;
  *(undefined4 *)(puVar27 + -0xdc) = unaff_r6;
  *(undefined4 *)(puVar27 + -0xe0) = uVar20;
  *(Mantis **)(puVar27 + -0xe4) = pMVar8;
  *(undefined4 *)(puVar27 + -0xe8) = unaff_r11;
  *(undefined4 *)(puVar27 + -0xec) = unaff_r10;
  *(undefined4 *)(puVar27 + -0xf0) = unaff_r8;
  x = (UnityEngine_Object *)0x141cfa8;
  if (cRam0141cfa8 == '\0') {
    uVar20 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar20;
    uVar20 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar20;
    cRam0141cfa8 = '\x01';
  }
  if (__this_00->enemyObject != (UnityEngine_GameObject *)0x0) {
    pUVar11 = UnityEngine.GameObject::get_collider(__this_00->enemyObject,(void *)0x0);
    x = (UnityEngine_Object *)0x0;
    if ((pUVar11 != (UnityEngine_Collider *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127ca48))
    {
      x = (UnityEngine_Object *)pUVar11;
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
                        ((UnityEngine_Transform *)(puVar27 + -0xfc),__this_00->enemyTransform);
      fVar28 = __this_00[1].lastTarget.y;
      *(undefined4 *)(puVar27 + -0x118) = 0;
      *(float *)(puVar27 + -0x11c) = fVar28;
      *(undefined4 *)(puVar27 + -0x120) = *(undefined4 *)(puVar27 + -0xf4);
      a_01.y = UVar2.y;
      a_01.x = fVar28;
      a_01.z = UVar2.z;
      UnityEngine.Vector3::op_Multiply(puVar27 + -0x108,a_01,d_02,(void *)0x0);
      unaff_r11 = *(undefined4 *)(puVar27 + -0x108);
      unaff_r8 = *(undefined4 *)(puVar27 + -0x104);
      unaff_r6 = *(undefined4 *)(puVar27 + -0x100);
      fVar28 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      *(undefined4 *)(puVar27 + -0x120) = unaff_r6;
      *(undefined4 *)(puVar27 + -0x11c) = extraout_r0_02;
      *(undefined4 *)(puVar27 + -0x118) = 0;
      a_02.y = (float)extraout_s1_05;
      a_02.x = fVar28;
      a_02.z = extraout_s2_05;
      UVar2 = UnityEngine.Vector3::op_Multiply(puVar27 + -0x114,a_02,d_03,(void *)0x0);
      if (x != (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar27 + -0x120) = 0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,UVar2,*(void **)(puVar27 + -0x114));
        goto LAB_0010ceda;
      }
    }
  }
  iVar9 = func_0x00e899f0();
  *(undefined4 *)(puVar27 + -0x124) = 0x10cefd;
  *(undefined1 **)(puVar27 + -0x128) = puVar27 + -0xd8;
  *(undefined4 *)(puVar27 + -300) = unaff_r6;
  *(UnityEngine_Object **)(puVar27 + -0x130) = x;
  *(EnemyBoss **)(puVar27 + -0x134) = __this_00;
  *(undefined4 *)(puVar27 + -0x138) = unaff_r10;
  *(undefined4 *)(puVar27 + -0x13c) = unaff_r8;
  *(undefined4 *)(puVar27 + -0x144) = 0;
  *(undefined4 *)(puVar27 + -0x148) = 0;
  *(undefined4 *)(puVar27 + -0x140) = 0;
  iVar25 = *(int *)(iVar9 + 0x37c);
  if (iVar25 != 0) {
    __this_00 = *(EnemyBoss **)(iVar9 + 0x35c);
    if (*(EnemyBoss **)(iVar25 + 0xc) <= __this_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar9 + 0xc) != (void *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(puVar27 + -0x154),*(void **)(iVar9 + 0xc));
      *(undefined4 *)(puVar27 + -0x174) = *(undefined4 *)(iVar25 + (int)__this_00 * 0xc + 0x18);
      *(undefined4 *)(puVar27 + -0x170) = *(undefined4 *)(puVar27 + -0x154);
      *(undefined4 *)(puVar27 + -0x16c) = *(undefined4 *)(puVar27 + -0x150);
      *(undefined4 *)(puVar27 + -0x168) = *(undefined4 *)(puVar27 + -0x14c);
      *(undefined4 *)(puVar27 + -0x164) = 0;
      b_00.y = (float)extraout_s4_01;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_01;
      UVar2 = UnityEngine.Vector3::op_Subtraction(puVar27 + -0x160,UVar2,b_00,(void *)0x0);
      *(undefined4 *)(puVar27 + -0x140) = *(undefined4 *)(puVar27 + -0x158);
      *(undefined8 *)(puVar27 + -0x148) = *(undefined8 *)(puVar27 + -0x160);
      *(undefined4 *)(puVar27 + -0x144) = 0;
      UnityEngine.Vector3::get_sqrMagnitude(UVar2,puVar27 + -0x148);
      if (extraout_r0_03 < 9.0) {
        *(undefined4 *)(iVar9 + 0x358) = *(undefined4 *)(iVar9 + 0x35c);
      }
      return;
    }
  }
  pMVar8 = (Mantis *)func_0x00e899f0();
  *(undefined4 *)(puVar27 + -0x178) = 0x10cf9f;
  *(undefined1 **)(puVar27 + -0x17c) = puVar27 + -0x128;
  *(int *)(puVar27 + -0x180) = iVar25;
  *(UnityEngine_Object **)(puVar27 + -0x184) = x;
  *(EnemyBoss **)(puVar27 + -0x188) = __this_00;
  *(undefined4 *)(puVar27 + -0x18c) = unaff_r11;
  *(undefined4 *)(puVar27 + -400) = unaff_r10;
  *(int *)(puVar27 + -0x194) = iVar9;
  *(undefined8 *)(puVar27 + -0x19c) = unaff_d8;
  if (cRam0141cfac == '\0') {
    uVar20 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar20;
    uVar20 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar20;
    uVar20 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar20;
    uVar20 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar20;
    uVar20 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar20;
    uVar20 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar20;
    uVar20 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar20;
    cRam0141cfac = '\x01';
  }
  puVar3 = PTR_DAT_0127d7ec;
  if (*(char *)((int)&pMVar8[1].aStarPathFinding + 1) != '\0') {
    iVar9 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar3;
    }
    uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x38);
    func_0x00e97d5c(puVar27 + -0x1a4,0xd,pMVar8);
    (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
    func_0x00e97d5c(puVar27 + -0x1a4,0x36,pMVar8);
    (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4));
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
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 == (GameApp *)0x0) ||
       (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 == (GameMode *)0x0))
    goto LAB_0010da26;
    bVar4 = GameMode::IsSingle(pGVar13,(void *)0x0);
    if (!bVar4) {
      return;
    }
  }
  puVar3 = PTR_DAT_0127cac4;
  if (*(char *)&pMVar8[1].aStarPathFinding == '\0') {
    if (*(char *)&pMVar8[1].dir.x == '\0') {
      func_0x00e97d5c(puVar27 + -0x1a4,0x38,pMVar8);
      fVar28 = (float)(*(code *)**(undefined4 **)(puVar27 + -0x1a0))
                                (*(undefined4 *)(puVar27 + -0x1a4));
      if (fVar28 <= (float)pMVar8[1].collider) goto LAB_0010d38c;
      pMVar8[1].dir.y = pMVar8[1].lastTarget.z;
      puVar3 = PTR_DAT_0127cac4;
      pUVar16 = pMVar8[1].enemyObject;
      if (pUVar16 == (UnityEngine_GameObject *)0x0) {
        return;
      }
      pUVar16[0x3b].klass = pUVar16[0x3a].klass;
      iVar9 = *(int *)puVar3;
      pvVar24 = pUVar16[9].monitor;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar3;
      }
      puVar17 = PTR_DAT_0127d7ec;
      puVar3 = PTR_DAT_0127d6c8;
      if (pvVar24 != *(void **)(*(int *)(iVar9 + 0x50) + 4)) {
        if (pMVar8[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar24 = pMVar8[1].enemyObject[9].monitor;
          iVar9 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar17;
          }
          puVar3 = PTR_DAT_0127d6c8;
          if (pvVar24 != *(void **)(*(int *)(iVar9 + 0x50) + 4)) {
            return;
          }
          iVar9 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar3;
          }
          uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 4);
          func_0x00e97d5c(puVar27 + -0x1a4,0xd,pMVar8);
          (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
          *(undefined1 *)&pMVar8[1].aStarPathFinding = 0;
          if ((CoopMantis *)pMVar8[1].enemyObject != (CoopMantis *)0x0) {
            bVar5 = GoToTargetPoint((CoopMantis *)pMVar8[1].enemyObject,method_00);
            uVar22 = (uint)bVar5;
            if (pMVar8[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&pMVar8[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0
              ;
              if (uVar22 == 0) {
                return;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar9 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar3;
      }
      uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 4);
      func_0x00e97d5c(puVar27 + -0x1a4,0xd,pMVar8);
      (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
      *(undefined1 *)&pMVar8[1].aStarPathFinding = 0;
      if (pMVar8[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(puVar27 + -0x1a4,0xd);
      (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
      if (pMVar8[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar22 = 0x47;
      *(undefined1 *)&pMVar8[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
LAB_0010d8d0:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
      if (!bVar4) {
        return;
      }
      pUVar19 = pMVar8->enemyTransform;
      *(uint *)(puVar27 + -0x1e4) = uVar22;
      if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = pMVar8-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(puVar27 + -0x1c8),pUVar19);
      puVar17 = PTR_DAT_0127cac0;
      bVar5 = *(byte *)&pMVar8[1].monitor;
      pEVar14 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      *(undefined4 *)(puVar27 + -500) = *(undefined4 *)(puVar27 + -0x1c4);
      *(undefined4 *)(puVar27 + -0x1f0) = *(undefined4 *)(puVar27 + -0x1c0);
      *(uint *)(puVar27 + -0x1ec) = (uint)bVar5;
      *(undefined4 *)(puVar27 + -0x1e8) = 0;
      pos.y = (float)extraout_s1_09;
      pos.x = (float)extraout_s0_07;
      pos.z = extraout_s2_09;
      EnemyStateRequest::_ctor
                (pEVar14,sVar1,0x47,pos,(byte)*(undefined4 *)(puVar27 + -0x1c8),
                 *(void **)(puVar27 + -500));
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (pNVar15 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
         pNVar15 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar15,pEVar14,(void *)0x0);
      pUVar16 = pMVar8[1].enemyObject;
      pvVar24 = extraout_r1_00;
      if (pUVar16 != (UnityEngine_GameObject *)0x0) {
        pvVar24 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar16 == (UnityEngine_GameObject *)0x0 || pvVar24 == (void *)0x0) goto LAB_0010da26;
      enemyID = (ushort)pUVar16[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(puVar27 + -0x1d4),pvVar24);
      if (pMVar8[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar5 = *(byte *)&pMVar8[1].enemyObject[0x35].m_UnityRuntimeReferenceData.cachedPtr;
      pMVar8 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar17);
      *(undefined4 *)(puVar27 + -500) = *(undefined4 *)(puVar27 + -0x1d0);
      *(undefined4 *)(puVar27 + -0x1f0) = *(undefined4 *)(puVar27 + -0x1cc);
      *(uint *)(puVar27 + -0x1ec) = (uint)bVar5;
      *(undefined4 *)(puVar27 + -0x1e8) = 0;
      pos_00.y = (float)extraout_s1_10;
      pos_00.x = (float)extraout_s0_08;
      pos_00.z = extraout_s2_10;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)pMVar8,enemyID,(byte)*(undefined4 *)(puVar27 + -0x1e4),pos_00,
                 (byte)*(undefined4 *)(puVar27 + -0x1d4),*(void **)(puVar27 + -500));
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar12 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar15 = GameApp::GetNetworkManager(pGVar12,(void *)0x0);
      if (pNVar15 != (NetworkManager *)0x0) goto LAB_0010d79e;
      iVar9 = func_0x00e899f0();
      uVar22 = extraout_r2_02;
      piVar23 = (int *)(uint)enemyID;
LAB_0010d9f6:
      if ((uVar22 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar9 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar9 = *piVar23;
        }
      }
    }
    else {
LAB_0010d38c:
      if (pMVar8->targetPlayer == (Player *)0x0) goto LAB_0010da26;
      Player::GetUserID(pMVar8->targetPlayer,(void *)0x0);
      Mantis::GetLandingTimeDuration(pMVar8,(void *)0x0);
      Mantis::get_MaxGroundTime(pMVar8,(void *)0x0);
      uVar29 = CONCAT44(extraout_r0_05,extraout_r0_05);
      if (extraout_r0_05 <= extraout_r0_04) goto LAB_0010d684;
      Mantis::GetGroundIdleDuration(pMVar8,(void *)0x0);
      Mantis::get_MaxGroundIdleTime(pMVar8,(void *)0x0);
      if (extraout_r0_06 <= extraout_r0_07) {
        return;
      }
      func_0x00e97d5c(extraout_r0_07,extraout_r0_07,puVar27 + -0x1a4,0x1b,pMVar8);
      uVar34 = (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4));
      fVar28 = (float)uVar34;
      uVar29 = CONCAT44(fVar28,fVar28);
      if (pMVar8->attackRange <= fVar28) goto LAB_0010d66a;
      puVar17 = (undefined *)
                Enemy::GetNearestPlayer((Enemy *)pMVar8,(void *)((ulonglong)uVar34 >> 0x20));
      Enemy::ChangeTargetPlayer((Enemy *)pMVar8,(int)puVar17,method_04);
      func_0x00e97d5c(puVar27 + -0x1a4,0x1c,pMVar8);
      fVar28 = (float)(*(code *)**(undefined4 **)(puVar27 + -0x1a0))
                                (*(undefined4 *)(puVar27 + -0x1a4));
      if (pMVar8->groupAttackDistance <= fVar28) {
        iVar25 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar18 = Mantis::get_Probability4(pMVar8,(void *)0x0);
        puVar3 = PTR_DAT_0127d7ec;
        iVar9 = *(int *)PTR_DAT_0127d7ec;
        uVar22 = *(ushort *)(iVar9 + 0xac) & 0x100;
        piVar23 = (int *)PTR_DAT_0127d7ec;
        if (iVar25 < iVar18) {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar3;
          }
          uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x30);
          func_0x00e97d5c(puVar27 + -0x1a4,0xd,pMVar8);
          (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
          bVar5 = 0xb;
          pvVar24 = extraout_r2_01;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar9 = *(int *)PTR_DAT_0127d7ec;
      piVar23 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar9 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x2c);
    func_0x00e97d5c(puVar27 + -0x1a4,0xd,pMVar8);
    (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
    bVar5 = 0xc;
    pvVar24 = extraout_r2_03;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer((Enemy *)pMVar8,(int)puVar17,pvVar24);
    func_0x00e97d5c(puVar27 + -0x1a4,0x18,pMVar8);
    (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4));
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 != (GameApp *)0x0) &&
       (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
      if (!bVar4) {
        return;
      }
      if (pMVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
        sVar1 = pMVar8-><EnemyID>k__BackingField;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(puVar27 + -0x1e0),pMVar8->enemyTransform);
        pMVar8 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
        *(undefined4 *)(puVar27 + -500) = *(undefined4 *)(puVar27 + -0x1dc);
        *(undefined4 *)(puVar27 + -0x1f0) = *(undefined4 *)(puVar27 + -0x1d8);
        *(undefined **)(puVar27 + -0x1ec) = puVar17;
        *(undefined4 *)(puVar27 + -0x1e8) = 0;
        pos_03.y = (float)extraout_s1_08;
        pos_03.x = (float)extraout_s0_06;
        pos_03.z = extraout_s2_08;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)pMVar8,sVar1,bVar5,pos_03,*(int *)(puVar27 + -0x1e0),
                   *(void **)(puVar27 + -500));
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar12 != (GameApp *)0x0) &&
           (pNVar15 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
           pNVar15 != (NetworkManager *)0x0)) {
LAB_0010d79e:
          NetworkManager::SendRequest(pNVar15,pMVar8,(void *)0x0);
          return;
        }
      }
    }
  }
  else {
    if (pMVar8[1].enemyObject == (UnityEngine_GameObject *)0x0) {
      return;
    }
    pvVar24 = pMVar8[1].enemyObject[9].monitor;
    iVar9 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar3;
    }
    puVar17 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127d6c8;
    if (pvVar24 == *(void **)(*(int *)(iVar9 + 0x50) + 4)) {
      iVar9 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar3;
      }
      uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 4);
      func_0x00e97d5c(puVar27 + -0x1a4,0xd,pMVar8);
      (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
      *(undefined1 *)&pMVar8[1].aStarPathFinding = 0;
      if (pMVar8[1].enemyObject != (UnityEngine_GameObject *)0x0) {
        uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
        func_0x00e97d5c(puVar27 + -0x1a4,0xd);
        (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
        if (pMVar8[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          uVar22 = 0x47;
          *(undefined1 *)&pMVar8[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (pMVar8[1].enemyObject != (UnityEngine_GameObject *)0x0) {
      pvVar24 = pMVar8[1].enemyObject[9].monitor;
      iVar9 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar17;
      }
      puVar17 = PTR_DAT_0127d6c8;
      puVar3 = PTR_DAT_0127d674;
      if (pvVar24 != *(void **)(*(int *)(iVar9 + 0x50) + 4)) {
        if (pMVar8[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar24 = pMVar8[1].enemyObject[9].monitor;
          iVar9 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar3;
          }
          puVar3 = PTR_DAT_0127d6c8;
          if (pvVar24 != *(void **)(*(int *)(iVar9 + 0x50) + 0x14)) {
            return;
          }
          iVar9 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar3;
          }
          uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 4);
          func_0x00e97d5c(puVar27 + -0x1a4,0xd,pMVar8);
          (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
          *(undefined1 *)&pMVar8[1].aStarPathFinding = 0;
          if (pMVar8[1].enemyObject != (UnityEngine_GameObject *)0x0) {
            uVar20 = **(undefined4 **)(*(int *)puVar3 + 0x50);
            func_0x00e97d5c(puVar27 + -0x1a4,0xd);
            (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20)
            ;
            if (pMVar8[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&pMVar8[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0
              ;
              func_0x00e97d5c(puVar27 + -0x1a4,0x3c);
              (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4));
              uVar22 = 0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar9 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar17;
      }
      uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 4);
      func_0x00e97d5c(puVar27 + -0x1a4,0xd,pMVar8);
      (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
      *(undefined1 *)&pMVar8[1].aStarPathFinding = 0;
      if ((CoopMantis *)pMVar8[1].enemyObject == (CoopMantis *)0x0) goto LAB_0010da26;
      bVar5 = GoToTargetPoint((CoopMantis *)pMVar8[1].enemyObject,method_01);
      uVar22 = (uint)bVar5;
      if (pMVar8[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da2a;
      *(undefined1 *)&pMVar8[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
      if (uVar22 == 0) {
        return;
      }
LAB_0010d536:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
      if (!bVar4) {
        return;
      }
      pUVar19 = pMVar8->enemyTransform;
      *(uint *)(puVar27 + -0x1e4) = uVar22;
      if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = pMVar8-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(puVar27 + -0x1b0),pUVar19);
      puVar17 = PTR_DAT_0127cac0;
      bVar5 = *(byte *)&pMVar8[1].monitor;
      pEVar14 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      *(undefined4 *)(puVar27 + -500) = *(undefined4 *)(puVar27 + -0x1ac);
      *(undefined4 *)(puVar27 + -0x1f0) = *(undefined4 *)(puVar27 + -0x1a8);
      *(uint *)(puVar27 + -0x1ec) = (uint)bVar5;
      *(undefined4 *)(puVar27 + -0x1e8) = 0;
      pos_01.y = (float)extraout_s1_06;
      pos_01.x = (float)extraout_s0_04;
      pos_01.z = extraout_s2_06;
      EnemyStateRequest::_ctor
                (pEVar14,sVar1,0x47,pos_01,(byte)*(undefined4 *)(puVar27 + -0x1b0),
                 *(void **)(puVar27 + -500));
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (pNVar15 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
         pNVar15 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar15,pEVar14,(void *)0x0);
      pUVar16 = pMVar8[1].enemyObject;
      pvVar24 = extraout_r1;
      if (pUVar16 != (UnityEngine_GameObject *)0x0) {
        pvVar24 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar16 == (UnityEngine_GameObject *)0x0 || pvVar24 == (void *)0x0) goto LAB_0010da26;
      iVar9 = pUVar16[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(puVar27 + -0x1bc),pvVar24);
      if (pMVar8[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar5 = *(byte *)&pMVar8[1].enemyObject[0x35].m_UnityRuntimeReferenceData.cachedPtr;
      pMVar8 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar17);
      *(undefined4 *)(puVar27 + -500) = *(undefined4 *)(puVar27 + -0x1b8);
      *(undefined4 *)(puVar27 + -0x1f0) = *(undefined4 *)(puVar27 + -0x1b4);
      *(uint *)(puVar27 + -0x1ec) = (uint)bVar5;
      *(undefined4 *)(puVar27 + -0x1e8) = 0;
      pos_02.y = (float)extraout_s1_07;
      pos_02.x = (float)extraout_s0_05;
      pos_02.z = extraout_s2_07;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)pMVar8,(short)iVar9,(byte)*(undefined4 *)(puVar27 + -0x1e4),
                 pos_02,(byte)*(undefined4 *)(puVar27 + -0x1bc),*(void **)(puVar27 + -500));
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar12 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar15 = GameApp::GetNetworkManager(pGVar12,(void *)0x0);
      if (pNVar15 != (NetworkManager *)0x0) goto LAB_0010d79e;
      uVar29 = func_0x00e899f0();
LAB_0010d66a:
      puVar3 = PTR_DAT_0127cac4;
      if (((float)uVar29 < pMVar8->startDiveDistance) || (*(char *)&pMVar8[1].dir.x == '\0')) {
        iVar9 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c((float)uVar29,(int)((ulonglong)uVar29 >> 0x20));
          iVar9 = *(int *)puVar3;
        }
        uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 8);
        func_0x00e97d5c(puVar27 + -0x1a4,0xd,pMVar8);
        (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
        EnemyBoss::SetCatchingTimeNow((EnemyBoss *)pMVar8,(void *)0x0);
        puVar17 = (undefined *)Enemy::GetNearestPlayer((Enemy *)pMVar8,method_03);
        bVar5 = 10;
        pvVar24 = extraout_r2_00;
      }
      else {
LAB_0010d684:
        puVar3 = PTR_DAT_0127d7ec;
        iVar9 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c((int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
          iVar9 = *(int *)puVar3;
        }
        bVar5 = 0xd;
        uVar20 = **(undefined4 **)(iVar9 + 0x50);
        func_0x00e97d5c(puVar27 + -0x1a4,0xd,pMVar8);
        (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
        puVar17 = (undefined *)Enemy::GetFarthestPlayer((Enemy *)pMVar8,method_02);
        pvVar24 = extraout_r2;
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
