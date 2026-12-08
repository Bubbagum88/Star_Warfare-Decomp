// RobotPlayingState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RobotPlayingState___ctor (RobotPlayingState_o* __this, const MethodInfo* method);
// RVA 0x25c548

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotPlayingState::_ctor(RobotPlayingState *__this,void *method)

{
  return;
}



// void RobotPlayingState__NextState (RobotPlayingState_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x25c550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotPlayingState::NextState(RobotPlayingState *__this,Robot *robot,void *method)

{
  short sVar1;
  undefined *puVar2;
  bool bVar3;
  bool isMoving;
  Timer *__this_00;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  UnityEngine_Transform *pUVar7;
  int iVar8;
  InputInfo *__this_01;
  int iVar9;
  UnityEngine_Transform *extraout_r0;
  float extraout_r0_00;
  Robot *robot_00;
  RobotEnemy *__this_02;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *method_02;
  void *pvVar10;
  uint uVar11;
  uint uVar12;
  EnemySpawnRequest *__this_03;
  UnityEngine_Transform *unaff_r6;
  undefined4 uVar13;
  System_Collections_Hashtable *pSVar14;
  undefined4 unaff_r8;
  int unaff_r10;
  SendTransformStateRequest *unaff_r11;
  SendTransformStateRequest *pSVar15;
  undefined4 extraout_s0;
  undefined4 extraout_s0_01;
  undefined8 uVar16;
  UnityEngine_Vector3 UVar17;
  UnityEngine_Vector3 UVar18;
  undefined1 in_q0 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar19;
  undefined1 extraout_var_00 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar24 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar23 [16];
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float z;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 a;
  undefined4 uStackY_194;
  undefined4 *puStackY_190;
  int iStackY_18c;
  int iStackY_188;
  SendTransformStateRequest *pSStackY_184;
  int iStackY_180;
  EnemySpawnRequest *pEStackY_17c;
  UnityEngine_Transform *pUStackY_178;
  undefined1 ****ppppuStackY_174;
  undefined4 uStackY_170;
  undefined4 uStackY_16c;
  UnityEngine_Transform *pUStackY_168;
  EnemySpawnRequest *pEStackY_164;
  undefined4 uStackY_160;
  void *apvStackY_15c [3];
  undefined4 uStackY_150;
  UnityEngine_Transform *pUStackY_14c;
  EnemySpawnRequest *pEStackY_148;
  UnityEngine_Transform UStackY_144;
  void *pvStackY_134;
  undefined1 auStackY_12c [4];
  undefined4 uStackY_128;
  UnityEngine_Transform *pUStackY_124;
  int iStackY_120;
  int iStackY_11c;
  SendTransformStateRequest *pSStackY_118;
  int iStackY_114;
  EnemySpawnRequest *pEStackY_110;
  UnityEngine_Transform *pUStackY_10c;
  undefined1 ***pppuStackY_108;
  undefined4 uStackY_104;
  short asStack_e8 [2];
  byte bStack_e4;
  bool bStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  int iStack_d4;
  uint uStack_d0;
  UnityEngine_Transform *pUStack_cc;
  UnityEngine_Transform *pUStack_c8;
  undefined1 **ppuStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  UnityEngine_Transform UStack_b4;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  SendTransformStateRequest *pSStack_84;
  Robot *pRStack_80;
  UnityEngine_Transform *pUStack_7c;
  UnityEngine_Transform *pUStack_78;
  undefined1 *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  UnityEngine_Transform *pUStack_68;
  UnityEngine_Transform *pUStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  UnityEngine_Transform *pUStack_54;
  UnityEngine_Transform *pUStack_50;
  UnityEngine_Transform UStack_4c;
  undefined1 auStack_3c [16];
  void *pvStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  __this_00 = (Timer *)(uint)bRam0141ec48;
  if (__this_00 == (Timer *)0x0) {
    uVar4 = func_0x00e8e7f8(0xf5);
    in_q0._4_12_ = extraout_var;
    in_q0._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cc88 = uVar4;
    __this_00 = (Timer *)0x1;
    bRam0141ec48 = 1;
  }
  pvStack_2c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_28 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar7 = (UnityEngine_Transform *)(auStack_3c + 0xc);
  auStack_3c._12_4_ = (void *)0x0;
  if (robot != (Robot *)0x0) {
    __this_00 = robot->sendingTimer;
  }
  if (robot == (Robot *)0x0 || __this_00 == (Timer *)0x0) goto LAB_00260684;
  bVar3 = Timer::Ready(__this_00,(void *)0x0);
  pvVar10 = method_00;
  if (bVar3) {
    Robot::SendInput(robot,method_00);
    if ((robot->o == (UnityEngine_GameObject *)0x0) ||
       (pUVar5 = UnityEngine.GameObject::get_transform(robot->o,(void *)0x0),
       pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_00260684;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_3c,pUVar5);
    if ((robot->o == (UnityEngine_GameObject *)0x0) ||
       (pUVar5 = UnityEngine.GameObject::get_transform(robot->o,(void *)0x0),
       pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_00260684;
    unaff_r6 = &UStack_4c;
    unaff_r8 = 0;
    UVar19 = UnityEngine.Transform::get_rotation(unaff_r6,pUVar5);
    auStack_3c._12_4_ = UStack_4c.klass;
    pvStack_2c = UStack_4c.monitor;
    iStack_28 = UStack_4c.m_UnityRuntimeReferenceData.instanceID;
    uStack_24 = UStack_4c.m_UnityRuntimeReferenceData.cachedPtr;
    UnityEngine.Quaternion::ToEuler(UVar19,&uStack_58);
    if (robot->timeMgr == (TimeManager *)0x0) goto LAB_00260684;
    unaff_r10 = TimeManager::get_NetworkTime(robot->timeMgr,(void *)0x0);
    unaff_r11 = (SendTransformStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc88);
    auVar20._4_12_ = extraout_var_00;
    auVar20._0_4_ = extraout_s0_00;
    uStack_6c = uStack_58;
    pUStack_68 = pUStack_54;
    pUStack_64 = pUStack_50;
    uStack_5c = 0;
    UVar18.x = extraout_var_00._8_4_;
    UVar18.y = (float)extraout_s4;
    UVar18.z = extraout_s5;
    in_q0._0_12_ = auVar20._0_12_;
    in_q0._12_4_ = UVar18.x;
    iStack_60 = unaff_r10;
    SendTransformStateRequest::_ctor
              (unaff_r11,in_q0._0_12_,UVar18,auStack_3c._0_4_,(void *)auStack_3c._4_4_);
    pUVar7 = pUStack_50;
    unaff_r6 = pUStack_54;
    if (robot->network == (NetworkManager *)0x0) goto LAB_00260684;
    NetworkManager::SendRequest(robot->network,unaff_r11,(void *)0x0);
    Robot::SpawnEnemy(robot,method_01);
    if (robot->sendingTimer == (Timer *)0x0) goto LAB_00260684;
    Timer::Do(robot->sendingTimer,(void *)0x0);
    pvVar10 = extraout_r1;
  }
  Robot::Move(robot,pvVar10);
  if (robot->timeMgr != (TimeManager *)0x0) {
    TimeManager::RobotLoop(robot->timeMgr,robot->network,(void *)0x0);
    Robot::UpdateEnemy(robot,method_02);
    UnityEngine.Random::Range((void *)0x0,in_q0._0_4_,in_q0._4_4_,(void *)0x42200000);
    return;
  }
LAB_00260684:
  iVar6 = func_0x00e899f0();
  uStack_70 = 0x260689;
  uVar12 = 0x141ec58;
  uStack_8c = unaff_r8;
  iStack_88 = unaff_r10;
  pSStack_84 = unaff_r11;
  pRStack_80 = robot;
  pUStack_7c = pUVar7;
  pUStack_78 = unaff_r6;
  puStack_74 = auStack_3c + 0x34;
  auVar24 = extraout_var_01;
  if (cRam0141ec58 == '\0') {
    uVar4 = func_0x00e8e7f8(0xf4);
    *(undefined4 *)PTR_DAT_0127cc80 = uVar4;
    cRam0141ec58 = '\x01';
    auVar24 = extraout_var_02;
  }
  auVar21._12_4_ = 0;
  auVar21._0_12_ = auVar24;
  auVar21 = auVar21 << 0x20;
  if (*(UnityEngine_GameObject **)(iVar6 + 0x24) != (UnityEngine_GameObject *)0x0) {
    unaff_r11 = (SendTransformStateRequest *)0x0;
    pUVar7 = UnityEngine.GameObject::get_transform
                       (*(UnityEngine_GameObject **)(iVar6 + 0x24),(void *)0x0);
    iVar8 = UnityEngine.Random::Range((void *)0x0,0,0x168,(void *)0x0);
    auVar22._8_8_ = auVar21._8_8_;
    auVar22._0_8_ = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uStack_94 = 0;
    uStack_98 = 0;
    iStack_90 = 0;
    iStack_bc = 0;
    UnityEngine.Vector3::_ctor(auVar22._0_12_,auVar21._12_4_,y,z,&uStack_98);
    unaff_r10 = iStack_90;
    iStack_bc = iStack_90;
    uStack_b8 = 0;
    UVar19 = UnityEngine.Quaternion::Euler
                       (&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,auVar22._0_12_,(void *)0x0)
    ;
    if (pUVar7 != (UnityEngine_Transform *)0x0) {
      iStack_bc = iStack_9c;
      uStack_b8 = 0;
      UnityEngine.Transform::set_rotation
                (pUVar7,UVar19,UStack_b4.m_UnityRuntimeReferenceData.cachedPtr);
      unaff_r10 = iStack_9c;
      if (*(UnityEngine_GameObject **)(iVar6 + 0x24) != (UnityEngine_GameObject *)0x0) {
        uVar12 = *(uint *)(iVar6 + 0x28);
        pUVar5 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)(iVar6 + 0x24),(void *)0x0);
        if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
           (UnityEngine.Transform::get_forward(&UStack_b4,pUVar5), uVar12 != 0)) {
          *(int *)(uVar12 + 0x14) = UStack_b4.m_UnityRuntimeReferenceData.instanceID;
          *(undefined8 *)(uVar12 + 0xc) = UStack_b4._0_8_;
          iVar8 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          __this_01 = *(InputInfo **)(iVar6 + 0x28);
          if (__this_01 != (InputInfo *)0x0) {
            bVar3 = iVar8 < 0x32;
            unaff_r6 = (UnityEngine_Transform *)(uint)bVar3;
            __this_01->fire = bVar3;
            isMoving = InputInfo::IsMoving(__this_01,(void *)0x0);
            uVar12 = (uint)isMoving;
            pUVar7 = (UnityEngine_Transform *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc80);
            SendPlayerInputRequest::_ctor
                      ((SendPlayerInputRequest *)pUVar7,bVar3,isMoving,(void *)0x0);
            if (*(NetworkManager **)(iVar6 + 8) != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(*(NetworkManager **)(iVar6 + 8),pUVar7,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_c0 = 0x2607b9;
  __this_03 = (EnemySpawnRequest *)0x141ec68;
  iStack_d4 = iVar6;
  uStack_d0 = uVar12;
  pUStack_cc = pUVar7;
  pUStack_c8 = unaff_r6;
  ppuStack_c4 = &puStack_74;
  if (cRam0141ec68 == '\0') {
    uVar4 = func_0x00e8e7f8(0x1e6);
    *(undefined4 *)PTR_DAT_0127db54 = uVar4;
    cRam0141ec68 = '\x01';
  }
  if (*(Timer **)(iVar8 + 0x34) != (Timer *)0x0) {
    bVar3 = Timer::Ready(*(Timer **)(iVar8 + 0x34),(void *)0x0);
    if (!bVar3) {
      return;
    }
    if (*(int *)(iVar8 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_dc,0x17);
      iVar9 = (*(code *)*puStack_d8)(uStack_dc);
      if (7 < iVar9) {
        return;
      }
      if (*(Lobby **)(iVar8 + 0x1c) != (Lobby *)0x0) {
        iVar6 = 0;
        bVar3 = Lobby::get_IsMasterPlayer(*(Lobby **)(iVar8 + 0x1c),(void *)0x0);
        if (!bVar3) {
          return;
        }
        *(int *)(iVar8 + 0x30) = *(int *)(iVar8 + 0x30) + 1;
        UnityEngine.Vector3::get_zero(asStack_e8,(void *)0x0);
        sVar1 = *(short *)(iVar8 + 0x30);
        unaff_r6 = (UnityEngine_Transform *)(int)sVar1;
        __this_03 = (EnemySpawnRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db54);
        auVar23._4_12_ = extraout_var_03;
        auVar23._0_4_ = extraout_s0_01;
        EnemySpawnRequest::_ctor
                  (__this_03,0,auVar23._0_12_,asStack_e8[0],bStack_e4,bStack_e0,SUB21(sVar1,0),
                   (void *)0x0);
        if (*(NetworkManager **)(iVar8 + 8) != (NetworkManager *)0x0) {
          NetworkManager::SendRequest(*(NetworkManager **)(iVar8 + 8),__this_03,(void *)0x0);
          if (*(Timer **)(iVar8 + 0x34) != (Timer *)0x0) {
            Timer::Do(*(Timer **)(iVar8 + 0x34),(void *)0x0);
            return;
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  uStackY_104 = 0x260891;
  pSVar15 = unaff_r11;
  iStackY_120 = iVar6;
  iStackY_11c = unaff_r10;
  pSStackY_118 = unaff_r11;
  iStackY_114 = iVar8;
  pEStackY_110 = __this_03;
  pUStackY_10c = unaff_r6;
  pppuStackY_108 = &ppuStack_c4;
  if (*(UnityEngine_GameObject **)(iVar9 + 0x24) != (UnityEngine_GameObject *)0x0) {
    pSVar15 = (SendTransformStateRequest *)0x0;
    __this_03 = (EnemySpawnRequest *)
                UnityEngine.GameObject::get_transform
                          (*(UnityEngine_GameObject **)(iVar9 + 0x24),(void *)0x0);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    UVar17 = UnityEngine.Vector3::get_forward(auStackY_12c,(void *)0x0);
    uVar16 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x40e0000040e00000,2,0x20);
    uStackY_16c = uStackY_128;
    pUStackY_168 = pUStackY_124;
    pEStackY_164 = (EnemySpawnRequest *)0x0;
    a.z = extraout_s3;
    a.x = (float)SUB84(uVar16,4);
    a.y = UVar17.z;
    UVar18 = UnityEngine.Vector3::op_Multiply
                       (&UStackY_144.m_UnityRuntimeReferenceData.cachedPtr,(float)uVar16,a,
                        (void *)0x0);
    unaff_r6 = extraout_r0;
    if (__this_03 != (EnemySpawnRequest *)0x0) {
      unaff_r10 = 1;
      uStackY_16c = 1;
      pUStackY_168 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::Translate
                ((UnityEngine_Transform *)__this_03,UVar18,
                 (int)UStackY_144.m_UnityRuntimeReferenceData.cachedPtr,pvStackY_134);
      unaff_r6 = extraout_r0;
      if (*(UnityEngine_GameObject **)(iVar9 + 0x24) != (UnityEngine_GameObject *)0x0) {
        iVar6 = 0;
        pUVar7 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)(iVar9 + 0x24),(void *)0x0);
        unaff_r6 = extraout_r0;
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStackY_144,pUVar7);
          UVar18 = UnityEngine.Vector3::get_zero(&uStackY_150,(void *)0x0);
          uStackY_16c = uStackY_150;
          pUStackY_168 = pUStackY_14c;
          pEStackY_164 = pEStackY_148;
          uStackY_160 = 0;
          b.y = (float)extraout_s4_00;
          b.x = (float)extraout_s3_00;
          b.z = extraout_s5_00;
          UnityEngine.Vector3::Distance((void *)0x0,UVar18,b,UStackY_144.klass);
          if (extraout_r0_00 <= 20.0) {
            return;
          }
          __this_03 = pEStackY_148;
          unaff_r6 = pUStackY_14c;
          if (*(UnityEngine_GameObject **)(iVar9 + 0x24) != (UnityEngine_GameObject *)0x0) {
            __this_03 = (EnemySpawnRequest *)0x0;
            pUVar7 = UnityEngine.GameObject::get_transform
                               (*(UnityEngine_GameObject **)(iVar9 + 0x24),(void *)0x0);
            UVar18 = UnityEngine.Vector3::get_zero(apvStackY_15c,(void *)0x0);
            iVar9 = 0;
            if (pUVar7 != (UnityEngine_Transform *)0x0) {
              uStackY_16c = 0;
              UnityEngine.Transform::set_position(pUVar7,UVar18,apvStackY_15c[0]);
              return;
            }
          }
        }
      }
    }
  }
  robot_00 = (Robot *)func_0x00e899f0();
  uStackY_170 = 0x26097f;
  iStackY_18c = iVar6;
  iStackY_188 = unaff_r10;
  pSStackY_184 = pSVar15;
  iStackY_180 = iVar9;
  pEStackY_17c = __this_03;
  pUStackY_178 = unaff_r6;
  ppppuStackY_174 = &pppuStackY_108;
  if (cRam0141ec5c == '\0') {
    uVar4 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar4;
    uVar4 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar4;
    cRam0141ec5c = '\x01';
  }
  if (robot_00->enemyList != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStackY_194,0x17);
    uVar4 = (*(code *)*puStackY_190)(uStackY_194);
    uVar13 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar13);
    iVar6 = func_0x00e860a0(uVar13,uVar4);
    if (robot_00->enemyList != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&uStackY_194,0x1c);
      iVar8 = (*(code *)*puStackY_190)(uStackY_194);
      if (iVar8 != 0) {
        func_0x00e97d9c(&uStackY_194,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStackY_190)(uStackY_194,iVar6,0);
        puVar2 = PTR_DAT_0127ebe4;
        if (iVar6 != 0) {
          uVar12 = 0;
          while( true ) {
            if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar12) {
              return;
            }
            pSVar14 = robot_00->enemyList;
            if (*(uint *)(iVar6 + 0xc) <= uVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pSVar14 == (System_Collections_Hashtable *)0x0) break;
            uVar4 = *(undefined4 *)(iVar6 + 0x10 + uVar12 * 4);
            func_0x00e97d5c(&uStackY_194,0x1e,pSVar14);
            __this_02 = (RobotEnemy *)(*(code *)*puStackY_190)(uStackY_194,uVar4);
            if (__this_02 == (RobotEnemy *)0x0) break;
            uVar11 = (uint)*(byte *)((int)*(void **)puVar2 + 0xa8);
            if (((*(byte *)((int)__this_02->klass + 0xa8) < uVar11) ||
                (pvVar10 = *(void **)(*(int *)((int)__this_02->klass + 0x58) + uVar11 * 4 + -4),
                pvVar10 != *(void **)puVar2)) || (__this_02 == (RobotEnemy *)0x0)) break;
            RobotEnemy::Loop(__this_02,robot_00,pvVar10);
            uVar12 = uVar12 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



