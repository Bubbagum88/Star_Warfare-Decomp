// EnemyStateResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyStateResponse__ProcessLogic (EnemyStateResponse_o* __this, const MethodInfo* method);
// RVA 0x23240c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyStateResponse::ProcessLogic(EnemyStateResponse *__this,void *method)

{
  byte bVar1;
  UnityEngine_Vector3 value;
  bool bVar2;
  Lobby *__this_00;
  GameApp *__this_01;
  GameWorld *__this_02;
  void *pvVar3;
  System_String *enemyID;
  AssistMantis *__this_03;
  float extraout_r0;
  int *piVar4;
  float extraout_r0_00;
  undefined4 uVar5;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  void *method_17;
  void *method_18;
  void *method_19;
  void *extraout_r2;
  void *method_20;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_21;
  void *method_22;
  void *method_23;
  void *method_24;
  void *method_25;
  void *method_26;
  void *method_27;
  void *method_28;
  void *method_29;
  void *method_30;
  void *method_31;
  void *method_32;
  void *method_33;
  void *method_34;
  void *method_35;
  void *method_36;
  void *method_37;
  void *method_38;
  void *method_39;
  void *method_40;
  void *method_41;
  void *method_42;
  void *method_43;
  code *pcVar6;
  int iVar7;
  AssistMantis *pAVar8;
  UnityEngine_Transform *__this_04;
  int iVar9;
  uint in_fpscr;
  float fVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar11;
  float fVar12;
  float extraout_s2;
  float extraout_s2_00;
  float fVar13;
  undefined4 uVar14;
  short sStack_4a;
  float fStack_48;
  void *pvStack_44;
  float fStack_40;
  void *pvStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (cRam00e7261f == '\0') {
    func_0x00b9583c(0xfc7);
    cRam00e7261f = '\x01';
  }
  uStack_30 = 0;
  uStack_34 = 0;
  fStack_40 = 0.0;
  pvStack_44 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  fStack_48 = 0.0;
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if ((bVar2) && (__this->state != 5)) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0);
  sStack_4a = __this->m_enemyID;
  pvVar3 = (void *)func_0x00bcd24c(_DAT_00e6385c,&sStack_4a);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  enemyID = System.String::Concat((void *)0x0,_DAT_00e70a18,pvVar3,(void *)0x0);
  if (__this_02 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = (AssistMantis *)GameWorld::GetEnemyByID(__this_02,enemyID,(void *)0x0);
  if (__this_03 == (AssistMantis *)0x0) {
    return;
  }
  iVar7._0_2_ = __this->m_y;
  iVar7._2_2_ = __this->m_z;
  fVar10 = (float)VectorSignedToFloat((int)__this->m_x,(byte)(in_fpscr >> 0x16) & 3);
  fVar12 = (float)VectorSignedToFloat((int)(short)(undefined2)iVar7,(byte)(in_fpscr >> 0x16) & 3);
  fVar13 = (float)VectorSignedToFloat(iVar7 >> 0x10,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae7d38(&pvStack_38,fVar10 / 10.0,fVar12 / 10.0,fVar13 / 10.0,0);
  iVar9._0_2_ = __this->m_sx;
  iVar9._2_2_ = __this->m_sy;
  fVar10 = (float)VectorSignedToFloat((int)__this->m_sz,(byte)(in_fpscr >> 0x16) & 3);
  fVar12 = (float)VectorSignedToFloat((int)(short)(undefined2)iVar9,(byte)(in_fpscr >> 0x16) & 3);
  fVar13 = (float)VectorSignedToFloat(iVar9 >> 0x10,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae7d38(&fStack_48,fVar12 / 10.0,fVar13 / 10.0,fVar10 / 10.0,0);
  pvVar3 = pvStack_38;
  if (__this->state == 0x5d) {
LAB_002428b8:
    if (((uint)*(byte *)((int)__this_03->klass + 0xac) < (uint)*(byte *)(_DAT_00e6537c + 0xac)) ||
       (*(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e6537c + 0xac) * 4
                + -4) != _DAT_00e6537c)) {
      iVar9 = __this->m_targetID;
      __this_03 = (AssistMantis *)0x0;
      iVar7 = __this->m_StateIndex;
    }
    else {
      iVar9 = __this->m_targetID;
      iVar7 = __this->m_StateIndex;
      if (__this_03 != (AssistMantis *)0x0) goto LAB_002428fc;
    }
    func_0x00bbf674();
LAB_002428fc:
    SatanMachine::LaunchMissile((SatanMachine *)__this_03,iVar7,iVar9,(void *)0x0);
    return;
  }
  if (__this->state == 0x56) {
    __this_04 = __this_03->enemyTransform;
    uVar5 = extraout_s0;
    uVar11 = extraout_s1;
    fVar10 = extraout_s2;
    if (__this_04 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      uVar5 = extraout_s0_00;
      uVar11 = extraout_s1_00;
      fVar10 = extraout_s2_00;
    }
    uVar14 = 0;
    value.y = (float)uVar11;
    value.x = (float)uVar5;
    value.z = fVar10;
    UnityEngine.Transform::set_position(__this_04,value,pvVar3);
  }
  else {
    uVar14 = *(undefined4 *)((int)__this_03->klass + 0x108);
    (**(code **)((int)__this_03->klass + 0x104))(__this_03,pvStack_38,uStack_34,uStack_30,uVar14);
  }
  iVar7 = _DAT_00e64ff8;
  switch(__this->state) {
  case 1:
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pcVar6 = *(code **)((int)__this_03->klass + 0x11c);
    uVar5 = *(undefined4 *)((int)__this_03->klass + 0x120);
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x10);
    goto code_r0x00242970;
  case 2:
    if (((*(byte *)(_DAT_00e65370 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65370 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pcVar6 = *(code **)((int)__this_03->klass + 0x11c);
    uVar5 = *(undefined4 *)((int)__this_03->klass + 0x120);
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65370 + 0x50) + 8);
    goto code_r0x00242970;
  case 3:
    if ((uint)*(byte *)((int)__this_03->klass + 0xac) < (uint)*(byte *)(_DAT_00e65370 + 0xac)) {
      return;
    }
    if (*(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65370 + 0xac) * 4
                + -4) != _DAT_00e65370) {
      return;
    }
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this_03->klass + 0xe4))
              (__this_03,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x84),8,
               *(undefined4 *)((int)__this_03->klass + 0xe8));
    (__this_03->targetToLookAt).x = fStack_48;
    (__this_03->targetToLookAt).y = (float)pvStack_44;
    (__this_03->targetToLookAt).z = fStack_40;
    if (((*(byte *)(_DAT_00e65370 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65370 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pcVar6 = *(code **)((int)__this_03->klass + 0x11c);
    uVar5 = *(undefined4 *)((int)__this_03->klass + 0x120);
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65370 + 0x50) + 4);
code_r0x00242970:
    (*pcVar6)(__this_03,uVar14,uVar5);
    break;
  case 4:
    if ((uint)*(byte *)(_DAT_00e65374 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) {
      if (*(int *)(*(int *)((int)__this_03->klass + 0x58) +
                   (uint)*(byte *)(_DAT_00e65374 + 0xac) * 4 + -4) != _DAT_00e65374) {
        __this_03 = (AssistMantis *)0x0;
      }
      if (__this_03 != (AssistMantis *)0x0) {
        if (((*(byte *)(_DAT_00e65374 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65374 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)__this_03->klass + 0x11c))
                  (__this_03,**(undefined4 **)(_DAT_00e65374 + 0x50),
                   *(undefined4 *)((int)__this_03->klass + 0x120));
        Tank::OnStartRush((Tank *)__this_03,(void *)0x0);
      }
    }
    break;
  case 5:
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this_03->klass + 0x11c))
              (__this_03,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x18),
               *(undefined4 *)((int)__this_03->klass + 0x120));
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_03->mStartGravityFoceTime = extraout_r0;
    (__this_03->mGravityForceTarget).x = fStack_48;
    (__this_03->mGravityForceTarget).y = (float)pvStack_44;
    (__this_03->mGravityForceTarget).z = fStack_40;
    Enemy::StartGravityForceEffect((Enemy *)__this_03,pvStack_44);
    break;
  case 10:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65068 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4 +
               -4) != _DAT_00e65068)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
      piVar4 = (int *)&DAT_00e64ff8;
