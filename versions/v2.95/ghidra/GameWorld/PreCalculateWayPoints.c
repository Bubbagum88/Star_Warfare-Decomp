// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameWorld__PreCalculateWayPoints (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158f8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::PreCalculateWayPoints(GameWorld *__this,void *method)

{
  code *pcVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  UnityEngine_SpriteRenderer *y;
  UnityEngine_GUILayoutEntry *pUVar8;
  UnityEngine_Object *pUVar9;
  undefined4 *puVar10;
  Player *pPVar11;
  PlayerState *pPVar12;
  Zergling *__this_00;
  System_String *pSVar13;
  undefined1 *puVar14;
  ObjectPool *__this_01;
  UnityEngine_Transform *pUVar15;
  UnityEngine_GUILayoutEntry *extraout_r1;
  WayPoint *extraout_r1_00;
  WayPoint *pWVar16;
  void *extraout_r1_01;
  WayPoint *extraout_r1_02;
  Timer *value;
  int extraout_r1_03;
  undefined4 *extraout_r2;
  WayPoint *pWVar17;
  undefined *puVar18;
  UnityEngine_GameObject *pUVar19;
  UnityEngine_GUILayoutEntry *unaff_r6;
  uint uVar20;
  Timer *pTVar21;
  WayPoint *unaff_r8;
  Player *pPVar22;
  UnityEngine_Vector3 UVar23;
  UnityEngine_Quaternion UVar24;
  undefined4 extraout_s3;
  undefined1 auVar25 [16];
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar26;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar27;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 uVar28;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar29;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar30;
  UnityEngine_Quaternion rotation;
  ulonglong uVar31;
  undefined8 uVar32;
  undefined1 auStack_610 [4];
  undefined4 *puStack_60c;
  int iStack_608;
  undefined4 *puStack_604;
  Player *pPStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 *puStack_5d8;
  undefined1 auStack_5d4 [4];
  uint uStack_5d0;
  undefined *puStack_5bc;
  undefined *puStack_5b8;
  int **ppiStack_5b4;
  undefined *puStack_5b0;
  undefined1 *puStack_5ac;
  int *piStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 *puStack_530;
  undefined *puStack_52c;
  int iStack_528;
  undefined *puStack_524;
  UnityEngine_Transform *pUStack_520;
  undefined4 uStack_51c;
  Player *pPStack_518;
  Player *pPStack_514;
  undefined4 uStack_504;
  Player *pPStack_4f0;
  Player *pPStack_4ec;
  undefined4 *puStack_4e8;
  undefined4 *puStack_4e4;
  short asStack_4e0 [2];
  void *apvStack_4dc [3];
  UnityEngine_Transform UStack_4d0;
  Player *apPStack_4b8 [4];
  UnityEngine_Transform *pUStack_4a8;
  undefined4 uStack_4a4;
  Player *pPStack_4a0;
  Player *apPStack_49c [3];
  Player *apPStack_490 [4];
  UnityEngine_Transform *pUStack_480;
  undefined4 uStack_47c;
  Player *pPStack_478;
  Player *apPStack_474 [3];
  short asStack_468 [2];
  AStarPathFinding *pAStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  float fStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  float fStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  void *pvStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  float fStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  AStarPathFinding *pAStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  float fStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  float fStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  void *pvStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  float fStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  float fStack_3a4;
  undefined4 *puStack_3a0;
  int iStack_39c;
  short sStack_398;
  undefined1 auStack_394 [4];
  Timer *pTStack_390;
  undefined *puStack_37c;
  undefined *puStack_378;
  Timer **ppTStack_374;
  undefined *puStack_370;
  undefined1 *puStack_36c;
  Timer *pTStack_308;
  undefined4 uStack_304;
  Timer *pTStack_300;
  Timer **ppTStack_2fc;
  Player *pPStack_2f8;
  undefined4 *puStack_2f4;
  void *pvStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  void *pvStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  uint uStack_2c8;
  undefined1 auStack_2c4 [4];
  undefined4 uStack_2c0;
  undefined *puStack_2ac;
  undefined *puStack_2a8;
  int *piStack_2a4;
  undefined *puStack_2a0;
  undefined1 *puStack_29c;
  int aiStack_238 [2];
  PlayerState *pPStack_230;
  int *piStack_22c;
  undefined4 *puStack_228;
  undefined4 *puStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 *puStack_1fc;
  int iStack_1f8;
  undefined1 auStack_1f4 [4];
  uint uStack_1f0;
  undefined *puStack_1dc;
  undefined *puStack_1d8;
  int *piStack_1d4;
  undefined *puStack_1d0;
  undefined1 *puStack_1cc;
  undefined1 auStack_170 [8];
  void *pvStack_168;
  int iStack_164;
  UnityEngine_GUILayoutEntry *pUStack_160;
  UnityEngine_Object *pUStack_15c;
  WayPoint *pWStack_158;
  undefined *puStack_154;
  undefined4 *puStack_150;
  undefined4 *puStack_14c;
  UnityEngine_GUILayoutEntry *pUStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  GameWorld *pGStack_a4;
  WayPoint *pWStack_a0;
  WayPoint *pWStack_9c;
  WayPoint *pWStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined4 uStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141d7f8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_170;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a3f8;
  uStack_70 = 0x15d555;
  pGStack_a4 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x12e);
    *(undefined4 *)PTR_DAT_0127dfa4 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x12f);
    *(undefined4 *)PTR_DAT_0127cb00 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000012b);
    *(undefined4 *)PTR_DAT_0127d79c = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000126);
    *(undefined4 *)PTR_DAT_0127cb80 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000127);
    *(undefined4 *)PTR_DAT_0127caec = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000128);
    *(undefined4 *)PTR_DAT_0127cad8 = uVar5;
    cRam0141d7f8 = '\x01';
  }
  puVar18 = PTR_DAT_0127ccac;
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c4 = 0;
  uStack_d4 = 0;
  uStack_e4 = 0;
  iVar6 = *(int *)PTR_DAT_0127ccac;
  uStack_d0 = uStack_e0;
  uStack_cc = uStack_dc;
  uStack_c8 = uStack_d8;
  uStack_c0 = uStack_e0;
  uStack_bc = uStack_dc;
  uStack_b8 = uStack_d8;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
    iVar6 = *(int *)puVar18;
  }
  pWVar17 = (WayPoint *)0xffffffff;
  puStack_90 = (undefined4 *)0xffffffff;
  pvVar7 = UnityEngine.GameObject::FindGameObjectsWithTag
                     ((void *)0x0,(System_String *)**(undefined4 **)(iVar6 + 0x50),(void *)0x0);
  puVar18 = PTR_DAT_0127dfa4;
  if (pvVar7 == (void *)0x0) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
    goto code_r0x0015d348;
  }
  puStack_14c = (undefined4 *)((int)pvVar7 + 0x10);
  pUStack_148 = (UnityEngine_GUILayoutEntry *)PTR_DAT_0127d79c;
  for (unaff_r8 = (WayPoint *)0x0; (int)unaff_r8 < (int)*(WayPoint **)((int)pvVar7 + 0xc);
      unaff_r8 = (WayPoint *)((int)&unaff_r8->klass + 1)) {
    if (*(WayPoint **)((int)pvVar7 + 0xc) <= unaff_r8) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e89b48();
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e89944();
    }
    pUVar19 = (UnityEngine_GameObject *)puStack_14c[(int)unaff_r8];
    puStack_90 = (undefined4 *)0xffffffff;
    unaff_r6 = (UnityEngine_GUILayoutEntry *)func_0x00e919f4(*(undefined4 *)puVar18);
    puStack_90 = (undefined4 *)0xffffffff;
    WayPoint::_ctor((WayPoint *)unaff_r6,pUVar19,(void *)0x0);
    if (unaff_r6 == (UnityEngine_GUILayoutEntry *)0x0) goto LAB_0015d49a;
    puStack_90 = (undefined4 *)0xffffffff;
    pUVar19 = WayPoint::get_WayPointObject((WayPoint *)unaff_r6,(void *)0x0);
    if (pUVar19 == (UnityEngine_GameObject *)0x0) goto LAB_0015d49a;
    puStack_90 = (undefined4 *)0xffffffff;
    y = UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar19,pUStack_148->klass);
    puStack_90 = (undefined4 *)0xffffffff;
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)y,(void *)0x0);
    if (bVar4) {
      if (y == (UnityEngine_SpriteRenderer *)0x0) goto LAB_0015d49a;
      y[1].m_UnityRuntimeReferenceData.instanceID = (int)unaff_r6;
    }
    if (pGStack_a4->wayPointList == (void *)0x0) goto LAB_0015d49a;
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_ac,0x16);
    puStack_90 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_a8)(uStack_ac,unaff_r6);
  }
  if (pGStack_a4->wayPointList != (void *)0x0) {
    puStack_154 = PTR_DAT_0127cb80;
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_f4,pGStack_a4->wayPointList);
    uStack_c4 = uStack_f4;
    uStack_c0 = uStack_f0;
    uStack_bc = uStack_ec;
    uStack_b8 = uStack_e8;
    puStack_14c = (undefined4 *)PTR_DAT_0127cad8;
    puStack_150 = (undefined4 *)PTR_DAT_0127caec;
    while( true ) {
      puStack_90 = (undefined4 *)0xf;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c4,(void *)*puStack_14c);
      if (!bVar4) break;
      puStack_90 = (undefined4 *)0x10;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_c4,(void *)*puStack_150);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_90 = (undefined4 *)0x1;
        func_0x00e899f0();
        pUVar8 = extraout_r1;
      }
      puStack_90 = (undefined4 *)0x2;
      pUStack_160 = pUVar8;
      pUVar19 = WayPoint::get_WayPointObject((WayPoint *)pUVar8,(void *)0x0);
      if (pUVar19 == (UnityEngine_GameObject *)0x0) {
        puStack_90 = (undefined4 *)0x3;
        pUVar19 = (UnityEngine_GameObject *)func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x4;
      pWStack_158 = (WayPoint *)
                    UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar19,pUStack_148->klass)
      ;
      puStack_90 = (undefined4 *)0x5;
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)pWStack_158,
                         (void *)0x0);
      if (bVar4) {
        pWVar17 = pWStack_158;
        if (pWStack_158 == (WayPoint *)0x0) {
          puStack_90 = (undefined4 *)0x6;
          func_0x00e899f0();
          pWVar17 = extraout_r1_00;
        }
        pvStack_168 = pWVar17->adjacentWayPoints;
        if (pvStack_168 == (void *)0x0) {
          puStack_90 = (undefined4 *)0xe;
          uVar31 = func_0x00e899f0();
        }
        else {
          iStack_164 = (int)pvStack_168 + 0x10;
          uVar31 = ZEXT48(pvStack_168);
        }
        while( true ) {
          pWVar16 = (WayPoint *)(uVar31 >> 0x20);
          pWVar17 = *(WayPoint **)((int)uVar31 + 0xc);
          if ((int)pWVar17 <= (int)pWVar16) break;
          pWStack_158 = pWVar16;
          if (pWVar17 <= pWVar16) {
            puStack_90 = (undefined4 *)0x7;
            func_0x00e89b48();
            puStack_90 = (undefined4 *)0x8;
            func_0x00e89944();
          }
          pUStack_15c = *(UnityEngine_Object **)(iStack_164 + (int)pWStack_158 * 4);
          puStack_90 = (undefined4 *)0x9;
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)0x0,pUStack_15c,(void *)0x0);
          if (bVar4) {
            pUVar9 = pUStack_15c;
            if (pUStack_15c == (UnityEngine_Object *)0x0) {
              puStack_90 = (undefined4 *)0xa;
              pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
            }
            pWVar17 = (WayPoint *)pUVar9[1].m_UnityRuntimeReferenceData.instanceID;
            if (pWVar17 != (WayPoint *)0x0) {
              puStack_90 = (undefined4 *)0xb;
              WayPoint::AddAdjacentWayPoint((WayPoint *)pUStack_160,pWVar17,(void *)0x0);
              pWVar17 = (WayPoint *)pUStack_15c[1].m_UnityRuntimeReferenceData.instanceID;
              if (pWVar17 == (WayPoint *)0x0) {
                puStack_90 = (undefined4 *)0xc;
                pWVar17 = (WayPoint *)func_0x00e899f0();
              }
              puStack_90 = (undefined4 *)0xd;
              WayPoint::AddAdjacentWayPoint(pWVar17,(WayPoint *)pUStack_160,(void *)0x0);
            }
          }
          uVar31 = CONCAT44((undefined *)((int)&pWStack_158->klass + 1),pvStack_168);
        }
      }
    }
    unaff_r8 = (WayPoint *)0x0;
    pWVar17 = (WayPoint *)0x110;
    goto LAB_0015d366;
  }
