// Mutalisk - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mutalisk__FindPath (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x4308e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::FindPath(Mutalisk *__this,void *method)

{
  UnityEngine_Ray ray;
  void *pvVar1;
  void *pvVar2;
  UnityEngine_GameObject *method_00;
  Enemy *enemy;
  bool bVar3;
  float extraout_r0;
  float extraout_r0_00;
  Lobby *__this_00;
  void *pvVar4;
  int iVar5;
  UnityEngine_Component *pUVar6;
  UnityEngine_GameObject *pUVar7;
  WayPoint *pWVar8;
  UnityEngine_RaycastHit *hitInfo;
  code *pcVar9;
  UnityEngine_Transform *pUVar10;
  void *pvVar11;
  Player *pPVar12;
  AStarPathFinding *pAVar13;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Vector3 UVar14;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 a_01;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 enemyPos;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float d_00;
  undefined4 extraout_s3_06;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar15;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float fVar16;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  void *pvVar17;
  void *pvVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  WayPoint WStack_e0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [12];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [12];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  UnityEngine_Transform UStack_88;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  void *pvStack_68;
  UnityEngine_Transform UStack_60;
  UnityEngine_Transform UStack_54;
  Player *pPStack_48;
  Enemy *pEStack_44;
  void *pvStack_40;
  
  if (cRam00e72e57 == '\0') {
    func_0x00b9583c(0x1c2b);
    cRam00e72e57 = '\x01';
  }
  pvStack_40 = (void *)0x0;
  pEStack_44 = (Enemy *)0x0;
  pPStack_48 = (Player *)0x0;
  (**(code **)((int)__this->klass + 0x184))(__this,*(undefined4 *)((int)__this->klass + 0x188));
  pUVar10 = __this->target;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)&WStack_e0,pUVar10);
  method_00 = WStack_e0.wayPointObject;
  pvVar1 = WStack_e0.klass;
  bVar3 = Enemy::ArriveAtTargetWaypoint((Enemy *)__this,(void *)0x0);
  if ((!bVar3) &&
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
  UnityEngine.Transform::get_position((UnityEngine_Transform *)&WStack_e0,pUVar10);
  pvVar2 = WStack_e0.monitor;
  pvVar11 = (void *)(__this->lastTarget).x;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar14 = UnityEngine.Vector3::get_zero(&UStack_54,(void *)0x0);
  pvVar18 = (void *)0x0;
  rhs.y = (float)extraout_s4;
  rhs.x = (float)extraout_s3;
  rhs.z = extraout_s5;
  pvVar4 = UStack_54.klass;
  bVar3 = UnityEngine.Vector3::op_Equality((void *)0x0,UVar14,rhs,pvVar11);
  pvVar11 = UStack_54.monitor;
  pvVar17 = UStack_54.m_CachedPtr;
  if (bVar3) {
    pUVar10 = __this->target;
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position((UnityEngine_Transform *)&WStack_e0,pUVar10);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar14 = UnityEngine.Vector3::get_up(&UStack_54,(void *)0x0);
    UVar14 = UnityEngine.Vector3::op_Multiply(&UStack_60,UVar14,d,(void *)0x0);
    b.y = (float)extraout_s4_00;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5_00;
    pvVar18 = UStack_60.m_CachedPtr;
    UVar14 = UnityEngine.Vector3::op_Addition(&iStack_70,UVar14,b,(void *)0x0);
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      UVar14.x = (float)func_0x00ba83b8();
      UVar14.y = (float)(int)extraout_var;
      UVar14.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (Lobby *)0x0) {
      UVar14.x = (float)func_0x00bbf674();
      UVar14.y = (float)(int)extraout_var_00;
      UVar14.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    pvVar4 = (void *)Lobby::GetChannelID(__this_00,(void *)0x0);
    pvVar11 = (void *)0x0;
    pvVar17 = (void *)0x0;
    Enemy::ChangeTarget((Enemy *)__this,UVar14,iStack_70,(bool)(undefined1)uStack_6c,pvStack_68);
  }
  pcVar9 = *(code **)((int)__this->klass + 0x1e4);
  (*pcVar9)(&WStack_e0,__this,*(undefined4 *)((int)__this->klass + 0x1e8),pcVar9,pvVar4,pvVar11,
            pvVar17,pvVar18);
  pUVar10 = __this->enemyTransform;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_54,pUVar10);
  pUVar10 = __this->enemyTransform;
  fVar16 = __this->floorHeight;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_60,pUVar10);
  func_0x00ae7d38(&pPStack_48,UStack_54.klass,fVar16,UStack_60.m_CachedPtr,0);
  pvStack_68 = (void *)0x0;
  uStack_6c = 0;
  iStack_70 = 0;
  a.x = (float)func_0x00ae7d38(&iStack_70,0,0x3f000000,0,0);
  a.y = (float)(int)extraout_var_01;
  a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  uVar21 = extraout_s3_01;
  uVar15 = extraout_s4_01;
  fVar16 = extraout_s5_01;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_02;
    a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    uVar21 = extraout_s3_02;
    uVar15 = extraout_s4_02;
    fVar16 = extraout_s5_02;
  }
  uVar19 = 0;
  b_00.y = (float)uVar15;
  b_00.x = (float)uVar21;
  b_00.z = fVar16;
  iVar5 = iStack_70;
  uVar21 = uStack_6c;
  pvVar11 = pvStack_68;
  UnityEngine.Vector3::op_Addition(&uStack_7c,a,b_00,(void *)0x0);
  pUVar10 = __this->target;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_88,pUVar10);
  uStack_90 = 0;
  uStack_94 = 0;
  uStack_98 = 0;
  a_00.x = (float)func_0x00ae7d38(&uStack_98,0,0x3f000000,0,0,iVar5,uVar21,pvVar11,uVar19);
  a_00.y = (float)(int)extraout_var_03;
  a_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  uVar20 = 0;
  b_01.y = (float)extraout_s4_03;
  b_01.x = (float)extraout_s3_03;
  b_01.z = extraout_s5_03;
  uVar21 = uStack_98;
  uVar15 = uStack_94;
  uVar19 = uStack_90;
  UnityEngine.Vector3::op_Addition(auStack_a4,a_00,b_01,(void *)0x0);
  uStack_a8 = 0;
  uStack_ac = 0;
  uStack_b0 = 0;
  a_01.x = (float)func_0x00ae7d38(&uStack_b0,0,0x3f000000,0,0,uVar21,uVar15,uVar19,uVar20);
  a_01.y = (float)(int)extraout_var_04;
  a_01.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
  b_02.y = (float)extraout_s4_04;
  b_02.x = (float)extraout_s3_04;
  b_02.z = extraout_s5_04;
  UVar14 = UnityEngine.Vector3::op_Addition(auStack_bc,a_01,b_02,(void *)0x0);
  uVar21 = 0;
  b_03.y = (float)b_02.y;
  b_03.x = (float)extraout_s3_05;
  b_03.z = b_02.z;
  UnityEngine.Vector3::op_Subtraction(&uStack_c8,UVar14,b_03,(void *)0x0);
  func_0x00112de0(&WStack_e0,0x18);
  fVar16 = (float)func_0x00ae8cd0(&WStack_e0,uStack_7c,uStack_78,uStack_74,uStack_c8,uStack_c4,
                                  uStack_c0,0,uVar21);
  hitInfo = &__this->rayhit;
  ray.m_Origin.y = (float)WStack_e0.monitor;
  ray.m_Origin.x = (float)WStack_e0.klass;
  (__this->ray).m_Origin.x = (float)WStack_e0.klass;
  (__this->ray).m_Origin.y = (float)WStack_e0.monitor;
  (__this->ray).m_Origin.z = (float)WStack_e0.wayPointObject;
  (__this->ray).m_Direction.x = (float)WStack_e0.distances;
  (__this->ray).m_Direction.y = (float)WStack_e0.adjacentWayPoints;
  (__this->ray).m_Direction.z = WStack_e0.<HelpDistance>k__BackingField;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar16 = (float)func_0x00ba83b8();
  }
  iVar5 = *(int *)(_DAT_00e64ff4 + 0x50);
  ray.m_Direction.y = (float)WStack_e0.adjacentWayPoints;
  ray.m_Direction.x = (float)WStack_e0.distances;
  ray.m_Direction.z = WStack_e0.<HelpDistance>k__BackingField;
  ray.m_Origin.z = (float)WStack_e0.wayPointObject;
  bVar3 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,hitInfo,fVar16,0x42c80000,
                     (void *)(1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar5 + 0x14) & 0x1f) |
                             1 << (*(uint *)(iVar5 + 0x24) & 0x1f)));
  if (!bVar3) {
    return;
  }
  pPVar12 = __this->targetPlayer;
  if (pPVar12 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = (**(code **)((int)pPVar12->klass + 0xd4))
                    (pPVar12,*(undefined4 *)((int)pPVar12->klass + 0xd8));
  if (iVar5 == 1) {
    pUVar6 = (UnityEngine_Component *)func_0x00b85d88(hitInfo,0);
    enemyPos.y = (float)(int)extraout_var_05;
    enemyPos.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    enemyPos.x = extraout_s0;
    if (pUVar6 == (UnityEngine_Component *)0x0) {
      enemyPos.x = (float)func_0x00bbf674();
      enemyPos.y = (float)(int)extraout_var_06;
      enemyPos.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    }
    pUVar7 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      enemyPos.x = (float)func_0x00bbf674();
      enemyPos.y = (float)(int)extraout_var_07;
      enemyPos.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    }
    iVar5 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      enemyPos.x = (float)func_0x00ba83b8();
      enemyPos.y = (float)(int)extraout_var_08;
      enemyPos.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    }
    if (iVar5 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) goto LAB_00440f6c;
