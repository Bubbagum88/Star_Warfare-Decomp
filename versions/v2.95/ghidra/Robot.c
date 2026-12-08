// Robot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Robot__SendInput (Robot_o* __this, const MethodInfo* method);
// RVA 0x25c688

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::SendInput(Robot *__this,void *method)

{
  short sVar1;
  undefined *puVar2;
  bool isMoving;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  InputInfo *__this_00;
  int iVar7;
  uint extraout_r0;
  float extraout_r0_00;
  Robot *robot;
  RobotEnemy *__this_01;
  void *method_00;
  uint uVar8;
  InputInfo *pIVar9;
  UnityEngine_Transform *unaff_r5;
  EnemySpawnRequest *__this_02;
  uint unaff_r6;
  undefined4 uVar10;
  System_Collections_Hashtable *pSVar11;
  uint uVar12;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined4 extraout_s0;
  undefined8 uVar13;
  UnityEngine_Vector3 UVar14;
  UnityEngine_Vector3 UVar15;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  float extraout_s3;
  undefined4 extraout_s3_00;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined4 uStackY_128;
  undefined4 *puStackY_124;
  Robot *pRStackY_120;
  undefined4 uStackY_11c;
  undefined4 uStackY_118;
  int iStackY_114;
  EnemySpawnRequest *pEStackY_110;
  uint uStackY_10c;
  int ***pppiStackY_108;
  undefined4 uStackY_104;
  undefined4 uStackY_100;
  uint uStackY_fc;
  EnemySpawnRequest *pEStackY_f8;
  undefined4 uStackY_f4;
  void *apvStackY_f0 [3];
  undefined4 uStackY_e4;
  uint uStackY_e0;
  EnemySpawnRequest *pEStackY_dc;
  UnityEngine_Transform UStackY_d8;
  void *pvStackY_c8;
  undefined1 auStackY_c0 [4];
  undefined4 uStackY_bc;
  uint uStackY_b8;
  Robot *pRStackY_b4;
  undefined4 uStackY_b0;
  undefined4 uStackY_ac;
  int iStackY_a8;
  EnemySpawnRequest *pEStackY_a4;
  uint uStackY_a0;
  int **ppiStackY_9c;
  undefined4 uStackY_98;
  short asStack_7c [2];
  byte bStack_78;
  bool bStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  Robot *pRStack_68;
  InputInfo *pIStack_64;
  UnityEngine_Transform *pUStack_60;
  uint uStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  UnityEngine_Transform UStack_48;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  pIVar9 = (InputInfo *)0x141ec58;
  if (cRam0141ec58 == '\0') {
    uVar4 = func_0x00e8e7f8(0xf4);
    in_q0._12_4_ = 0;
    in_q0._0_12_ = extraout_var;
    in_q0 = in_q0 << 0x20;
    *(undefined4 *)PTR_DAT_0127cc80 = uVar4;
    cRam0141ec58 = '\x01';
  }
  if (__this->o != (UnityEngine_GameObject *)0x0) {
    unaff_r11 = 0;
    unaff_r5 = UnityEngine.GameObject::get_transform(__this->o,(void *)0x0);
    iVar5 = UnityEngine.Random::Range((void *)0x0,0,0x168,(void *)0x0);
    auVar16._8_8_ = in_q0._8_8_;
    auVar16._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uStack_28 = 0;
    uStack_2c = 0;
    iStack_24 = 0;
    uStack_50 = 0;
    UnityEngine.Vector3::_ctor(auVar16._0_12_,in_q0._12_4_,y,z,&uStack_2c);
    unaff_r10 = iStack_24;
    uStack_50 = iStack_24;
    uStack_4c = 0;
    value = UnityEngine.Quaternion::Euler
                      (&UStack_48.m_UnityRuntimeReferenceData.cachedPtr,auVar16._0_12_,(void *)0x0);
    if (unaff_r5 != (UnityEngine_Transform *)0x0) {
      uStack_50 = uStack_30;
      uStack_4c = 0;
      UnityEngine.Transform::set_rotation
                (unaff_r5,value,UStack_48.m_UnityRuntimeReferenceData.cachedPtr);
      unaff_r10 = uStack_30;
      if (__this->o != (UnityEngine_GameObject *)0x0) {
        pIVar9 = __this->inputInfo;
        pUVar6 = UnityEngine.GameObject::get_transform(__this->o,(void *)0x0);
        if ((pUVar6 != (UnityEngine_Transform *)0x0) &&
           (UnityEngine.Transform::get_forward(&UStack_48,pUVar6), pIVar9 != (InputInfo *)0x0)) {
          (pIVar9->moveDirection).z = (float)UStack_48.m_UnityRuntimeReferenceData.instanceID;
          (pIVar9->moveDirection).x = (float)UStack_48.klass;
          (pIVar9->moveDirection).y = (float)UStack_48.monitor;
          iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          __this_00 = __this->inputInfo;
          if (__this_00 != (InputInfo *)0x0) {
            bVar3 = iVar5 < 0x32;
            unaff_r6 = (uint)bVar3;
            __this_00->fire = bVar3;
            isMoving = InputInfo::IsMoving(__this_00,(void *)0x0);
            pIVar9 = (InputInfo *)(uint)isMoving;
            unaff_r5 = (UnityEngine_Transform *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc80);
            SendPlayerInputRequest::_ctor
                      ((SendPlayerInputRequest *)unaff_r5,bVar3,isMoving,(void *)0x0);
            if (__this->network != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(__this->network,unaff_r5,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_54 = 0x2607b9;
  __this_02 = (EnemySpawnRequest *)0x141ec68;
  pRStack_68 = __this;
  pIStack_64 = pIVar9;
  pUStack_60 = unaff_r5;
  uStack_5c = unaff_r6;
  piStack_58 = (int *)(asStack_7c + 0x3a);
  if (cRam0141ec68 == '\0') {
    uVar4 = func_0x00e8e7f8(0x1e6);
    *(undefined4 *)PTR_DAT_0127db54 = uVar4;
    cRam0141ec68 = '\x01';
  }
  if (*(Timer **)(iVar5 + 0x34) != (Timer *)0x0) {
    bVar3 = Timer::Ready(*(Timer **)(iVar5 + 0x34),(void *)0x0);
    if (!bVar3) {
      return;
    }
    if (*(int *)(iVar5 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_70,0x17);
      iVar7 = (*(code *)*puStack_6c)(uStack_70);
      if (7 < iVar7) {
        return;
      }
      if (*(Lobby **)(iVar5 + 0x1c) != (Lobby *)0x0) {
        __this = (Robot *)0x0;
        bVar3 = Lobby::get_IsMasterPlayer(*(Lobby **)(iVar5 + 0x1c),(void *)0x0);
        if (!bVar3) {
          return;
        }
        *(int *)(iVar5 + 0x30) = *(int *)(iVar5 + 0x30) + 1;
        UnityEngine.Vector3::get_zero(asStack_7c,(void *)0x0);
        sVar1 = *(short *)(iVar5 + 0x30);
        unaff_r6 = (uint)sVar1;
        __this_02 = (EnemySpawnRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db54);
        auVar17._4_12_ = extraout_var_00;
        auVar17._0_4_ = extraout_s0;
        EnemySpawnRequest::_ctor
                  (__this_02,0,auVar17._0_12_,asStack_7c[0],bStack_78,bStack_74,SUB21(sVar1,0),
                   (void *)0x0);
        if (*(NetworkManager **)(iVar5 + 8) != (NetworkManager *)0x0) {
          NetworkManager::SendRequest(*(NetworkManager **)(iVar5 + 8),__this_02,(void *)0x0);
          if (*(Timer **)(iVar5 + 0x34) != (Timer *)0x0) {
            Timer::Do(*(Timer **)(iVar5 + 0x34),(void *)0x0);
            return;
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStackY_98 = 0x260891;
  uVar4 = unaff_r11;
  pRStackY_b4 = __this;
  uStackY_b0 = unaff_r10;
  uStackY_ac = unaff_r11;
  iStackY_a8 = iVar5;
  pEStackY_a4 = __this_02;
  uStackY_a0 = unaff_r6;
  ppiStackY_9c = &piStack_58;
  if (*(UnityEngine_GameObject **)(iVar7 + 0x24) != (UnityEngine_GameObject *)0x0) {
    uVar4 = 0;
    __this_02 = (EnemySpawnRequest *)
                UnityEngine.GameObject::get_transform
                          (*(UnityEngine_GameObject **)(iVar7 + 0x24),(void *)0x0);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    UVar14 = UnityEngine.Vector3::get_forward(auStackY_c0,(void *)0x0);
    uVar13 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x40e0000040e00000,2,0x20);
    uStackY_100 = uStackY_bc;
    uStackY_fc = uStackY_b8;
    pEStackY_f8 = (EnemySpawnRequest *)0x0;
    UVar15.z = extraout_s3;
    UVar15.x = (float)SUB84(uVar13,4);
    UVar15.y = UVar14.z;
    UVar15 = UnityEngine.Vector3::op_Multiply
                       (&UStackY_d8.m_UnityRuntimeReferenceData.cachedPtr,(float)uVar13,UVar15,
                        (void *)0x0);
    unaff_r6 = extraout_r0;
    if (__this_02 != (EnemySpawnRequest *)0x0) {
      unaff_r10 = 1;
      uStackY_100 = 1;
      uStackY_fc = 0;
      UnityEngine.Transform::Translate
                ((UnityEngine_Transform *)__this_02,UVar15,
                 (int)UStackY_d8.m_UnityRuntimeReferenceData.cachedPtr,pvStackY_c8);
      unaff_r6 = extraout_r0;
      if (*(UnityEngine_GameObject **)(iVar7 + 0x24) != (UnityEngine_GameObject *)0x0) {
        __this = (Robot *)0x0;
        pUVar6 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)(iVar7 + 0x24),(void *)0x0);
        unaff_r6 = extraout_r0;
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStackY_d8,pUVar6);
          UVar15 = UnityEngine.Vector3::get_zero(&uStackY_e4,(void *)0x0);
          uStackY_100 = uStackY_e4;
          uStackY_fc = uStackY_e0;
          pEStackY_f8 = pEStackY_dc;
          uStackY_f4 = 0;
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3_00;
          b.z = extraout_s5;
          UnityEngine.Vector3::Distance((void *)0x0,UVar15,b,UStackY_d8.klass);
          if (extraout_r0_00 <= 20.0) {
            return;
          }
          __this_02 = pEStackY_dc;
          unaff_r6 = uStackY_e0;
          if (*(UnityEngine_GameObject **)(iVar7 + 0x24) != (UnityEngine_GameObject *)0x0) {
            __this_02 = (EnemySpawnRequest *)0x0;
            pUVar6 = UnityEngine.GameObject::get_transform
                               (*(UnityEngine_GameObject **)(iVar7 + 0x24),(void *)0x0);
            UVar15 = UnityEngine.Vector3::get_zero(apvStackY_f0,(void *)0x0);
            iVar7 = 0;
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              uStackY_100 = 0;
              UnityEngine.Transform::set_position(pUVar6,UVar15,apvStackY_f0[0]);
              return;
            }
          }
        }
      }
    }
  }
  robot = (Robot *)func_0x00e899f0();
  uStackY_104 = 0x26097f;
  pRStackY_120 = __this;
  uStackY_11c = unaff_r10;
  uStackY_118 = uVar4;
  iStackY_114 = iVar7;
  pEStackY_110 = __this_02;
  uStackY_10c = unaff_r6;
  pppiStackY_108 = &ppiStackY_9c;
  if (cRam0141ec5c == '\0') {
    uVar4 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar4;
    uVar4 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar4;
    cRam0141ec5c = '\x01';
  }
  if (robot->enemyList != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStackY_128,0x17);
    uVar4 = (*(code *)*puStackY_124)(uStackY_128);
    uVar10 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar10);
    iVar5 = func_0x00e860a0(uVar10,uVar4);
    if (robot->enemyList != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&uStackY_128,0x1c);
      iVar7 = (*(code *)*puStackY_124)(uStackY_128);
      if (iVar7 != 0) {
        func_0x00e97d9c(&uStackY_128,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStackY_124)(uStackY_128,iVar5,0);
        puVar2 = PTR_DAT_0127ebe4;
        if (iVar5 != 0) {
          uVar12 = 0;
          while( true ) {
            if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar12) {
              return;
            }
            pSVar11 = robot->enemyList;
            if (*(uint *)(iVar5 + 0xc) <= uVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pSVar11 == (System_Collections_Hashtable *)0x0) break;
            uVar4 = *(undefined4 *)(iVar5 + 0x10 + uVar12 * 4);
            func_0x00e97d5c(&uStackY_128,0x1e,pSVar11);
            __this_01 = (RobotEnemy *)(*(code *)*puStackY_124)(uStackY_128,uVar4);
            if (__this_01 == (RobotEnemy *)0x0) break;
            uVar8 = (uint)*(byte *)((int)*(void **)puVar2 + 0xa8);
            if (((*(byte *)((int)__this_01->klass + 0xa8) < uVar8) ||
                (method_00 = *(void **)(*(int *)((int)__this_01->klass + 0x58) + uVar8 * 4 + -4),
                method_00 != *(void **)puVar2)) || (__this_01 == (RobotEnemy *)0x0)) break;
            RobotEnemy::Loop(__this_01,robot,method_00);
            uVar12 = uVar12 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Robot__SpawnEnemy (Robot_o* __this, const MethodInfo* method);
// RVA 0x25c7b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::SpawnEnemy(Robot *__this,void *method)

{
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_r0;
  UnityEngine_Transform *pUVar7;
  float extraout_r0_00;
  Robot *robot;
  int iVar8;
  RobotEnemy *__this_00;
  void *method_00;
  uint uVar9;
  EnemySpawnRequest *__this_01;
  int unaff_r6;
  undefined4 uVar10;
  System_Collections_Hashtable *pSVar11;
  undefined4 unaff_r8;
  uint uVar12;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 a;
  undefined4 uStackY_d8;
  undefined4 *puStackY_d4;
  undefined4 uStackY_d0;
  undefined4 uStackY_cc;
  undefined4 uStackY_c8;
  int iStackY_c4;
  EnemySpawnRequest *pEStackY_c0;
  int iStackY_bc;
  short **ppsStackY_b8;
  undefined4 uStackY_b4;
  undefined4 uStackY_b0;
  int iStackY_ac;
  EnemySpawnRequest *pEStackY_a8;
  undefined4 uStackY_a4;
  void *apvStackY_a0 [3];
  undefined4 uStackY_94;
  int iStackY_90;
  EnemySpawnRequest *pEStackY_8c;
  UnityEngine_Transform UStackY_88;
  void *pvStackY_78;
  undefined1 auStackY_70 [4];
  undefined4 uStackY_6c;
  int iStackY_68;
  undefined4 uStackY_64;
  short *psStackY_4c;
  undefined4 uStackY_48;
  short asStack_2c [2];
  byte bStack_28;
  bool bStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  __this_01 = (EnemySpawnRequest *)0x141ec68;
  if (cRam0141ec68 == '\0') {
    uVar5 = func_0x00e8e7f8(0x1e6);
    *(undefined4 *)PTR_DAT_0127db54 = uVar5;
    cRam0141ec68 = '\x01';
  }
  if (__this->spawnEnemyTimer != (Timer *)0x0) {
    bVar4 = Timer::Ready(__this->spawnEnemyTimer,(void *)0x0);
    if (!bVar4) {
      return;
    }
    if (__this->enemyList != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&uStack_20,0x17);
      iVar6 = (*(code *)*uStack_1c)(uStack_20);
      if (7 < iVar6) {
        return;
      }
      if (__this->lobby != (Lobby *)0x0) {
        unaff_r8 = 0;
        bVar4 = Lobby::get_IsMasterPlayer(__this->lobby,(void *)0x0);
        if (!bVar4) {
          return;
        }
        __this->roundNum = __this->roundNum + 1;
        UVar2 = UnityEngine.Vector3::get_zero(asStack_2c,(void *)0x0);
        iVar6 = __this->roundNum;
        unaff_r6 = (int)(short)iVar6;
        __this_01 = (EnemySpawnRequest *)
                    func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127db54);
        UVar2.y = (float)extraout_s1;
        UVar2.x = (float)extraout_s0;
        UVar2.z = extraout_s2;
        EnemySpawnRequest::_ctor
                  (__this_01,0,UVar2,asStack_2c[0],bStack_28,bStack_24,SUB41(iVar6,0),(void *)0x0);
        if (__this->network != (NetworkManager *)0x0) {
          NetworkManager::SendRequest(__this->network,__this_01,(void *)0x0);
          if (__this->spawnEnemyTimer != (Timer *)0x0) {
            Timer::Do(__this->spawnEnemyTimer,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  uStackY_48 = 0x260891;
  uStackY_64 = unaff_r8;
  psStackY_4c = asStack_2c + 0x12;
  if (*(UnityEngine_GameObject **)(iVar6 + 0x24) != (UnityEngine_GameObject *)0x0) {
    unaff_r11 = 0;
    __this_01 = (EnemySpawnRequest *)
                UnityEngine.GameObject::get_transform
                          (*(UnityEngine_GameObject **)(iVar6 + 0x24),(void *)0x0);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    UVar2 = UnityEngine.Vector3::get_forward(auStackY_70,(void *)0x0);
    a.y = UVar2.z;
    uVar1 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x40e0000040e00000,2,0x20);
    a.x = (undefined4)((ulonglong)uVar1 >> 0x20);
    uStackY_b0 = uStackY_6c;
    iStackY_ac = iStackY_68;
    pEStackY_a8 = (EnemySpawnRequest *)0x0;
    a.z = extraout_s3;
    UVar2 = UnityEngine.Vector3::op_Multiply
                      (&UStackY_88.m_UnityRuntimeReferenceData.cachedPtr,(float)uVar1,a,(void *)0x0)
    ;
    unaff_r6 = extraout_r0;
    if (__this_01 != (EnemySpawnRequest *)0x0) {
      unaff_r10 = 1;
      uStackY_b0 = 1;
      iStackY_ac = 0;
      UnityEngine.Transform::Translate
                ((UnityEngine_Transform *)__this_01,UVar2,
                 (int)UStackY_88.m_UnityRuntimeReferenceData.cachedPtr,pvStackY_78);
      if (*(UnityEngine_GameObject **)(iVar6 + 0x24) != (UnityEngine_GameObject *)0x0) {
        unaff_r8 = 0;
        pUVar7 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)(iVar6 + 0x24),(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStackY_88,pUVar7);
          UVar2 = UnityEngine.Vector3::get_zero(&uStackY_94,(void *)0x0);
          uStackY_b0 = uStackY_94;
          iStackY_ac = iStackY_90;
          pEStackY_a8 = pEStackY_8c;
          uStackY_a4 = 0;
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3_00;
          b.z = extraout_s5;
          UnityEngine.Vector3::Distance((void *)0x0,UVar2,b,UStackY_88.klass);
          if (extraout_r0_00 <= 20.0) {
            return;
          }
          __this_01 = pEStackY_8c;
          unaff_r6 = iStackY_90;
          if (*(UnityEngine_GameObject **)(iVar6 + 0x24) != (UnityEngine_GameObject *)0x0) {
            __this_01 = (EnemySpawnRequest *)0x0;
            pUVar7 = UnityEngine.GameObject::get_transform
                               (*(UnityEngine_GameObject **)(iVar6 + 0x24),(void *)0x0);
            UVar2 = UnityEngine.Vector3::get_zero(apvStackY_a0,(void *)0x0);
            iVar6 = 0;
            if (pUVar7 != (UnityEngine_Transform *)0x0) {
              uStackY_b0 = 0;
              UnityEngine.Transform::set_position(pUVar7,UVar2,apvStackY_a0[0]);
              return;
            }
          }
        }
      }
    }
  }
  robot = (Robot *)func_0x00e899f0();
  uStackY_b4 = 0x26097f;
  uStackY_d0 = unaff_r8;
  uStackY_cc = unaff_r10;
  uStackY_c8 = unaff_r11;
  iStackY_c4 = iVar6;
  pEStackY_c0 = __this_01;
  iStackY_bc = unaff_r6;
  ppsStackY_b8 = &psStackY_4c;
  if (cRam0141ec5c == '\0') {
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar5;
    uVar5 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar5;
    cRam0141ec5c = '\x01';
  }
  if (robot->enemyList != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStackY_d8,0x17);
    uVar5 = (*(code *)*puStackY_d4)(uStackY_d8);
    uVar10 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar10);
    iVar6 = func_0x00e860a0(uVar10,uVar5);
    if (robot->enemyList != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&uStackY_d8,0x1c);
      iVar8 = (*(code *)*puStackY_d4)(uStackY_d8);
      if (iVar8 != 0) {
        func_0x00e97d9c(&uStackY_d8,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStackY_d4)(uStackY_d8,iVar6,0);
        puVar3 = PTR_DAT_0127ebe4;
        if (iVar6 != 0) {
          uVar12 = 0;
          while( true ) {
            if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar12) {
              return;
            }
            pSVar11 = robot->enemyList;
            if (*(uint *)(iVar6 + 0xc) <= uVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pSVar11 == (System_Collections_Hashtable *)0x0) break;
            uVar5 = *(undefined4 *)(iVar6 + 0x10 + uVar12 * 4);
            func_0x00e97d5c(&uStackY_d8,0x1e,pSVar11);
            __this_00 = (RobotEnemy *)(*(code *)*puStackY_d4)(uStackY_d8,uVar5);
            if (__this_00 == (RobotEnemy *)0x0) break;
            uVar9 = (uint)*(byte *)((int)*(void **)puVar3 + 0xa8);
            if (((*(byte *)((int)__this_00->klass + 0xa8) < uVar9) ||
                (method_00 = *(void **)(*(int *)((int)__this_00->klass + 0x58) + uVar9 * 4 + -4),
                method_00 != *(void **)puVar3)) || (__this_00 == (RobotEnemy *)0x0)) break;
            RobotEnemy::Loop(__this_00,robot,method_00);
            uVar12 = uVar12 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Robot__Move (Robot_o* __this, const MethodInfo* method);
// RVA 0x25c890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::Move(Robot *__this,void *method)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined4 extraout_r0;
  UnityEngine_Transform *pUVar3;
  float extraout_r0_00;
  Robot *robot;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  RobotEnemy *__this_00;
  void *method_00;
  uint uVar7;
  UnityEngine_Transform *unaff_r5;
  undefined4 uVar8;
  System_Collections_Hashtable *pSVar9;
  undefined4 unaff_r8;
  uint uVar10;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 UVar11;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  Robot *pRStack_80;
  UnityEngine_Transform *pUStack_7c;
  undefined1 *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  UnityEngine_Transform *pUStack_64;
  undefined4 uStack_60;
  void *apvStack_5c [3];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  UnityEngine_Transform *pUStack_48;
  UnityEngine_Transform UStack_44;
  void *pvStack_34;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (__this->o != (UnityEngine_GameObject *)0x0) {
    unaff_r11 = 0;
    unaff_r5 = UnityEngine.GameObject::get_transform(__this->o,(void *)0x0);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    UVar11 = UnityEngine.Vector3::get_forward(auStack_2c,(void *)0x0);
    UVar11.y = UVar11.z;
    uVar1 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x40e0000040e00000,2,0x20);
    UVar11.x = (undefined4)((ulonglong)uVar1 >> 0x20);
    uStack_6c = uStack_28;
    uStack_68 = uStack_24;
    pUStack_64 = (UnityEngine_Transform *)0x0;
    UVar11.z = extraout_s3;
    UVar11 = UnityEngine.Vector3::op_Multiply
                       (&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,(float)uVar1,UVar11,
                        (void *)0x0);
    if (unaff_r5 != (UnityEngine_Transform *)0x0) {
      unaff_r10 = 1;
      uStack_6c = 1;
      uStack_68 = 0;
      UnityEngine.Transform::Translate
                (unaff_r5,UVar11,(int)UStack_44.m_UnityRuntimeReferenceData.cachedPtr,pvStack_34);
      if (__this->o != (UnityEngine_GameObject *)0x0) {
        unaff_r8 = 0;
        pUVar3 = UnityEngine.GameObject::get_transform(__this->o,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_44,pUVar3);
          UVar11 = UnityEngine.Vector3::get_zero(&uStack_50,(void *)0x0);
          uStack_6c = uStack_50;
          uStack_68 = uStack_4c;
          pUStack_64 = pUStack_48;
          uStack_60 = 0;
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3_00;
          b.z = extraout_s5;
          UnityEngine.Vector3::Distance((void *)0x0,UVar11,b,UStack_44.klass);
          if (extraout_r0_00 <= 20.0) {
            return;
          }
          unaff_r5 = pUStack_48;
          if (__this->o != (UnityEngine_GameObject *)0x0) {
            unaff_r5 = (UnityEngine_Transform *)0x0;
            pUVar3 = UnityEngine.GameObject::get_transform(__this->o,(void *)0x0);
            UVar11 = UnityEngine.Vector3::get_zero(apvStack_5c,(void *)0x0);
            __this = (Robot *)0x0;
            if (pUVar3 != (UnityEngine_Transform *)0x0) {
              uStack_6c = 0;
              UnityEngine.Transform::set_position(pUVar3,UVar11,apvStack_5c[0]);
              return;
            }
          }
        }
      }
    }
  }
  robot = (Robot *)func_0x00e899f0();
  uStack_70 = 0x26097f;
  uStack_8c = unaff_r8;
  uStack_88 = unaff_r10;
  uStack_84 = unaff_r11;
  pRStack_80 = __this;
  pUStack_7c = unaff_r5;
  puStack_74 = auStack_2c + 0x24;
  if (cRam0141ec5c == '\0') {
    uVar4 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar4;
    uVar4 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar4;
    cRam0141ec5c = '\x01';
  }
  if (robot->enemyList != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_94,0x17);
    uVar4 = (*(code *)*puStack_90)(uStack_94);
    uVar8 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar8);
    iVar5 = func_0x00e860a0(uVar8,uVar4);
    if (robot->enemyList != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&uStack_94,0x1c);
      iVar6 = (*(code *)*puStack_90)(uStack_94);
      if (iVar6 != 0) {
        func_0x00e97d9c(&uStack_94,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_90)(uStack_94,iVar5,0);
        puVar2 = PTR_DAT_0127ebe4;
        if (iVar5 != 0) {
          uVar10 = 0;
          while( true ) {
            if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar10) {
              return;
            }
            pSVar9 = robot->enemyList;
            if (*(uint *)(iVar5 + 0xc) <= uVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pSVar9 == (System_Collections_Hashtable *)0x0) break;
            uVar4 = *(undefined4 *)(iVar5 + 0x10 + uVar10 * 4);
            func_0x00e97d5c(&uStack_94,0x1e,pSVar9);
            __this_00 = (RobotEnemy *)(*(code *)*puStack_90)(uStack_94,uVar4);
            if (__this_00 == (RobotEnemy *)0x0) break;
            uVar7 = (uint)*(byte *)((int)*(void **)puVar2 + 0xa8);
            if (((*(byte *)((int)__this_00->klass + 0xa8) < uVar7) ||
                (method_00 = *(void **)(*(int *)((int)__this_00->klass + 0x58) + uVar7 * 4 + -4),
                method_00 != *(void **)puVar2)) || (__this_00 == (RobotEnemy *)0x0)) break;
            RobotEnemy::Loop(__this_00,robot,method_00);
            uVar10 = uVar10 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Robot__UpdateEnemy (Robot_o* __this, const MethodInfo* method);
// RVA 0x25c980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::UpdateEnemy(Robot *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  RobotEnemy *__this_00;
  void *method_00;
  uint uVar5;
  undefined4 uVar6;
  System_Collections_Hashtable *pSVar7;
  uint uVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ec5c == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar2;
    cRam0141ec5c = '\x01';
  }
  if (__this->enemyList != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    uVar2 = (*(code *)*puStack_24)(uStack_28);
    uVar6 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar6);
    iVar3 = func_0x00e860a0(uVar6,uVar2);
    if (__this->enemyList != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&uStack_28,0x1c);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 != 0) {
        func_0x00e97d9c(&uStack_28,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_24)(uStack_28,iVar3,0);
        puVar1 = PTR_DAT_0127ebe4;
        if (iVar3 != 0) {
          uVar8 = 0;
          while( true ) {
            if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar8) {
              return;
            }
            pSVar7 = __this->enemyList;
            if (*(uint *)(iVar3 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pSVar7 == (System_Collections_Hashtable *)0x0) break;
            uVar2 = *(undefined4 *)(iVar3 + 0x10 + uVar8 * 4);
            func_0x00e97d5c(&uStack_28,0x1e,pSVar7);
            __this_00 = (RobotEnemy *)(*(code *)*puStack_24)(uStack_28,uVar2);
            if (__this_00 == (RobotEnemy *)0x0) break;
            uVar5 = (uint)*(byte *)((int)*(void **)puVar1 + 0xa8);
            if (((*(byte *)((int)__this_00->klass + 0xa8) < uVar5) ||
                (method_00 = *(void **)(*(int *)((int)__this_00->klass + 0x58) + uVar5 * 4 + -4),
                method_00 != *(void **)puVar1)) || (__this_00 == (RobotEnemy *)0x0)) break;
            RobotEnemy::Loop(__this_00,__this,method_00);
            uVar8 = uVar8 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void Robot___ctor (Robot_o* __this, const MethodInfo* method);
// RVA 0x25cecc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::_ctor(Robot *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  TimeManager *__this_00;
  GameApp *__this_01;
  Lobby *__this_02;
  UnityEngine_GameObject *__this_03;
  InputInfo *__this_04;
  System_Collections_Hashtable *__this_05;
  Timer *pTVar4;
  RobotState *pRVar5;
  undefined4 extraout_r0;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  float period;
  float interval;
  float interval_00;
  undefined8 uVar12;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 *puStack_40;
  
  if (cRam0141ec54 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x309);
    *(undefined4 *)PTR_DAT_0127e890 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x138);
    *(undefined4 *)PTR_DAT_0127d7b8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x44f);
    *(undefined4 *)PTR_DAT_0127f4ec = uVar2;
    uVar2 = func_0x00e8e7f8(0x450);
    *(undefined4 *)PTR_DAT_0127f4f4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x451);
    *(undefined4 *)PTR_DAT_0127f4f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x452);
    cRam0141ec54 = '\x01';
    *(undefined4 *)PTR_DAT_0127f4f8 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127e890;
  __this->userName = (void *)**(undefined4 **)(iVar3 + 0x50);
  __this_00 = (TimeManager *)func_0x00e919f4(*(undefined4 *)puVar1);
  TimeManager::_ctor(__this_00,(void *)0x0);
  __this->timeMgr = __this_00;
  __this_01 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb14);
  GameApp::_ctor(__this_01,(void *)0x0);
  __this->gameApp = __this_01;
  __this_02 = (Lobby *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbe4);
  Lobby::_ctor(__this_02,(void *)0x0);
  __this->lobby = __this_02;
  __this_03 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(__this_03,(void *)0x0);
  __this->o = __this_03;
  __this_04 = (InputInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7b8);
  InputInfo::_ctor(__this_04,(void *)0x0);
  __this->inputInfo = __this_04;
  __this_05 = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
  System.Collections.Hashtable::_ctor(__this_05,(void *)0x0);
  __this->enemyList = __this_05;
  puVar1 = PTR_DAT_0127ccb4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->spawnEnemyTimer = pTVar4;
  __this->maxPlayer = 3;
  pRVar5 = (RobotState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4ec);
  System.Object::_ctor(pRVar5,(void *)0x0);
  __this->IdleState = pRVar5;
  pRVar5 = (RobotState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4f4);
  System.Object::_ctor(pRVar5,(void *)0x0);
  __this->MasterInRoomState = pRVar5;
  pRVar5 = (RobotState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4f0);
  System.Object::_ctor(pRVar5,(void *)0x0);
  __this->InRoomState = pRVar5;
  pRVar5 = (RobotState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4f8);
  System.Object::_ctor(pRVar5,(void *)0x0);
  __this->PlayingState = pRVar5;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->sendingTimer = pTVar4;
  System.Object::_ctor(__this,(void *)0x0);
  if (__this->timeMgr != (TimeManager *)0x0) {
    TimeManager::Init(__this->timeMgr,(void *)0x0);
    if (__this->timeMgr != (TimeManager *)0x0) {
      TimeManager::setMaxLoopTimes(__this->timeMgr,-1,(void *)0x0);
      if (__this->timeMgr != (TimeManager *)0x0) {
        TimeManager::setPeriod(__this->timeMgr,period,(void *)0x3f800000);
        __this->State = __this->IdleState;
        if (__this->spawnEnemyTimer != (Timer *)0x0) {
          Timer::SetTimer(__this->spawnEnemyTimer,interval,false,(void *)0x0);
          if (__this->sendingTimer != (Timer *)0x0) {
            Timer::SetTimer(__this->sendingTimer,interval_00,true,(void *)0x0);
            if (__this->lobby != (Lobby *)0x0) {
              __this->lobby-><IsMasterPlayer>k__BackingField = false;
              return;
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar12 >> 0x20);
  *(int *)((int)uVar12 + 0x40) = iVar3;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = extraout_r0;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141ec60 == '\0') {
    uVar2 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar2;
    uVar2 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar2;
    cRam0141ec60 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb64;
  iVar11 = *(int *)(iVar3 + 0x2c);
  uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_48);
  if (iVar11 != 0) {
    func_0x00e97d5c(&uStack_44,0x1e,iVar11);
    piVar6 = (int *)(*(code *)*puStack_40)(uStack_44,uVar2);
    if (piVar6 != (int *)0x0) {
      uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127ebe4 + 0xa8);
      if (((uVar8 <= *(byte *)(*piVar6 + 0xa8)) &&
          (*(int *)(*(int *)(*piVar6 + 0x58) + uVar8 * 4 + -4) == *(int *)PTR_DAT_0127ebe4)) &&
         (piVar6 != (int *)0x0)) {
        UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)piVar6[2],(void *)0x0);
        iVar3 = *(int *)(iVar3 + 0x2c);
        uVar2 = func_0x00e91990(*(undefined4 *)puVar1,auStack_4c);
        if (iVar3 != 0) {
          func_0x00e97d5c(&uStack_44,0x25,iVar3);
          (*(code *)*puStack_40)(uStack_44,uVar2);
          return;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141ec64 == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar2;
    cRam0141ec64 = '\x01';
  }
  if (*(int *)(iVar3 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_74,0x17);
    uVar2 = (*(code *)*puStack_70)(uStack_74);
    uVar10 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar10);
    iVar11 = func_0x00e860a0(uVar10,uVar2);
    if (*(int *)(iVar3 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_74,0x1c);
      iVar7 = (*(code *)*puStack_70)(uStack_74);
      if (iVar7 != 0) {
        func_0x00e97d9c(&uStack_74,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_70)(uStack_74,iVar11,0);
        puVar1 = PTR_DAT_0127ebe4;
        if (iVar11 != 0) {
          uVar8 = 0;
          while( true ) {
            iVar7 = *(int *)(iVar3 + 0x2c);
            if ((int)*(uint *)(iVar11 + 0xc) <= (int)uVar8) break;
            if (*(uint *)(iVar11 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar7 == 0) goto LAB_00261454;
            uVar2 = *(undefined4 *)(iVar11 + 0x10 + uVar8 * 4);
            func_0x00e97d5c(&uStack_74,0x1e,iVar7);
            piVar6 = (int *)(*(code *)*puStack_70)(uStack_74,uVar2);
            if (piVar6 == (int *)0x0) goto LAB_00261454;
            uVar9 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)(*piVar6 + 0xa8) < uVar9) ||
                (*(int *)(*(int *)(*piVar6 + 0x58) + uVar9 * 4 + -4) != *(int *)puVar1)) ||
               (piVar6 == (int *)0x0)) goto LAB_00261454;
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)piVar6[2],(void *)0x0);
            uVar8 = uVar8 + 1;
          }
          if (iVar7 != 0) {
            func_0x00e97d5c(&uStack_74,0x22,iVar7);
            (*(code *)*puStack_70)(uStack_74);
            return;
          }
        }
      }
    }
  }
LAB_00261454:
  func_0x00e899f0();
  return;
}



// void Robot__SetState (Robot_o* __this, RobotState_o* state, const MethodInfo* method);
// RVA 0x25d1c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::SetState(Robot *__this,RobotState *state,void *method)

{
  undefined2 uVar1;
  undefined *puVar2;
  float extraout_r0;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined2 auStack_38 [2];
  undefined2 auStack_34 [2];
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  __this->State = state;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (state != (RobotState *)0x0) {
    state->EnterStateTime = extraout_r0;
    return;
  }
  uVar11 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if (cRam0141ec60 == '\0') {
    uVar3 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar3;
    uVar3 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar3;
    cRam0141ec60 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb64;
  iVar10 = *(int *)((int)uVar11 + 0x2c);
  uVar1 = (undefined2)((ulonglong)uVar11 >> 0x20);
  auStack_34[0] = uVar1;
  uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_34);
  if (iVar10 != 0) {
    func_0x00e97d5c(&uStack_30,0x1e,iVar10);
    piVar4 = (int *)(*(code *)*puStack_2c)(uStack_30,uVar3);
    if (piVar4 != (int *)0x0) {
      uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127ebe4 + 0xa8);
      if (((uVar8 <= *(byte *)(*piVar4 + 0xa8)) &&
          (*(int *)(*(int *)(*piVar4 + 0x58) + uVar8 * 4 + -4) == *(int *)PTR_DAT_0127ebe4)) &&
         (piVar4 != (int *)0x0)) {
        UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)piVar4[2],(void *)0x0);
        iVar10 = *(int *)((int)uVar11 + 0x2c);
        auStack_38[0] = uVar1;
        uVar3 = func_0x00e91990(*(undefined4 *)puVar2,auStack_38);
        if (iVar10 != 0) {
          func_0x00e97d5c(&uStack_30,0x25,iVar10);
          (*(code *)*puStack_2c)(uStack_30,uVar3);
          return;
        }
      }
    }
  }
  iVar10 = func_0x00e899f0();
  puStack_54 = puVar2;
  uStack_58 = uVar5;
  if (cRam0141ec64 == '\0') {
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar5;
    uVar5 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar5;
    cRam0141ec64 = '\x01';
  }
  if (*(int *)(iVar10 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_60,0x17);
    uVar5 = (*(code *)*puStack_5c)(uStack_60);
    uVar3 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar3);
    iVar6 = func_0x00e860a0(uVar3,uVar5);
    if (*(int *)(iVar10 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_60,0x1c);
      iVar7 = (*(code *)*puStack_5c)(uStack_60);
      if (iVar7 != 0) {
        func_0x00e97d9c(&uStack_60,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_5c)(uStack_60,iVar6,0);
        puVar2 = PTR_DAT_0127ebe4;
        if (iVar6 != 0) {
          uVar8 = 0;
          while( true ) {
            iVar7 = *(int *)(iVar10 + 0x2c);
            if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar8) break;
            if (*(uint *)(iVar6 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar7 == 0) goto LAB_00261454;
            uVar5 = *(undefined4 *)(iVar6 + 0x10 + uVar8 * 4);
            func_0x00e97d5c(&uStack_60,0x1e,iVar7);
            piVar4 = (int *)(*(code *)*puStack_5c)(uStack_60,uVar5);
            if (piVar4 == (int *)0x0) goto LAB_00261454;
            uVar9 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
            if (((*(byte *)(*piVar4 + 0xa8) < uVar9) ||
                (*(int *)(*(int *)(*piVar4 + 0x58) + uVar9 * 4 + -4) != *(int *)puVar2)) ||
               (piVar4 == (int *)0x0)) goto LAB_00261454;
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)piVar4[2],(void *)0x0);
            uVar8 = uVar8 + 1;
          }
          if (iVar7 != 0) {
            func_0x00e97d5c(&uStack_60,0x22,iVar7);
            (*(code *)*puStack_5c)(uStack_60);
            return;
          }
        }
      }
    }
  }