code_r0x002448b0:
      iVar7 = *piVar4;
    }
    goto code_r0x002448b4;
  case 0xb:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65068 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4 +
               -4) != _DAT_00e65068)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x30);
    goto code_r0x002449e8;
  case 0xc:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65068 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4 +
               -4) != _DAT_00e65068)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x2c);
    goto code_r0x002449e8;
  case 0xd:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65068 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4 +
               -4) != _DAT_00e65068)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = **(undefined4 **)(_DAT_00e65068 + 0x50);
    goto code_r0x0024370c;
  case 0xe:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65068 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4 +
               -4) != _DAT_00e65068)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pAVar8 == (AssistMantis *)0x0) {
code_r0x002453e8:
      func_0x00bbf674();
                    /* WARNING: Does not return */
      pcVar6 = (code *)software_udf(0xfdee,0x2453ec);
      (*pcVar6)();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 4),
               *(undefined4 *)((int)pAVar8->klass + 0x120));
    Mantis::SetFlyIdleTimeNow((Mantis *)pAVar8,(void *)0x0);
    Mantis::SetFlyTimeNow((Mantis *)pAVar8,(void *)0x0);
    break;
  case 0xf:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65068 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4 +
               -4) != _DAT_00e65068)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    iVar7 = _DAT_00e65068;
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) &&
       (iVar7 = _DAT_00e65068, *(int *)(_DAT_00e65068 + 0x60) == 0)) {
      func_0x00ba83b8();
      piVar4 = (int *)&DAT_00e65068;
      goto code_r0x002448b0;
    }
    goto code_r0x002448b4;
  case 0x10:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65068 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4 +
               -4) != _DAT_00e65068)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x24);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    iVar7 = __this->m_targetID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_26);
      func_0x00bbf674();
    }
    else {
      Enemy::ChangeTargetPlayer((Enemy *)pAVar8,iVar7,method_00);
    }
    (**(code **)((int)pAVar8->klass + 0x174))(pAVar8,*(undefined4 *)((int)pAVar8->klass + 0x178));
    if (pAVar8 == (AssistMantis *)0x0) {
code_r0x002451e4:
      func_0x00bbf674();
    }
    goto code_r0x002451e8;
  case 0x11:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65068 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4 +
               -4) != _DAT_00e65068)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    iVar7 = _DAT_00e65068;
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
      func_0x00ba83b8();
      piVar4 = (int *)&DAT_00e65068;