LAB_00441024:
    pPVar12 = __this->targetPlayer;
    if (pPVar12 == (Player *)0x0) {
      enemyPos.x = (float)func_0x00bbf674();
      enemyPos.y = (float)(int)extraout_var_14;
      enemyPos.z = (float)(int)((ulonglong)extraout_var_14 >> 0x20);
    }
    Player::GetUserID(pPVar12,(void *)0x0);
    Enemy::ChangeTarget((Enemy *)__this,enemyPos,(int)pvVar1,SUB41(pvVar2,0),method_00);
    pAVar13 = __this->aStarPathFinding;
    if (pAVar13 == (AStarPathFinding *)0x0) {
      func_0x00bbf674();
    }
    AStarPathFinding::Reset(pAVar13,(void *)0x0);
    __this->seePlayer = true;
  }
  else {
LAB_00440f6c:
    pPVar12 = __this->targetPlayer;
    if (pPVar12 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = (**(code **)((int)pPVar12->klass + 0xd4))
                      (pPVar12,*(undefined4 *)((int)pPVar12->klass + 0xd8));
    enemyPos.y = (float)(int)extraout_var_09;
    enemyPos.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
    enemyPos.x = extraout_s0_00;
    if (iVar5 == 0) {
      pUVar6 = (UnityEngine_Component *)func_0x00b85d88(hitInfo,0);
      enemyPos.y = (float)(int)extraout_var_10;
      enemyPos.z = (float)(int)((ulonglong)extraout_var_10 >> 0x20);
      enemyPos.x = extraout_s0_01;
      if (pUVar6 == (UnityEngine_Component *)0x0) {
        enemyPos.x = (float)func_0x00bbf674();
        enemyPos.y = (float)(int)extraout_var_11;
        enemyPos.z = (float)(int)((ulonglong)extraout_var_11 >> 0x20);
      }
      pUVar7 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0);
      if (pUVar7 == (UnityEngine_GameObject *)0x0) {
        enemyPos.x = (float)func_0x00bbf674();
        enemyPos.y = (float)(int)extraout_var_12;
        enemyPos.z = (float)(int)((ulonglong)extraout_var_12 >> 0x20);
      }
      iVar5 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        enemyPos.x = (float)func_0x00ba83b8();
        enemyPos.y = (float)(int)extraout_var_13;
        enemyPos.z = (float)(int)((ulonglong)extraout_var_13 >> 0x20);
      }
      if (iVar5 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) goto LAB_00441024;
    }
    pvVar1 = pvStack_40;
    enemy = pEStack_44;
    pPVar12 = pPStack_48;
    __this->seePlayer = false;
    pAVar13 = __this->aStarPathFinding;
    if (pAVar13 == (AStarPathFinding *)0x0) {
      enemyPos.x = (float)func_0x00bbf674();
      enemyPos.y = (float)(int)extraout_var_15;
      enemyPos.z = (float)(int)((ulonglong)extraout_var_15 >> 0x20);
    }
    bVar3 = AStarPathFinding::GetNextWayPoint(pAVar13,enemyPos,pPVar12,enemy,pvVar1);
    if (bVar3) {
      pAVar13 = __this->aStarPathFinding;
      if (pAVar13 == (AStarPathFinding *)0x0) {
        func_0x00bbf674();
      }
      pWVar8 = AStarPathFinding::get_Target(pAVar13,(void *)0x0);
      if (pWVar8 != (WayPoint *)0x0) {
        pAVar13 = __this->aStarPathFinding;
        if (pAVar13 == (AStarPathFinding *)0x0) {
          func_0x00bbf674();
        }
        pWVar8 = AStarPathFinding::get_Target(pAVar13,(void *)0x0);
        if (pWVar8 == (WayPoint *)0x0) {
          func_0x00bbf674();
        }
        WayPoint::get_Position(&WStack_e0,pWVar8);
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UVar14 = UnityEngine.Vector3::get_up(&UStack_54,(void *)0x0);
        UVar14 = UnityEngine.Vector3::op_Multiply(&UStack_60,UVar14,d_00,(void *)0x0);
        b_04.y = (float)extraout_s4_05;
        b_04.x = (float)extraout_s3_06;
        b_04.z = extraout_s5_05;
        UVar14 = UnityEngine.Vector3::op_Addition(&iStack_70,UVar14,b_04,(void *)0x0);
        Enemy::ChangeTarget((Enemy *)__this,UVar14,iStack_70,SUB41(uStack_6c,0),pvStack_68);
      }
    }
  }
  return;
}