LAB_00261454:
  func_0x00e899f0();
  return;
}



// void Robot__RemoveEnemy (Robot_o* __this, int16_t enemyID, const MethodInfo* method);
// RVA 0x25d1ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::RemoveEnemy(Robot *__this,short enemyID,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  System_Collections_Hashtable *pSVar10;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int iStack_4c;
  undefined *puStack_48;
  short asStack_2c [2];
  short asStack_28 [2];
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ec60 == '\0') {
    uVar2 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar2;
    uVar2 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar2;
    cRam0141ec60 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb64;
  pSVar10 = __this->enemyList;
  asStack_28[0] = enemyID;
  uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_28);
  if (pSVar10 != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_24,0x1e,pSVar10);
    piVar3 = (int *)(*(code *)*puStack_20)(uStack_24,uVar2);
    if (piVar3 != (int *)0x0) {
      uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127ebe4 + 0xa8);
      if (((uVar7 <= *(byte *)(*piVar3 + 0xa8)) &&
          (*(int *)(*(int *)(*piVar3 + 0x58) + uVar7 * 4 + -4) == *(int *)PTR_DAT_0127ebe4)) &&
         (piVar3 != (int *)0x0)) {
        UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)piVar3[2],(void *)0x0);
        pSVar10 = __this->enemyList;
        asStack_2c[0] = enemyID;
        uVar2 = func_0x00e91990(*(undefined4 *)puVar1,asStack_2c);
        if (pSVar10 != (System_Collections_Hashtable *)0x0) {
          func_0x00e97d5c(&uStack_24,0x25,pSVar10);
          (*(code *)*puStack_20)(uStack_24,uVar2);
          return;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  puStack_48 = puVar1;
  iStack_4c = (int)enemyID;
  if (cRam0141ec64 == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar2;
    cRam0141ec64 = '\x01';
  }
  if (*(int *)(iVar4 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_54,0x17);
    uVar2 = (*(code *)*puStack_50)(uStack_54);
    uVar9 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar9);
    iVar5 = func_0x00e860a0(uVar9,uVar2);
    if (*(int *)(iVar4 + 0x2c) != 0) {
      func_0x00e97d5c(&uStack_54,0x1c);
      iVar6 = (*(code *)*puStack_50)(uStack_54);
      if (iVar6 != 0) {
        func_0x00e97d9c(&uStack_54,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_50)(uStack_54,iVar5,0);
        puVar1 = PTR_DAT_0127ebe4;
        if (iVar5 != 0) {
          uVar7 = 0;
          while( true ) {
            iVar6 = *(int *)(iVar4 + 0x2c);
            if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar7) break;
            if (*(uint *)(iVar5 + 0xc) <= uVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar6 == 0) goto LAB_00261454;
            uVar2 = *(undefined4 *)(iVar5 + 0x10 + uVar7 * 4);
            func_0x00e97d5c(&uStack_54,0x1e,iVar6);
            piVar3 = (int *)(*(code *)*puStack_50)(uStack_54,uVar2);
            if (piVar3 == (int *)0x0) goto LAB_00261454;
            uVar8 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)(*piVar3 + 0xa8) < uVar8) ||
                (*(int *)(*(int *)(*piVar3 + 0x58) + uVar8 * 4 + -4) != *(int *)puVar1)) ||
               (piVar3 == (int *)0x0)) goto LAB_00261454;
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)piVar3[2],(void *)0x0);
            uVar7 = uVar7 + 1;
          }
          if (iVar6 != 0) {
            func_0x00e97d5c(&uStack_54,0x22,iVar6);
            (*(code *)*puStack_50)(uStack_54);
            return;
          }
        }
      }
    }
  }