code_r0x0024313c:
      iVar7 = *piVar4;
    }
    goto code_r0x00243140;
  case 0x12:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65068 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4 +
               -4) != _DAT_00e65068)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    iVar7 = _DAT_00e65068;
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
      func_0x00ba83b8();
      piVar4 = (int *)&DAT_00e65068;
code_r0x002446ec:
      iVar7 = *piVar4;
    }
    goto code_r0x002446f0;
  case 0x13:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65068 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4 +
               -4) != _DAT_00e65068)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x1c);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    iVar7 = __this->m_targetID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_43);
      func_0x00bbf674();
    }
    else {
      Enemy::ChangeTargetPlayer((Enemy *)pAVar8,iVar7,method_20);
    }
    (**(code **)((int)pAVar8->klass + 0x174))(pAVar8,*(undefined4 *)((int)pAVar8->klass + 0x178));
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    Mantis::StartFlyBoomerang((Mantis *)pAVar8,(void *)0x0);
    break;
  case 0x14:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65068 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4 +
               -4) != _DAT_00e65068)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x20);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    if (pAVar8 != (AssistMantis *)0x0) {
      Mantis::LaserFireStart((Mantis *)pAVar8,(void *)0x0);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar8,__this->m_targetID,method_01);
      goto code_r0x00244df0;
    }
    func_0x00bbf674();
    Mantis::LaserFireStart((Mantis *)0x0,(void *)0x0);
    iVar7 = __this->m_targetID;
    goto code_r0x00244ddc;
  case 0x15:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65068 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4 +
               -4) != _DAT_00e65068)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0xc);
    goto code_r0x002449e8;
  case 0x1e:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65378 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65378 + 0xac) * 4 +
               -4) != _DAT_00e65378)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
      piVar4 = (int *)&DAT_00e64ff8;
      goto code_r0x002448b0;
    }
    goto code_r0x002448b4;
  case 0x1f:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65378 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65378 + 0xac) * 4 +
               -4) != _DAT_00e65378)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65378 + 0x50) + 0x1c);
    goto code_r0x002449e8;
  case 0x20:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65378 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65378 + 0xac) * 4 +
               -4) != _DAT_00e65378)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    iVar7 = _DAT_00e65378;
    if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65378 + 0x60) == 0)) {
      func_0x00ba83b8();
      piVar4 = (int *)&DAT_00e65378;
      goto code_r0x0024313c;
    }