LAB_0015d49a:
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
LAB_0015d4a4:
  puStack_90 = (undefined4 *)0xffffffff;
  uVar32 = func_0x0014db34(unaff_r8);
code_r0x0015d4b0:
  if ((int)((ulonglong)uVar32 >> 0x20) != 1) goto LAB_0015d53e;
  puVar10 = (undefined4 *)___cxa_begin_catch((int)uVar32);
  unaff_r6 = (UnityEngine_GUILayoutEntry *)*puVar10;
  puStack_90 = (undefined4 *)0xffffffff;
  ___cxa_end_catch();
LAB_0015d4c6:
  uStack_144 = uStack_d4;
  uStack_140 = uStack_d0;
  uStack_13c = uStack_cc;
  uStack_138 = uStack_c8;
  puStack_90 = (undefined4 *)0xffffffff;
  iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb00);
  if (iVar6 == 0) goto LAB_0015d538;
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
  puStack_90 = (undefined4 *)0xffffffff;
  (*(code *)*puStack_a8)(uStack_ac);
  if (pWVar17 == (WayPoint *)0x18b || unaff_r6 == (UnityEngine_GUILayoutEntry *)0x0) {
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
LAB_0015d548:
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x0014db34(unaff_r6);
  puVar10 = puStack_90;
  uVar32 = CONCAT44(iStack_88,uStack_8c);
  switch(puStack_90) {
  case (undefined4 *)0x0:
  case (undefined4 *)0x2:
  case (undefined4 *)0x5:
  case (undefined4 *)0x9:
  case (undefined4 *)0xb:
  case (undefined4 *)0xd:
    goto code_r0x0015d348;
  case (undefined4 *)0x1:
  case (undefined4 *)0x3:
  case (undefined4 *)0x4:
  case (undefined4 *)0xe:
  case (undefined4 *)0xf:
    goto code_r0x0015d348;
  case (undefined4 *)0x6:
  case (undefined4 *)0x7:
  case (undefined4 *)0x8:
  case (undefined4 *)0xa:
  case (undefined4 *)0xc:
code_r0x0015d348:
    if (iStack_88 != 1) goto LAB_0015d53e;
    puVar10 = (undefined4 *)___cxa_begin_catch(uStack_8c);
    unaff_r8 = (WayPoint *)*puVar10;
    puStack_90 = (undefined4 *)0xffffffff;
    ___cxa_end_catch();
    pWVar17 = (WayPoint *)0x0;
LAB_0015d366:
    uStack_104 = uStack_c4;
    uStack_100 = uStack_c0;
    uStack_fc = uStack_bc;
    uStack_f8 = uStack_b8;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb00);
    if (iVar6 != 0) break;
LAB_0015d538:
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0015d53e:
    puStack_90 = (undefined4 *)0xffffffff;
    __Unwind_SjLj_Resume();
    goto LAB_0015d548;
  case (undefined4 *)0x10:
  case (undefined4 *)0x18:
  case (undefined4 *)0x1b:
    pWVar17 = pWStack_9c;
    uVar32 = CONCAT44(iStack_88,uStack_8c);
    goto code_r0x0015d4b0;
  case (undefined4 *)0x11:
  case (undefined4 *)0x16:
  case (undefined4 *)0x17:
  case (undefined4 *)0x19:
  case (undefined4 *)0x1a:
  case (undefined4 *)0x1c:
  case (undefined4 *)0x1d:
    pWVar17 = pWStack_98;
    uVar32 = CONCAT44(iStack_88,uStack_8c);
    goto code_r0x0015d4b0;
  case (undefined4 *)0x12:
  case (undefined4 *)0x13:
  case (undefined4 *)0x14:
  case (undefined4 *)0x15:
    pWVar17 = pWStack_a0;
    if (iStack_88 == 1) {
      puVar10 = (undefined4 *)___cxa_begin_catch(uStack_8c);
      pWStack_158 = (WayPoint *)*puVar10;
      pWStack_98 = pWStack_a0;
      pUStack_148 = (UnityEngine_GUILayoutEntry *)pWStack_a0;
      puStack_90 = (undefined4 *)0x17;
      ___cxa_end_catch();
      goto LAB_0015d5cc;
    }
    goto code_r0x0015d4b0;
  case (undefined4 *)0x1e:
    goto code_r0x0015d75e;
  default:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xfe,0x15d636);
    (*pcVar1)();
  }
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
  puStack_90 = (undefined4 *)0xffffffff;
  (*(code *)*puStack_a8)(uStack_ac);
  unaff_r6 = (UnityEngine_GUILayoutEntry *)(WayPoint *)0x0;
  if ((pWVar17 != (WayPoint *)0x110) &&
     (unaff_r6 = (UnityEngine_GUILayoutEntry *)pWVar17, unaff_r8 != (WayPoint *)0x0))
  goto LAB_0015d4a4;
  pWStack_158 = unaff_r8;
  if (pGStack_a4->wayPointList == (void *)0x0) goto LAB_0015d49a;
  puStack_90 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_114,pGStack_a4->wayPointList);
  uStack_d4 = uStack_114;
  uStack_d0 = uStack_110;
  uStack_cc = uStack_10c;
  uStack_c8 = uStack_108;
  while( true ) {
    puStack_90 = (undefined4 *)0x1d;
    pWStack_a0 = (WayPoint *)unaff_r6;
    pWStack_98 = (WayPoint *)unaff_r6;
    bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_d4,(void *)*puStack_14c);
    if (!bVar4) break;
    pWStack_98 = pWStack_a0;
    puStack_90 = (undefined4 *)0x1e;
    pUStack_148 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_d4,(void *)*puStack_150);
    pvVar7 = pGStack_a4->wayPointList;
    if (pvVar7 == (void *)0x0) {
      pWStack_9c = pWStack_a0;
      puStack_90 = (undefined4 *)0x11;
      func_0x00e899f0();
      pvVar7 = extraout_r1_01;
    }
    pWStack_98 = pWStack_a0;
    puStack_90 = (undefined4 *)0x12;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_124,pvVar7);
    uStack_e4 = uStack_124;
    uStack_e0 = uStack_120;
    uStack_dc = uStack_11c;
    uStack_d8 = uStack_118;
    while( true ) {
      puStack_90 = (undefined4 *)0x15;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e4,(void *)*puStack_14c);
      if (!bVar4) break;
      puStack_90 = (undefined4 *)0x16;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_e4,(void *)*puStack_150);
      uVar32 = CONCAT44(pUVar8,pUStack_148);
      if (pUStack_148 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_90 = (undefined4 *)0x13;
        uVar32 = func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x14;
      WayPoint::AddWayPointDistance
                ((WayPoint *)uVar32,(WayPoint *)((ulonglong)uVar32 >> 0x20),(void *)0x0);
    }
    pUStack_148 = (UnityEngine_GUILayoutEntry *)0x16d;
