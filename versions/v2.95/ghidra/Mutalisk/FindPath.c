// Mutalisk - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mutalisk__FindPath (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x12a840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::FindPath(Mutalisk *__this,void *method)

{
  UnityEngine_Ray UVar1;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 enemyPos;
  UnityEngine_Vector3 target;
  UnityEngine_Vector3 from;
  UnityEngine_Vector3 UVar2;
  undefined8 uVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 extraout_r0;
  float extraout_r0_00;
  Lobby *__this_03;
  int iVar7;
  void *method_00;
  UnityEngine_Collider *pUVar8;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  WayPoint *pWVar11;
  Boomer *__this_04;
  UnityEngine_Rigidbody *pUVar12;
  Enemy *__this_05;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *method_01;
  EnemyState *pEVar13;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  float fVar14;
  void *pvVar15;
  UnityEngine_RaycastHit *hitInfo;
  EnemyState *pEVar16;
  float fVar17;
  UnityEngine_Transform *__this_06;
  float fVar18;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  float fVar19;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 uVar20;
  undefined4 extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 uVar21;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  float x;
  float x_00;
  undefined4 extraout_s3_02;
  float x_01;
  undefined4 extraout_s3_03;
  float x_02;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float d_00;
  undefined4 extraout_s3_07;
  float x_03;
  undefined4 extraout_s3_08;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  undefined8 extraout_d2_09;
  float t;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 to;
  void *apvStackY_21c [3];
  undefined4 uStackY_210;
  undefined4 uStackY_20c;
  undefined4 uStackY_208;
  undefined1 auStackY_204 [24];
  undefined1 auStackY_1ec [24];
  undefined1 auStackY_1d4 [12];
  undefined4 uStackY_1c8;
  undefined4 *puStackY_1c4;
  UnityEngine_RaycastHit *pUVar22;
  undefined4 uVar23;
  undefined1 fly;
  int iStack_154;
  bool bStack_150;
  void *pvStack_14c;
  undefined1 auStack_148 [12];
  undefined1 auStack_13c [12];
  WayPoint WStack_130;
  float fStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  void *pvStack_104;
  undefined1 auStack_100 [12];
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [12];
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  UnityEngine_Transform UStack_d0;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [24];
  undefined1 auStack_94 [12];
  int iStack_88;
  bool bStack_84;
  void *pvStack_80;
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [12];
  UnityEngine_Transform UStack_64;
  undefined1 auStack_4c [20];
  void *pvStack_38;
  Player *pPStack_34;
  Enemy *pEStack_30;
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d2d8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    cRam0141d2d8 = '\x01';
  }
  pEStack_30 = (Enemy *)0x0;
  pPStack_34 = (Player *)0x0;
  pvStack_2c = (void *)0x0;
  func_0x00e97d5c(&uStack_28,0x1a,__this);
  (*(code *)*puStack_24)(uStack_28);
  if (__this->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_4c + 0xc),__this->target);
  bVar5 = Enemy::ArriveAtTargetWaypoint((Enemy *)__this,(void *)0x0);
  if (!bVar5) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar3 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s3,__this->lastPathFindingTime),2,0x20);
    if ((float)uVar3 <= 3.0 / __this->runSpeed) {
      return;
    }
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastPathFindingTime = extraout_r0_00;
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_4c,__this->enemyTransform);
  pvVar15 = (void *)(__this->lastTarget).x;
  UVar2 = UnityEngine.Vector3::get_zero
                    (&UStack_64.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  rhs.y = (undefined4)extraout_d2;
  rhs.x = (float)extraout_s3_00;
  rhs.z = (float)((ulonglong)extraout_d2 >> 0x20);
  bVar5 = UnityEngine.Vector3::op_Equality((void *)0x0,UVar2,rhs,pvVar15);
  pvVar15 = (void *)auStack_4c._4_4_;
  if (bVar5) {
    if (__this->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
    UnityEngine.Transform::get_position(&UStack_64,__this->target);
    UVar2 = UnityEngine.Vector3::get_up(auStack_70,(void *)0x0);
    UVar2 = UnityEngine.Vector3::op_Multiply(auStack_7c,UVar2,d,(void *)0x0);
    b.y = (undefined4)extraout_d2_00;
    b.x = (float)extraout_s3_01;
    b.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
    UVar2 = UnityEngine.Vector3::op_Addition(&iStack_88,UVar2,b,(void *)0x0);
    pvVar15 = (void *)auStack_4c._4_4_;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c(UVar2.x,UVar2.y,UVar2.z);
      pvVar15 = (void *)auStack_4c._4_4_;
    }
    __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_03 == (Lobby *)0x0) goto LAB_0012ed88;
    Lobby::GetChannelID(__this_03,(void *)0x0);
    UVar2.y = (float)extraout_s1;
    UVar2.x = (float)extraout_s0;
    UVar2.z = extraout_s2;
    Enemy::ChangeTarget((Enemy *)__this,UVar2,iStack_88,bStack_84,pvStack_80);
  }
  func_0x00e97d5c(&uStack_28,0x26,__this);
  (*(code *)*puStack_24)(auStack_94,uStack_28);
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_ac + 0xc),__this->enemyTransform);
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UVar2 = UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_ac,__this->enemyTransform);
  UnityEngine.Vector3::_ctor
            (UVar2,x,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),&pPStack_34);
  uStack_b4 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  __this_02.y = (float)extraout_s1_00;
  __this_02.x = (float)extraout_s0_00;
  __this_02.z = extraout_s2_00;
  UnityEngine.Vector3::_ctor
            (__this_02,x_00,(float)extraout_d2_02,(float)((ulonglong)extraout_d2_02 >> 0x20),
             &uStack_b8);
  b_00.y = (undefined4)extraout_d2_03;
  b_00.x = (float)extraout_s3_02;
  b_00.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
  a.y = (float)extraout_s1_01;
  a.x = (float)extraout_s0_01;
  a.z = extraout_s2_01;
  UnityEngine.Vector3::op_Addition
            (&UStack_d0.m_UnityRuntimeReferenceData.cachedPtr,a,b_00,(void *)0x0);
  if (__this->target == (UnityEngine_Transform *)0x0) goto LAB_0012ed88;
  UVar2 = UnityEngine.Transform::get_position(&UStack_d0,__this->target);
  uStack_d8 = 0;
  uStack_dc = 0;
  uStack_d4 = 0;
  UnityEngine.Vector3::_ctor
            (UVar2,x_01,(float)extraout_d2_04,(float)((ulonglong)extraout_d2_04 >> 0x20),&uStack_dc)
  ;
  b_01.y = (undefined4)extraout_d2_05;
  b_01.x = (float)extraout_s3_03;
  b_01.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
  a_00.y = (float)extraout_s1_02;
  a_00.x = (float)extraout_s0_02;
  a_00.z = extraout_s2_02;
  UVar2 = UnityEngine.Vector3::op_Addition(auStack_e8,a_00,b_01,(void *)0x0);
  uStack_f0 = 0;
  uStack_f4 = 0;
  uStack_ec = 0;
  UnityEngine.Vector3::_ctor
            (UVar2,x_02,(float)b_01._4_8_,(float)((ulonglong)b_01._4_8_ >> 0x20),&uStack_f4);
  b_02.y = (undefined4)extraout_d2_06;
  b_02.x = (float)extraout_s3_04;
  b_02.z = (float)((ulonglong)extraout_d2_06 >> 0x20);
  a_01.y = (float)extraout_s1_03;
  a_01.x = (float)extraout_s0_03;
  a_01.z = extraout_s2_03;
  UVar2 = UnityEngine.Vector3::op_Addition(auStack_100,a_01,b_02,(void *)0x0);
  b_03.y = (undefined4)b_02._4_8_;
  b_03.x = (float)extraout_s3_05;
  b_03.z = (float)((ulonglong)b_02._4_8_ >> 0x20);
  UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_10c,UVar2,b_03,(void *)0x0);
  WStack_130.adjacentWayPoints = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  WStack_130.<HelpDistance>k__BackingField =
       *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_118 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  WStack_130.distances = (void *)0x0;
  uStack_110 = 0;
  uStack_114 = 0;
  UVar1.m_Direction.z = (float)uStack_108;
  UVar1.m_Direction.y = (float)uStack_10c;
  UVar1.m_Origin.y = (float)UStack_d0.m_UnityRuntimeReferenceData.cachedPtr;
  UVar1.m_Origin.x = (float)&WStack_130.distances;
  UVar1.m_Origin.z = (float)(undefined4)uStack_c0;
  UVar1.m_Direction.x = (float)uStack_c0._4_4_;
  direction.y = (undefined4)b_03._4_8_;
  direction.x = (float)extraout_s3_06;
  direction.z = (float)((ulonglong)b_03._4_8_ >> 0x20);
  UnityEngine.Ray::_ctor(UVar1,UVar2,direction,pvStack_104);
  (__this->ray).m_Origin.x = (float)WStack_130.distances;
  (__this->ray).m_Origin.y = (float)WStack_130.adjacentWayPoints;
  (__this->ray).m_Origin.z = WStack_130.<HelpDistance>k__BackingField;
  (__this->ray).m_Direction.x = fStack_118;
  (__this->ray).m_Direction.y = (float)uStack_114;
  puVar4 = PTR_DAT_0127cc1c;
  (__this->ray).m_Direction.z = (float)uStack_110;
  fVar17 = (__this->ray).m_Direction.x;
  fVar18 = (__this->ray).m_Direction.y;
  fVar14 = (__this->ray).m_Direction.z;
  UVar1 = __this->ray;
  iVar7 = *(int *)PTR_DAT_0127cc1c;
  fVar19 = extraout_s0_04;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    fVar19 = (float)func_0x00e97f1c();
    iVar7 = *(int *)puVar4;
  }
  iVar7 = *(int *)(iVar7 + 0x50);
  hitInfo = &__this->rayhit;
  uVar23 = 0;
  uVar6 = 0x42c80000;
  method_00 = (void *)(1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                      1 << (*(uint *)(iVar7 + 4) & 0x1f) | 1 << (*(uint *)(iVar7 + 0x10) & 0x1f) |
                      1 << (*(uint *)(iVar7 + 0x14) & 0x1f));
  pUVar22 = hitInfo;
  bVar5 = UnityEngine.Physics::Raycast((void *)0x0,UVar1,hitInfo,fVar19,0x42c80000,method_00);
  if (!bVar5) {
    return;
  }
  if (__this->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
  func_0x00e97d5c(&uStack_28,4);
  iVar7 = (*(code *)*puStack_24)(uStack_28);
  if (iVar7 == 1) {
    __this_00.m_Normal.z = fVar18;
    __this_00.m_Normal.y = fVar17;
    __this_00.m_FaceID = (int)fVar14;
    __this_00.m_Distance = (float)pUVar22;
    __this_00.m_UV.x = (float)uVar6;
    __this_00.m_UV.y = (float)method_00;
    __this_00.m_Collider = (UnityEngine_Collider *)uVar23;
    __this_00.m_Point.y = 0.0;
    __this_00.m_Point.x = (float)hitInfo;
    __this_00.m_Normal.x = (float)extraout_r3;
    __this_00.m_Point.z = (float)extraout_r2;
    pUVar8 = UnityEngine.RaycastHit::get_collider(__this_00,pvVar15);
    if ((pUVar8 == (UnityEngine_Collider *)0x0) ||
       (pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0),
       pUVar9 == (UnityEngine_GameObject *)0x0)) goto LAB_0012ed88;
    iVar7 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    if (iVar7 != *(int *)(*(int *)(iVar10 + 0x50) + 0x14)) goto LAB_0012ec48;
LAB_0012ecaa:
    fly = SUB41(pvVar15,0);
    if (__this->targetPlayer != (Player *)0x0) {
      Player::GetUserID(__this->targetPlayer,(void *)0x0);
      target.y = (float)extraout_s1_07;
      target.x = (float)extraout_s0_08;
      target.z = extraout_s2_07;
      Enemy::ChangeTarget((Enemy *)__this,target,auStack_4c._12_4_,(bool)fly,pvStack_38);
      if (__this->aStarPathFinding != (AStarPathFinding *)0x0) {
        AStarPathFinding::Reset(__this->aStarPathFinding,(void *)0x0);
        __this->seePlayer = true;
        return;
      }
    }
  }
  else {
LAB_0012ec48:
    if (__this->targetPlayer == (Player *)0x0) goto LAB_0012ed88;
    func_0x00e97d5c(&uStack_28,4);
    iVar7 = (*(code *)*puStack_24)(uStack_28);
    uVar20 = extraout_s0_05;
    uVar21 = extraout_s1_04;
    fVar19 = extraout_s2_04;
    if (iVar7 == 0) {
      __this_01.m_Normal.z = fVar18;
      __this_01.m_Normal.y = fVar17;
      __this_01.m_FaceID = (int)fVar14;
      __this_01.m_Distance = (float)pUVar22;
      __this_01.m_UV.x = (float)uVar6;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar23;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)hitInfo;
      __this_01.m_Normal.x = (float)extraout_r3_00;
      __this_01.m_Point.z = (float)extraout_r2_00;
      pUVar8 = UnityEngine.RaycastHit::get_collider(__this_01,pvVar15);
      if ((pUVar8 == (UnityEngine_Collider *)0x0) ||
         (pUVar9 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar8,(void *)0x0),
         pUVar9 == (UnityEngine_GameObject *)0x0)) goto LAB_0012ed88;
      iVar7 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      iVar10 = *(int *)puVar4;
      uVar20 = extraout_s0_06;
      uVar21 = extraout_s1_05;
      fVar19 = extraout_s2_05;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
        uVar20 = extraout_s0_07;
        uVar21 = extraout_s1_06;
        fVar19 = extraout_s2_06;
      }
      if (iVar7 == *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) goto LAB_0012ecaa;
    }
    __this->seePlayer = false;
    if (__this->aStarPathFinding != (AStarPathFinding *)0x0) {
      enemyPos.y = (float)uVar21;
      enemyPos.x = (float)uVar20;
      enemyPos.z = fVar19;
      bVar5 = AStarPathFinding::GetNextWayPoint
                        (__this->aStarPathFinding,enemyPos,pPStack_34,pEStack_30,pvStack_2c);
      if (!bVar5) {
        return;
      }
      if (__this->aStarPathFinding != (AStarPathFinding *)0x0) {
        pWVar11 = AStarPathFinding::get_Target(__this->aStarPathFinding,(void *)0x0);
        if (pWVar11 == (WayPoint *)0x0) {
          return;
        }
        if ((__this->aStarPathFinding != (AStarPathFinding *)0x0) &&
           (pWVar11 = AStarPathFinding::get_Target(__this->aStarPathFinding,(void *)0x0),
           pWVar11 != (WayPoint *)0x0)) {
          WayPoint::get_Position(&WStack_130,pWVar11);
          UVar2 = UnityEngine.Vector3::get_up(auStack_13c,(void *)0x0);
          UVar2 = UnityEngine.Vector3::op_Multiply(auStack_148,UVar2,d_00,(void *)0x0);
          b_04.y = (undefined4)extraout_d2_07;
          b_04.x = (float)extraout_s3_07;
          b_04.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
          UVar2 = UnityEngine.Vector3::op_Addition(&iStack_154,UVar2,b_04,(void *)0x0);
          Enemy::ChangeTarget((Enemy *)__this,UVar2,iStack_154,bStack_150,pvStack_14c);
          return;
        }
      }
    }
  }