code_r0x00243140:
    uVar14 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x18);
    goto code_r0x002449e8;
  case 0x21:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65378 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65378 + 0xac) * 4 +
               -4) != _DAT_00e65378)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = **(undefined4 **)(_DAT_00e65378 + 0x50);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    iVar7 = __this->m_targetID;
    if (pAVar8 != (AssistMantis *)0x0) {
      Enemy::ChangeTargetPlayer((Enemy *)pAVar8,iVar7,method_02);
      Spider::StartJump((Spider *)pAVar8,(void *)0x0);
      goto code_r0x00244df0;
    }
    func_0x00bbf674();
    Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_28);
    func_0x00bbf674();
    Spider::StartJump((Spider *)0x0,(void *)0x0);
    goto code_r0x00244dec;
  case 0x22:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65378 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65378 + 0xac) * 4 +
               -4) != _DAT_00e65378)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65378 + 0x50) + 0x28);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    iVar7 = __this->m_targetID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_29);
      func_0x00bbf674();
      Spider::StartRush((Spider *)0x0,(void *)0x0);
      goto code_r0x00244dec;
    }
    Enemy::ChangeTargetPlayer((Enemy *)pAVar8,iVar7,method_03);
    Spider::StartRush((Spider *)pAVar8,(void *)0x0);
    goto code_r0x00244df0;
  case 0x23:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65378 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65378 + 0xac) * 4 +
               -4) != _DAT_00e65378)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65378 + 0x50) + 0x10);
    goto code_r0x002449e8;
  case 0x24:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65378 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65378 + 0xac) * 4 +
               -4) != _DAT_00e65378)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65378 + 0x50) + 0x14);
    goto code_r0x002449e8;
  case 0x2d:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 +
               -4) != _DAT_00e65268)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = **(undefined4 **)(_DAT_00e65268 + 0x50);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    iVar7 = __this->m_targetID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_30);
      func_0x00bbf674();
    }
    else {
      Enemy::ChangeTargetPlayer((Enemy *)pAVar8,iVar7,method_04);
    }
    (**(code **)((int)pAVar8->klass + 0x174))(pAVar8,*(undefined4 *)((int)pAVar8->klass + 0x178));
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      Dragon::SetFlyTimeNow((Dragon *)0x0,(void *)0x0);
      goto code_r0x0024527c;
    }
    Dragon::SetFlyTimeNow((Dragon *)pAVar8,(void *)0x0);
    goto code_r0x00245280;
  case 0x2e:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 +
               -4) != _DAT_00e65268)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
      piVar4 = (int *)&DAT_00e64ff8;
      goto code_r0x002448b0;
    }
    goto code_r0x002448b4;
  case 0x2f:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 +
               -4) != _DAT_00e65268)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0xc);
    goto code_r0x002448bc;
  case 0x30:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 +
               -4) != _DAT_00e65268)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x18);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    iVar7 = __this->m_targetID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_31);
      func_0x00bbf674();
    }
    else {
      Enemy::ChangeTargetPlayer((Enemy *)pAVar8,iVar7,method_05);
    }
    (**(code **)((int)pAVar8->klass + 0x174))(pAVar8,*(undefined4 *)((int)pAVar8->klass + 0x178));
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    Dragon::StartFlyShot((Dragon *)pAVar8,(void *)0x0);
    break;
  case 0x31:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 +
               -4) != _DAT_00e65268)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x10);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    iVar7 = __this->m_targetID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_32);
      func_0x00bbf674();
    }
    else {
      Enemy::ChangeTargetPlayer((Enemy *)pAVar8,iVar7,method_06);
    }
    (**(code **)((int)pAVar8->klass + 0x174))(pAVar8,*(undefined4 *)((int)pAVar8->klass + 0x178));
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    Dragon::OnDive((Dragon *)pAVar8,(void *)0x0);
    break;
  case 0x32:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 +
               -4) != _DAT_00e65268)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 4);
code_r0x0024370c:
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    iVar7 = __this->m_targetID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_25);
      func_0x00bbf674();
    }
    else {
      Enemy::ChangeTargetPlayer((Enemy *)pAVar8,iVar7,method_07);
    }
    (**(code **)((int)pAVar8->klass + 0x174))(pAVar8,*(undefined4 *)((int)pAVar8->klass + 0x178));
    if (pAVar8 == (AssistMantis *)0x0) {
code_r0x0024527c:
      func_0x00bbf674();
    }
code_r0x00245280:
    (**(code **)((int)pAVar8->klass + 0x24c))(pAVar8,0,*(undefined4 *)((int)pAVar8->klass + 0x250));
    break;
  case 0x33:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 +
               -4) != _DAT_00e65268)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x24);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    iVar7 = __this->m_targetID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_33);
      func_0x00bbf674();
    }
    else {
      Enemy::ChangeTargetPlayer((Enemy *)pAVar8,iVar7,method_08);
    }
    (**(code **)((int)pAVar8->klass + 0x174))(pAVar8,*(undefined4 *)((int)pAVar8->klass + 0x178));
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    Dragon::StartShot((Dragon *)pAVar8,(void *)0x0);
    break;
  case 0x34:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 +
               -4) != _DAT_00e65268)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x20);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    iVar7 = __this->m_targetID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_34);
      func_0x00bbf674();
    }
    else {
      Enemy::ChangeTargetPlayer((Enemy *)pAVar8,iVar7,method_09);
    }
    (**(code **)((int)pAVar8->klass + 0x174))(pAVar8,*(undefined4 *)((int)pAVar8->klass + 0x178));
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x24c))(pAVar8,1,*(undefined4 *)((int)pAVar8->klass + 0x250));
    break;
  case 0x35:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 +
               -4) != _DAT_00e65268)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x1c);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    iVar7 = __this->m_targetID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_35);
      func_0x00bbf674();
    }
    else {
      Enemy::ChangeTargetPlayer((Enemy *)pAVar8,iVar7,method_10);
    }
    (**(code **)((int)pAVar8->klass + 0x174))(pAVar8,*(undefined4 *)((int)pAVar8->klass + 0x178));
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    Dragon::StartPu((Dragon *)pAVar8,(void *)0x0);
    break;
  case 0x36:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 +
               -4) != _DAT_00e65268)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    iVar7 = _DAT_00e65268;
    if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
      func_0x00ba83b8();
      piVar4 = (int *)&DAT_00e65268;
      goto code_r0x002446ec;
    }
