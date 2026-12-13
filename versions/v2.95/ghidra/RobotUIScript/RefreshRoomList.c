// RobotUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotUIScript__RefreshRoomList (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25e0bc

/* WARNING: Removing unreachable block (ram,0x00263176) */
/* WARNING: Removing unreachable block (ram,0x0026246a) */
/* WARNING: Removing unreachable block (ram,0x002624f0) */
/* WARNING: Removing unreachable block (ram,0x00262502) */
/* WARNING: Removing unreachable block (ram,0x002625ee) */
/* WARNING: Removing unreachable block (ram,0x002625f4) */
/* WARNING: Removing unreachable block (ram,0x002625a0) */
/* WARNING: Removing unreachable block (ram,0x002625ca) */
/* WARNING: Removing unreachable block (ram,0x002625cc) */
/* WARNING: Removing unreachable block (ram,0x002625d2) */
/* WARNING: Removing unreachable block (ram,0x002624b6) */
/* WARNING: Removing unreachable block (ram,0x00262514) */
/* WARNING: Removing unreachable block (ram,0x002624ca) */
/* WARNING: Removing unreachable block (ram,0x00262504) */
/* WARNING: Removing unreachable block (ram,0x0026250a) */
/* WARNING: Removing unreachable block (ram,0x002624ae) */
/* WARNING: Removing unreachable block (ram,0x002624d2) */
/* WARNING: Removing unreachable block (ram,0x002624d8) */
/* WARNING: Removing unreachable block (ram,0x002624da) */
/* WARNING: Removing unreachable block (ram,0x002624dc) */
/* WARNING: Removing unreachable block (ram,0x0026251e) */
/* WARNING: Removing unreachable block (ram,0x00262536) */
/* WARNING: Removing unreachable block (ram,0x00262524) */
/* WARNING: Removing unreachable block (ram,0x002624de) */
/* WARNING: Removing unreachable block (ram,0x002624e4) */
/* WARNING: Removing unreachable block (ram,0x0026252c) */
/* WARNING: Removing unreachable block (ram,0x002624ea) */
/* WARNING: Removing unreachable block (ram,0x00262464) */
/* WARNING: Removing unreachable block (ram,0x002634d8) */
/* WARNING: Removing unreachable block (ram,0x00262462) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::RefreshRoomList(RobotUIScript *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect position;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect position_00;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect position_01;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect position_02;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect position_03;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect position_04;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect position_05;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect position_06;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect position_07;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect position_08;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect position_09;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect position_10;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect position_11;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect position_12;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  bool bVar10;
  SendPacketCache *__this_14;
  int iVar11;
  undefined4 extraout_r0;
  GameApp *pGVar12;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *pSVar13;
  System_AsyncCallback *__this_15;
  undefined4 uVar14;
  NetworkManager *pNVar15;
  UnityEngine_GUILayoutEntry *pUVar16;
  int iVar17;
  undefined4 uVar18;
  Lobby *__this_16;
  StartGameRequest *__this_17;
  System_String *pSVar19;
  void *pvVar20;
  void *arg1;
  Task *pTVar21;
  CreateRoomRequest *pCVar22;
  RobotUIScript *pRVar23;
  Timer *__this_18;
  undefined *extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  int extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  undefined2 extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  GetRoomListRequest *request;
  GetRoomListRequest *extraout_r2_05;
  GetRoomListRequest *extraout_r2_06;
  void *pvVar24;
  void *method_04;
  void *method_05;
  UnityEngine_GUILayoutEntry *extraout_r2_07;
  CreateRoomRequest *extraout_r2_08;
  UnityEngine_GUILayoutEntry *extraout_r2_09;
  CreateRoomRequest *extraout_r2_10;
  void *method_06;
  int iVar25;
  uint uVar26;
  System_AsyncCallback *pSVar27;
  undefined4 *puVar28;
  undefined4 unaff_r8;
  undefined *puVar29;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  undefined4 uVar30;
  undefined4 extraout_s0_29;
  undefined4 extraout_s0_30;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  undefined4 extraout_s0_35;
  undefined4 extraout_s0_36;
  undefined4 extraout_s0_37;
  undefined4 extraout_s0_38;
  undefined4 extraout_s0_39;
  undefined4 extraout_s0_40;
  undefined4 extraout_s0_41;
  undefined4 extraout_s0_42;
  undefined4 extraout_s0_43;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 uVar31;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  undefined4 extraout_s1_34;
  undefined4 extraout_s1_35;
  undefined4 extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s1_41;
  undefined4 extraout_s1_42;
  undefined4 extraout_s1_43;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  undefined4 extraout_s2_24;
  undefined4 extraout_s2_25;
  undefined4 extraout_s2_26;
  undefined4 extraout_s2_27;
  undefined4 extraout_s2_28;
  undefined4 uVar32;
  undefined4 extraout_s2_29;
  undefined4 extraout_s2_30;
  undefined4 extraout_s2_31;
  undefined4 extraout_s2_32;
  undefined4 extraout_s2_33;
  undefined4 extraout_s2_34;
  undefined4 extraout_s2_35;
  undefined4 extraout_s2_36;
  undefined4 extraout_s2_37;
  undefined4 extraout_s2_38;
  undefined4 extraout_s2_39;
  undefined4 extraout_s2_40;
  undefined4 extraout_s2_41;
  undefined4 extraout_s2_42;
  undefined4 extraout_s2_43;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float fVar33;
  float extraout_s3_29;
  float extraout_s3_30;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
  float extraout_s3_34;
  float extraout_s3_35;
  float extraout_s3_36;
  float extraout_s3_37;
  float extraout_s3_38;
  float extraout_s3_39;
  float extraout_s3_40;
  float extraout_s3_41;
  float extraout_s3_42;
  float extraout_s3_43;
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float fVar34;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float extraout_s4_14;
  float extraout_s4_15;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float fVar35;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s6_07;
  float extraout_s6_08;
  float fVar36;
  float extraout_s6_09;
  float extraout_s6_10;
  float extraout_s6_11;
  float extraout_s6_12;
  float extraout_s6_13;
  float extraout_s6_14;
  float extraout_s6_15;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  float extraout_s7_07;
  float extraout_s7_08;
  float fVar37;
  float extraout_s7_09;
  float extraout_s7_10;
  float extraout_s7_11;
  float extraout_s7_12;
  float extraout_s7_13;
  float extraout_s7_14;
  float extraout_s7_15;
  undefined4 uVar38;
  undefined4 *puVar39;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  System_TimeSpan __this_19;
  System_TimeSpan __this_20;
  System_TimeSpan __this_21;
  undefined8 uVar40;
  undefined1 auStackY_590 [128];
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 *puStack_4bc;
  int iStack_4b8;
  undefined1 auStack_4b4 [4];
  undefined4 *puStack_4b0;
  undefined *puStack_49c;
  undefined *puStack_498;
  int *piStack_494;
  undefined *puStack_490;
  undefined1 *puStack_48c;
  System_String *pSStack_480;
  void *pvStack_47c;
  undefined4 uStack_478;
  undefined4 *puStack_474;
  int aiStack_428 [2];
  undefined4 *puStack_3ec;
  System_String *pSStack_3c8;
  void *pvStack_3c4;
  undefined4 uStack_3c0;
  undefined4 *puStack_3bc;
  System_String *pSStack_3b8;
  void *pvStack_3b4;
  undefined4 uStack_3b0;
  undefined4 *puStack_3ac;
  System_String *pSStack_3a8;
  void *pvStack_3a4;
  undefined4 uStack_3a0;
  undefined4 *puStack_39c;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined4 uStack_388;
  void *pvStack_384;
  undefined4 uStack_380;
  undefined4 *puStack_37c;
  System_String *pSStack_378;
  void *pvStack_374;
  undefined4 uStack_370;
  undefined4 *puStack_36c;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined4 uStack_358;
  void *pvStack_354;
  undefined4 uStack_350;
  undefined4 *puStack_34c;
  System_String *pSStack_348;
  void *pvStack_344;
  undefined4 uStack_340;
  undefined4 *puStack_33c;
  System_String *pSStack_338;
  void *pvStack_334;
  undefined4 uStack_330;
  undefined4 *puStack_32c;
  System_String *pSStack_328;
  void *pvStack_324;
  undefined4 uStack_320;
  undefined4 *puStack_31c;
  System_String *pSStack_318;
  void *pvStack_314;
  undefined4 uStack_310;
  undefined4 *puStack_30c;
  System_String *pSStack_308;
  void *pvStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2e0;
  void *pvStack_2dc;
  int iStack_2d8;
  System_AsyncCallback *pSStack_2d4;
  void *pvStack_2d0;
  System_String *pSStack_2cc;
  void *pvStack_2c8;
  undefined4 uStack_2c4;
  undefined4 *puStack_2c0;
  undefined4 uStack_2bc;
  System_String *pSStack_2b8;
  void *pvStack_2b4;
  undefined4 uStack_2b0;
  undefined4 *puStack_2ac;
  System_String *pSStack_2a8;
  void *pvStack_2a4;
  undefined4 uStack_2a0;
  undefined4 *puStack_29c;
  undefined *puStack_298;
  int **ppiStack_294;
  undefined *puStack_290;
  undefined4 *puStack_28c;
  undefined4 uStack_288;
  void *pvStack_284;
  undefined4 uStack_280;
  undefined4 *puStack_27c;
  undefined4 uStack_278;
  void *pvStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined8 in_stack_fffffd98;
  ulonglong uVar41;
  undefined8 in_stack_fffffdb0;
  undefined8 in_stack_fffffdb8;
  undefined1 auStack_23e [30];
  int *piStack_220;
  undefined4 uStack_21c;
  System_DateTime SStack_204;
  undefined8 in_stack_fffffe08;
  System_DateTime SStack_1ec;
  undefined4 uStack_1e0;
  undefined4 in_stack_fffffe28;
  undefined4 uStack_1d4;
  undefined1 auStack_1c2 [10];
  int aiStack_1b8 [2];
  undefined1 auStack_1b0 [8];
  int iStack_1a8;
  undefined8 uStack_17c;
  undefined8 uStack_174;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  int *piStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  int aiStack_d8 [2];
  undefined4 *puStack_d0;
  GetRoomListRequest *pGStack_cc;
  undefined4 *puStack_c8;
  UnityEngine_GUILayoutEntry *pUStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  puStack_6c = (undefined1 *)&puStack_d0;
  uVar26 = (uint)bRam0141ec94;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125baa4;
  puStack_70 = &UNK_00262281;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar26 == 0) {
    uVar26 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x2f6);
    *(undefined4 *)PTR_DAT_0127edbc = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar14;
    bRam0141ec94 = 1;
  }
  uVar14 = (undefined4)((ulonglong)in_stack_fffffdb0 >> 0x20);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (__this->robots == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->robots);
    puStack_c0 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_c8 = (undefined4 *)PTR_DAT_0127f338;
    puStack_d0 = (undefined4 *)PTR_DAT_0127edbc;
    while( true ) {
      uStack_90 = 6;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_ac,(void *)*puStack_c0);
      uVar14 = (undefined4)((ulonglong)in_stack_fffffdb0 >> 0x20);
      if (!bVar10) break;
      uStack_90 = 7;
      pUStack_c4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_ac,(void *)*puStack_c8);
      uStack_90 = 1;
      pGStack_cc = (GetRoomListRequest *)func_0x00e919f4(*puStack_d0);
      uStack_90 = 2;
      GetRoomListRequest::_ctor(pGStack_cc,0,0,(void *)0x0);
      pUVar16 = pUStack_c4;
      request = pGStack_cc;
      if (pUStack_c4 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 3;
        pUVar16 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
        request = extraout_r2_05;
      }
      pNVar15 = (NetworkManager *)pUVar16->minWidth;
      if (pNVar15 == (NetworkManager *)0x0) {
        uStack_90 = 4;
        pNVar15 = (NetworkManager *)func_0x00e899f0();
        request = extraout_r2_06;
      }
      uStack_90 = 5;
      NetworkManager::SendRequest(pNVar15,request,(void *)0x0);
    }
    unaff_r8 = 0;
    uVar26 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = uVar26;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
  uStack_90 = 0xffffffff;
  iVar17 = __Unwind_SjLj_Resume();
  cVar1 = cRam0141ec98;
  aiStack_d8[0] = (int)(auStack_68 + 0x60) * 8;
  aiStack_d8[1] = 0x262357;
  puStack_13c = auStack_1b0;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_0125bac0;
  puStack_140 = &UNK_00262541;
  iStack_1a8 = iVar17;
  piStack_144 = aiStack_d8;
  __Unwind_SjLj_Register(auStack_164);
  if (cVar1 == '\0') {
    uStack_160 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar18;
    uStack_160 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_160 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar18;
    uStack_160 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar18;
    uStack_160 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar18;
    cRam0141ec98 = '\x01';
  }
  uStack_17c = 0;
  uStack_174 = 0;
  iVar17 = *(int *)(iVar17 + 0x20);
  *(undefined4 *)(iVar17 + 0x14) = 0;
  *(undefined8 *)(iVar17 + 0xc) = 0;
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  aiStack_1b8[0] = (int)aiStack_d8 * 8;
  aiStack_1b8[1] = 0x262615;
  __this_16 = (Lobby *)(uint)bRam0141ec88;
  if (__this_16 == (Lobby *)0x0) {
    uVar18 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar18;
    __this_16 = (Lobby *)0x1;
    bRam0141ec88 = 1;
  }
  if (extraout_r1_01 != 0) {
    __this_16 = *(Lobby **)(extraout_r1_01 + 0x1c);
  }
  uStack_270 = (undefined4)unaff_d10;
  uStack_26c = (undefined4 *)((ulonglong)unaff_d10 >> 0x20);
  if (extraout_r1_01 != 0 && __this_16 != (Lobby *)0x0) {
    bVar10 = Lobby::get_IsMasterPlayer(__this_16,(void *)0x0);
    if (!bVar10) {
      return;
    }
    __this_17 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_17,(void *)0x0);
    iVar17 = *(int *)(extraout_r1_01 + 8);
    if (iVar17 != 0) {
      pvVar24 = (void *)0x0;
      __this_14 = *(SendPacketCache **)(iVar17 + 0x38);
      if (__this_14 == (SendPacketCache *)0x0) {
        __this_14 = (SendPacketCache *)func_0x00e899f0();
        pvVar24 = extraout_r2_00;
      }
      SendPacketCache::AddPacket(__this_14,__this_17,pvVar24);
      if (cRam0141dd30 == '\0') {
        uVar14 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar14;
        uVar14 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar14;
        uVar14 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
        uVar14 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar14;
        uVar14 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar14;
        uVar14 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar14;
      }
      puVar29 = PTR_DAT_0127e81c;
      uStack_1e0 = 0;
      *(int *)(iVar17 + 0x2c) = *(int *)(iVar17 + 0x2c) + 1;
      iVar25 = *(int *)(iVar17 + 0x30);
      iVar11 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar29);
      if (iVar11 != 0) {
        uVar14 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar29);
        func_0x00e97d5c(auStack_1c2 + -0x16,4,uVar14);
        iVar11 = (*(code *)*uStack_1d4)(in_stack_fffffe28);
        if (iVar11 != 0) {
          if (*(uint *)(iVar11 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar29 = PTR_DAT_0127c1ec;
          *(uint *)(iVar17 + 0x30) = iVar25 + (uint)*(byte *)(iVar11 + 0x11) + 2;
          iVar11 = *(int *)puVar29;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_1ec,(void *)0x0,(void *)0x0);
          d1.ticks._ticks._4_4_ = SStack_1ec.ticks._ticks._4_4_;
          d1.ticks._ticks._0_4_ = (undefined4)SStack_1ec.ticks._ticks;
          d1.kind = SStack_1ec.kind;
          System.DateTime::op_Subtraction
                    ((System_TimeSpan *)(auStack_23e + 0x4a),(void *)0x0,d1,
                     *(System_DateTime *)(iVar17 + 0x20),(void *)0x0);
          uStack_1e0 = (undefined4)((ulonglong)in_stack_fffffe08 >> 0x20);
          __this_19._ticks._4_4_ = 0;
          __this_19._ticks._0_4_ = &uStack_1e0;
          dVar2 = System.TimeSpan::get_TotalSeconds(__this_19,method_01);
          puVar5 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_19._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c((float)(double)CONCAT44(__this_19._ticks._4_4_,extraout_r0),
                            (int)((ulonglong)dVar2 >> 0x20),0x3f800000,0x3f800000);
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar14 = *(undefined4 *)(iVar17 + 0x2c);
          __this_20._ticks._4_4_ = 0;
          __this_20._ticks._0_4_ = &uStack_1e0;
          System.TimeSpan::get_TotalSeconds(__this_20,method_02);
          if (pGVar12 != (GameApp *)0x0) {
            uVar40 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
            pGVar12->AverageSendPacket =
                 (float)uVar40 / (float)(double)CONCAT44(__this_20._ticks._4_4_,extraout_r0_00);
            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            uVar14 = *(undefined4 *)(iVar17 + 0x30);
            __this_21._ticks._4_4_ = 0;
            __this_21._ticks._0_4_ = &uStack_1e0;
            System.TimeSpan::get_TotalSeconds(__this_21,method_03);
            if (pGVar12 != (GameApp *)0x0) {
              uVar40 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
              pGVar12->AverageSendByte =
                   (float)uVar40 / (float)(double)CONCAT44(__this_21._ticks._4_4_,extraout_r0_01);
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar12 != (GameApp *)0x0) {
                if (50.0 < pGVar12->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar12 == (GameApp *)0x0) goto LAB_001a293e;
                  pvVar24 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                                    auStack_23e + 0x46);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar13 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar24,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
                }
                *(undefined8 *)(iVar17 + 0x2c) = 0;
                iVar11 = *(int *)puVar29;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_204,(void *)0x0,(void *)0x0);
                *(int *)(iVar17 + 0x28) = SStack_204.kind;
                (((System_DateTime *)(iVar17 + 0x20))->ticks)._ticks =
                     CONCAT44(SStack_204.ticks._ticks._4_4_,(undefined4)SStack_204.ticks._ticks);
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar17 = -(int)extraout_r1;
      uStack_21c = 0x1a2943;
      puVar29 = extraout_r1;
      piStack_220 = aiStack_1b8;
      if (cRam0141dd28 == '\0') {
        uVar14 = func_0x00e8e7f8(0x2f2);
        puVar29 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar14;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar17 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar17 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar17 + 0x38) != (SendPacketCache *)0x0) {
          bVar10 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar17 + 0x38),puVar29);
          cVar1 = bVar10;
          if (!bVar10) {
            cVar1 = *(char *)(iVar17 + 0x40);
          }
          if (bVar10 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar17 + 0x38) != (SendPacketCache *)0x0) {
            pvVar24 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar17 + 0x38),method_00);
            pSVar13 = (System_String *)func_0x001a2a3c(pvVar24,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvStack_2c8 = *(void **)(iVar17 + 0x18);
            if (pvStack_2c8 != (void *)0x0) {
              ppiStack_294 = &piStack_220;
              puStack_28c = (undefined4 *)((int)register0x00000054 + -0x2f0);
              puStack_29c = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
              puStack_298 = &UNK_0125aa84;
              puStack_290 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(&pvStack_2b4);
              if (cVar1 == '\0') {
                uStack_2b0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar14;
                uStack_2b0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar14;
                uStack_2b0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar14;
                uStack_2b0 = 0xffffffff;
                uVar14 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar14;
                uStack_2b0 = 0xffffffff;
                uVar14 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar14;
              }
              if (pSVar13 == (System_String *)0x0) {
                uStack_2b0 = 1;
                func_0x00e899f0();
              }
              uStack_2b0 = 2;
              pSStack_2cc = pSVar13;
              func_0x00e97d5c(&uStack_2c4,4,pSVar13);
              uStack_2b0 = 3;
              pvStack_2d0 = (void *)(*(code *)*puStack_2c0)(uStack_2c4);
              iVar17 = *(int *)((int)pvStack_2c8 + 0x30);
              if (iVar17 == 0) {
                uStack_2b0 = 4;
                iVar17 = func_0x00e899f0();
                pvStack_2d0 = extraout_r2_01;
              }
              if (pvStack_2d0 == (void *)0x0) {
                uStack_2b0 = 5;
                iVar17 = func_0x00e899f0();
                pvStack_2d0 = extraout_r2_02;
              }
              iStack_2d8 = *(int *)(iVar17 + 0xc);
              pSStack_2d4 = *(System_AsyncCallback **)PTR_DAT_0127e82c;
              uStack_2b0 = 6;
              __this_15 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              pSVar27 = pSStack_2d4;
              uStack_2b0 = 7;
              pSStack_2d4 = __this_15;
              System.AsyncCallback::_ctor(__this_15,pvStack_2c8,pSVar27,(void *)0x0);
              pSVar27 = pSStack_2d4;
              iVar17 = *(int *)((int)pvStack_2c8 + 0x30);
              pvVar24 = pvStack_2d0;
              if (iVar17 == 0) {
                uStack_2b0 = 8;
                func_0x00e899f0();
                pvVar24 = extraout_r1_00;
                iVar17 = extraout_r2_03;
              }
              uVar40 = CONCAT44(pvVar24,iStack_2d8);
              if (iStack_2d8 == 0) {
                uStack_2b0 = 9;
                uVar40 = func_0x00e899f0();
                iVar17 = extraout_r2_04;
              }
              pvVar24 = (void *)((ulonglong)uVar40 >> 0x20);
              uStack_2b0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar40,pvVar24,0,*(int *)((int)pvVar24 + 0xc),
                         0,pSVar27,*(void **)(iVar17 + 0xc),(void *)0x0);
              uStack_2b0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pSStack_2cc,(void *)0x0);
              __Unwind_SjLj_Unregister(&pvStack_2b4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  uVar26 = func_0x00e899f0();
  cVar1 = cRam0141ec9c;
  SStack_204.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  SStack_204.ticks._ticks._4_4_ = (undefined4)unaff_d12;
  SStack_204.kind = (int)((ulonglong)unaff_d12 >> 0x20);
  SStack_1ec.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  SStack_1ec.ticks._ticks._4_4_ = (undefined4)unaff_d15;
  SStack_1ec.kind = (int)((ulonglong)unaff_d15 >> 0x20);
  uVar41 = (ulonglong)uVar26;
  uStack_1e0 = unaff_r8;
  __Unwind_SjLj_Register(auStack_23e + -0x16);
  uVar18 = extraout_s0;
  uVar30 = extraout_s1;
  uVar31 = extraout_s2;
  fVar33 = extraout_s3;
  fVar34 = extraout_s4;
  fVar35 = extraout_s5;
  fVar36 = extraout_s6;
  fVar37 = extraout_s7;
  if (cVar1 == '\0') {
    uVar18 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar18;
    uVar18 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8e7f8(0x454);
    *(undefined4 *)PTR_DAT_0127f520 = uVar18;
    uVar18 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar18;
    uVar18 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar18;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uVar18 = func_0x00e8e864(0x8000025f);
    *(undefined4 *)PTR_DAT_0127f4d8 = uVar18;
    uVar18 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar18;
    uVar18 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar18;
    uVar18 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar18;
    uVar18 = func_0x00e8f1d0(0x551);
    *(undefined4 *)PTR_DAT_0127f67c = uVar18;
    uVar18 = func_0x00e8f1d0(0x552);
    *(undefined4 *)PTR_DAT_0127f680 = uVar18;
    uVar18 = func_0x00e8f1d0(0x553);
    *(undefined4 *)PTR_DAT_0127f684 = uVar18;
    uVar18 = func_0x00e8f1d0(0x554);
    *(undefined4 *)PTR_DAT_0127f688 = uVar18;
    uVar18 = func_0x00e8f1d0(0x555);
    *(undefined4 *)PTR_DAT_0127f68c = uVar18;
    uVar18 = func_0x00e8f1d0(0x556);
    *(undefined4 *)PTR_DAT_0127f690 = uVar18;
    uVar18 = func_0x00e8f1d0(0x557);
    *(undefined4 *)PTR_DAT_0127f694 = uVar18;
    uVar18 = func_0x00e8f1d0(0x558);
    *(undefined4 *)PTR_DAT_0127f698 = uVar18;
    uVar18 = func_0x00e8f1d0(0x54d);
    *(undefined4 *)PTR_DAT_0127f66c = uVar18;
    uVar18 = func_0x00e8f1d0(0x559);
    *(undefined4 *)PTR_DAT_0127f69c = uVar18;
    uVar18 = func_0x00e8f1d0(0x55a);
    *(undefined4 *)PTR_DAT_0127f6a0 = uVar18;
    uVar18 = func_0x00e8f1d0(0x55b);
    *(undefined4 *)PTR_DAT_0127f6a4 = uVar18;
    uVar18 = func_0x00e8f1d0(0x55c);
    cRam0141ec9c = '\x01';
    *(undefined4 *)PTR_DAT_0127f6a8 = uVar18;
    uVar18 = extraout_s0_00;
    uVar30 = extraout_s1_00;
    uVar31 = extraout_s2_00;
    fVar33 = extraout_s3_00;
    fVar34 = extraout_s4_00;
    fVar35 = extraout_s5_00;
    fVar36 = extraout_s6_00;
    fVar37 = extraout_s7_00;
  }
  pSVar13 = (System_String *)0x0;
  pvVar24 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar39 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_278 = 0;
  uStack_288 = 0;
  puStack_298 = (undefined *)0x0;
  pSStack_2a8 = (System_String *)0x0;
  __this_00.m_YMin = (float)uVar30;
  __this_00.m_XMin = (float)uVar18;
  __this_00.m_Width = (float)uVar31;
  __this_00.m_Height = fVar33;
  pvStack_2a4 = pvVar24;
  uStack_2a0 = uVar38;
  puStack_29c = puVar39;
  ppiStack_294 = pvVar24;
  puStack_290 = (undefined *)uVar38;
  puStack_28c = puVar39;
  pvStack_284 = pvVar24;
  uStack_280 = uVar38;
  puStack_27c = puVar39;
  pvStack_274 = pvVar24;
  uStack_270 = uVar38;
  uStack_26c = puVar39;
  UnityEngine.Rect::_ctor(__this_00,fVar34,fVar35,fVar36,fVar37,&pSStack_2a8);
  puVar29 = PTR_DAT_0127c248;
  pSVar27 = *(System_AsyncCallback **)((int)uVar41 + 0x2c);
  uVar18 = extraout_s0_01;
  uVar30 = extraout_s1_01;
  uVar31 = extraout_s2_01;
  fVar33 = extraout_s3_01;
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar18 = extraout_s0_02;
    uVar30 = extraout_s1_02;
    uVar31 = extraout_s2_02;
    fVar33 = extraout_s3_02;
  }
  position.m_YMin = (float)uVar30;
  position.m_XMin = (float)uVar18;
  position.m_Width = (float)uVar31;
  position.m_Height = fVar33;
  pSVar19 = UnityEngine.GUI::TextField((void *)0x0,position,pSStack_2a8,pvStack_2a4);
  *(System_String **)((int)uVar41 + 0x2c) = pSVar19;
  __this_01.m_YMin = (float)extraout_s1_03;
  __this_01.m_XMin = (float)extraout_s0_03;
  __this_01.m_Width = (float)extraout_s2_03;
  __this_01.m_Height = extraout_s3_03;
  pSStack_2b8 = pSVar13;
  pvStack_2b4 = pvVar24;
  uStack_2b0 = uVar38;
  puStack_2ac = puVar39;
  UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pSStack_2b8);
  puVar5 = PTR_DAT_0127c318;
  iVar17 = *(int *)((int)uVar41 + 0x20);
  puVar9 = puVar29;
  if (iVar17 == 0) {
LAB_002634fa:
    puVar29 = puVar9;
    puStack_3ec = &pSVar27->klass;
    func_0x00e899f0();
  }
  else {
    uStack_2bc = *(undefined4 *)(iVar17 + 8);
    pvVar20 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_2bc);
    puVar6 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f67c,pvVar20,(void *)0x0);
    position_00.m_YMin = (float)extraout_s1_04;
    position_00.m_XMin = (float)extraout_s0_04;
    position_00.m_Width = (float)extraout_s2_04;
    position_00.m_Height = extraout_s3_04;
    UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_2b8,pvStack_2b4);
    __this_02.m_YMin = (float)extraout_s1_05;
    __this_02.m_XMin = (float)extraout_s0_05;
    __this_02.m_Width = (float)extraout_s2_05;
    __this_02.m_Height = extraout_s3_05;
    pSStack_2cc = pSVar13;
    pvStack_2c8 = pvVar24;
    uStack_2c4 = uVar38;
    puStack_2c0 = puVar39;
    UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pSStack_2cc);
    iVar17 = *(int *)((int)uVar41 + 0x20);
    pSVar27 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
    if (iVar17 == 0) goto LAB_002634fa;
    pvStack_2d0 = *(void **)(iVar17 + 0xc);
    uVar18 = 0xffffffff;
    pvVar20 = (void *)func_0x00e91990(*(undefined4 *)puVar5,&pvStack_2d0);
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f680,pvVar20,(void *)0x0);
    position_01.m_YMin = (float)extraout_s1_06;
    position_01.m_XMin = (float)extraout_s0_06;
    position_01.m_Width = (float)extraout_s2_06;
    position_01.m_Height = extraout_s3_06;
    UnityEngine.GUI::Label((void *)0x0,position_01,pSStack_2cc,pvStack_2c8);
    __this_03.m_YMin = (float)extraout_s1_07;
    __this_03.m_XMin = (float)extraout_s0_07;
    __this_03.m_Width = (float)extraout_s2_07;
    __this_03.m_Height = extraout_s3_07;
    uStack_2e0 = pSVar13;
    pvStack_2dc = pvVar24;
    iStack_2d8 = uVar38;
    pSStack_2d4 = (System_AsyncCallback *)puVar39;
    UnityEngine.Rect::_ctor(__this_03,left_01,top_01,width_01,height_01,&uStack_2e0);
    iVar17 = (int)uVar41;
    if (*(int *)(iVar17 + 0x20) == 0) {
      func_0x00e899f0();
      uVar30 = extraout_s0_28;
      uVar31 = extraout_s1_28;
      uVar32 = extraout_s2_28;
      fVar33 = extraout_s3_28;
      fVar34 = extraout_s4_08;
      fVar35 = extraout_s5_08;
      fVar36 = extraout_s6_08;
      fVar37 = extraout_s7_08;
LAB_00262f3a:
      puStack_3ec = (undefined4 *)0x0;
      uVar40 = CONCAT44(uVar18,iVar17);
      __this_10.m_YMin = (float)uVar31;
      __this_10.m_XMin = (float)uVar30;
      __this_10.m_Width = (float)uVar32;
      __this_10.m_Height = fVar33;
      pSStack_378 = pSVar13;
      pvStack_374 = pvVar24;
      uStack_370 = uVar38;
      puStack_36c = puVar39;
      UnityEngine.Rect::_ctor(__this_10,fVar34,fVar35,fVar36,fVar37,&pSStack_378);
      uVar18 = extraout_s0_29;
      uVar30 = extraout_s1_29;
      uVar31 = extraout_s2_29;
      fVar33 = extraout_s3_29;
      if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar18 = extraout_s0_30;
        uVar30 = extraout_s1_30;
        uVar31 = extraout_s2_30;
        fVar33 = extraout_s3_30;
      }
      pSVar27 = (System_AsyncCallback *)puStack_36c;
      position_09.m_YMin = (float)uVar30;
      position_09.m_XMin = (float)uVar18;
      position_09.m_Width = (float)uVar31;
      position_09.m_Height = fVar33;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_09,pSStack_378,pvStack_374);
      uVar18 = extraout_s0_31;
      uVar30 = extraout_s1_31;
      uVar31 = extraout_s2_31;
      fVar33 = extraout_s3_31;
      fVar34 = extraout_s4_09;
      fVar35 = extraout_s5_09;
      fVar36 = extraout_s6_09;
      fVar37 = extraout_s7_09;
      if (bVar10) {
        pvVar20 = *(void **)((int)uVar40 + 0x10);
        puVar9 = puVar29;
        if (pvVar20 == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_388,pvVar20);
        puVar8 = PTR_DAT_0127f66c;
        puVar7 = PTR_DAT_0127f338;
        puVar9 = PTR_DAT_0127f2e8;
        puVar5 = PTR_DAT_0127ed10;
        uStack_288 = uStack_388;
        pvStack_284 = pvStack_384;
        uStack_280 = uStack_380;
        puStack_27c = puStack_37c;
        while (bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_288,*(void **)puVar9), bVar10) {
          pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_288,*(void **)puVar7);
          if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
            func_0x00e899f0();
            pUVar16 = extraout_r2_09;
          }
          if (pUVar16[1].maxWidth == pUVar16[1].minHeight) {
            pSVar19 = (System_String *)pUVar16->maxWidth;
            iVar17 = *(int *)puVar6;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar19 = System.String::Concat
                                ((void *)0x0,pSVar19,*(System_String **)puVar8,(void *)0x0);
            pCVar22 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar5);
            CreateRoomRequest::_ctor(pCVar22,pSVar19,-1,3,false,0,0,1,500,0,0xb,(void *)0x0);
            pNVar15 = (NetworkManager *)pUVar16->minWidth;
            if (pNVar15 == (NetworkManager *)0x0) {
              pNVar15 = (NetworkManager *)func_0x00e899f0();
              pCVar22 = extraout_r2_10;
            }
            NetworkManager::SendRequest(pNVar15,pCVar22,(void *)0x0);
          }
        }
        iVar17 = 0x30b;
        while( true ) {
          uStack_398 = CONCAT44(pvStack_284,uStack_288);
          auVar3._8_4_ = uStack_280;
          auVar3._0_8_ = uStack_398;
          auVar3._12_4_ = puStack_27c;
          uStack_390 = auVar3._8_8_;
          iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
          if (iVar11 == 0) break;
          func_0x00e97d9c(auStack_23e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffd98 >> 0x20))((int)in_stack_fffffd98);
          uVar18 = extraout_s0_33;
          uVar30 = extraout_s1_33;
          uVar31 = extraout_s2_33;
          fVar33 = extraout_s3_33;
          fVar34 = extraout_s4_11;
          fVar35 = extraout_s5_11;
          fVar36 = extraout_s6_11;
          fVar37 = extraout_s7_11;
          if (iVar17 == 0x30b) goto LAB_00263208;
          if (puStack_3ec == (undefined4 *)0x0) {
            puStack_3ec = (undefined4 *)0x0;
            goto LAB_00263208;
          }
          func_0x00237844(puStack_3ec);
          puVar28 = puStack_3ec;
          if ((int)in_stack_fffffdb8 != 1) goto LAB_00263510;
          puStack_3ec = (undefined4 *)___cxa_begin_catch();
          puStack_3ec = (undefined4 *)*puStack_3ec;
          ___cxa_end_catch();
          iVar17 = (int)((ulonglong)uVar40 >> 0x20);
        }
      }
      else {
LAB_00263208:
        pRVar23 = (RobotUIScript *)uVar40;
        __this_11.m_YMin = (float)uVar30;
        __this_11.m_XMin = (float)uVar18;
        __this_11.m_Width = (float)uVar31;
        __this_11.m_Height = fVar33;
        pSStack_3a8 = pSVar13;
        pvStack_3a4 = pvVar24;
        uStack_3a0 = uVar38;
        puStack_39c = puVar39;
        UnityEngine.Rect::_ctor(__this_11,fVar34,fVar35,fVar36,fVar37,&pSStack_3a8);
        uVar14 = extraout_s0_34;
        uVar18 = extraout_s1_34;
        uVar30 = extraout_s2_34;
        fVar33 = extraout_s3_34;
        if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar14 = extraout_s0_35;
          uVar18 = extraout_s1_35;
          uVar30 = extraout_s2_35;
          fVar33 = extraout_s3_35;
        }
        position_10.m_YMin = (float)uVar18;
        position_10.m_XMin = (float)uVar14;
        position_10.m_Width = (float)uVar30;
        position_10.m_Height = fVar33;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_10,pSStack_3a8,pvStack_3a4);
        uVar14 = extraout_s0_36;
        uVar18 = extraout_s1_36;
        uVar30 = extraout_s2_36;
        fVar33 = extraout_s3_36;
        fVar34 = extraout_s4_12;
        fVar35 = extraout_s5_12;
        fVar36 = extraout_s6_12;
        fVar37 = extraout_s7_12;
        if (bVar10) {
          pvVar20 = pRVar23->tasks;
          pTVar21 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
          System.Object::_ctor(pTVar21,(void *)0x0);
          pTVar21->taskID = 0x65;
          puVar28 = (undefined4 *)0xffffffff;
          if (pvVar20 == (void *)0x0) goto LAB_0026350a;
          System.Collections.Generic.Queue<Task>::Enqueue
                    (pvVar20,pTVar21,*(void **)PTR_DAT_0127f4d8);
          uVar14 = extraout_s0_37;
          uVar18 = extraout_s1_37;
          uVar30 = extraout_s2_37;
          fVar33 = extraout_s3_37;
          fVar34 = extraout_s4_13;
          fVar35 = extraout_s5_13;
          fVar36 = extraout_s6_13;
          fVar37 = extraout_s7_13;
        }
        __this_12.m_YMin = (float)uVar18;
        __this_12.m_XMin = (float)uVar14;
        __this_12.m_Width = (float)uVar30;
        __this_12.m_Height = fVar33;
        pSStack_3b8 = pSVar13;
        pvStack_3b4 = pvVar24;
        uStack_3b0 = uVar38;
        puStack_3ac = puVar39;
        UnityEngine.Rect::_ctor(__this_12,fVar34,fVar35,fVar36,fVar37,&pSStack_3b8);
        uVar14 = extraout_s0_38;
        uVar18 = extraout_s1_38;
        uVar30 = extraout_s2_38;
        fVar33 = extraout_s3_38;
        if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar14 = extraout_s0_39;
          uVar18 = extraout_s1_39;
          uVar30 = extraout_s2_39;
          fVar33 = extraout_s3_39;
        }
        position_11.m_YMin = (float)uVar18;
        position_11.m_XMin = (float)uVar14;
        position_11.m_Width = (float)uVar30;
        position_11.m_Height = fVar33;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_11,pSStack_3b8,pvStack_3b4);
        uVar14 = extraout_s0_40;
        uVar18 = extraout_s1_40;
        uVar30 = extraout_s2_40;
        fVar33 = extraout_s3_40;
        fVar34 = extraout_s4_14;
        fVar35 = extraout_s5_14;
        fVar36 = extraout_s6_14;
        fVar37 = extraout_s7_14;
        if (bVar10) {
          RefreshRoomList(pRVar23,(void *)0xffffffff);
          uVar14 = extraout_s0_41;
          uVar18 = extraout_s1_41;
          uVar30 = extraout_s2_41;
          fVar33 = extraout_s3_41;
          fVar34 = extraout_s4_15;
          fVar35 = extraout_s5_15;
          fVar36 = extraout_s6_15;
          fVar37 = extraout_s7_15;
        }
        __this_13.m_YMin = (float)uVar18;
        __this_13.m_XMin = (float)uVar14;
        __this_13.m_Width = (float)uVar30;
        __this_13.m_Height = fVar33;
        pSStack_3c8 = pSVar13;
        pvStack_3c4 = pvVar24;
        uStack_3c0 = uVar38;
        puStack_3bc = puVar39;
        UnityEngine.Rect::_ctor(__this_13,fVar34,fVar35,fVar36,fVar37,&pSStack_3c8);
        uVar14 = extraout_s0_42;
        uVar18 = extraout_s1_42;
        uVar30 = extraout_s2_42;
        fVar33 = extraout_s3_42;
        if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar14 = extraout_s0_43;
          uVar18 = extraout_s1_43;
          uVar30 = extraout_s2_43;
          fVar33 = extraout_s3_43;
        }
        pSVar27 = (System_AsyncCallback *)puStack_3bc;
        position_12.m_YMin = (float)uVar18;
        position_12.m_XMin = (float)uVar14;
        position_12.m_Width = (float)uVar30;
        position_12.m_Height = fVar33;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_12,pSStack_3c8,pvStack_3c4);
        if (!bVar10) {
LAB_002634de:
          __Unwind_SjLj_Unregister(auStack_23e + -0x16);
          return;
        }
        puVar9 = puVar29;
        if (pRVar23->robots == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_298,pRVar23->robots);
        puVar9 = PTR_DAT_0127f338;
        puVar5 = PTR_DAT_0127f2e8;
        while (bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&puStack_298,*(void **)puVar5), bVar10) {
          pRVar23 = (RobotUIScript *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&puStack_298,*(void **)puVar9);
          MasterStartGame(pRVar23,(Robot *)pRVar23,method_06);
        }
        iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
        if (iVar17 != 0) {
          func_0x00e97d9c(auStack_23e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffd98 >> 0x20))((int)in_stack_fffffd98);
          goto LAB_002634de;
        }
      }
    }
    else {
      pvVar20 = (void *)func_0x00e91990(*(undefined4 *)puVar5,(int)register0x00000054 + -0x2e4);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f684,pvVar20,(void *)0x0);
      pSVar27 = pSStack_2d4;
      position_02.m_YMin = (float)extraout_s1_08;
      position_02.m_XMin = (float)extraout_s0_08;
      position_02.m_Width = (float)extraout_s2_08;
      position_02.m_Height = extraout_s3_08;
      UnityEngine.GUI::Label((void *)0x0,position_02,uStack_2e0,pvStack_2dc);
      __this_04.m_YMin = (float)extraout_s1_09;
      __this_04.m_XMin = (float)extraout_s0_09;
      __this_04.m_Width = (float)extraout_s2_09;
      __this_04.m_Height = extraout_s3_09;
      uStack_2f4 = pSVar13;
      pvVar20 = pvVar24;
      UnityEngine.Rect::_ctor(__this_04,left_02,top_02,width_02,height_02,&uStack_2f4);
      iVar17 = *(int *)((int)uVar41 + 0x20);
      puVar9 = (undefined *)0x43480000;
      if (iVar17 == 0) goto LAB_002634fa;
      uStack_2f8 = *(undefined4 *)(iVar17 + 0x14);
      arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar5,&uStack_2f8);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f688,arg1,(void *)0x0);
      position_03.m_YMin = (float)extraout_s1_10;
      position_03.m_XMin = (float)extraout_s0_10;
      position_03.m_Width = (float)extraout_s2_10;
      position_03.m_Height = extraout_s3_10;
      UnityEngine.GUI::Label((void *)0x0,position_03,uStack_2f4,pvVar20);
      __this_05.m_YMin = (float)extraout_s1_11;
      __this_05.m_XMin = (float)extraout_s0_11;
      __this_05.m_Width = (float)extraout_s2_11;
      __this_05.m_Height = extraout_s3_11;
      pSStack_308 = pSVar13;
      pvStack_304 = pvVar24;
      uStack_300 = uVar38;
      puStack_2fc = puVar39;
      UnityEngine.Rect::_ctor(__this_05,left_03,top_03,width_03,height_03,&pSStack_308);
      position_04.m_YMin = (float)extraout_s1_12;
      position_04.m_XMin = (float)extraout_s0_12;
      position_04.m_Width = (float)extraout_s2_12;
      position_04.m_Height = extraout_s3_12;
      UnityEngine.GUI::Label((void *)0x0,position_04,pSStack_308,pvStack_304);
      __this_06.m_YMin = (float)extraout_s1_13;
      __this_06.m_XMin = (float)extraout_s0_13;
      __this_06.m_Width = (float)extraout_s2_13;
      __this_06.m_Height = extraout_s3_13;
      pSStack_318 = pSVar13;
      pvStack_314 = pvVar24;
      uStack_310 = uVar38;
      puStack_30c = puVar39;
      UnityEngine.Rect::_ctor(__this_06,left_04,top_04,width_04,height_04,&pSStack_318);
      position_05.m_YMin = (float)extraout_s1_14;
      position_05.m_XMin = (float)extraout_s0_14;
      position_05.m_Width = (float)extraout_s2_14;
      position_05.m_Height = extraout_s3_14;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_05,pSStack_318,pvStack_314);
      uVar18 = extraout_s0_15;
      uVar30 = extraout_s1_15;
      uVar31 = extraout_s2_15;
      fVar33 = extraout_s3_15;
      fVar34 = extraout_s4_01;
      fVar35 = extraout_s5_01;
      fVar36 = extraout_s6_01;
      fVar37 = extraout_s7_01;
      if (bVar10) {
        LoginUsers((RobotUIScript *)uVar41,1,method_04);
        uVar18 = extraout_s0_16;
        uVar30 = extraout_s1_16;
        uVar31 = extraout_s2_16;
        fVar33 = extraout_s3_16;
        fVar34 = extraout_s4_02;
        fVar35 = extraout_s5_02;
        fVar36 = extraout_s6_02;
        fVar37 = extraout_s7_02;
      }
      __this_07.m_YMin = (float)uVar30;
      __this_07.m_XMin = (float)uVar18;
      __this_07.m_Width = (float)uVar31;
      __this_07.m_Height = fVar33;
      pSStack_328 = pSVar13;
      pvStack_324 = pvVar24;
      uStack_320 = uVar38;
      puStack_31c = puVar39;
      UnityEngine.Rect::_ctor(__this_07,fVar34,fVar35,fVar36,fVar37,&pSStack_328);
      uVar18 = extraout_s0_17;
      uVar30 = extraout_s1_17;
      uVar31 = extraout_s2_17;
      fVar33 = extraout_s3_17;
      if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar18 = extraout_s0_18;
        uVar30 = extraout_s1_18;
        uVar31 = extraout_s2_18;
        fVar33 = extraout_s3_18;
      }
      position_06.m_YMin = (float)uVar30;
      position_06.m_XMin = (float)uVar18;
      position_06.m_Width = (float)uVar31;
      position_06.m_Height = fVar33;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_06,pSStack_328,pvStack_324);
      uVar18 = extraout_s0_19;
      uVar30 = extraout_s1_19;
      uVar31 = extraout_s2_19;
      fVar33 = extraout_s3_19;
      fVar34 = extraout_s4_03;
      fVar35 = extraout_s5_03;
      fVar36 = extraout_s6_03;
      fVar37 = extraout_s7_03;
      if (bVar10) {
        LoginUsers((RobotUIScript *)uVar41,10,method_05);
        uVar18 = extraout_s0_20;
        uVar30 = extraout_s1_20;
        uVar31 = extraout_s2_20;
        fVar33 = extraout_s3_20;
        fVar34 = extraout_s4_04;
        fVar35 = extraout_s5_04;
        fVar36 = extraout_s6_04;
        fVar37 = extraout_s7_04;
      }
      __this_08.m_YMin = (float)uVar30;
      __this_08.m_XMin = (float)uVar18;
      __this_08.m_Width = (float)uVar31;
      __this_08.m_Height = fVar33;
      pSStack_338 = pSVar13;
      pvStack_334 = pvVar24;
      uStack_330 = uVar38;
      puStack_32c = puVar39;
      UnityEngine.Rect::_ctor(__this_08,fVar34,fVar35,fVar36,fVar37,&pSStack_338);
      uVar18 = extraout_s0_21;
      uVar30 = extraout_s1_21;
      uVar31 = extraout_s2_21;
      fVar33 = extraout_s3_21;
      if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar18 = extraout_s0_22;
        uVar30 = extraout_s1_22;
        uVar31 = extraout_s2_22;
        fVar33 = extraout_s3_22;
      }
      position_07.m_YMin = (float)uVar30;
      position_07.m_XMin = (float)uVar18;
      position_07.m_Width = (float)uVar31;
      position_07.m_Height = fVar33;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_07,pSStack_338,pvStack_334);
      uVar30 = extraout_s0_23;
      uVar31 = extraout_s1_23;
      uVar32 = extraout_s2_23;
      fVar33 = extraout_s3_23;
      fVar34 = extraout_s4_05;
      fVar35 = extraout_s5_05;
      fVar36 = extraout_s6_05;
      fVar37 = extraout_s7_05;
      if (bVar10) {
        pvVar20 = *(void **)((int)uVar41 + 0x18);
        pTVar21 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
        System.Object::_ctor(pTVar21,(void *)0x0);
        pTVar21->taskID = 100;
        pSVar27 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
        puVar9 = puVar29;
        if (pvVar20 == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.Queue<Task>::Enqueue(pvVar20,pTVar21,*(void **)PTR_DAT_0127f4d8);
        uVar30 = extraout_s0_24;
        uVar31 = extraout_s1_24;
        uVar32 = extraout_s2_24;
        fVar33 = extraout_s3_24;
        fVar34 = extraout_s4_06;
        fVar35 = extraout_s5_06;
        fVar36 = extraout_s6_06;
        fVar37 = extraout_s7_06;
      }
      uVar18 = 0;
      __this_09.m_YMin = (float)uVar31;
      __this_09.m_XMin = (float)uVar30;
      __this_09.m_Width = (float)uVar32;
      __this_09.m_Height = fVar33;
      pSStack_348 = pSVar13;
      pvStack_344 = pvVar24;
      uStack_340 = uVar38;
      puStack_33c = puVar39;
      UnityEngine.Rect::_ctor(__this_09,fVar34,fVar35,fVar36,fVar37,&pSStack_348);
      uVar30 = extraout_s0_25;
      uVar31 = extraout_s1_25;
      uVar32 = extraout_s2_25;
      fVar33 = extraout_s3_25;
      if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar30 = extraout_s0_26;
        uVar31 = extraout_s1_26;
        uVar32 = extraout_s2_26;
        fVar33 = extraout_s3_26;
      }
      pSVar27 = (System_AsyncCallback *)puStack_33c;
      position_08.m_YMin = (float)uVar31;
      position_08.m_XMin = (float)uVar30;
      position_08.m_Width = (float)uVar32;
      position_08.m_Height = fVar33;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_08,pSStack_348,pvStack_344);
      iVar17 = (int)uVar41;
      uVar30 = extraout_s0_27;
      uVar31 = extraout_s1_27;
      uVar32 = extraout_s2_27;
      fVar33 = extraout_s3_27;
      fVar34 = extraout_s4_07;
      fVar35 = extraout_s5_07;
      fVar36 = extraout_s6_07;
      fVar37 = extraout_s7_07;
      if (!bVar10) goto LAB_00262f3a;
      puVar9 = puVar29;
      if (*(void **)(iVar17 + 0x10) == (void *)0x0) goto LAB_002634fa;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_358,*(void **)(iVar17 + 0x10));
      puVar8 = PTR_DAT_0127f66c;
      puVar7 = PTR_DAT_0127f338;
      puVar9 = PTR_DAT_0127f2e8;
      puVar5 = PTR_DAT_0127ed10;
      uStack_278 = uStack_358;
      pvStack_274 = pvStack_354;
      uStack_270 = uStack_350;
      uStack_26c = puStack_34c;
      while( true ) {
        bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_278,*(void **)puVar9);
        iVar17 = (int)uVar41;
        if (!bVar10) break;
        pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_278,*(void **)puVar7);
        if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
          func_0x00e899f0();
          pUVar16 = extraout_r2_07;
        }
        if (pUVar16[1].maxWidth == pUVar16[1].minHeight) {
          pSVar19 = (System_String *)pUVar16->maxWidth;
          iVar17 = *(int *)puVar6;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar19 = System.String::Concat((void *)0x0,pSVar19,*(System_String **)puVar8,(void *)0x0)
          ;
          pCVar22 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar5);
          CreateRoomRequest::_ctor(pCVar22,pSVar19,-1,2,false,0,0,1,500,0,0xb,(void *)0x0);
          pNVar15 = (NetworkManager *)pUVar16->minWidth;
          if (pNVar15 == (NetworkManager *)0x0) {
            pNVar15 = (NetworkManager *)func_0x00e899f0();
            pCVar22 = extraout_r2_08;
          }
          NetworkManager::SendRequest(pNVar15,pCVar22,(void *)0x0);
        }
      }
      puStack_3ec = (undefined4 *)0x0;
      uStack_368 = CONCAT44(pvStack_274,uStack_278);
      auVar4._8_4_ = uStack_270;
      auVar4._0_8_ = uStack_368;
      auVar4._12_4_ = uStack_26c;
      uStack_360 = auVar4._8_8_;
      iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
      if (iVar11 != 0) {
        func_0x00e97d9c(auStack_23e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
        (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffd98 >> 0x20))((int)in_stack_fffffd98);
        uVar18 = 0;
        uVar30 = extraout_s0_32;
        uVar31 = extraout_s1_32;
        uVar32 = extraout_s2_32;
        fVar33 = extraout_s3_32;
        fVar34 = extraout_s4_10;
        fVar35 = extraout_s5_10;
        fVar36 = extraout_s6_10;
        fVar37 = extraout_s7_10;
        goto LAB_00262f3a;
      }
    }
  }
  func_0x00e899f0();
  puVar28 = puStack_3ec;
LAB_0026350a:
  uVar14 = func_0x00e899f0();
LAB_00263510:
  iStack_4b8 = __Unwind_SjLj_Resume(uVar14);
  cVar1 = cRam0141eca0;
  aiStack_428[0] = (int)(auStack_1c2 + -6) * 8;
  aiStack_428[1] = 0x26351b;
  piStack_494 = aiStack_428;
  puStack_48c = auStackY_590 + 0x80;
  puStack_49c = PTR____gxx_personality_sj0_0127c070;
  puStack_498 = &UNK_0125bb10;
  puStack_490 = &UNK_00263757;
  pSStack_480 = pSVar13;
  pvStack_47c = pvVar24;
  uStack_478 = uVar38;
  puStack_474 = puVar39;
  __Unwind_SjLj_Register(auStack_4b4);
  if (cVar1 == '\0') {
    puVar28 = (undefined4 *)0xffffffff;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar14;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar14;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar14;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar14;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar14;
    puStack_4b0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar14;
  }
  uStack_4cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4d0 = 0;
  if (*(void **)(iStack_4b8 + 0x10) == (void *)0x0) {
    puStack_4b0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_4b0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_4e0,*(void **)(iStack_4b8 + 0x10));
    puVar7 = PTR_DAT_0127f6ac;
    puVar6 = PTR_DAT_0127f338;
    puVar9 = PTR_DAT_0127f2e8;
    puVar5 = PTR_DAT_0127ea98;
    puVar29 = PTR_DAT_0127c380;
    uStack_4d0 = uStack_4e0;
    uStack_4cc = uStack_4dc;
    uStack_4c8 = uStack_4d8;
    uStack_4c4 = uStack_4d4;
    while( true ) {
      puStack_4b0 = (undefined4 *)0x6;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_4d0,*(void **)puVar9);
      if (!bVar10) break;
      puStack_4b0 = (undefined4 *)0x7;
      pUVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_4d0,*(void **)puVar6);
      if (pUVar16 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_4b0 = (undefined4 *)0x1;
        func_0x00e899f0();
        pUVar16 = extraout_r1_02;
      }
      if ((NetworkManager *)pUVar16->minWidth != (NetworkManager *)0x0) {
        puStack_4b0 = (undefined4 *)0x2;
        NetworkManager::CloseRobotConnection((NetworkManager *)pUVar16->minWidth,(void *)0x0);
        pSVar13 = (System_String *)pUVar16->maxWidth;
        if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar29 + 0x60) == 0)) {
          puStack_4b0 = (undefined4 *)0x3;
          func_0x00e97f1c();
        }
        puStack_4b0 = (undefined4 *)0x4;
        pSVar13 = System.String::Concat
                            ((void *)0x0,*(System_String **)puVar5,pSVar13,*(System_String **)puVar7
                             ,(void *)0x0);
        puStack_4b0 = (undefined4 *)0x5;
        UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
      }
    }
    puVar29 = (undefined *)0x0;
    puVar28 = (undefined4 *)0xffffffff;
    puStack_4b0 = (undefined4 *)0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      puStack_4b0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_4c0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_4b0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_4bc)(uStack_4c0);
      if (cRam0141ec7c == '\0') {
        puStack_4b0 = (undefined4 *)0xffffffff;
        uVar14 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar14;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_4b8 + 0x34) != '\0') {
        *(undefined1 *)(iStack_4b8 + 0x34) = 0;
      }
      __Unwind_SjLj_Unregister(auStack_4b4);
      return;
    }
  }
  puStack_4b0 = puVar28;
  func_0x00e899f0();
  puStack_4b0 = (undefined4 *)0xffffffff;
  func_0x00237844(puVar29);
  puStack_4b0 = (undefined4 *)0xffffffff;
  iVar17 = __Unwind_SjLj_Resume();
  *(undefined2 *)(puVar28 + 0xb) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar14 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar14 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar14;
    cRam0141eca4 = '\x01';
  }
  __this_18 = (Timer *)func_0x00e919f4(uVar14);
  Timer::_ctor(__this_18,(void *)0x0);
  *(Timer **)(iVar17 + 0x54) = __this_18;
  *(undefined4 *)(iVar17 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar17 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar17 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar17);
  return;
}
