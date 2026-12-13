// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__StartNormalAttack (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10f744

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::StartNormalAttack(Dragon *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 extraout_r0;
  float extraout_r0_00;
  EnemyBoss *pEVar5;
  undefined4 uVar6;
  int iVar7;
  EnemyBoss *pEVar8;
  Player *extraout_r0_01;
  float extraout_r0_02;
  EnemyBoss *__this_00;
  Timer *pTVar9;
  EnemyBoss *extraout_r0_03;
  Dragon *__this_01;
  int iVar10;
  int iVar11;
  void *method_00;
  void *method_01;
  UnityEngine_Transform *__this_02;
  EnemyBoss *pEVar12;
  EnemyBoss *unaff_r6;
  GameWorld *unaff_r8;
  EnemyBoss **ppEVar13;
  EnemyBoss *pEVar14;
  float extraout_s0;
  float extraout_s0_00;
  float fVar15;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float fVar16;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float fVar17;
  float extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s3;
  float d;
  float d_00;
  undefined4 extraout_s3_00;
  float d_01;
  float d_02;
  float d_03;
  float x;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  UnityEngine_Vector3 UVar18;
  UnityEngine_Vector3 b;
  EnemyBoss *pEStack_10c;
  EnemyBoss *pEStack_108;
  EnemyBoss *pEStack_104;
  EnemyBoss *pEStack_100;
  UnityEngine_GameObject *pUStack_fc;
  UnityEngine_Transform *pUStack_f8;
  UnityEngine_Animation *pUStack_f4;
  UnityEngine_Rigidbody *pUStack_f0;
  UnityEngine_Transform *pUStack_ec;
  ulonglong uStack_e8;
  float fStack_e0;
  undefined1 auStack_dc [20];
  UnityEngine_GameObject *pUStack_c8;
  ulonglong uStack_c4;
  float fStack_bc;
  GameWorld *pGStack_b8;
  EnemyBoss *pEStack_b4;
  UnityEngine_Transform *pUStack_b0;
  undefined1 **ppuStack_a8;
  AStarPathFinding *pAStack_a4;
  Timer *pTStack_a0;
  Player *pPStack_9c;
  UnityEngine_Animation *pUStack_98;
  UnityEngine_Rigidbody *pUStack_94;
  UnityEngine_Transform *pUStack_90;
  undefined1 auStack_88 [8];
  Timer *pTStack_80;
  UnityEngine_Transform UStack_7c;
  undefined1 *puStack_64;
  float fStack_60;
  GameWorld *pGStack_5c;
  Player *pPStack_58;
  void *pvStack_54;
  float fStack_50;
  float fStack_4c;
  ulonglong uStack_48;
  Player *pPStack_40;
  undefined1 auStack_3c [20];
  GameWorld *pGStack_28;
  ulonglong uStack_24;
  undefined4 uStack_1c;
  
  uStack_24 = 0;
  uStack_1c = (Player *)0x0;
  if (__this->target != (UnityEngine_Transform *)0x0) {
    unaff_r8 = (GameWorld *)0x0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_3c + 0xc),__this->target);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_3c,__this->enemyTransform);
      pGStack_5c = pGStack_28;
      pPStack_58 = (Player *)auStack_3c._0_4_;
      pvStack_54 = (void *)auStack_3c._4_4_;
      fStack_50 = (float)auStack_3c._8_4_;
      fStack_4c = 0.0;
      UVar18.y = (float)extraout_s4;
      UVar18.x = (float)extraout_s3;
      UVar18.z = extraout_s5;
      UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_48,UVar2,UVar18,(void *)0x0);
      uStack_1c = pPStack_40;
      uStack_24 = uStack_48 & 0xffffffff;
      UnityEngine.Vector3::get_magnitude(UVar2,&uStack_24);
      uVar1 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x4040000040400000,2,0x20);
      fVar15 = (float)uVar1;
      __this->attackSpeed = fVar15;
      UnityEngine.Mathf::Min((void *)0x0,fVar15,(float)((ulonglong)uVar1 >> 0x20),(void *)fVar15);
      __this->attackSpeed = extraout_r0_00;
      return;
    }
  }
  pEVar5 = (EnemyBoss *)func_0x00e899f0();
  fStack_60 = 1.581235e-39;
  fVar15 = extraout_s0;
  UStack_7c.m_UnityRuntimeReferenceData.cachedPtr = __this;
  puStack_64 = auStack_3c + 0x34;
  if (cRam0141d030 == '\0') {
    uVar6 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    uVar6 = func_0x00e8f1d0(0x1f0);
    *(undefined4 *)PTR_DAT_0127da5c = uVar6;
    cRam0141d030 = '\x01';
    fVar15 = extraout_s0_00;
  }
  puVar3 = PTR_DAT_0127c980;
  iVar7 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    fVar15 = (float)func_0x00e97f1c();
    iVar7 = *(int *)puVar3;
  }
  bVar4 = Enemy::AnimationPlayed
                    ((Enemy *)pEVar5,*(System_String **)(*(int *)(iVar7 + 0x50) + 0x58),fVar15,
                     (void *)0x3eb851ec);
  if (!bVar4) {
    return;
  }
  iVar7 = *(int *)puVar3;
  fVar15 = extraout_s0_01;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    fVar15 = (float)func_0x00e97f1c();
    iVar7 = *(int *)puVar3;
  }
  bVar4 = Enemy::AnimationPlayed
                    ((Enemy *)pEVar5,*(System_String **)(*(int *)(iVar7 + 0x50) + 0x58),fVar15,
                     (void *)0x3ef0a3d7);
  if (bVar4) {
    return;
  }
  __this_02 = pEVar5->enemyTransform;
  if (__this_02 != (UnityEngine_Transform *)0x0) {
    UVar18 = UnityEngine.Transform::get_forward(&UStack_7c,__this_02);
    pPStack_9c = (Player *)pEVar5[1].dir.x;
    pUStack_98 = (UnityEngine_Animation *)0x0;
    pTStack_a0 = (Timer *)UStack_7c.m_UnityRuntimeReferenceData.instanceID;
    UVar2.y = UVar18.y;
    UVar2.x = (float)pPStack_9c;
    UVar2.z = UVar18.z;
    UnityEngine.Vector3::op_Multiply(auStack_88,UVar2,d,(void *)0x0);
    fVar15 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    pTStack_a0 = pTStack_80;
    pUStack_98 = (UnityEngine_Animation *)0x0;
    a_01.y = (float)extraout_s1;
    a_01.x = fVar15;
    a_01.z = extraout_s2;
    UVar2 = UnityEngine.Vector3::op_Multiply(&pUStack_94,a_01,d_00,(void *)0x0);
    pTStack_a0 = (Timer *)0x0;
    pPStack_9c = (Player *)0x0;
    UnityEngine.Transform::Translate(__this_02,UVar2,(int)pUStack_94,pUStack_90);
    EnemyBoss::PlaySoundSingle(pEVar5,*(System_String **)PTR_DAT_0127da5c,(void *)0x0);
    return;
  }
  pEVar8 = (EnemyBoss *)func_0x00e899f0();
  pAStack_a4 = (AStarPathFinding *)(StartPu + 1);
  fVar15 = extraout_s0_02;
  fVar16 = extraout_s1_00;
  fVar17 = extraout_s2_00;
  pGStack_b8 = unaff_r8;
  pEStack_b4 = pEVar5;
  pUStack_b0 = __this_02;
  ppuStack_a8 = &puStack_64;
  if (cRam0141d034 == '\0') {
    uVar6 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    cRam0141d034 = '\x01';
    fVar15 = extraout_s0_03;
    fVar16 = extraout_s1_01;
    fVar17 = extraout_s2_01;
  }
  uStack_c4 = 0;
  fStack_bc = 0.0;
  if (pEVar8->target != (UnityEngine_Transform *)0x0) {
    UVar2 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_dc + 0xc),pEVar8->target);
    fVar15 = UVar2.x;
    fVar16 = UVar2.y;
    fVar17 = UVar2.z;
    if (pEVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_dc,pEVar8->enemyTransform);
      pUStack_fc = pUStack_c8;
      pUStack_f8 = (UnityEngine_Transform *)auStack_dc._0_4_;
      pUStack_f4 = (UnityEngine_Animation *)auStack_dc._4_4_;
      pUStack_f0 = (UnityEngine_Rigidbody *)auStack_dc._8_4_;
      pUStack_ec = (UnityEngine_Transform *)0x0;
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5_00;
      UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_e8,UVar2,b,(void *)0x0);
      fStack_bc = fStack_e0;
      uStack_c4 = uStack_e8 & 0xffffffff;
      UnityEngine.Vector3::get_magnitude(UVar2,&uStack_c4);
      pEVar8[1].player = extraout_r0_01;
      pEVar8[1].dir.z = (float)extraout_r0_01 / 30.0;
      EnemyBoss::GetTargetHorizontalAngle(pEVar8,(void *)0x0);
      puVar3 = PTR_DAT_0127c980;
      iVar7 = *(int *)PTR_DAT_0127c980;
      if (extraout_r0_02 <= 0.0) {
        if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c(extraout_r0_02,extraout_r0_02);
          iVar7 = *(int *)puVar3;
        }
        fVar15 = *(float *)(*(int *)(iVar7 + 0x50) + 0xa4);
      }
      else {
        if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c(extraout_r0_02,extraout_r0_02);
          iVar7 = *(int *)puVar3;
        }
        fVar15 = *(float *)(*(int *)(iVar7 + 0x50) + 0xa0);
      }
      pEVar8[1].idleStartTime = fVar15;
      return;
    }
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0(fVar15,fVar16,fVar17);
  pEStack_100 = (EnemyBoss *)(StartFly + 1);
  pEStack_108 = (EnemyBoss *)0x141d034;
  ppEVar13 = &pEStack_10c;
  pEVar5 = (EnemyBoss *)&pEStack_104;
  pEVar12 = (EnemyBoss *)0x141d038;
  pEStack_10c = pEVar8;
  pEStack_104 = (EnemyBoss *)&ppuStack_a8;
  if (cRam0141d038 == '\0') {
    uVar6 = func_0x00e8f1d0(0x1f9);
    *(undefined4 *)PTR_DAT_0127da80 = uVar6;
    cRam0141d038 = '\x01';
  }
  pTVar9 = (Timer *)__this_00[1].spawnCenter.y;
  if (pTVar9 == (Timer *)0x0) {
LAB_00113a66:
    pEVar14 = (EnemyBoss *)0x113a6b;
    pEVar8 = (EnemyBoss *)func_0x00e899f0();
  }
  else {
    bVar4 = Timer::Ready(pTVar9,(void *)0x0);
    if (bVar4) {
      EnemyBoss::PlaySound(__this_00,*(System_String **)PTR_DAT_0127da80,(void *)0x0);
      pTVar9 = (Timer *)__this_00[1].spawnCenter.y;
      if (pTVar9 == (Timer *)0x0) goto LAB_00113a66;
      Timer::Do(pTVar9,(void *)0x0);
    }
    ppEVar13 = (EnemyBoss **)&pUStack_fc;
    pEVar8 = __this_00;
    __this_00 = pEStack_10c;
    pEVar12 = pEStack_108;
    pEVar5 = pEStack_104;
    pEVar14 = pEStack_100;
  }
  ppEVar13[-1] = pEVar14;
  ppEVar13[-2] = pEVar5;
  ppEVar13[-3] = unaff_r6;
  ppEVar13[-4] = pEVar12;
  ppEVar13[-5] = __this_00;
  if (pEVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = (EnemyBoss *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(ppEVar13 + -8),pEVar8->enemyTransform);
    __this_00 = (EnemyBoss *)pEVar8->enemyTransform;
    if (5.0 <= (float)ppEVar13[-7]) {
      if (__this_00 != (EnemyBoss *)0x0) {
        unaff_r6 = (EnemyBoss *)0x0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(ppEVar13 + -0x17),__this_00);
        if (pEVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(ppEVar13 + -0x1a),pEVar8->enemyTransform);
          ppEVar13[-0x1c] = (EnemyBoss *)0x0;
          ppEVar13[-0x1d] = (EnemyBoss *)0x0;
          ppEVar13[-0x1b] = (EnemyBoss *)0x0;
          ppEVar13[-0x20] = (EnemyBoss *)0x0;
          UnityEngine.Vector3::_ctor(UVar2,x,y,z,ppEVar13 + -0x1d);
          ppEVar13[-0x20] = (EnemyBoss *)0x0;
          value.y = (float)extraout_s1_03;
          value.x = (float)extraout_s0_04;
          value.z = extraout_s2_03;
          UnityEngine.Transform::set_position
                    ((UnityEngine_Transform *)__this_00,value,ppEVar13[-0x1d]);
          return;
        }
      }
    }
    else {
      UVar2 = UnityEngine.Vector3::get_up(ppEVar13 + -0xb,(void *)0x0);
      pEVar5 = (EnemyBoss *)pEVar8->upSpeed;
      ppEVar13[-0x1e] = (EnemyBoss *)0x0;
      ppEVar13[-0x1f] = pEVar5;
      ppEVar13[-0x20] = ppEVar13[-9];
      a.y = UVar2.y;
      a.x = (float)pEVar5;
      a.z = UVar2.z;
      UVar2 = UnityEngine.Vector3::op_Multiply(ppEVar13 + -0xe,a,d_01,(void *)0x0);
      ppEVar13[-0x20] = ppEVar13[-0xc];
      ppEVar13[-0x1f] = (EnemyBoss *)0x40a00000;
      ppEVar13[-0x1e] = (EnemyBoss *)0x0;
      UnityEngine.Vector3::op_Multiply(ppEVar13 + -0x11,UVar2,d_02,(void *)0x0);
      fVar15 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      ppEVar13[-0x20] = ppEVar13[-0xf];
      ppEVar13[-0x1f] = extraout_r0_03;
      ppEVar13[-0x1e] = (EnemyBoss *)0x0;
      a_00.y = (float)extraout_s1_02;
      a_00.x = fVar15;
      a_00.z = extraout_s2_02;
      UVar2 = UnityEngine.Vector3::op_Multiply(ppEVar13 + -0x14,a_00,d_03,(void *)0x0);
      if (__this_00 != (EnemyBoss *)0x0) {
        ppEVar13[-0x20] = (EnemyBoss *)0x0;
        UnityEngine.Transform::Translate((UnityEngine_Transform *)__this_00,UVar2,ppEVar13[-0x14]);
        return;
      }
    }
  }
  __this_01 = (Dragon *)func_0x00e899f0();
  ppEVar13[-0x21] = (EnemyBoss *)0x113b4f;
  ppEVar13[-0x22] = (EnemyBoss *)(ppEVar13 + -2);
  ppEVar13[-0x23] = unaff_r6;
  ppEVar13[-0x24] = pEVar8;
  ppEVar13[-0x25] = __this_00;
  if (cRam0141d03c == '\0') {
    uVar6 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar6;
    cRam0141d03c = '\x01';
  }
  iVar7 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar10 = get_Probability1(__this_01,method_00);
  puVar3 = PTR_DAT_0127d6f4;
  iVar11 = *(int *)PTR_DAT_0127d6f4;
  if (iVar7 < iVar10) {
    if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar3;
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0xc);
    func_0x00e97d5c(ppEVar13 + -0x27,0xd,__this_01);
    (*ppEVar13[-0x26]->klass)(ppEVar13[-0x27],uVar6);
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this_01,(void *)0x0);
  }
  else {
    if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar3;
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x18);
    func_0x00e97d5c(ppEVar13 + -0x27,0xd,__this_01);
    (*ppEVar13[-0x26]->klass)(ppEVar13[-0x27],uVar6);
    StartFlyShot(__this_01,method_01);
  }
  return;
}