code_r0x002446f0:
    uVar14 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x28);
    goto code_r0x002449e8;
  case 0x37:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 +
               -4) != _DAT_00e65268)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x34);
    goto code_r0x002449e8;
  case 0x38:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 +
               -4) != _DAT_00e65268)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x38);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    iVar7 = __this->m_targetID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_36);
      func_0x00bbf674();
    }
    else {
      Enemy::ChangeTargetPlayer((Enemy *)pAVar8,iVar7,method_11);
    }
    (**(code **)((int)pAVar8->klass + 0x174))(pAVar8,*(undefined4 *)((int)pAVar8->klass + 0x178));
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    Dragon::StartNormalAttack((Dragon *)pAVar8,(void *)0x0);
    break;
  case 0x3c:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65060 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65060 + 0xac) * 4 +
               -4) != _DAT_00e65060)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65060 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65060 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65060 + 0x50) + 0x10);
    goto code_r0x00244c8c;
  case 0x3d:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65060 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65060 + 0xac) * 4 +
               -4) != _DAT_00e65060)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65060 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65060 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65060 + 0x50) + 0x18);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    iVar7 = __this->m_targetID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_37);
      func_0x00bbf674();
    }
    else {
      Enemy::ChangeTargetPlayer((Enemy *)pAVar8,iVar7,method_12);
    }
    (**(code **)((int)pAVar8->klass + 0x174))(pAVar8,*(undefined4 *)((int)pAVar8->klass + 0x178));
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    AssistMantis::StartShot(pAVar8,(void *)0x0);
    break;
  case 0x3e:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65060 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65060 + 0xac) * 4 +
               -4) != _DAT_00e65060)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65060 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65060 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65060 + 0x50) + 0x20);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    iVar7 = __this->m_targetID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_38);
      func_0x00bbf674();
    }
    else {
      Enemy::ChangeTargetPlayer((Enemy *)pAVar8,iVar7,method_13);
    }
    (**(code **)((int)pAVar8->klass + 0x174))(pAVar8,*(undefined4 *)((int)pAVar8->klass + 0x178));
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    AssistMantis::StartBoomerang(pAVar8,(void *)0x0);
    break;
  case 0x3f:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65060 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65060 + 0xac) * 4 +
               -4) != _DAT_00e65060)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65060 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65060 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65060 + 0x50) + 0x1c);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    iVar7 = __this->m_targetID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_39);
      func_0x00bbf674();
    }
    else {
      Enemy::ChangeTargetPlayer((Enemy *)pAVar8,iVar7,method_14);
    }
    (**(code **)((int)pAVar8->klass + 0x174))(pAVar8,*(undefined4 *)((int)pAVar8->klass + 0x178));
    if (pAVar8 == (AssistMantis *)0x0) {
code_r0x002451bc:
      func_0x00bbf674();
    }
    goto code_r0x002451c0;
  case 0x46:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65054 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65054 + 0xac) * 4 +
               -4) != _DAT_00e65054)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = **(undefined4 **)(_DAT_00e65054 + 0x50);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    bVar1 = __this->m_targetPointID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      CoopMantis::SetTargetPoint((CoopMantis *)0x0,(uint)bVar1,(void *)0x0);
      func_0x00bbf674();
      CoopMantis::set_NeedChangeToCoop((CoopMantis *)0x0,false,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      CoopMantis::SetTargetPoint((CoopMantis *)pAVar8,(uint)bVar1,(void *)0x0);
      CoopMantis::set_NeedChangeToCoop((CoopMantis *)pAVar8,false,(void *)0x0);
    }
    (**(code **)((int)pAVar8->klass + 0x294))(pAVar8,*(undefined4 *)((int)pAVar8->klass + 0x298));
    if (pAVar8 == (AssistMantis *)0x0) {
code_r0x00245310:
      func_0x00bbf674();
    }
    goto code_r0x00245314;
  case 0x47:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65054 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65054 + 0xac) * 4 +
               -4) != _DAT_00e65054)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 4);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    bVar1 = __this->m_targetPointID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      CoopMantis::SetTargetPoint((CoopMantis *)0x0,(uint)bVar1,(void *)0x0);
      func_0x00bbf674();
      CoopMantis::set_NeedChangeToCoop((CoopMantis *)0x0,false,(void *)0x0);
      goto code_r0x00245310;
    }
    CoopMantis::SetTargetPoint((CoopMantis *)pAVar8,(uint)bVar1,(void *)0x0);
    CoopMantis::set_NeedChangeToCoop((CoopMantis *)pAVar8,false,(void *)0x0);
    goto code_r0x00245314;
  case 0x48:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65054 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65054 + 0xac) * 4 +
               -4) != _DAT_00e65054)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 8);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    bVar1 = __this->m_targetPointID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      CoopMantis::SetTargetPoint((CoopMantis *)0x0,(uint)bVar1,(void *)0x0);
      func_0x00bbf674();
      CoopMantis::set_NeedChangeToCoop((CoopMantis *)0x0,false,(void *)0x0);
      func_0x00bbf674();
      CoopMantis::SetCoopFlyTimeNow((CoopMantis *)0x0,(void *)0x0);
      goto code_r0x00245310;
    }
    CoopMantis::SetTargetPoint((CoopMantis *)pAVar8,(uint)bVar1,(void *)0x0);
    CoopMantis::set_NeedChangeToCoop((CoopMantis *)pAVar8,false,(void *)0x0);
    CoopMantis::SetCoopFlyTimeNow((CoopMantis *)pAVar8,(void *)0x0);
