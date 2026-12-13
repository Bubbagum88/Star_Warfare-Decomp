// Robot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
