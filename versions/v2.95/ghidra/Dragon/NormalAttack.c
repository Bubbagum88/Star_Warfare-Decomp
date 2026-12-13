// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__NormalAttack (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10f7d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::NormalAttack(Dragon *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  EnemyBoss *pEVar7;
  Player *extraout_r0;
  float extraout_r0_00;
  EnemyBoss *__this_00;
  Timer *pTVar8;
  EnemyBoss *extraout_r0_01;
  Dragon *__this_01;
  int iVar9;
  int iVar10;
  void *method_00;
  void *method_01;
  UnityEngine_Transform *__this_02;
  EnemyBoss *pEVar11;
  EnemyBoss *unaff_r6;
  EnemyBoss **ppEVar12;
  EnemyBoss *pEVar13;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  float fVar14;
  float extraout_s0_01;
  float extraout_s0_02;
  EnemyBoss *pEVar15;
  undefined4 extraout_s0_03;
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
  float d;
  float d_00;
  undefined4 extraout_s3;
  float d_01;
  float d_02;
  float d_03;
  float x;
  undefined4 extraout_s4;
  float y;
  float extraout_s5;
  float z;
  UnityEngine_Vector3 b;
  EnemyBoss *pEStack_b0;
  EnemyBoss *pEStack_ac;
  EnemyBoss *pEStack_a8;
  EnemyBoss *pEStack_a4;
  UnityEngine_GameObject *pUStack_a0;
  UnityEngine_Transform *pUStack_9c;
  UnityEngine_Animation *pUStack_98;
  UnityEngine_Rigidbody *pUStack_94;
  UnityEngine_Transform *pUStack_90;
  ulonglong uStack_8c;
  float fStack_84;
  undefined1 auStack_80 [20];
  UnityEngine_GameObject *pUStack_6c;
  ulonglong uStack_68;
  float fStack_60;
  undefined1 *puStack_4c;
  AStarPathFinding *pAStack_48;
  Timer *pTStack_44;
  Player *pPStack_40;
  UnityEngine_Animation *pUStack_3c;
  UnityEngine_Rigidbody *pUStack_38;
  UnityEngine_Transform *pUStack_34;
  undefined1 auStack_2c [8];
  Timer *pTStack_24;
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  
  if (cRam0141d030 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1f0);
    *(undefined4 *)PTR_DAT_0127da5c = uVar5;
    cRam0141d030 = '\x01';
    in_s0 = extraout_s0;
  }
  puVar3 = PTR_DAT_0127c980;
  iVar6 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    in_s0 = (float)func_0x00e97f1c();
    iVar6 = *(int *)puVar3;
  }
  bVar4 = Enemy::AnimationPlayed
                    ((Enemy *)__this,*(System_String **)(*(int *)(iVar6 + 0x50) + 0x58),in_s0,
                     (void *)0x3eb851ec);
  if (!bVar4) {
    return;
  }
  iVar6 = *(int *)puVar3;
  fVar14 = extraout_s0_00;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    fVar14 = (float)func_0x00e97f1c();
    iVar6 = *(int *)puVar3;
  }
  bVar4 = Enemy::AnimationPlayed
                    ((Enemy *)__this,*(System_String **)(*(int *)(iVar6 + 0x50) + 0x58),fVar14,
                     (void *)0x3ef0a3d7);
  if (bVar4) {
    return;
  }
  __this_02 = __this->enemyTransform;
  if (__this_02 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_20,__this_02);
    pPStack_40 = (Player *)__this->attackSpeed;
    pUStack_3c = (UnityEngine_Animation *)0x0;
    pTStack_44 = uStack_18;
    UVar2.y = UVar1.y;
    UVar2.x = (float)pPStack_40;
    UVar2.z = UVar1.z;
    UnityEngine.Vector3::op_Multiply(auStack_2c,UVar2,d,(void *)0x0);
    fVar14 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    pTStack_44 = pTStack_24;
    pUStack_3c = (UnityEngine_Animation *)0x0;
    UVar1.y = (float)extraout_s1;
    UVar1.x = fVar14;
    UVar1.z = extraout_s2;
    UVar2 = UnityEngine.Vector3::op_Multiply(&pUStack_38,UVar1,d_00,(void *)0x0);
    pTStack_44 = (Timer *)0x0;
    pPStack_40 = (Player *)0x0;
    UnityEngine.Transform::Translate(__this_02,UVar2,(int)pUStack_38,pUStack_34);
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da5c,(void *)0x0);
    return;
  }
  pEVar7 = (EnemyBoss *)func_0x00e899f0();
  pAStack_48 = (AStarPathFinding *)(StartPu + 1);
  fVar14 = extraout_s0_01;
  fVar16 = extraout_s1_00;
  fVar17 = extraout_s2_00;
  puStack_4c = auStack_20 + 0x18;
  if (cRam0141d034 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141d034 = '\x01';
    fVar14 = extraout_s0_02;
    fVar16 = extraout_s1_01;
    fVar17 = extraout_s2_01;
  }
  uStack_68 = 0;
  fStack_60 = 0.0;
  if (pEVar7->target != (UnityEngine_Transform *)0x0) {
    UVar2 = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_80 + 0xc),pEVar7->target);
    fVar14 = UVar2.x;
    fVar16 = UVar2.y;
    fVar17 = UVar2.z;
    if (pEVar7->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_80,pEVar7->enemyTransform);
      pUStack_a0 = pUStack_6c;
      pUStack_9c = (UnityEngine_Transform *)auStack_80._0_4_;
      pUStack_98 = (UnityEngine_Animation *)auStack_80._4_4_;
      pUStack_94 = (UnityEngine_Rigidbody *)auStack_80._8_4_;
      pUStack_90 = (UnityEngine_Transform *)0x0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_8c,UVar2,b,(void *)0x0);
      fStack_60 = fStack_84;
      uStack_68 = uStack_8c & 0xffffffff;
      UnityEngine.Vector3::get_magnitude(UVar2,&uStack_68);
      pEVar7[1].player = extraout_r0;
      pEVar7[1].dir.z = (float)extraout_r0 / 30.0;
      EnemyBoss::GetTargetHorizontalAngle(pEVar7,(void *)0x0);
      puVar3 = PTR_DAT_0127c980;
      iVar6 = *(int *)PTR_DAT_0127c980;
      if (extraout_r0_00 <= 0.0) {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
          iVar6 = *(int *)puVar3;
        }
        fVar14 = *(float *)(*(int *)(iVar6 + 0x50) + 0xa4);
      }
      else {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
          iVar6 = *(int *)puVar3;
        }
        fVar14 = *(float *)(*(int *)(iVar6 + 0x50) + 0xa0);
      }
      pEVar7[1].idleStartTime = fVar14;
      return;
    }
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0(fVar14,fVar16,fVar17);
  pEStack_a4 = (EnemyBoss *)(StartFly + 1);
  pEStack_ac = (EnemyBoss *)0x141d034;
  ppEVar12 = &pEStack_b0;
  pEVar15 = (EnemyBoss *)&pEStack_a8;
  pEVar11 = (EnemyBoss *)0x141d038;
  pEStack_b0 = pEVar7;
  pEStack_a8 = (EnemyBoss *)&puStack_4c;
  if (cRam0141d038 == '\0') {
    uVar5 = func_0x00e8f1d0(0x1f9);
    *(undefined4 *)PTR_DAT_0127da80 = uVar5;
    cRam0141d038 = '\x01';
  }
  pTVar8 = (Timer *)__this_00[1].spawnCenter.y;
  if (pTVar8 == (Timer *)0x0) {
LAB_00113a66:
    pEVar13 = (EnemyBoss *)0x113a6b;
    pEVar7 = (EnemyBoss *)func_0x00e899f0();
  }
  else {
    bVar4 = Timer::Ready(pTVar8,(void *)0x0);
    if (bVar4) {
      EnemyBoss::PlaySound(__this_00,*(System_String **)PTR_DAT_0127da80,(void *)0x0);
      pTVar8 = (Timer *)__this_00[1].spawnCenter.y;
      if (pTVar8 == (Timer *)0x0) goto LAB_00113a66;
      Timer::Do(pTVar8,(void *)0x0);
    }
    ppEVar12 = (EnemyBoss **)&pUStack_a0;
    pEVar7 = __this_00;
    __this_00 = pEStack_b0;
    pEVar11 = pEStack_ac;
    pEVar15 = pEStack_a8;
    pEVar13 = pEStack_a4;
  }
  ppEVar12[-1] = pEVar13;
  ppEVar12[-2] = pEVar15;
  ppEVar12[-3] = unaff_r6;
  ppEVar12[-4] = pEVar11;
  ppEVar12[-5] = __this_00;
  if (pEVar7->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = (EnemyBoss *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(ppEVar12 + -8),pEVar7->enemyTransform);
    __this_00 = (EnemyBoss *)pEVar7->enemyTransform;
    if (5.0 <= (float)ppEVar12[-7]) {
      if (__this_00 != (EnemyBoss *)0x0) {
        unaff_r6 = (EnemyBoss *)0x0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(ppEVar12 + -0x17),__this_00);
        if (pEVar7->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(ppEVar12 + -0x1a),pEVar7->enemyTransform);
          ppEVar12[-0x1c] = (EnemyBoss *)0x0;
          ppEVar12[-0x1d] = (EnemyBoss *)0x0;
          ppEVar12[-0x1b] = (EnemyBoss *)0x0;
          ppEVar12[-0x20] = (EnemyBoss *)0x0;
          UnityEngine.Vector3::_ctor(UVar2,x,y,z,ppEVar12 + -0x1d);
          ppEVar12[-0x20] = (EnemyBoss *)0x0;
          value.y = (float)extraout_s1_03;
          value.x = (float)extraout_s0_03;
          value.z = extraout_s2_03;
          UnityEngine.Transform::set_position
                    ((UnityEngine_Transform *)__this_00,value,ppEVar12[-0x1d]);
          return;
        }
      }
    }
    else {
      UVar2 = UnityEngine.Vector3::get_up(ppEVar12 + -0xb,(void *)0x0);
      pEVar15 = (EnemyBoss *)pEVar7->upSpeed;
      ppEVar12[-0x1e] = (EnemyBoss *)0x0;
      ppEVar12[-0x1f] = pEVar15;
      ppEVar12[-0x20] = ppEVar12[-9];
      a.y = UVar2.y;
      a.x = (float)pEVar15;
      a.z = UVar2.z;
      UVar2 = UnityEngine.Vector3::op_Multiply(ppEVar12 + -0xe,a,d_01,(void *)0x0);
      ppEVar12[-0x20] = ppEVar12[-0xc];
      ppEVar12[-0x1f] = (EnemyBoss *)0x40a00000;
      ppEVar12[-0x1e] = (EnemyBoss *)0x0;
      UnityEngine.Vector3::op_Multiply(ppEVar12 + -0x11,UVar2,d_02,(void *)0x0);
      fVar14 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      ppEVar12[-0x20] = ppEVar12[-0xf];
      ppEVar12[-0x1f] = extraout_r0_01;
      ppEVar12[-0x1e] = (EnemyBoss *)0x0;
      a_00.y = (float)extraout_s1_02;
      a_00.x = fVar14;
      a_00.z = extraout_s2_02;
      UVar2 = UnityEngine.Vector3::op_Multiply(ppEVar12 + -0x14,a_00,d_03,(void *)0x0);
      if (__this_00 != (EnemyBoss *)0x0) {
        ppEVar12[-0x20] = (EnemyBoss *)0x0;
        UnityEngine.Transform::Translate((UnityEngine_Transform *)__this_00,UVar2,ppEVar12[-0x14]);
        return;
      }
    }
  }
  __this_01 = (Dragon *)func_0x00e899f0();
  ppEVar12[-0x21] = (EnemyBoss *)0x113b4f;
  ppEVar12[-0x22] = (EnemyBoss *)(ppEVar12 + -2);
  ppEVar12[-0x23] = unaff_r6;
  ppEVar12[-0x24] = pEVar7;
  ppEVar12[-0x25] = __this_00;
  if (cRam0141d03c == '\0') {
    uVar5 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar5;
    cRam0141d03c = '\x01';
  }
  iVar6 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar9 = get_Probability1(__this_01,method_00);
  puVar3 = PTR_DAT_0127d6f4;
  iVar10 = *(int *)PTR_DAT_0127d6f4;
  if (iVar6 < iVar9) {
    if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar3;
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0xc);
    func_0x00e97d5c(ppEVar12 + -0x27,0xd,__this_01);
    (*ppEVar12[-0x26]->klass)(ppEVar12[-0x27],uVar5);
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this_01,(void *)0x0);
  }
  else {
    if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar3;
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x18);
    func_0x00e97d5c(ppEVar12 + -0x27,0xd,__this_01);
    (*ppEVar12[-0x26]->klass)(ppEVar12[-0x27],uVar5);
    StartFlyShot(__this_01,method_01);
  }
  return;
}