code_r0x00245314:
    CoopMantis::InitCoopAttackCount((CoopMantis *)pAVar8,(void *)0x0);
    break;
  case 0x49:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65054 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65054 + 0xac) * 4 +
               -4) != _DAT_00e65054)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x10);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    bVar1 = __this->m_targetPointID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      CoopMantis::SetTargetPoint((CoopMantis *)0x0,(uint)bVar1,(void *)0x0);
      goto code_r0x002451bc;
    }
    CoopMantis::SetTargetPoint((CoopMantis *)pAVar8,(uint)bVar1,(void *)0x0);
code_r0x002451c0:
    Mantis::LaserFireStart((Mantis *)pAVar8,(void *)0x0);
    break;
  case 0x4a:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65054 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65054 + 0xac) * 4 +
               -4) != _DAT_00e65054)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x14);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    bVar1 = __this->m_targetPointID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      CoopMantis::SetTargetPoint((CoopMantis *)0x0,(uint)bVar1,(void *)0x0);
      goto code_r0x002451e4;
    }
    CoopMantis::SetTargetPoint((CoopMantis *)pAVar8,(uint)bVar1,(void *)0x0);
code_r0x002451e8:
    Mantis::StartFlyShot((Mantis *)pAVar8,(void *)0x0);
    break;
  case 0x4b:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e65054 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e65054 + 0xac) * 4 +
               -4) != _DAT_00e65054)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x18);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    bVar1 = __this->m_targetPointID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    CoopMantis::SetTargetPoint((CoopMantis *)pAVar8,(uint)bVar1,(void *)0x0);
    break;
  case 0x50:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e652b4 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e652b4 + 0xac) * 4 +
               -4) != _DAT_00e652b4)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
      piVar4 = (int *)&DAT_00e64ff8;
      goto code_r0x002448b0;
    }
code_r0x002448b4:
    uVar14 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 8);
code_r0x002448bc:
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    pAVar8->lastCatchingTime = extraout_r0_00;
    pvVar3 = extraout_r2_00;
    goto code_r0x00244a0c;
  case 0x51:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e652b4 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e652b4 + 0xac) * 4 +
               -4) != _DAT_00e652b4)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e652b4 + 0x50) + 0xc);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    iVar7 = __this->m_targetID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_40);
      func_0x00bbf674();
    }
    else {
      Enemy::ChangeTargetPlayer((Enemy *)pAVar8,iVar7,method_15);
    }
    Earthworm::LookAtTargetInNormalAttack((Earthworm *)pAVar8,(void *)0x0);
    break;
  case 0x52:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e652b4 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e652b4 + 0xac) * 4 +
               -4) != _DAT_00e652b4)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e652b4 + 0x50) + 0x18);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    iVar7 = __this->m_targetID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_41);
      func_0x00bbf674();
      Earthworm::StartRush((Earthworm *)0x0,(void *)0x0);
      goto code_r0x00244dec;
    }
    Enemy::ChangeTargetPlayer((Enemy *)pAVar8,iVar7,method_16);
    Earthworm::StartRush((Earthworm *)pAVar8,(void *)0x0);
    goto code_r0x00244df0;
  case 0x53:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e652b4 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e652b4 + 0xac) * 4 +
               -4) != _DAT_00e652b4)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e652b4 + 0x50) + 4);
    goto code_r0x002449e8;
  case 0x54:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e652b4 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e652b4 + 0xac) * 4 +
               -4) != _DAT_00e652b4)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e652b4 + 0x50) + 8);
    goto code_r0x002449e8;
  case 0x55:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e652b4 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e652b4 + 0xac) * 4 +
               -4) != _DAT_00e652b4)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e652b4 + 0x50) + 0x20);
    goto code_r0x002449e8;
  case 0x56:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e652b4 + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e652b4 + 0xac) * 4 +
               -4) != _DAT_00e652b4)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e652b4 + 0x50) + 0x2c);
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    iVar7 = __this->m_targetID;
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_42);
      func_0x00bbf674();
      Earthworm::StartSuperRush((Earthworm *)0x0,(void *)0x0);
      goto code_r0x00244dec;
    }
    Enemy::ChangeTargetPlayer((Enemy *)pAVar8,iVar7,method_17);
    Earthworm::StartSuperRush((Earthworm *)pAVar8,(void *)0x0);
    goto code_r0x00244df0;
  case 0x57:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e6537c + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e6537c + 0xac) * 4 +
               -4) != _DAT_00e6537c)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e6537c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6537c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = **(undefined4 **)(_DAT_00e6537c + 0x50);