LAB_0015d5cc:
    pWStack_98 = (WayPoint *)pUStack_148;
    uStack_134 = uStack_e4;
    uStack_130 = uStack_e0;
    uStack_12c = uStack_dc;
    uStack_128 = uStack_d8;
    puStack_90 = (undefined4 *)0x18;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb00);
    pUVar8 = pUStack_148;
    if (iVar6 == 0) {
      pWStack_9c = (WayPoint *)pUStack_148;
      puStack_90 = (undefined4 *)0x19;
      func_0x00e899f0();
      pUVar8 = (UnityEngine_GUILayoutEntry *)extraout_r1_02;
    }
    puStack_90 = (undefined4 *)0x1a;
    pWStack_98 = (WayPoint *)pUVar8;
    func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
    pWStack_98 = (WayPoint *)pUStack_148;
    puStack_90 = (undefined4 *)0x1b;
    (*(code *)*puStack_b0)(uStack_b4);
    unaff_r6 = pUStack_148;
    if (pUStack_148 == (UnityEngine_GUILayoutEntry *)0x16d) {
      unaff_r6 = (UnityEngine_GUILayoutEntry *)0x0;
    }
    else if (pWStack_158 == (WayPoint *)0x0) {
      pWStack_158 = (WayPoint *)0x0;
    }
    else {
      pWStack_9c = (WayPoint *)pUStack_148;
      puStack_90 = (undefined4 *)0x1c;
      func_0x0014db34();
    }
  }
  pWVar17 = (WayPoint *)0x18b;
  unaff_r6 = (UnityEngine_GUILayoutEntry *)pWStack_158;
  goto LAB_0015d4c6;
