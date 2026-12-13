// AStarPathFinding - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool AStarPathFinding__GetNextWayPoint (AStarPathFinding_o* __this, UnityEngine_Vector3_o enemyPos, Player_o* target, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x3f4d10

/* WARNING: Removing unreachable block (ram,0x00405590) */
/* WARNING: Removing unreachable block (ram,0x00405598) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AStarPathFinding::GetNextWayPoint
               (AStarPathFinding *__this,UnityEngine_Vector3 enemyPos,Player *target,Enemy *enemy,
               void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  float extraout_r0;
  float extraout_r0_00;
  GameApp *pGVar2;
  GameWorld *pGVar3;
  void *pvVar4;
  float extraout_r0_01;
  int iVar5;
  WayPoint *pWVar6;
  float extraout_r0_02;
  float fVar7;
  WayPoint *point;
  float extraout_r0_03;
  WayPoint *pWVar8;
  float fVar9;
  float maxDistance;
  UnityEngine_Vector3 UVar10;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 a_01;
  undefined8 extraout_var_03;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar11;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar12;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  Player *in_stack_00000000;
  Enemy *in_stack_00000004;
  void *pvVar13;
  void *pvVar14;
  UnityEngine_GameObject *pUVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  void *pvStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  WayPoint WStack_154;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  WayPoint WStack_130;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined1 auStack_fc [16];
  void *pvStack_ec;
  float fStack_e8;
  undefined4 uStack_e4;
  void *pvStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  undefined4 uStack_bc;
  float fStack_b8;
  UnityEngine_RaycastHit UStack_b0;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  void *pvStack_58;
  void *pvStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  
  fVar9 = enemyPos.x;
  if (cRam00e72d17 == '\0') {
    fVar9 = (float)func_0x00b9583c(0x5a8);
    cRam00e72d17 = '\x01';
  }
  bVar1 = false;
  uStack_4c = 0;
  fStack_50 = 0.0;
  pvStack_54 = (void *)0x0;
  uStack_60 = 0;
  uStack_64 = 0;
  pvStack_58 = (void *)0x0;
  uStack_68 = 0;
  func_0x00112de0(fVar9,&uStack_80,0x18);
  func_0x00112de0(&UStack_b0,0x2c);
  fStack_b8 = 0.0;
  uStack_bc = 0;
  uStack_c4 = 0;
  uStack_c8 = 0;
  uStack_cc = 0;
  uStack_d8 = 0;
  uStack_dc = 0;
  pvStack_c0 = (void *)0x0;
  uStack_d0 = 0;
  pvStack_e0 = (void *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if ((10.0 < extraout_r0 - __this->lastFindPathTime) ||
     (pWVar8 = __this->targetWayPoint, __this->targetWayPoint == (WayPoint *)0x0)) {
    __this->lastWayPoint = (WayPoint *)0x0;
    __this->targetWayPoint = (WayPoint *)0x0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastFindPathTime = extraout_r0_00;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
    if (pGVar3 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pvVar4 = GameWorld::GetWayPointList(pGVar3,(void *)0x0);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(auStack_fc + 0xc,pvVar4);
    pvStack_58 = (void *)auStack_fc._12_4_;
    pvStack_54 = pvStack_ec;
    fStack_50 = fStack_e8;
    uStack_4c = uStack_e4;
    fVar9 = 99999.0;
    while (iVar5 = func_0x0097fc68(&pvStack_58,_DAT_00e68978), iVar5 != 0) {
      pWVar8 = (WayPoint *)func_0x0097fd2c(&pvStack_58,_DAT_00e68974);
      if (pWVar8 == (WayPoint *)0x0) {
        func_0x00bbf674();
      }
      UVar10 = WayPoint::get_Position((WayPoint *)auStack_fc,pWVar8);
      uVar16 = extraout_s3;
      uVar11 = extraout_s4;
      fVar7 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        UVar10.x = (float)func_0x00ba83b8();
        UVar10.y = (float)(int)extraout_var;
        UVar10.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        uVar16 = extraout_s3_00;
        uVar11 = extraout_s4_00;
        fVar7 = extraout_s5_00;
      }
      uVar17 = 0;
      b.y = (float)uVar11;
      b.x = (float)uVar16;
      b.z = fVar7;
      pvVar4 = method;
      pvVar13 = (void *)auStack_fc._0_4_;
      pvVar14 = (void *)auStack_fc._4_4_;
      pUVar15 = (UnityEngine_GameObject *)auStack_fc._8_4_;
      UnityEngine.Vector3::op_Subtraction(&uStack_108,UVar10,b,(void *)0x0);
      uStack_68 = uStack_108;
      uStack_64 = uStack_104;
      uStack_60 = uStack_100;
      fVar7 = (float)func_0x00af8f10(&uStack_68,0,uStack_108,uStack_104,pvVar4,pvVar13,pvVar14,
                                     pUVar15,uVar17);
      if (in_stack_00000000 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pWVar6 = Player::get_NearestPoint(in_stack_00000000,(void *)0x0);
      if (pWVar8 == (WayPoint *)0x0) {
        func_0x00bbf674();
      }
      WayPoint::GetDistanceTo(pWVar8,pWVar6,(void *)0x0);
      if (fVar7 + extraout_r0_01 < fVar9) {
        uStack_110 = 0;
        uStack_114 = 0;
        uStack_118 = 0;
        a.x = (float)func_0x00ae7d38(&uStack_118,0,0x3f000000,0,0);
        a.y = (float)(int)extraout_var_00;
        a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        uVar16 = extraout_s3_01;
        uVar11 = extraout_s4_01;
        fVar12 = extraout_s5_01;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          a.x = (float)func_0x00ba83b8();
          a.y = (float)(int)extraout_var_01;
          a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          uVar16 = extraout_s3_02;
          uVar11 = extraout_s4_02;
          fVar12 = extraout_s5_02;
        }
        b_00.y = (float)uVar11;
        b_00.x = (float)uVar16;
        b_00.z = fVar12;
        UnityEngine.Vector3::op_Addition(&WStack_130.distances,a,b_00,(void *)0x0);
        if (pWVar8 == (WayPoint *)0x0) {
          func_0x00bbf674();
        }
        UVar10 = WayPoint::get_Position(&WStack_130,pWVar8);
        uVar16 = 0;
        b_01.y = (float)extraout_s4_03;
        b_01.x = (float)extraout_s3_03;
        b_01.z = extraout_s5_03;
        UnityEngine.Vector3::op_Subtraction(&uStack_13c,UVar10,b_01,(void *)0x0);
        maxDistance = (float)func_0x00ae8cd0(&uStack_80,WStack_130.distances,
                                             WStack_130.adjacentWayPoints,
                                             WStack_130.<HelpDistance>k__BackingField,uStack_13c,
                                             uStack_138,uStack_134,0,uVar16);
        fVar12 = fStack_6c;
        uVar11 = uStack_70;
        uVar16 = uStack_74;
        ray.m_Origin.y = (float)uStack_7c;
        ray.m_Origin.x = (float)uStack_80;
        ray.m_Origin.z = fStack_78;
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          maxDistance = (float)func_0x00ba83b8();
        }
        iVar5 = *(int *)(_DAT_00e64ff4 + 0x50);
        ray.m_Direction.y = (float)uVar11;
        ray.m_Direction.x = (float)uVar16;
        ray.m_Direction.z = fVar12;
        bVar1 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray,&UStack_b0,maxDistance,(int)fVar7,
                           (void *)(1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                                    1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                    1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                                   1 << (*(uint *)(iVar5 + 0x30) & 0x1f)));
        if (!bVar1) {
          __this->targetWayPoint = pWVar8;
          fVar9 = fVar7 + extraout_r0_01;
        }
      }
    }
    func_0x0097fc48(&pvStack_58,_DAT_00e6897c);
    bVar1 = true;
    pWVar8 = __this->targetWayPoint;
    if (__this->targetWayPoint == (WayPoint *)0x0) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
      if (pGVar3 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      pvVar4 = GameWorld::GetWayPointList(pGVar3,(void *)0x0);
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      pWVar8 = (WayPoint *)0x0;
      pWVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar4,0,_DAT_00e68980);
      __this->targetWayPoint = pWVar6;
      if (pWVar6 == (WayPoint *)0x0) {
        func_0x00bbf674();
      }
      else {
        pWVar8 = pWVar6;
      }
    }
  }
  a_00 = WayPoint::get_Position((WayPoint *)(auStack_fc + 0xc),pWVar8);
  uVar16 = extraout_s3_04;
  uVar11 = extraout_s4_04;
  fVar9 = extraout_s5_04;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a_00.x = (float)func_0x00ba83b8();
    a_00.y = (float)(int)extraout_var_02;
    a_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    uVar16 = extraout_s3_05;
    uVar11 = extraout_s4_05;
    fVar9 = extraout_s5_05;
  }
  uVar17 = 0;
  b_02.y = (float)uVar11;
  b_02.x = (float)uVar16;
  b_02.z = fVar9;
  pvVar4 = method;
  UnityEngine.Vector3::op_Subtraction(&WStack_154.distances,a_00,b_02,(void *)0x0);
  pvStack_c0 = WStack_154.distances;
  fStack_b8 = WStack_154.<HelpDistance>k__BackingField;
  uStack_bc = 0;
  fVar9 = (float)func_0x00af9000(&pvStack_c0,0,WStack_154.distances,WStack_154.adjacentWayPoints,
                                 pvVar4,auStack_fc._12_4_,pvStack_ec,fStack_e8,uVar17);
  if (in_stack_00000004 == (Enemy *)0x0) {
    func_0x00bbf674();
  }
  Enemy::get_WayPointSqrDistance(in_stack_00000004,(void *)0x0);
  if (fVar9 < extraout_r0_02) {
    pWVar8 = __this->targetWayPoint;
    if (pWVar8 == (WayPoint *)0x0) {
      func_0x00bbf674();
    }
    pvVar4 = WayPoint::get_AdjacentWayPoints(pWVar8,(void *)0x0);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_d0,pvVar4);
    fVar9 = 99999.0;
    pWVar8 = (WayPoint *)0x0;
    while (iVar5 = func_0x0097fc68(&uStack_d0,_DAT_00e68978), iVar5 != 0) {
      pWVar6 = (WayPoint *)func_0x0097fd2c(&uStack_d0,_DAT_00e68974);
      if (pWVar6 != __this->lastWayPoint) {
        if (pWVar6 == (WayPoint *)0x0) {
          func_0x00bbf674();
        }
        a_01 = WayPoint::get_Position(&WStack_154,pWVar6);
        uVar16 = extraout_s3_06;
        uVar11 = extraout_s4_06;
        fVar7 = extraout_s5_06;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          a_01.x = (float)func_0x00ba83b8();
          a_01.y = (float)(int)extraout_var_03;
          a_01.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
          uVar16 = extraout_s3_07;
          uVar11 = extraout_s4_07;
          fVar7 = extraout_s5_07;
        }
        uVar17 = 0;
        b_03.y = (float)uVar11;
        b_03.x = (float)uVar16;
        b_03.z = fVar7;
        pvVar4 = method;
        pvVar13 = WStack_154.klass;
        pvVar14 = WStack_154.monitor;
        pUVar15 = WStack_154.wayPointObject;
        UnityEngine.Vector3::op_Subtraction(&pvStack_160,a_01,b_03,(void *)0x0);
        pvStack_e0 = pvStack_160;
        uStack_dc = uStack_15c;
        uStack_d8 = uStack_158;
        fVar7 = (float)func_0x00af8f10(&pvStack_e0,0,pvStack_160,uStack_15c,pvVar4,pvVar13,pvVar14,
                                       pUVar15,uVar17);
        if (in_stack_00000000 == (Player *)0x0) {
          func_0x00bbf674();
        }
        point = Player::get_NearestPoint(in_stack_00000000,(void *)0x0);
        if (pWVar6 == (WayPoint *)0x0) {
          func_0x00bbf674();
        }
        WayPoint::GetDistanceTo(pWVar6,point,(void *)0x0);
        if (fVar7 + extraout_r0_03 < fVar9) {
          fVar9 = fVar7 + extraout_r0_03;
          pWVar8 = pWVar6;
        }
      }
    }
    func_0x0097fc48(&uStack_d0,_DAT_00e6897c);
    bVar1 = true;
    __this->lastWayPoint = __this->targetWayPoint;
    __this->targetWayPoint = pWVar8;
  }
  return bVar1;
}