LAB_0012ed88:
  __this_04 = (Boomer *)func_0x00e899f0();
  fVar19 = extraout_s0_09;
  if (cRam0141d2dc == '\0') {
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    cRam0141d2dc = '\x01';
    fVar19 = extraout_s0_10;
  }
  Enemy::DoLogic(__this_04,fVar19,method_01);
  func_0x00e97d5c(&uStackY_1c8,0x26,__this_04);
  (*(code *)*puStackY_1c4)(auStackY_1d4,uStackY_1c8);
  puVar4 = PTR_DAT_0127cac4;
  pEVar16 = __this_04->state;
  iVar7 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar4;
  }
  pEVar13 = *(EnemyState **)(*(int *)(iVar7 + 0x50) + 0x14);
  if (pEVar16 == pEVar13) {
    if (((UnityEngine_Component *)__this_04->collider != (UnityEngine_Component *)0x0) &&
       (pUVar12 = UnityEngine.Component::get_rigidbody
                            ((UnityEngine_Component *)__this_04->collider,(void *)0x0),
       pUVar12 != (UnityEngine_Rigidbody *)0x0)) {
      UnityEngine.Rigidbody::set_useGravity(pUVar12,true,(void *)0x0);
      if (((UnityEngine_Component *)__this_04->collider != (UnityEngine_Component *)0x0) &&
         (pUVar12 = UnityEngine.Component::get_rigidbody
                              ((UnityEngine_Component *)__this_04->collider,(void *)0x0),
         pUVar12 != (UnityEngine_Rigidbody *)0x0)) {
        UnityEngine.Rigidbody::set_isKinematic(pUVar12,false,(void *)0x0);
        return;
      }
    }
  }
  else {
    pEVar16 = __this_04->state;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      pEVar13 = *(EnemyState **)(*(int *)(*(int *)puVar4 + 0x50) + 0x14);
    }
    if (pEVar16 == pEVar13) {
      if (__this_04->enemyTransform != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStackY_1ec + 0xc),__this_04->enemyTransform);
        return;
      }
    }
    else {
      __this_06 = __this_04->enemyTransform;
      fVar19 = __this_04->floorHeight;
      if (__this_06 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_1ec,__this_06);
        if (__this_04->enemyTransform != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStackY_204 + 0xc),__this_04->enemyTransform);
          if (__this_04->enemyTransform != (UnityEngine_Transform *)0x0) {
            FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar19),
                           CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x4019999a),2);
            UVar2 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStackY_204,__this_04->enemyTransform);
            uStackY_20c = 0;
            uStackY_210 = 0;
            uStackY_208 = 0;
            UnityEngine.Vector3::_ctor
                      (UVar2,x_03,(float)extraout_d2_08,(float)((ulonglong)extraout_d2_08 >> 0x20),
                       &uStackY_210);
            fVar19 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            to.y = (undefined4)extraout_d2_09;
            to.x = (float)extraout_s3_08;
            to.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
            from.y = (float)extraout_s1_08;
            from.x = fVar19;
            from.z = extraout_s2_08;
            UVar2 = UnityEngine.Vector3::Lerp(apvStackY_21c,from,to,t,(void *)0x0);
            UnityEngine.Transform::set_position(__this_06,UVar2,apvStackY_21c[0]);
            return;
          }
        }
      }
    }
  }
  __this_05 = (Enemy *)func_0x00e899f0();
  Enemy::get_SqrDistanceFromPlayer(__this_05,(void *)0x0);
  Enemy::get_AttackRange(__this_05,(void *)0x0);
  Enemy::get_AttackRange(__this_05,(void *)0x0);
  FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(extraout_r0_02,extraout_r0_02),2,
                  0x20);
  return;
}