code_r0x0015d75e:
  piStack_1d4 = &iStack_164;
  puStack_1cc = (undefined1 *)&pPStack_230;
  uVar20 = (uint)bRam0141d800;
  puStack_1dc = PTR____gxx_personality_sj0_0127c070;
  puStack_1d8 = &UNK_0125a440;
  puStack_1d0 = &UNK_0015d913;
  __Unwind_SjLj_Register(auStack_1f4);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStack_1f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar5;
    uStack_1f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_1f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_1f0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_1f0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_1f0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141d800 = 1;
  }
  uStack_20c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_208 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_210 = 0;
  if ((void *)puVar10[3] == (void *)0x0) {
    uStack_1f0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_1f0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_210,(void *)puVar10[3]);
    puStack_224 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_228 = (undefined4 *)PTR_DAT_0127cae0;
    piStack_22c = (int *)PTR_DAT_0127cc68;
    iStack_1f8 = 1;
    while( true ) {
      uStack_1f0 = 3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_210,(void *)*puStack_224);
      if (!bVar4) break;
      uStack_1f0 = 4;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_210,(void *)*puStack_228);
      if (pPVar11 != (Player *)0x0) {
        uStack_1f0 = 1;
        pPVar12 = Player::get_State(pPVar11,(void *)0x0);
        iVar6 = *piStack_22c;
        if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
          pPStack_230 = pPVar12;
          if (*(int *)(iVar6 + 0x60) == 0) {
            uStack_1f0 = 2;
            func_0x00e97f1c();
            iVar6 = *piStack_22c;
            pPVar12 = pPStack_230;
          }
          else {
          }
        }
        if (pPVar12 != *(PlayerState **)(*(int *)(iVar6 + 0x50) + 0x20)) {
          iStack_1f8 = iStack_1f8 + 1;
        }
      }
    }
    unaff_r8 = (WayPoint *)0x0;
    uVar20 = 0xffffffff;
    uStack_220 = uStack_210;
    uStack_21c = uStack_20c;
    uStack_218 = uStack_208;
    uStack_214 = uStack_204;
    uStack_1f0 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      uStack_1f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_200,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_1f0 = 0xffffffff;
      (*(code *)*puStack_1fc)(uStack_200);
      __Unwind_SjLj_Unregister(auStack_1f4);
      return;
    }
  }
  uStack_1f0 = uVar20;
  func_0x00e899f0();
  uStack_1f0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_1f0 = 0xffffffff;
  uVar32 = __Unwind_SjLj_Resume();
  cVar3 = cRam0141d804;
  aiStack_238[0] = (int)((ulonglong)uVar32 >> 0x20) << 4;
  aiStack_238[1] = 0x15d9e9;
  piStack_2a4 = aiStack_238;
  puStack_29c = (undefined1 *)&pTStack_300;
  puStack_2ac = PTR____gxx_personality_sj0_0127c070;
  puStack_2a8 = &UNK_0125a454;
  puStack_2a0 = &UNK_0015db79;
  __Unwind_SjLj_Register(auStack_2c4,&UNK_0015db79,*puVar10,puVar10[1]);
  if (cVar3 == '\0') {
    uStack_2c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_2c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_2c0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_2c0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_2c0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    cRam0141d804 = '\x01';
  }
  uStack_2dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_2e0 = (void *)0x0;
  pPVar11 = *(Player **)((int)uVar32 + 8);
  if (pPVar11 != (Player *)0x0) {
    uStack_2c0 = 0xffffffff;
    bVar4 = Player::InPlayingState(pPVar11,(void *)0x0);
    pvVar7 = *(void **)((int)uVar32 + 0xc);
    if (pvVar7 != (void *)0x0) {
      uStack_2c0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_2e0,pvVar7);
      pPStack_2f8 = (Player *)PTR_DAT_0127cacc;
      puStack_2f4 = (undefined4 *)PTR_DAT_0127cae0;
      uStack_2c8 = (uint)bVar4;
      while( true ) {
        uStack_2c0 = 3;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_2e0,pPStack_2f8->klass);
        if (!bVar4) break;
        uStack_2c0 = 4;
        pPVar11 = (Player *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&pvStack_2e0,(void *)*puStack_2f4);
        if (pPVar11 == (Player *)0x0) {
          uStack_2c0 = 1;
          pPVar11 = (Player *)func_0x00e899f0();
        }
        uStack_2c0 = 2;
        bVar4 = Player::InPlayingState(pPVar11,(void *)0x0);
        if (bVar4) {
          uStack_2c8 = uStack_2c8 + 1;
        }
      }
      unaff_r8 = (WayPoint *)0x0;
      pvStack_2f0 = pvStack_2e0;
      uStack_2ec = uStack_2dc;
      uStack_2e8 = uStack_2d8;
      uStack_2e4 = uStack_2d4;
      uStack_2c0 = 0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 != 0) {
        uStack_2c0 = 0xffffffff;
        func_0x00e97d9c(&uStack_2d0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_2c0 = 0xffffffff;
        (*(code *)*puStack_2cc)(uStack_2d0);
        __Unwind_SjLj_Unregister(auStack_2c4);
        return;
      }
    }
    uStack_2c0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_2c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_2c0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_2c0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  cVar3 = cRam0141d808;
  pPVar11 = (Player *)extraout_r2[1];
  pTStack_308 = (Timer *)((int)value << 4);
  iStack_39c = (int)value << 8;
  uStack_304 = 0x15dc4f;
  puStack_36c = (undefined1 *)&pUStack_520;
  puVar18 = (undefined *)0x141d808;
  sStack_398 = (short)*extraout_r2;
  puStack_37c = PTR____gxx_personality_sj0_0127c070;
  puStack_378 = &UNK_0125a468;
  puStack_370 = &UNK_0015e4fd;
  ppTStack_374 = &pTStack_308;
  __Unwind_SjLj_Register(auStack_394);
  if (cVar3 == '\0') {
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x279);
    *(undefined4 *)PTR_DAT_0127de3c = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x27a);
    *(undefined4 *)PTR_DAT_0127dfb0 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x27b);
    *(undefined4 *)PTR_DAT_0127ddf8 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2e4);
    *(undefined4 *)PTR_DAT_0127e164 = uVar5;
    pTStack_390 = (Timer *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x136);
    cRam0141d808 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar5;
  }
  puVar2 = PTR_DAT_0127c380;
  uStack_400 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_3b4 = 0.0;
  fStack_3d4 = 0.0;
  pvStack_3c4 = (void *)0x0;
  uStack_3e4 = 0;
  pAStack_404 = (AStarPathFinding *)0x0;
  fStack_3f4 = 0.0;
  uStack_3f0 = uStack_400;
  uStack_3ec = uStack_3fc;
  uStack_3e8 = uStack_3f8;
  uStack_3e0 = uStack_400;
  uStack_3dc = uStack_3fc;
  uStack_3d8 = uStack_3f8;
  uStack_3d0 = uStack_400;
  uStack_3cc = uStack_3fc;
  uStack_3c8 = uStack_3f8;
  uStack_3c0 = uStack_400;
  uStack_3bc = uStack_3fc;
  uStack_3b8 = uStack_3f8;
  uStack_3b0 = uStack_400;
  uStack_3ac = uStack_3fc;
  uStack_3a8 = uStack_3f8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    pTStack_390 = (Timer *)0xffffffff;
    func_0x00e97f1c();
  }
  pTVar21 = value;
  switch(value) {
  case (Timer *)0x0:
    pTStack_390 = (Timer *)0xffffffff;
    __this_00 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de3c);
    pTStack_390 = (Timer *)0xffffffff;
    Drone::_ctor((Drone *)__this_00,(void *)0x0);
    break;
  case (Timer *)0x1:
    pTStack_390 = (Timer *)0xffffffff;
    uVar32 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca8);
    __this_00 = (Zergling *)uVar32;
    pTStack_390 = (Timer *)0xffffffff;
    Zergling::_ctor(__this_00,(void *)((ulonglong)uVar32 >> 0x20));
    break;
  case (Timer *)0x2:
    pTStack_390 = (Timer *)0xffffffff;
    __this_00 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc64);
    pTStack_390 = (Timer *)0xffffffff;
    Scorpion::_ctor((Scorpion *)__this_00,(void *)0x0);
    break;
  case (Timer *)0x3:
    pTStack_390 = (Timer *)0xffffffff;
    __this_00 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf8);
    pTStack_390 = (Timer *)0xffffffff;
    Boomer::_ctor((Boomer *)__this_00,(void *)0x0);
    break;
  case (Timer *)0x4:
    pTStack_390 = (Timer *)0xffffffff;
    uVar32 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df60);
    __this_00 = (Zergling *)uVar32;
    pTStack_390 = (Timer *)0xffffffff;
    Tank::_ctor((Tank *)__this_00,(void *)((ulonglong)uVar32 >> 0x20));
    break;
  case (Timer *)0x5:
    pTStack_390 = (Timer *)0xffffffff;
    __this_00 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc20);
    pTStack_390 = (Timer *)0xffffffff;
    Reaver::_ctor((Reaver *)__this_00,(void *)0x0);
    break;
  case (Timer *)0x6:
    pTStack_390 = (Timer *)0xffffffff;
    __this_00 = (Zergling *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc1c);
    pTStack_390 = (Timer *)0xffffffff;
    Mutalisk::_ctor((Mutalisk *)__this_00,(void *)0x0);
    break;
  case (Timer *)0x7:
    pTStack_390 = (Timer *)0xffffffff;
    uVar32 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dfb0);
    __this_00 = (Zergling *)uVar32;
    pTStack_390 = (Timer *)0xffffffff;
    Worm::_ctor((Worm *)__this_00,(void *)((ulonglong)uVar32 >> 0x20));
    break;
  case (Timer *)0x8:
    if (*(char *)(iStack_39c + 0x84) != '\0') goto LAB_0015eb80;
    *(undefined4 *)(iStack_39c + 0x80) = 1;
    if (*(Player **)(iStack_39c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar18 = (undefined *)0xffffffff;
    pTStack_390 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_39c + 8),(void *)0x0);
    if (*(void **)(iStack_39c + 0xc) != (void *)0x0) {
      pTStack_390 = (Timer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&pvStack_3c4,*(void **)(iStack_39c + 0xc));
      puStack_4e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_4e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        pTStack_390 = (Timer *)0x7;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_3c4,(void *)*puStack_4e4);
        if (!bVar4) break;
        pTStack_390 = (Timer *)0x8;
        pPVar11 = (Player *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&pvStack_3c4,(void *)*puStack_4e8);
        if (pPVar11 != (Player *)0x0) {
          pTStack_390 = (Timer *)0x5;
          pPStack_4ec = pPVar11;
          bVar4 = Player::InPlayingState(pPVar11,(void *)0x0);
          if (bVar4) {
            pTStack_390 = (Timer *)0x6;
            Player::PlayTeleportAnimation(pPStack_4ec,(void *)0x0);
          }
        }
      }
      pPVar11 = (Player *)0x0;
      pTVar21 = (Timer *)0xffffffff;
      pvStack_424 = pvStack_3c4;
      uStack_420 = uStack_3c0;
      uStack_41c = uStack_3bc;
      uStack_418 = uStack_3b8;
      pTStack_390 = (Timer *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 != 0) {
        pTStack_390 = (Timer *)0xffffffff;
        func_0x00e97d9c(&fStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
        pTStack_390 = (Timer *)0xffffffff;
        (*(code *)*puStack_3a0)(fStack_3a4);
        uVar5 = 8;
code_r0x0015eb74:
        *(undefined4 *)(iStack_39c + 0x24) = uVar5;
        *(short *)(iStack_39c + 0x28) = sStack_398;
        goto LAB_0015eb80;
      }
      goto code_r0x0015ebae;
    }
    goto code_r0x0015eba8;
  case (Timer *)0x9:
    if (*(char *)(iStack_39c + 0x84) != '\0') goto LAB_0015eb80;
    *(undefined4 *)(iStack_39c + 0x80) = 1;
    if (*(Player **)(iStack_39c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar18 = (undefined *)0xffffffff;
    pTStack_390 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_39c + 8),(void *)0x0);
    if (*(void **)(iStack_39c + 0xc) == (void *)0x0) goto code_r0x0015eba8;
    pTStack_390 = (Timer *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&fStack_3d4,*(void **)(iStack_39c + 0xc))
    ;
    puStack_4e4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4e8 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      pTStack_390 = (Timer *)0xb;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&fStack_3d4,(void *)*puStack_4e4);
      if (!bVar4) break;
      pTStack_390 = (Timer *)0xc;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&fStack_3d4,(void *)*puStack_4e8);
      if (pPVar11 != (Player *)0x0) {
        pTStack_390 = (Timer *)0x9;
        pPStack_4ec = pPVar11;
        bVar4 = Player::InPlayingState(pPVar11,(void *)0x0);
        if (bVar4) {
          pTStack_390 = (Timer *)0xa;
          Player::PlayTeleportAnimation(pPStack_4ec,(void *)0x0);
        }
      }
    }
    pPVar11 = (Player *)0x0;
    pTVar21 = (Timer *)0xffffffff;
    fStack_434 = fStack_3d4;
    uStack_430 = uStack_3d0;
    uStack_42c = uStack_3cc;
    uStack_428 = uStack_3c8;
    pTStack_390 = (Timer *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      pTStack_390 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_390 = (Timer *)0xffffffff;
      (*(code *)*puStack_3a0)(fStack_3a4);
      uVar5 = 9;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015ebae;
  case (Timer *)0xa:
    if (*(char *)(iStack_39c + 0x84) != '\0') goto LAB_0015eb80;
    *(undefined4 *)(iStack_39c + 0x80) = 1;
    if (*(Player **)(iStack_39c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar18 = (undefined *)0xffffffff;
    pTStack_390 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_39c + 8),(void *)0x0);
    if (*(void **)(iStack_39c + 0xc) == (void *)0x0) goto code_r0x0015eba8;
    pTStack_390 = (Timer *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&fStack_3b4,*(void **)(iStack_39c + 0xc))
    ;
    puStack_4e4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4e8 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      pTStack_390 = (Timer *)0x3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&fStack_3b4,(void *)*puStack_4e4);
      if (!bVar4) break;
      pTStack_390 = (Timer *)0x4;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&fStack_3b4,(void *)*puStack_4e8);
      if (pPVar11 != (Player *)0x0) {
        pTStack_390 = (Timer *)0x1;
        pPStack_4ec = pPVar11;
        bVar4 = Player::InPlayingState(pPVar11,(void *)0x0);
        if (bVar4) {
          pTStack_390 = (Timer *)0x2;
          Player::PlayTeleportAnimation(pPStack_4ec,(void *)0x0);
        }
      }
    }
    pPVar11 = (Player *)0x0;
    pTVar21 = (Timer *)0xffffffff;
    fStack_414 = fStack_3b4;
    uStack_410 = uStack_3b0;
    uStack_40c = uStack_3ac;
    uStack_408 = uStack_3a8;
    pTStack_390 = (Timer *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      pTStack_390 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_390 = (Timer *)0xffffffff;
      (*(code *)*puStack_3a0)(fStack_3a4);
      uVar5 = 10;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015ebae;
  case (Timer *)0xb:
    if (*(char *)(iStack_39c + 0x84) != '\0') goto LAB_0015eb80;
    *(undefined4 *)(iStack_39c + 0x80) = 1;
    if (*(Player **)(iStack_39c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar18 = (undefined *)0xffffffff;
    pTStack_390 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_39c + 8),(void *)0x0);
    if (*(void **)(iStack_39c + 0xc) == (void *)0x0) goto code_r0x0015eba8;
    pTStack_390 = (Timer *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_3e4,*(void **)(iStack_39c + 0xc))
    ;
    puStack_4e4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4e8 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      pTStack_390 = (Timer *)0xf;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_3e4,(void *)*puStack_4e4);
      if (!bVar4) break;
      pTStack_390 = (Timer *)0x10;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_3e4,(void *)*puStack_4e8);
      if (pPVar11 != (Player *)0x0) {
        pTStack_390 = (Timer *)0xd;
        pPStack_4ec = pPVar11;
        bVar4 = Player::InPlayingState(pPVar11,(void *)0x0);
        if (bVar4) {
          pTStack_390 = (Timer *)0xe;
          Player::PlayTeleportAnimation(pPStack_4ec,(void *)0x0);
        }
      }
    }
    pPVar11 = (Player *)0x0;
    pTVar21 = (Timer *)0xffffffff;
    uStack_444 = uStack_3e4;
    uStack_440 = uStack_3e0;
    uStack_43c = uStack_3dc;
    uStack_438 = uStack_3d8;
    pTStack_390 = (Timer *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      pTStack_390 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_390 = (Timer *)0xffffffff;
      (*(code *)*puStack_3a0)(fStack_3a4);
      uVar5 = 0xb;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015ebae;
  default:
    goto LAB_0015eb80;
  case (Timer *)0xd:
    if (*(char *)(iStack_39c + 0x84) != '\0') goto LAB_0015eb80;
    *(undefined4 *)(iStack_39c + 0x80) = 1;
    if (*(Player **)(iStack_39c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar18 = (undefined *)0xffffffff;
    pTStack_390 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_39c + 8),(void *)0x0);
    if (*(void **)(iStack_39c + 0xc) == (void *)0x0) goto code_r0x0015eba8;
    pTStack_390 = (Timer *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&fStack_3f4,*(void **)(iStack_39c + 0xc))
    ;
    puStack_4e4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4e8 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      pTStack_390 = (Timer *)0x13;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&fStack_3f4,(void *)*puStack_4e4);
      if (!bVar4) break;
      pTStack_390 = (Timer *)0x14;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&fStack_3f4,(void *)*puStack_4e8);
      if (pPVar11 != (Player *)0x0) {
        pTStack_390 = (Timer *)0x11;
        pPStack_4ec = pPVar11;
        bVar4 = Player::InPlayingState(pPVar11,(void *)0x0);
        if (bVar4) {
          pTStack_390 = (Timer *)0x12;
          Player::PlayTeleportAnimation(pPStack_4ec,(void *)0x0);
        }
      }
    }
    pPVar11 = (Player *)0x0;
    pTVar21 = (Timer *)0xffffffff;
    fStack_454 = fStack_3f4;
    uStack_450 = uStack_3f0;
    uStack_44c = uStack_3ec;
    uStack_448 = uStack_3e8;
    pTStack_390 = (Timer *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      pTStack_390 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_390 = (Timer *)0xffffffff;
      (*(code *)*puStack_3a0)(fStack_3a4);
      uVar5 = 0xd;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015ebae;
  case (Timer *)0xe:
    if (*(char *)(iStack_39c + 0x84) != '\0') goto LAB_0015eb80;
    *(undefined4 *)(iStack_39c + 0x80) = 1;
    if (*(Player **)(iStack_39c + 8) == (Player *)0x0) goto code_r0x0015eb9e;
    puVar18 = (undefined *)0xffffffff;
    pTStack_390 = (Timer *)0xffffffff;
    Player::PlayTeleportAnimation(*(Player **)(iStack_39c + 8),(void *)0x0);
    if (*(void **)(iStack_39c + 0xc) == (void *)0x0) goto code_r0x0015eba8;
    pTStack_390 = (Timer *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&pAStack_404,*(void **)(iStack_39c + 0xc));
    puStack_4e4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4e8 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      pTStack_390 = (Timer *)0x17;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pAStack_404,(void *)*puStack_4e4);
      if (!bVar4) break;
      pTStack_390 = (Timer *)0x18;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&pAStack_404,(void *)*puStack_4e8);
      if (pPVar11 != (Player *)0x0) {
        pTStack_390 = (Timer *)0x15;
        pPStack_4ec = pPVar11;
        bVar4 = Player::InPlayingState(pPVar11,(void *)0x0);
        if (bVar4) {
          pTStack_390 = (Timer *)0x16;
          Player::PlayTeleportAnimation(pPStack_4ec,(void *)0x0);
        }
      }
    }
    pPVar11 = (Player *)0x0;
    pTVar21 = (Timer *)0xffffffff;
    pAStack_464 = pAStack_404;
    uStack_460 = uStack_400;
    uStack_45c = uStack_3fc;
    uStack_458 = uStack_3f8;
    pTStack_390 = (Timer *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      pTStack_390 = (Timer *)0xffffffff;
      func_0x00e97d9c(&fStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pTStack_390 = (Timer *)0xffffffff;
      (*(code *)*puStack_3a0)(fStack_3a4);
      uVar5 = 0xe;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015ebae;
  }
  if ((__this_00 == (Zergling *)0x0) || (*(int *)(iStack_39c + 0x80) == 1)) goto LAB_0015eb80;
  pTStack_390 = (Timer *)0xffffffff;
  Enemy::set_EnemyType((Enemy *)__this_00,(int)value,(void *)0x0);
  puStack_4e4 = (undefined4 *)PTR_DAT_0127cb64;
  asStack_468[0] = sStack_398;
  pTStack_390 = (Timer *)0xffffffff;
  pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_468);
  iVar6 = *(int *)puVar2;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    pTStack_390 = (Timer *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_4e8 = (undefined4 *)PTR_DAT_0127cf98;
  pTStack_390 = (Timer *)0xffffffff;
  pSVar13 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cf98,pvVar7,(void *)0x0);
  pTStack_390 = (Timer *)0xffffffff;
  pUVar19 = UnityEngine.GameObject::Find((void *)0x0,pSVar13,(void *)0x0);
  pTStack_390 = (Timer *)0xffffffff;
  bVar4 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar4) goto LAB_0015eb80;
  if (pPStack_2f8 == (Player *)0x0) {
    puVar14 = (undefined1 *)((int)&value[-1].<Name>k__BackingField + 3);
    puVar18 = *(undefined **)(iStack_39c + 0x34);
    if (puVar14 < (undefined1 *)0x7) {
      uVar20 = *(uint *)(&UNK_01199580 + (int)puVar14 * 4);
    }
    else {
      uVar20 = 0;
    }
    if (puVar18 != (undefined *)0x0) {
      if (*(uint *)(puVar18 + 0xc) <= uVar20) {
        pTStack_390 = (Timer *)0xffffffff;
        func_0x00e89b48();
        pTStack_390 = (Timer *)0xffffffff;
        func_0x00e89944();
      }
      pTVar21 = (Timer *)0xffffffff;
      pTStack_390 = (Timer *)0xffffffff;
      pPStack_4ec = pPVar11;
      UnityEngine.Vector3::get_zero(apPStack_474,(void *)0x0);
      pTStack_390 = (Timer *)0xffffffff;
      UnityEngine.Vector3::get_zero(&pUStack_480,(void *)0x0);
      pTStack_390 = (Timer *)0xffffffff;
      UVar24 = UnityEngine.Quaternion::get_identity(apPStack_490,(void *)0x0);
      __this_01 = *(ObjectPool **)(puVar18 + uVar20 * 4 + 0x10);
      if (__this_01 != (ObjectPool *)0x0) {
        pPStack_4f0 = apPStack_474[0];
        pUStack_520 = pUStack_480;
        uStack_51c = uStack_47c;
        pPStack_518 = pPStack_478;
        pPStack_514 = apPStack_490[0];
        pPVar11 = pPStack_478;
        uVar5 = extraout_s4_00;
        fVar26 = extraout_s5_00;
        uVar27 = extraout_s6_00;
        uVar28 = extraout_s7_00;
        uVar29 = extraout_s8_00;
        uVar30 = extraout_s9_00;
        goto code_r0x0015e686;
      }
    }
code_r0x0015eb9e:
    pTStack_390 = (Timer *)0xffffffff;
    func_0x00e899f0();
code_r0x0015eba8:
    pTStack_390 = (Timer *)puVar18;
    func_0x00e899f0();
  }
  else {
    puVar14 = (undefined1 *)((int)&value[-1].<Name>k__BackingField + 3);
    puVar18 = *(undefined **)(iStack_39c + 0x38);
    if (puVar14 < (undefined1 *)0x7) {
      uVar20 = *(uint *)(&UNK_01199580 + (int)puVar14 * 4);
    }
    else {
      uVar20 = 0;
    }
    if (puVar18 == (undefined *)0x0) goto code_r0x0015eb9e;
    pPVar22 = pPVar11;
    pPStack_4ec = pPVar11;
    if (*(uint *)(puVar18 + 0xc) <= uVar20) {
      pPVar22 = (Player *)0xffffffff;
      pTStack_390 = (Timer *)0xffffffff;
      func_0x00e89b48();
      pTStack_390 = (Timer *)0xffffffff;
      func_0x00e89944();
    }
    pTVar21 = (Timer *)0xffffffff;
    pTStack_390 = (Timer *)0xffffffff;
    UnityEngine.Vector3::get_zero(apPStack_49c,(void *)0x0);
    pTStack_390 = (Timer *)0xffffffff;
    UnityEngine.Vector3::get_zero(&pUStack_4a8,(void *)0x0);
    pTStack_390 = (Timer *)0xffffffff;
    UVar24 = UnityEngine.Quaternion::get_identity(apPStack_4b8,(void *)0x0);
    __this_01 = *(ObjectPool **)(puVar18 + uVar20 * 4 + 0x10);
    pPVar11 = pPVar22;
    if (__this_01 == (ObjectPool *)0x0) goto code_r0x0015eb9e;
    pPStack_4f0 = apPStack_49c[0];
    pUStack_520 = pUStack_4a8;
    uStack_51c = uStack_4a4;
    pPStack_518 = pPStack_4a0;
    pPStack_514 = apPStack_4b8[0];
    pPVar11 = apPStack_4b8[0];
    uVar5 = extraout_s4;
    fVar26 = extraout_s5;
    uVar27 = extraout_s6;
    uVar28 = extraout_s7;
    uVar29 = extraout_s8;
    uVar30 = extraout_s9;
code_r0x0015e686:
    pTStack_390 = (Timer *)0xffffffff;
    pTVar21 = (Timer *)0x0;
    uStack_504 = 0;
    UVar23.x = UVar24.w;
    UVar23.y = (float)uVar5;
    UVar23.z = fVar26;
    rotation.y = (float)uVar28;
    rotation.x = (float)uVar27;
    rotation.w = (float)uVar30;
    rotation.z = (float)uVar29;
    pUVar19 = ObjectPool::CreateObject(__this_01,UVar24._0_12_,UVar23,rotation,pPStack_4f0);
    puVar18 = PTR_DAT_0127cc1c;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      pTStack_390 = (Timer *)0xffffffff;
      func_0x00e97f1c();
    }
    if (pUVar19 == (UnityEngine_GameObject *)0x0) goto code_r0x0015eb9e;
    pTVar21 = (Timer *)0xffffffff;
    pTStack_390 = (Timer *)0xffffffff;
    UnityEngine.GameObject::set_layer
              (pUVar19,*(int *)(*(int *)(*(int *)puVar18 + 0x50) + 0xc),(void *)0x0);
    pPVar11 = pPStack_2f8;
    pTStack_390 = (Timer *)0xffffffff;
    Enemy::set_IsElite((Enemy *)__this_00,SUB41(pPStack_2f8,0),(void *)0x0);
    pTStack_390 = (Timer *)0xffffffff;
    func_0x00e97d5c(&fStack_3a4,0xc,__this_00);
    pTStack_390 = (Timer *)0xffffffff;
    (*(code *)*puStack_3a0)(fStack_3a4,pUVar19);
    pTStack_390 = (Timer *)0xffffffff;
    Enemy::set_EnemyID((Enemy *)__this_00,sStack_398,(void *)0x0);
    pTStack_390 = (Timer *)0xffffffff;
    pUVar15 = Enemy::GetTransform((Enemy *)__this_00,(void *)0x0);
    pTStack_390 = (Timer *)0xffffffff;
    auVar25._0_12_ =
         Enemy::GetLocalScale((Enemy *)&UStack_4d0.m_UnityRuntimeReferenceData.cachedPtr,__this_00);
    auVar25._12_4_ = extraout_s3;
    puVar18 = (undefined *)0x0;
    if (pUVar15 != (UnityEngine_Transform *)0x0) {
      pTStack_390 = (Timer *)0xffffffff;
      pUStack_520 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::set_localScale
                (pUVar15,auVar25._0_12_,UStack_4d0.m_UnityRuntimeReferenceData.cachedPtr);
      if (pPVar11 == (Player *)0x1) {
        pTVar21 = (Timer *)0xffffffff;
        pTStack_390 = (Timer *)0xffffffff;
        pPVar11 = (Player *)0x0;
        pUVar15 = Enemy::GetTransform((Enemy *)__this_00,(void *)0x0);
        puVar18 = (undefined *)0x0;
        if (pUVar15 == (UnityEngine_Transform *)0x0) goto code_r0x0015ebae;
        pTStack_390 = (Timer *)0xffffffff;
        UVar23 = UnityEngine.Transform::get_localScale(&UStack_4d0,pUVar15);
        pTStack_390 = (Timer *)0xffffffff;
        pUStack_520 = (UnityEngine_Transform *)UStack_4d0.m_UnityRuntimeReferenceData.instanceID;
        uStack_51c = 0x3fa66666;
        pPStack_518 = (Player *)0x0;
        auVar25._0_12_ = UnityEngine.Vector3::op_Multiply(apvStack_4dc,UVar23,d,(void *)0x0);
        auVar25._12_4_ = extraout_s3_00;
        pTStack_390 = (Timer *)0xffffffff;
        pUStack_520 = (UnityEngine_Transform *)0x0;
        UnityEngine.Transform::set_localScale(pUVar15,auVar25._0_12_,apvStack_4dc[0]);
      }
      puVar18 = (undefined *)0xffffffff;
      pTStack_390 = (Timer *)0xffffffff;
      pTVar21 = (Timer *)0x0;
      pUVar15 = UnityEngine.GameObject::get_transform(pUVar19,(void *)0x0);
      if (pUVar15 != (UnityEngine_Transform *)0x0) {
        pTStack_390 = (Timer *)0xffffffff;
        pUStack_520 = (UnityEngine_Transform *)0x0;
        UnityEngine.Transform::set_position(pUVar15,auVar25._0_12_,pPStack_4ec);
        asStack_4e0[0] = sStack_398;
        pTStack_390 = (Timer *)0xffffffff;
        pvVar7 = (void *)func_0x00e91990(*puStack_4e4,asStack_4e0);
        iVar6 = *(int *)puVar2;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          pTStack_390 = (Timer *)0xffffffff;
          func_0x00e97f1c();
        }
        puVar18 = (undefined *)0xffffffff;
        pTStack_390 = (Timer *)0xffffffff;
        pSVar13 = System.String::Concat((void *)0x0,(void *)*puStack_4e8,pvVar7,(void *)0x0);
        pTStack_390 = (Timer *)0xffffffff;
        UnityEngine.Object::set_name((UnityEngine_Object *)pUVar19,pSVar13,(void *)0x0);
        pTStack_390 = (Timer *)0xffffffff;
        pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar19,(void *)0x0);
        pTStack_390 = (Timer *)0xffffffff;
        Enemy::set_EnemyName((Enemy *)__this_00,pSVar13,(void *)0x0);
        iVar6 = *(int *)(iStack_39c + 0x10);
        pTStack_390 = (Timer *)0xffffffff;
        pPVar11 = (Player *)UnityEngine.Object::get_name((UnityEngine_Object *)pUVar19,(void *)0x0);
        pTVar21 = (Timer *)0x0;
        if (iVar6 != 0) {
          pTStack_390 = (Timer *)0xffffffff;
          func_0x00e97d5c(&fStack_3a4,0x21,iVar6);
          pTStack_390 = (Timer *)0xffffffff;
          (*(code *)*puStack_3a0)(fStack_3a4,pPVar11,__this_00);
LAB_0015eb80:
          __Unwind_SjLj_Unregister(auStack_394);
          return;
        }
      }
      goto code_r0x0015eba8;
    }
  }