code_r0x002449e8:
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    pvVar3 = extraout_r2_01;
code_r0x00244a0c:
    iVar7 = __this->m_targetID;
    if (pAVar8 == (AssistMantis *)0x0) {
code_r0x00244ddc:
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_27);
code_r0x00244dec:
      func_0x00bbf674();
    }
    else {
      Enemy::ChangeTargetPlayer((Enemy *)pAVar8,iVar7,pvVar3);
    }
code_r0x00244df0:
    (**(code **)((int)pAVar8->klass + 0x174))(pAVar8,*(undefined4 *)((int)pAVar8->klass + 0x178));
    break;
  case 0x58:
    pvVar3 = (void *)(uint)*(byte *)(_DAT_00e6537c + 0xac);
    if (((void *)(uint)*(byte *)((int)__this_03->klass + 0xac) < pvVar3) ||
       (*(int *)(*(int *)((int)__this_03->klass + 0x58) + (int)pvVar3 * 4 + -4) != _DAT_00e6537c)) {
      iVar7 = __this->m_targetID;
      __this_03 = (AssistMantis *)0x0;
code_r0x00244a6c:
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_21);
      func_0x00bbf674();
    }
    else {
      iVar7 = __this->m_targetID;
      if (__this_03 == (AssistMantis *)0x0) goto code_r0x00244a6c;
      Enemy::ChangeTargetPlayer((Enemy *)__this_03,iVar7,pvVar3);
    }
    SatanMachine::ReadyToStomp((SatanMachine *)__this_03,(void *)0x0);
    break;
  case 0x59:
    pvVar3 = (void *)(uint)*(byte *)(_DAT_00e6537c + 0xac);
    if (((void *)(uint)*(byte *)((int)__this_03->klass + 0xac) < pvVar3) ||
       (*(int *)(*(int *)((int)__this_03->klass + 0x58) + (int)pvVar3 * 4 + -4) != _DAT_00e6537c)) {
      iVar7 = __this->m_targetID;
      __this_03 = (AssistMantis *)0x0;
code_r0x00244410:
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_18);
      func_0x00bbf674();
    }
    else {
      iVar7 = __this->m_targetID;
      if (__this_03 == (AssistMantis *)0x0) goto code_r0x00244410;
      Enemy::ChangeTargetPlayer((Enemy *)__this_03,iVar7,pvVar3);
    }
    SatanMachine::ReadyToLaunchMissileA((SatanMachine *)__this_03,(void *)0x0);
    break;
  case 0x5a:
    pvVar3 = (void *)(uint)*(byte *)(_DAT_00e6537c + 0xac);
    if (((void *)(uint)*(byte *)((int)__this_03->klass + 0xac) < pvVar3) ||
       (*(int *)(*(int *)((int)__this_03->klass + 0x58) + (int)pvVar3 * 4 + -4) != _DAT_00e6537c)) {
      iVar7 = __this->m_targetID;
      __this_03 = (AssistMantis *)0x0;
code_r0x00244ad0:
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_22);
      func_0x00bbf674();
    }
    else {
      iVar7 = __this->m_targetID;
      if (__this_03 == (AssistMantis *)0x0) goto code_r0x00244ad0;
      Enemy::ChangeTargetPlayer((Enemy *)__this_03,iVar7,pvVar3);
    }
    SatanMachine::ReadyToLaunchMissileB((SatanMachine *)__this_03,(void *)0x0);
    break;
  case 0x5b:
    pvVar3 = (void *)(uint)*(byte *)(_DAT_00e6537c + 0xac);
    if (((void *)(uint)*(byte *)((int)__this_03->klass + 0xac) < pvVar3) ||
       (*(int *)(*(int *)((int)__this_03->klass + 0x58) + (int)pvVar3 * 4 + -4) != _DAT_00e6537c)) {
      iVar7 = __this->m_targetID;
      __this_03 = (AssistMantis *)0x0;
code_r0x00244b34:
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_23);
      func_0x00bbf674();
    }
    else {
      iVar7 = __this->m_targetID;
      if (__this_03 == (AssistMantis *)0x0) goto code_r0x00244b34;
      Enemy::ChangeTargetPlayer((Enemy *)__this_03,iVar7,pvVar3);
    }
    SatanMachine::ReadyToShotLaser((SatanMachine *)__this_03,(void *)0x0);
    break;
  case 0x5c:
    pvVar3 = (void *)(uint)*(byte *)(_DAT_00e6537c + 0xac);
    if (((void *)(uint)*(byte *)((int)__this_03->klass + 0xac) < pvVar3) ||
       (*(int *)(*(int *)((int)__this_03->klass + 0x58) + (int)pvVar3 * 4 + -4) != _DAT_00e6537c)) {
      iVar7 = __this->m_targetID;
      __this_03 = (AssistMantis *)0x0;
code_r0x00244474:
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_19);
      func_0x00bbf674();
    }
    else {
      iVar7 = __this->m_targetID;
      if (__this_03 == (AssistMantis *)0x0) goto code_r0x00244474;
      Enemy::ChangeTargetPlayer((Enemy *)__this_03,iVar7,pvVar3);
    }
    SatanMachine::ReadyToShotGiftBomb((SatanMachine *)__this_03,(void *)0x0);
    break;
  case 0x5d:
    goto LAB_002428b8;
  case 0x5e:
    pvVar3 = (void *)(uint)*(byte *)(_DAT_00e6537c + 0xac);
    if (((void *)(uint)*(byte *)((int)__this_03->klass + 0xac) < pvVar3) ||
       (*(int *)(*(int *)((int)__this_03->klass + 0x58) + (int)pvVar3 * 4 + -4) != _DAT_00e6537c)) {
      iVar7 = __this->m_targetID;
      __this_03 = (AssistMantis *)0x0;
code_r0x00244b98:
      func_0x00bbf674();
      Enemy::ChangeTargetPlayer((Enemy *)0x0,iVar7,method_24);
      func_0x00bbf674();
    }
    else {
      iVar7 = __this->m_targetID;
      if (__this_03 == (AssistMantis *)0x0) goto code_r0x00244b98;
      Enemy::ChangeTargetPlayer((Enemy *)__this_03,iVar7,pvVar3);
    }
    SatanMachine::ReadyToStartRage((SatanMachine *)__this_03,(void *)0x0);
    break;
  case 0x5f:
    pAVar8 = (AssistMantis *)0x0;
    if ((((uint)*(byte *)((int)__this_03->klass + 0xac) < (uint)*(byte *)(_DAT_00e6537c + 0xac)) ||
        (*(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e6537c + 0xac) * 4
                 + -4) != _DAT_00e6537c)) || (pAVar8 = __this_03, __this_03 == (AssistMantis *)0x0))
    {
      func_0x00bbf674();
    }
    SatanMachine::ReadyToEndRage((SatanMachine *)pAVar8,(void *)0x0);
    break;
  case 0x60:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e6537c + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e6537c + 0xac) * 4 +
               -4) != _DAT_00e6537c)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e6537c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6537c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar14 = *(undefined4 *)(*(int *)(_DAT_00e6537c + 0x50) + 4);
