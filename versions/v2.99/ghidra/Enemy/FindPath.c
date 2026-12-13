// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__FindPath (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21fdf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::FindPath(Enemy *__this,void *method)

{
  UnityEngine_Ray ray;
  undefined1 auVar1 [4];
  Enemy *pEVar2;
  UnityEngine_GameObject *pUVar3;
  bool bVar4;
  float extraout_r0;
  float extraout_r0_00;
  Lobby *__this_00;
  int iVar5;
  UnityEngine_Component *pUVar6;
  UnityEngine_GameObject *pUVar7;
  WayPoint *pWVar8;
  float extraout_r0_01;
  float extraout_r0_02;
  void *method_00;
  code *pcVar9;
  UnityEngine_Transform *pUVar10;
  void *pvVar11;
  AStarPathFinding *pAVar12;
  Player *pPVar13;
  UnityEngine_Object *x;
  UnityEngine_RaycastHit *hitInfo;
  float extraout_s0;
  float extraout_s0_00;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 target;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  UnityEngine_Vector3 enemyPos;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 enemyPos_00;
  undefined8 extraout_var_15;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 uVar16;
  undefined4 extraout_s4_04;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  void *pvVar17;
  void *pvVar18;
  undefined4 uVar19;
  undefined1 auStack_a0 [4];
  Enemy *pEStack_9c;
  UnityEngine_GameObject *pUStack_98;
  void *pvStack_94;
  void *pvStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [12];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  UnityEngine_Transform UStack_64;
  WayPoint WStack_58;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  UnityEngine_Transform UStack_30;
  
  if (cRam00e725e1 == '\0') {
    func_0x00b9583c(0xf82);
    cRam00e725e1 = '\x01';
  }
  (**(code **)((int)__this->klass + 0x184))(__this,*(undefined4 *)((int)__this->klass + 0x188));
  pUVar10 = __this->target;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a0,pUVar10);
  pUVar3 = pUStack_98;
  auVar1 = auStack_a0;
  bVar4 = ArriveAtTargetWaypoint(__this,method_00);
  if ((!bVar4) &&
     (UnityEngine.Time::get_time((void *)0x0,(void *)0x0),
     extraout_r0 - __this->lastPathFindingTime <= 3.0 / __this->runSpeed)) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastPathFindingTime = extraout_r0_00;
  pUVar10 = __this->enemyTransform;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a0,pUVar10);
  pEVar2 = pEStack_9c;
  pvVar11 = (void *)(__this->lastTarget).x;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar15 = UnityEngine.Vector3::get_zero(&UStack_30,(void *)0x0);
  uVar19 = 0;
  rhs.y = (float)extraout_s4;
  rhs.x = (float)extraout_s3;
  rhs.z = extraout_s5;
  bVar4 = UnityEngine.Vector3::op_Equality((void *)0x0,UVar15,rhs,pvVar11);
  pvVar11 = UStack_30.klass;
  pvVar17 = UStack_30.monitor;
  pvVar18 = UStack_30.m_CachedPtr;
  if (bVar4) {
    pUVar10 = __this->target;
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
      pvVar18 = UStack_30.m_CachedPtr;
    }
    UVar15 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a0,pUVar10);
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      UVar15.x = (float)func_0x00ba83b8();
      UVar15.y = (float)(int)extraout_var;
      UVar15.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (Lobby *)0x0) {
      UVar15.x = (float)func_0x00bbf674();
      UVar15.y = (float)(int)extraout_var_00;
      UVar15.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    pvVar11 = (void *)Lobby::GetChannelID(__this_00,(void *)0x0);
    pvVar17 = (void *)0x0;
    ChangeTarget(__this,UVar15,(int)auStack_a0,SUB41(pEStack_9c,0),pUStack_98);
  }
  hitInfo = &__this->rayhit;
  pcVar9 = *(code **)((int)__this->klass + 0x19c);
  iVar5 = (*pcVar9)(__this,hitInfo,*(undefined4 *)((int)__this->klass + 0x1a0),pcVar9,pvVar11,
                    pvVar17,pvVar18,uVar19);
  if (iVar5 != 1) {
    return;
  }
  pUVar10 = __this->target;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a0,pUVar10);
  pUVar10 = __this->enemyTransform;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Transform::get_position(&UStack_30,pUVar10);
  uVar19 = extraout_s3_00;
  uVar16 = extraout_s4_00;
  fVar14 = extraout_s5_00;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_01;
    a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    uVar19 = extraout_s3_01;
    uVar16 = extraout_s4_01;
    fVar14 = extraout_s5_01;
  }
  b.y = (float)uVar16;
  b.x = (float)uVar19;
  b.z = fVar14;
  UnityEngine.Vector3::op_Subtraction(&uStack_40,a,b,(void *)0x0);
  pPVar13 = __this->targetPlayer;
  if (pPVar13 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = (**(code **)((int)pPVar13->klass + 0xd4))
                    (pPVar13,*(undefined4 *)((int)pPVar13->klass + 0xd8));
  if (iVar5 == 1) {
    pUVar6 = (UnityEngine_Component *)func_0x00b85d88(hitInfo,0);
    target.y = (float)(int)extraout_var_02;
    target.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    target.x = extraout_s0;
    if (pUVar6 == (UnityEngine_Component *)0x0) {
      target.x = (float)func_0x00bbf674();
      target.y = (float)(int)extraout_var_03;
      target.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    }
    pUVar7 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      target.x = (float)func_0x00bbf674();
      target.y = (float)(int)extraout_var_04;
      target.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    iVar5 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      target.x = (float)func_0x00ba83b8();
      target.y = (float)(int)extraout_var_05;
      target.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    }
    if (iVar5 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) goto LAB_00230154;
LAB_0023020c:
    pPVar13 = __this->targetPlayer;
    if (pPVar13 == (Player *)0x0) {
      target.x = (float)func_0x00bbf674();
      target.y = (float)(int)extraout_var_10;
      target.z = (float)(int)((ulonglong)extraout_var_10 >> 0x20);
    }
    Player::GetUserID(pPVar13,(void *)0x0);
    ChangeTarget(__this,target,(int)auVar1,SUB41(pEVar2,0),pUVar3);
    pAVar12 = __this->aStarPathFinding;
    if (pAVar12 == (AStarPathFinding *)0x0) {
      func_0x00bbf674();
    }
    AStarPathFinding::Reset(pAVar12,(void *)0x0);
    __this->seePlayer = true;
  }
  else {
LAB_00230154:
    pPVar13 = __this->targetPlayer;
    if (pPVar13 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = (**(code **)((int)pPVar13->klass + 0xd4))
                      (pPVar13,*(undefined4 *)((int)pPVar13->klass + 0xd8));
    if (iVar5 == 0) {
      pUVar6 = (UnityEngine_Component *)func_0x00b85d88(hitInfo,0);
      target.y = (float)(int)extraout_var_06;
      target.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      target.x = extraout_s0_00;
      if (pUVar6 == (UnityEngine_Component *)0x0) {
        target.x = (float)func_0x00bbf674();
        target.y = (float)(int)extraout_var_07;
        target.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
      }
      pUVar7 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0);
      if (pUVar7 == (UnityEngine_GameObject *)0x0) {
        target.x = (float)func_0x00bbf674();
        target.y = (float)(int)extraout_var_08;
        target.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
      }
      iVar5 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        target.x = (float)func_0x00ba83b8();
        target.y = (float)(int)extraout_var_09;
        target.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
      }
      if (iVar5 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) goto LAB_0023020c;
    }
    __this->seePlayer = false;
    pUVar10 = __this->enemyTransform;
    pAVar12 = __this->aStarPathFinding;
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    enemyPos = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a0,pUVar10);
    if (pAVar12 == (AStarPathFinding *)0x0) {
      enemyPos.x = (float)func_0x00bbf674();
      enemyPos.y = (float)(int)extraout_var_11;
      enemyPos.z = (float)(int)((ulonglong)extraout_var_11 >> 0x20);
    }
    bVar4 = AStarPathFinding::GetNextWayPoint
                      (pAVar12,enemyPos,(Player *)auStack_a0,pEStack_9c,pUStack_98);
    if (bVar4) {
      pAVar12 = __this->aStarPathFinding;
      if (pAVar12 == (AStarPathFinding *)0x0) {
        func_0x00bbf674();
      }
      pWVar8 = AStarPathFinding::get_Target(pAVar12,(void *)0x0);
      if (pWVar8 != (WayPoint *)0x0) {
        pAVar12 = __this->aStarPathFinding;
        if (pAVar12 == (AStarPathFinding *)0x0) {
          func_0x00bbf674();
        }
        pWVar8 = AStarPathFinding::get_Target(pAVar12,(void *)0x0);
        if (pWVar8 == (WayPoint *)0x0) {
          func_0x00bbf674();
        }
        UVar15 = WayPoint::get_Position((WayPoint *)auStack_a0,pWVar8);
        ChangeTarget(__this,UVar15,(int)auStack_a0,SUB41(pEStack_9c,0),pUStack_98);
      }
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (5.0 < extraout_r0_01 - __this->lastReCheckPathTime) {
      x = (UnityEngine_Object *)__this->enemyTransform;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar4 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar4) {
        pAVar12 = __this->aStarPathFinding;
        if (pAVar12 == (AStarPathFinding *)0x0) {
          func_0x00bbf674();
        }
        pWVar8 = AStarPathFinding::get_Target(pAVar12,(void *)0x0);
        if (pWVar8 != (WayPoint *)0x0) {
          pUVar10 = __this->enemyTransform;
          if (pUVar10 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_30,pUVar10);
          uStack_38 = 0;
          uStack_3c = 0;
          uStack_40 = 0;
          a_00.x = (float)func_0x00ae7d38(&uStack_40,0,0x3f000000,0,0);
          a_00.y = (float)(int)extraout_var_12;
          a_00.z = (float)(int)((ulonglong)extraout_var_12 >> 0x20);
          uVar19 = extraout_s3_02;
          uVar16 = extraout_s4_02;
          fVar14 = extraout_s5_02;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            a_00.x = (float)func_0x00ba83b8();
            a_00.y = (float)(int)extraout_var_13;
            a_00.z = (float)(int)((ulonglong)extraout_var_13 >> 0x20);
            uVar19 = extraout_s3_03;
            uVar16 = extraout_s4_03;
            fVar14 = extraout_s5_03;
          }
          b_00.y = (float)uVar16;
          b_00.x = (float)uVar19;
          b_00.z = fVar14;
          UnityEngine.Vector3::op_Addition(&WStack_58.distances,a_00,b_00,(void *)0x0);
          pAVar12 = __this->aStarPathFinding;
          if (pAVar12 == (AStarPathFinding *)0x0) {
            func_0x00bbf674();
          }
          pWVar8 = AStarPathFinding::get_Target(pAVar12,(void *)0x0);
          if (pWVar8 == (WayPoint *)0x0) {
            func_0x00bbf674();
          }
          WayPoint::get_Position(&WStack_58,pWVar8);
          pUVar10 = __this->enemyTransform;
          if (pUVar10 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_64,pUVar10);
          uStack_68 = 0;
          uStack_6c = 0;
          uStack_70 = 0;
          a_01.x = (float)func_0x00ae7d38(&uStack_70,0,0x3f000000,0,0);
          a_01.y = (float)(int)extraout_var_14;
          a_01.z = (float)(int)((ulonglong)extraout_var_14 >> 0x20);
          b_01.y = (float)extraout_s4_04;
          b_01.x = (float)extraout_s3_04;
          b_01.z = extraout_s5_04;
          UVar15 = UnityEngine.Vector3::op_Addition(auStack_7c,a_01,b_01,(void *)0x0);
          uVar19 = 0;
          b_02.y = (float)b_01.y;
          b_02.x = (float)extraout_s3_05;
          b_02.z = b_01.z;
          UnityEngine.Vector3::op_Subtraction(&uStack_88,UVar15,b_02,(void *)0x0);
          func_0x00112de0(auStack_a0,0x18);
          fVar14 = (float)func_0x00ae8cd0(auStack_a0,WStack_58.distances,WStack_58.adjacentWayPoints
                                          ,WStack_58.<HelpDistance>k__BackingField,uStack_88,
                                          uStack_84,uStack_80,0,uVar19);
          pUVar3 = pUStack_98;
          pEVar2 = pEStack_9c;
          auVar1 = auStack_a0;
          (__this->ray).m_Origin.x = (float)auStack_a0;
          (__this->ray).m_Origin.y = (float)pEStack_9c;
          (__this->ray).m_Origin.z = (float)pUStack_98;
          (__this->ray).m_Direction.x = (float)pvStack_94;
          (__this->ray).m_Direction.y = (float)pvStack_90;
          (__this->ray).m_Direction.z = fStack_8c;
          if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0))
          {
            fVar14 = (float)func_0x00ba83b8();
          }
          iVar5 = *(int *)(_DAT_00e64ff4 + 0x50);
          ray.m_Direction.y = (float)pvStack_90;
          ray.m_Direction.x = (float)pvStack_94;
          ray.m_Direction.z = fStack_8c;
          ray.m_Origin.y = (float)pEVar2;
          ray.m_Origin.x = (float)auVar1;
          ray.m_Origin.z = (float)pUVar3;
          bVar4 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray,hitInfo,fVar14,0x42c80000,
                             (void *)(1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                                      1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                      1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                                     1 << (*(uint *)(iVar5 + 0x30) & 0x1f)));
          if (bVar4) {
            pAVar12 = __this->aStarPathFinding;
            if (pAVar12 == (AStarPathFinding *)0x0) {
              func_0x00bbf674();
            }
            AStarPathFinding::Reset(pAVar12,(void *)0x0);
            pUVar10 = __this->enemyTransform;
            pAVar12 = __this->aStarPathFinding;
            if (pUVar10 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            enemyPos_00 = UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)auStack_a0,pUVar10);
            if (pAVar12 == (AStarPathFinding *)0x0) {
              enemyPos_00.x = (float)func_0x00bbf674();
              enemyPos_00.y = (float)(int)extraout_var_15;
              enemyPos_00.z = (float)(int)((ulonglong)extraout_var_15 >> 0x20);
            }
            bVar4 = AStarPathFinding::GetNextWayPoint
                              (pAVar12,enemyPos_00,(Player *)auStack_a0,pEStack_9c,pUStack_98);
            if (bVar4) {
              pAVar12 = __this->aStarPathFinding;
              if (pAVar12 == (AStarPathFinding *)0x0) {
                func_0x00bbf674();
              }
              pWVar8 = AStarPathFinding::get_Target(pAVar12,(void *)0x0);
              if (pWVar8 != (WayPoint *)0x0) {
                pAVar12 = __this->aStarPathFinding;
                if (pAVar12 == (AStarPathFinding *)0x0) {
                  func_0x00bbf674();
                }
                pWVar8 = AStarPathFinding::get_Target(pAVar12,(void *)0x0);
                if (pWVar8 == (WayPoint *)0x0) {
                  func_0x00bbf674();
                }
                UVar15 = WayPoint::get_Position((WayPoint *)auStack_a0,pWVar8);
                ChangeTarget(__this,UVar15,(int)auStack_a0,(bool)pEStack_9c._0_1_,pUStack_98);
              }
            }
          }
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->lastReCheckPathTime = extraout_r0_02;
        }
      }
    }
  }
  return;
}