code_r0x0015ebae:
  pTStack_390 = pTVar21;
  func_0x00e899f0();
  pTStack_390 = (Timer *)0xffffffff;
  pTStack_300 = pTVar21;
  ppTStack_2fc = &pTStack_308;
  func_0x0014db34(pPVar11);
  pTStack_390 = (Timer *)0xffffffff;
  uVar32 = __Unwind_SjLj_Resume();
  puStack_524 = &UNK_0015ebd3;
  puStack_52c = puVar18;
  iStack_528 = extraout_r1_03 << 4;
  if (*(int *)((int)uVar32 + 0xc) != 0) {
    func_0x00e97d5c(&uStack_534,0x16);
    (*(code *)*puStack_530)(uStack_534,(int)((ulonglong)uVar32 >> 0x20));
    return;
  }
  uVar32 = func_0x00e899f0();
  iStack_608 = (int)((ulonglong)uVar32 >> 0x20);
  uStack_538 = 0x15ebfb;
  ppiStack_5b4 = &piStack_53c;
  puStack_5ac = auStack_610;
  uVar20 = (uint)bRam0141d80c;
  puStack_5bc = PTR____gxx_personality_sj0_0127c070;
  puStack_5b8 = &UNK_0125a4a4;
  puStack_5b0 = &UNK_0015ed73;
  piStack_53c = &iStack_528;
  __Unwind_SjLj_Register(auStack_5d4);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStack_5d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_5d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_5d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_5d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_5d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141d80c = 1;
  }
  uStack_5e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5ec = 0;
  pvVar7 = *(void **)((int)uVar32 + 0xc);
  if (pvVar7 == (void *)0x0) {
    uStack_5d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_5d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_5ec,pvVar7);
    puStack_60c = (undefined4 *)PTR_DAT_0127cacc;
    puStack_604 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      uStack_5d0 = 3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_5ec,(void *)*puStack_60c);
      if (!bVar4) break;
      uStack_5d0 = 4;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_5ec,(void *)*puStack_604);
      if (pPVar11 == (Player *)0x0) {
        uStack_5d0 = 1;
        pPVar11 = (Player *)func_0x00e899f0();
      }
      uStack_5d0 = 2;
      pPStack_600 = pPVar11;
      iVar6 = Player::GetUserID(pPVar11,(void *)0x0);
    } while (iVar6 != iStack_608);
    pPVar11 = (Player *)0x0;
    uVar20 = 0xffffffff;
    uStack_5fc = uStack_5ec;
    uStack_5f8 = uStack_5e8;
    uStack_5f4 = uStack_5e4;
    uStack_5f0 = uStack_5e0;
    uStack_5d0 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      uStack_5d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_5dc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_5d0 = 0xffffffff;
      (*(code *)*puStack_5d8)(uStack_5dc);
      __Unwind_SjLj_Unregister(auStack_5d4);
      return;
    }
  }
  uStack_5d0 = uVar20;
  func_0x00e899f0();
  uStack_5d0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_5d0 = 0xffffffff;
  func_0x0014db34(pPVar11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