code_r0x00244c8c:
    if (pAVar8 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pAVar8->klass + 0x11c))
              (pAVar8,uVar14,*(undefined4 *)((int)pAVar8->klass + 0x120));
    break;
  case 0x61:
    pAVar8 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(_DAT_00e6537c + 0xac) <= (uint)*(byte *)((int)__this_03->klass + 0xac)) &&
       (pAVar8 = __this_03,
       *(int *)(*(int *)((int)__this_03->klass + 0x58) + (uint)*(byte *)(_DAT_00e6537c + 0xac) * 4 +
               -4) != _DAT_00e6537c)) {
      pAVar8 = (AssistMantis *)0x0;
    }
    if (((*(byte *)(_DAT_00e6537c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6537c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pAVar8 == (AssistMantis *)0x0) goto code_r0x002453e8;
    pcVar6 = *(code **)((int)pAVar8->klass + 0x11c);
    (*pcVar6)(pAVar8,*(undefined4 *)(*(int *)(_DAT_00e6537c + 0x50) + 8),
              *(undefined4 *)((int)pAVar8->klass + 0x120),pcVar6,uVar14);
    SatanMachine::set_IsDoPlayReloadSound((SatanMachine *)pAVar8,false,(void *)0x0);
    break;
  case 0x62:
    pvVar3 = (void *)(uint)*(byte *)(_DAT_00e6537c + 0xac);
    if (((void *)(uint)*(byte *)((int)__this_03->klass + 0xac) < pvVar3) ||
       (*(int *)(*(int *)((int)__this_03->klass + 0x58) + (int)pvVar3 * 4 + -4) != _DAT_00e6537c)) {
      iVar7 = __this->m_targetID;
code_r0x002444dc:
      func_0x00bbf674();
      __this_03 = (AssistMantis *)0x0;
      pvVar3 = extraout_r2;
    }
    else {
      iVar7 = __this->m_targetID;
      if (__this_03 == (AssistMantis *)0x0) goto code_r0x002444dc;
    }
    Enemy::ChangeTargetPlayer((Enemy *)__this_03,iVar7,pvVar3);
  }
  return;
}
