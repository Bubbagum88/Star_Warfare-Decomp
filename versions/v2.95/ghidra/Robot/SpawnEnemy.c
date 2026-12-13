// Robot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
