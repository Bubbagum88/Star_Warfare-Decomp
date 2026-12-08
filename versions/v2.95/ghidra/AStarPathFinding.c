// AStarPathFinding - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AStarPathFinding___ctor (AStarPathFinding_o* __this, const MethodInfo* method);
// RVA 0x1025d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AStarPathFinding::_ctor(AStarPathFinding *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastFindPathTime = extraout_r0;
  return;
}



// WayPoint_o* AStarPathFinding__get_Target (AStarPathFinding_o* __this, const MethodInfo* method);
// RVA 0x1025f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WayPoint * AStarPathFinding::get_Target(AStarPathFinding *__this,void *method)

{
  return __this->targetWayPoint;
}



// void AStarPathFinding__Reset (AStarPathFinding_o* __this, const MethodInfo* method);
// RVA 0x1025f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AStarPathFinding::Reset(AStarPathFinding *__this,void *method)

{
  float extraout_r0;
  
  __this->lastWayPoint = (WayPoint *)0x0;
  __this->targetWayPoint = (WayPoint *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastFindPathTime = extraout_r0;
  return;
}



// bool AStarPathFinding__GetNextWayPoint (AStarPathFinding_o* __this, UnityEngine_Vector3_o enemyPos, Player_o* target, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x102614

/* WARNING: Removing unreachable block (ram,0x00106b48) */
/* WARNING: Removing unreachable block (ram,0x00106e3e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AStarPathFinding::GetNextWayPoint
               (AStarPathFinding *__this,UnityEngine_Vector3 enemyPos,Player *target,Enemy *enemy,
               void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  float fVar6;
  UnityEngine_Collider *pUVar7;
  undefined4 uVar8;
  float fVar9;
  bool bVar10;
  undefined1 extraout_r0;
  undefined1 uVar11;
  undefined4 uVar12;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  GameApp *pGVar13;
  GameWorld *pGVar14;
  int layerMask;
  undefined4 extraout_r0_02;
  void *pvVar15;
  float extraout_r0_03;
  UnityEngine_GUILayoutEntry *pUVar16;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  int iVar17;
  UnityEngine_Transform *method_00;
  WayPoint *pWVar18;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  int extraout_r1_01;
  void *method_01;
  void *method_02;
  void *pvVar19;
  UnityEngine_GameObject *pUVar20;
  UnityEngine_GameObject *pUVar21;
  code *pcVar22;
  uint unaff_r10;
  int iVar23;
  float fVar24;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float distance;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar25;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  float x;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float z;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float fVar26;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  Player *in_stack_00000000;
  void *in_stack_00000004;
  undefined4 uStackY_270;
  undefined4 *puStackY_26c;
  undefined4 uStackY_268;
  undefined4 *puStackY_264;
  undefined4 uStackY_260;
  void *pvStackY_25c;
  undefined4 uStackY_258;
  undefined4 uStackY_254;
  UnityEngine_GameObject *pUStack_20c;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  WayPoint WStack_1e4;
  UnityEngine_Collider *pUStack_1cc;
  ulonglong uStack_1c8;
  undefined4 uStack_1c0;
  WayPoint WStack_1bc;
  void *pvStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  void *pvStack_198;
  WayPoint WStack_194;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined4 uStack_168;
  WayPoint WStack_164;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined8 uStack_13c;
  undefined4 uStack_134;
  longlong lStack_130;
  float fStack_128;
  UnityEngine_Collider *pUStack_124;
  ulonglong uStack_120;
  undefined4 uStack_118;
  UnityEngine_RaycastHit UStack_114;
  undefined4 uStack_e8;
  float fStack_e4;
  float fStack_e0;
  UnityEngine_Collider *pUStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  UnityEngine_GameObject UStack_d0;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  AStarPathFinding *pAStack_b8;
  Player *pPStack_b4;
  void *pvStack_b0;
  undefined4 uStack_ac;
  UnityEngine_GUILayoutEntry *pUStack_a8;
  undefined1 auStack_a4 [4];
  UnityEngine_GameObject *pUStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  int iStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  Player *pPStack_70;
  Enemy *pEStack_6c;
  void *pvStack_68;
  undefined4 uStack_64;
  
  cVar5 = cRam0141cf34;
  iStack_84 = (int)register0x00000054 + -8;
  puStack_7c = (undefined1 *)((int)register0x00000054 + -0x250);
  pcVar22 = (code *)0x141cf34;
  iVar23 = *(int *)PTR____stack_chk_guard_0127c00c;
  pvStack_b0 = in_stack_00000004;
  pPStack_b4 = in_stack_00000000;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_01259d54;
  puStack_80 = &UNK_00106d7b;
  pAStack_b8 = __this;
  pPStack_70 = target;
  pEStack_6c = enemy;
  pvStack_68 = method;
  uStack_64 = iVar23;
  __Unwind_SjLj_Register(enemyPos.x,enemyPos.y,enemyPos.z,auStack_a4);
  if (cVar5 == '\0') {
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x12f);
    *(undefined4 *)PTR_DAT_0127cb00 = uVar12;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000126);
    *(undefined4 *)PTR_DAT_0127cb80 = uVar12;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000127);
    *(undefined4 *)PTR_DAT_0127caec = uVar12;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000128);
    *(undefined4 *)PTR_DAT_0127cad8 = uVar12;
    cRam0141cf34 = '\x01';
  }
  UStack_114.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_128 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_124 = *(UnityEngine_Collider **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar21 = &UStack_d0;
  pUVar20 = (UnityEngine_GameObject *)0xffffffff;
  uStack_e8 = 0;
  UStack_114.m_Normal.y = 0.0;
  UStack_114.m_Point.x = 0.0;
  lStack_130 = (ulonglong)(uint)UStack_114.m_Point.y << 0x20;
  fStack_d4 = 0.0;
  uStack_120 = 0;
  uStack_13c = 0;
  uStack_144 = 0;
  uStack_148 = 0;
  UStack_d0._0_8_ = (ulonglong)(uint)UStack_114.m_Point.y << 0x20;
  UStack_d0.m_UnityRuntimeReferenceData.cachedPtr = pUStack_124;
  UStack_d0.m_UnityRuntimeReferenceData.instanceID = (int)fStack_128;
  uStack_d8 = 0;
  uStack_118 = 0;
  uStack_134 = 0;
  uStack_140 = 0;
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  UStack_114.m_Point.z = fStack_128;
  UStack_114.m_Normal.x = (float)pUStack_124;
  UStack_114.m_Normal.z = UStack_114.m_Point.y;
  UStack_114.m_FaceID = (int)fStack_128;
  UStack_114.m_Distance = (float)pUStack_124;
  UStack_114.m_UV.x = UStack_114.m_Point.y;
  UStack_114.m_UV.y = fStack_128;
  UStack_114.m_Collider = pUStack_124;
  fStack_e4 = UStack_114.m_Point.y;
  fStack_e0 = fStack_128;
  pUStack_dc = pUStack_124;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar25 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                          CONCAT44(extraout_s1,pAStack_b8->lastFindPathTime),2,0x20);
  if ((10.0 < (float)uVar25) || (pWVar18 = pAStack_b8->targetWayPoint, pWVar18 == (WayPoint *)0x0))
  {
    pAStack_b8->targetWayPoint = (WayPoint *)0x0;
    pAStack_b8->lastWayPoint = (WayPoint *)0x0;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    puVar2 = PTR_DAT_0127cb14;
    pAStack_b8->lastFindPathTime = extraout_r0_01;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97f1c();
    }
    pvVar19 = (void *)0xffffffff;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar13 == (GameApp *)0x0) {
LAB_00106e96:
      pvVar19 = (void *)0xffffffff;
      pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e899f0();
LAB_00106e9c:
      pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e899f0();
    }
    else {
      pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
      pGVar14 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
      if (pGVar14 == (GameWorld *)0x0) goto LAB_00106e9c;
      pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
      pvVar19 = GameWorld::GetWayPointList(pGVar14,(void *)0x0);
      if (pvVar19 == (void *)0x0) goto LAB_00106e96;
      pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&WStack_164.distances,pvVar19);
      puVar4 = PTR_DAT_0127cc1c;
      puVar3 = PTR_DAT_0127caec;
      puVar2 = PTR_DAT_0127cad8;
      UStack_d0._0_8_ = WStack_164._12_8_;
      UStack_d0.m_UnityRuntimeReferenceData = WStack_164._20_8_;
      fVar26 = 99999.0;
      while( true ) {
        pUStack_a0 = (UnityEngine_GameObject *)0xf;
        bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&UStack_d0,*(void **)puVar2);
        if (!bVar10) break;
        pUStack_a0 = (UnityEngine_GameObject *)0x10;
        pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&UStack_d0,*(void **)puVar3);
        if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
          pUStack_a0 = (UnityEngine_GameObject *)0x1;
          func_0x00e899f0();
          pUVar16 = extraout_r1;
        }
        pUStack_a0 = (UnityEngine_GameObject *)0x2;
        UVar1 = WayPoint::get_Position(&WStack_164,pUVar16);
        pUStack_a0 = (UnityEngine_GameObject *)0x3;
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_170,UVar1,b,(void *)0x0);
        uStack_134 = uStack_168;
        uStack_13c = uStack_170;
        pUStack_a0 = (UnityEngine_GameObject *)0x4;
        UnityEngine.Vector3::get_magnitude(UVar1,&uStack_13c);
        if (pPStack_b4 == (Player *)0x0) {
          pUStack_a0 = (UnityEngine_GameObject *)0x5;
          func_0x00e899f0();
        }
        pUStack_a0 = (UnityEngine_GameObject *)0x6;
        pWVar18 = Player::get_NearestPoint(pPStack_b4,(void *)0x0);
        pUStack_a0 = (UnityEngine_GameObject *)0x7;
        fVar24 = WayPoint::GetDistanceTo((WayPoint *)pUVar16,pWVar18,method_01);
        uVar25 = FloatVectorAdd(CONCAT44(layerMask,layerMask),
                                CONCAT44(extraout_r0_02,extraout_r0_02),2);
        if ((float)uVar25 < fVar26) {
          uStack_178 = 0;
          uStack_17c = 0;
          uStack_174 = 0;
          pUStack_a0 = (UnityEngine_GameObject *)0x8;
          UVar1.y = (float)extraout_s1_00;
          UVar1.x = fVar24;
          UVar1.z = extraout_s2;
          UnityEngine.Vector3::_ctor(UVar1,x,y,z,&uStack_17c);
          pUStack_a0 = (UnityEngine_GameObject *)0x9;
          b_00.y = (float)extraout_s4_00;
          b_00.x = (float)extraout_s3_00;
          b_00.z = extraout_s5_00;
          a.y = (float)extraout_s1_01;
          a.x = (float)extraout_s0;
          a.z = extraout_s2_00;
          UnityEngine.Vector3::op_Addition(&WStack_194.distances,a,b_00,(void *)0x0);
          pUStack_a0 = (UnityEngine_GameObject *)0xa;
          UVar1 = WayPoint::get_Position(&WStack_194,pUVar16);
          pUStack_a0 = (UnityEngine_GameObject *)0xb;
          b_01.y = (float)extraout_s4_01;
          b_01.x = (float)extraout_s3_01;
          b_01.z = extraout_s5_01;
          UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_1a0,UVar1,b_01,(void *)0x0);
          pUStack_a0 = (UnityEngine_GameObject *)0xc;
          __this_00.m_Direction.z = (float)uStack_19c;
          __this_00.m_Direction.y = (float)uStack_1a0;
          __this_00.m_Origin.y = (float)WStack_194.distances;
          __this_00.m_Origin.x = (float)&uStack_e8;
          __this_00.m_Origin.z = (float)WStack_194.adjacentWayPoints;
          __this_00.m_Direction.x = WStack_194.<HelpDistance>k__BackingField;
          direction.y = (float)b_01.y;
          direction.x = (float)extraout_s3_02;
          direction.z = b_01.z;
          UnityEngine.Ray::_ctor(__this_00,UVar1,direction,pvStack_198);
          fVar9 = fStack_d4;
          uVar8 = uStack_d8;
          pUVar7 = pUStack_dc;
          fVar6 = fStack_e0;
          fVar24 = fStack_e4;
          uVar12 = uStack_e8;
          iVar23 = *(int *)puVar4;
          distance = extraout_s0_00;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            pUStack_a0 = (UnityEngine_GameObject *)0xd;
            distance = (float)func_0x00e97f1c();
            iVar23 = *(int *)puVar4;
          }
          iVar23 = *(int *)(iVar23 + 0x50);
          unaff_r10 = *(uint *)(iVar23 + 0x10);
          pUStack_a0 = (UnityEngine_GameObject *)0xe;
          ray.m_Direction.y = (float)uVar8;
          ray.m_Direction.x = (float)pUVar7;
          ray.m_Direction.z = fVar9;
          ray.m_Origin.y = fVar24;
          ray.m_Origin.x = (float)uVar12;
          ray.m_Origin.z = fVar6;
          bVar10 = UnityEngine.Physics::Raycast
                             ((void *)0x0,ray,&UStack_114,distance,layerMask,
                              (void *)(1 << (*(uint *)(iVar23 + 0x30) & 0x1f) |
                                      1 << (*(uint *)(iVar23 + 4) & 0x1f) |
                                      1 << (*(uint *)(iVar23 + 8) & 0x1f) | 1 << (unaff_r10 & 0x1f))
                             );
          if (!bVar10) {
            pAStack_b8->targetWayPoint = (WayPoint *)pUVar16;
            fVar26 = (float)uVar25;
          }
        }
      }
      pUVar20 = &UStack_d0;
      pcVar22 = (code *)0x0;
      pvVar19 = (void *)0x110;
      iVar23 = *(int *)PTR____stack_chk_guard_0127c00c;
      pUVar21 = (UnityEngine_GameObject *)0xffffffff;
      WStack_1bc.distances = UStack_d0.klass;
      WStack_1bc.adjacentWayPoints = UStack_d0.monitor;
      WStack_1bc.<HelpDistance>k__BackingField =
           (float)UStack_d0.m_UnityRuntimeReferenceData.instanceID;
      pvStack_1a4 = UStack_d0.m_UnityRuntimeReferenceData.cachedPtr;
      pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
      iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb00);
      if (iVar17 != 0) {
        pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
        pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
        (*(code *)*puStack_bc)(uStack_c0);
        pUVar20 = (UnityEngine_GameObject *)0x0;
        pWVar18 = pAStack_b8->targetWayPoint;
        if (pWVar18 != (WayPoint *)0x0) {
LAB_00106be6:
          pcVar22 = (code *)0x1;
          goto LAB_00106bea;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e97f1c();
        }
        pvVar19 = (void *)0xffffffff;
        pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar13 == (GameApp *)0x0) goto LAB_00106e96;
        pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
        pGVar14 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
        if (pGVar14 != (GameWorld *)0x0) {
          pvVar19 = (void *)0xffffffff;
          pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
          pvVar15 = GameWorld::GetWayPointList(pGVar14,(void *)0x0);
          if (pvVar15 == (void *)0x0) goto LAB_00106e96;
          pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e97d5c(&uStack_c0,0x1f);
          pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
          pWVar18 = (WayPoint *)(*(code *)*puStack_bc)(uStack_c0,0);
          pAStack_b8->targetWayPoint = pWVar18;
          if (pWVar18 != (WayPoint *)0x0) goto LAB_00106be6;
        }
        goto LAB_00106e9c;
      }
    }
    pUStack_a0 = pUVar21;
    func_0x00e899f0();
  }
  else {
    pcVar22 = (code *)0x0;
LAB_00106bea:
    pUStack_20c = (UnityEngine_GameObject *)0x0;
    unaff_r10 = 0xffffffff;
    uStack_ac = 0;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    UVar1 = WayPoint::get_Position(&WStack_1bc,pWVar18);
    pvVar19 = pvStack_68;
    pUVar20 = (UnityEngine_GameObject *)0x0;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    b_02.y = (float)extraout_s4_02;
    b_02.x = (float)extraout_s3_03;
    b_02.z = extraout_s5_02;
    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_1c8,UVar1,b_02,(void *)0x0);
    uStack_118 = uStack_1c0;
    uStack_120 = uStack_1c8 & 0xffffffff;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    UnityEngine.Vector3::get_sqrMagnitude(UVar1,&uStack_120);
    uVar25 = CONCAT44(extraout_r0_03,extraout_r0_03);
    pUVar21 = WStack_1bc.wayPointObject;
    if (pvStack_b0 != (void *)0x0) {
      if (*(float *)((int)pvStack_b0 + 0x1b0) <= extraout_r0_03) goto LAB_00106e52;
      pWVar18 = pAStack_b8->targetWayPoint;
      if (pWVar18 != (WayPoint *)0x0) {
        pvStack_b0 = pWVar18->adjacentWayPoints;
      }
      pUVar21 = WStack_1bc.wayPointObject;
      if (pWVar18 != (WayPoint *)0x0 && pvStack_b0 != (void *)0x0) {
        pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&WStack_1e4.distances,pvStack_b0);
        puVar3 = PTR_DAT_0127caec;
        puVar2 = PTR_DAT_0127cad8;
        lStack_130._0_4_ = WStack_1e4.distances;
        lStack_130._4_4_ = WStack_1e4.adjacentWayPoints;
        fStack_128 = WStack_1e4.<HelpDistance>k__BackingField;
        pUStack_124 = pUStack_1cc;
        pUVar16 = (UnityEngine_GUILayoutEntry *)0x0;
        fVar26 = 99999.0;
        do {
          fVar24 = fVar26;
          pUStack_a8 = pUVar16;
          do {
            do {
              pUStack_a0 = (UnityEngine_GameObject *)0x18;
              bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (&lStack_130,*(void **)puVar2);
              if (!bVar10) goto LAB_00106dec;
              pUStack_a0 = (UnityEngine_GameObject *)0x19;
              pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&lStack_130,*(void **)puVar3);
            } while (pUVar16 == (UnityEngine_GUILayoutEntry *)pAStack_b8->lastWayPoint);
            if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
              pUStack_a0 = (UnityEngine_GameObject *)0x11;
              func_0x00e899f0();
              pUVar16 = extraout_r1_00;
            }
            pUStack_a0 = (UnityEngine_GameObject *)0x12;
            UVar1 = WayPoint::get_Position(&WStack_1e4,pUVar16);
            pUStack_a0 = (UnityEngine_GameObject *)0x13;
            b_03.y = (float)extraout_s4_03;
            b_03.x = (float)extraout_s3_04;
            b_03.z = extraout_s5_03;
            UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_1f0,UVar1,b_03,(void *)0x0);
            uStack_140 = uStack_1e8;
            uStack_148 = uStack_1f0;
            uStack_144 = uStack_1ec;
            pUStack_a0 = (UnityEngine_GameObject *)0x14;
            UnityEngine.Vector3::get_magnitude(UVar1,&uStack_148);
            if (pPStack_b4 == (Player *)0x0) {
              pUStack_a0 = (UnityEngine_GameObject *)0x15;
              func_0x00e899f0();
            }
            pUStack_a0 = (UnityEngine_GameObject *)0x16;
            pWVar18 = Player::get_NearestPoint(pPStack_b4,(void *)0x0);
            pUStack_a0 = (UnityEngine_GameObject *)0x17;
            WayPoint::GetDistanceTo((WayPoint *)pUVar16,pWVar18,method_02);
            uVar25 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                                    CONCAT44(extraout_r0_05,extraout_r0_05),2);
            fVar26 = (float)uVar25;
          } while (fVar24 <= (float)uVar25);
        } while( true );
      }
      goto LAB_00106e9c;
    }
  }
  pUStack_20c = pUVar21;
  pUStack_a0 = (UnityEngine_GameObject *)unaff_r10;
  func_0x00e899f0();
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x000eea40(pcVar22);
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_00106eca:
  pUStack_a0 = pUVar20;
  func_0x00e899f0();
  pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x000eea40(pUStack_20c);
  (*pcVar22)();
  uStackY_254 = 0x106ee5;
  uStackY_258 = 0x68094479;
  pvStackY_25c = pvVar19;
  if ((*(UnityEngine_GameObject **)(extraout_r1_01 + 8) != (UnityEngine_GameObject *)0x0) &&
     (method_00 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)(extraout_r1_01 + 8),(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)0xc8000000,method_00);
    return (bool)extraout_r0;
  }
  uVar25 = func_0x00e899f0();
  uStackY_260 = 0x106f0b;
  uStackY_268 = 0xc8000000;
  puStackY_264 = &uStackY_258;
  if (*(int *)((int)uVar25 + 0xc) == 0) {
    iVar23 = func_0x00e899f0();
    return SUB41(*(undefined4 *)(iVar23 + 0x1b0),0);
  }
  func_0x00e97d5c(&uStackY_270,0x14);
  uVar11 = (*(code *)*puStackY_26c)(uStackY_270,(int)((ulonglong)uVar25 >> 0x20));
  return (bool)uVar11;
LAB_00106dec:
  while( true ) {
    pcVar22 = (code *)0x0;
    pvVar19 = (void *)0x1f6;
    iVar23 = *(int *)PTR____stack_chk_guard_0127c00c;
    pUVar20 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb00);
    if (iVar17 == 0) break;
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
    pUStack_a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar25 = (*(code *)*puStack_bc)(uStack_c0);
    pcVar22 = (code *)0x1;
    pAStack_b8->lastWayPoint = pAStack_b8->targetWayPoint;
    pAStack_b8->targetWayPoint = (WayPoint *)pUStack_a8;
LAB_00106e52:
    __Unwind_SjLj_Unregister((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),auStack_a4);
    if (iVar23 == uStack_64) {
      return SUB41(pcVar22,0);
    }
    ___stack_chk_fail();
  }
  goto LAB_00106eca;
}