LAB_00261454:
  func_0x00e899f0();
  return;
}



// void Robot__ClearAllEnemies (Robot_o* __this, const MethodInfo* method);
// RVA 0x25d2dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::ClearAllEnemies(Robot *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  System_Collections_Hashtable *pSVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ec64 == '\0') {
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar2;
    uVar2 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar2;
    cRam0141ec64 = '\x01';
  }
  if (__this->enemyList != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    uVar2 = (*(code *)*puStack_24)(uStack_28);
    uVar8 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar8);
    iVar3 = func_0x00e860a0(uVar8,uVar2);
    if (__this->enemyList != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&uStack_28,0x1c);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 != 0) {
        func_0x00e97d9c(&uStack_28,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_24)(uStack_28,iVar3,0);
        puVar1 = PTR_DAT_0127ebe4;
        if (iVar3 != 0) {
          uVar9 = 0;
          while( true ) {
            pSVar7 = __this->enemyList;
            if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar9) break;
            if (*(uint *)(iVar3 + 0xc) <= uVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pSVar7 == (System_Collections_Hashtable *)0x0) goto LAB_00261454;
            uVar2 = *(undefined4 *)(iVar3 + 0x10 + uVar9 * 4);
            func_0x00e97d5c(&uStack_28,0x1e,pSVar7);
            piVar5 = (int *)(*(code *)*puStack_24)(uStack_28,uVar2);
            if (piVar5 == (int *)0x0) goto LAB_00261454;
            uVar6 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)(*piVar5 + 0xa8) < uVar6) ||
                (*(int *)(*(int *)(*piVar5 + 0x58) + uVar6 * 4 + -4) != *(int *)puVar1)) ||
               (piVar5 == (int *)0x0)) goto LAB_00261454;
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)piVar5[2],(void *)0x0);
            uVar9 = uVar9 + 1;
          }
          if (pSVar7 != (System_Collections_Hashtable *)0x0) {
            func_0x00e97d5c(&uStack_28,0x22,pSVar7);
            (*(code *)*puStack_24)(uStack_28);
            return;
          }
        }
      }
    }
  }
LAB_00261454:
  func_0x00e899f0();
  return;
}



