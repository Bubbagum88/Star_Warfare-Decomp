// RobotUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotUIScript__Update (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25dd38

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

void RobotUIScript::Update(RobotUIScript *__this,void *method)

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
  Robot *pRVar15;
  NetworkManager *pNVar16;
  int iVar17;
  UnityEngine_GUILayoutEntry *pUVar18;
  undefined4 uVar19;
  Lobby *__this_16;
  StartGameRequest *__this_17;
  System_String *pSVar20;
  void *pvVar21;
  void *arg1;
  Task *pTVar22;
  CreateRoomRequest *pCVar23;
  RobotUIScript *pRVar24;
  Timer *__this_18;
  undefined *extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  void *method_01;
  void *method_02;
  int extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  undefined2 extraout_r2;
  void *extraout_r2_00;
  void *method_03;
  void *method_04;
  void *method_05;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  Robot *extraout_r2_05;
  GetRoomListRequest *request;
  GetRoomListRequest *extraout_r2_06;
  GetRoomListRequest *extraout_r2_07;
  void *pvVar25;
  void *method_06;
  void *method_07;
  UnityEngine_GUILayoutEntry *extraout_r2_08;
  CreateRoomRequest *extraout_r2_09;
  UnityEngine_GUILayoutEntry *extraout_r2_10;
  CreateRoomRequest *extraout_r2_11;
  void *method_08;
  Robot *extraout_r3;
  Robot *extraout_r3_00;
  int iVar26;
  undefined4 unaff_r6;
  uint uVar27;
  System_AsyncCallback *pSVar28;
  undefined4 *puVar29;
  undefined4 unaff_r8;
  undefined *puVar30;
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
  undefined4 uVar31;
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
  undefined4 uVar32;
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
  undefined4 uVar33;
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
  float fVar34;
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
  float fVar35;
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
  float fVar36;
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
  float fVar37;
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
  float fVar38;
  float extraout_s7_09;
  float extraout_s7_10;
  float extraout_s7_11;
  float extraout_s7_12;
  float extraout_s7_13;
  float extraout_s7_14;
  float extraout_s7_15;
  undefined4 uVar39;
  undefined4 *puVar40;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  System_TimeSpan __this_19;
  System_TimeSpan __this_20;
  System_TimeSpan __this_21;
  undefined8 uVar41;
  undefined1 auStackY_680 [128];
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 *puStack_5ac;
  int iStack_5a8;
  undefined1 auStack_5a4 [4];
  undefined4 *puStack_5a0;
  undefined *puStack_58c;
  undefined *puStack_588;
  int *piStack_584;
  undefined *puStack_580;
  undefined1 *puStack_57c;
  System_String *pSStack_570;
  void *pvStack_56c;
  undefined4 uStack_568;
  undefined4 *puStack_564;
  int aiStack_518 [2];
  undefined4 *puStack_4dc;
  System_String *pSStack_4b8;
  void *pvStack_4b4;
  undefined4 uStack_4b0;
  undefined4 *puStack_4ac;
  System_String *pSStack_4a8;
  void *pvStack_4a4;
  undefined4 uStack_4a0;
  undefined4 *puStack_49c;
  System_String *pSStack_498;
  void *pvStack_494;
  undefined4 uStack_490;
  undefined4 *puStack_48c;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined4 uStack_478;
  void *pvStack_474;
  undefined4 uStack_470;
  undefined4 *puStack_46c;
  System_String *pSStack_468;
  void *pvStack_464;
  undefined4 uStack_460;
  undefined4 *puStack_45c;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined4 uStack_448;
  void *pvStack_444;
  undefined4 uStack_440;
  undefined4 *puStack_43c;
  System_String *pSStack_438;
  void *pvStack_434;
  undefined4 uStack_430;
  undefined4 *puStack_42c;
  System_String *pSStack_428;
  void *pvStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  System_String *pSStack_418;
  void *pvStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  System_String *pSStack_408;
  void *pvStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  System_String *pSStack_3f8;
  void *pvStack_3f4;
  undefined4 uStack_3f0;
  undefined4 *puStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3d0;
  void *pvStack_3cc;
  int iStack_3c8;
  System_AsyncCallback *pSStack_3c4;
  void *pvStack_3c0;
  System_String *pSStack_3bc;
  void *pvStack_3b8;
  undefined4 uStack_3b4;
  undefined4 *puStack_3b0;
  undefined4 uStack_3ac;
  System_String *pSStack_3a8;
  void *pvStack_3a4;
  undefined4 uStack_3a0;
  undefined4 *puStack_39c;
  System_String *pSStack_398;
  void *pvStack_394;
  undefined4 uStack_390;
  undefined4 *puStack_38c;
  undefined *puStack_388;
  int **ppiStack_384;
  undefined *puStack_380;
  undefined4 *puStack_37c;
  undefined4 uStack_378;
  void *pvStack_374;
  undefined4 uStack_370;
  undefined4 *puStack_36c;
  undefined4 uStack_368;
  void *pvStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined8 in_stack_fffffca8;
  ulonglong uVar42;
  undefined8 in_stack_fffffcc0;
  undefined8 in_stack_fffffcc8;
  undefined1 auStack_32e [30];
  int *piStack_310;
  undefined4 uStack_30c;
  System_DateTime SStack_2f4;
  undefined8 in_stack_fffffd18;
  System_DateTime SStack_2dc;
  undefined4 uStack_2d0;
  undefined4 in_stack_fffffd38;
  undefined4 uStack_2c4;
  undefined1 auStack_2b2 [10];
  int aiStack_2a8 [2];
  undefined1 auStack_2a0 [8];
  int iStack_298;
  undefined8 uStack_26c;
  undefined8 uStack_264;
  undefined1 auStack_254 [4];
  undefined4 uStack_250;
  undefined *puStack_23c;
  undefined *puStack_238;
  int *piStack_234;
  undefined *puStack_230;
  undefined1 *puStack_22c;
  int aiStack_1c8 [2];
  undefined4 *puStack_1c0;
  GetRoomListRequest *pGStack_1bc;
  undefined4 *puStack_1b8;
  UnityEngine_GUILayoutEntry *pUStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined1 auStack_184 [4];
  uint uStack_180;
  undefined *puStack_16c;
  undefined *puStack_168;
  int *piStack_164;
  undefined *puStack_160;
  undefined1 *puStack_15c;
  int aiStack_f8 [2];
  undefined1 auStack_f0 [12];
  undefined4 *puStack_e4;
  undefined4 *puStack_e0;
  Robot *pRStack_dc;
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
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  RobotUIScript *pRStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar1 = cRam0141ec84;
  puStack_6c = auStack_f0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125ba84;
  puStack_70 = &UNK_00261f99;
  pRStack_98 = __this;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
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
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025e);
    *(undefined4 *)PTR_DAT_0127f4d4 = uVar14;
    cRam0141ec84 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (pRStack_98->getRoomListTimer == (Timer *)0x0) {
LAB_0026208c:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    uStack_90 = 0xffffffff;
    bVar10 = Timer::Ready(pRStack_98->getRoomListTimer,(void *)0x0);
    if (bVar10) {
      uStack_90 = 0xffffffff;
      RefreshRoomList(pRStack_98,method_01);
      if (pRStack_98->getRoomListTimer == (Timer *)0x0) goto LAB_0026208c;
      uStack_90 = 0xffffffff;
      Timer::Do(pRStack_98->getRoomListTimer,(void *)0x0);
    }
    if (pRStack_98->doStatisticsTimer == (Timer *)0x0) goto LAB_0026208c;
    uStack_90 = 0xffffffff;
    bVar10 = Timer::Ready(pRStack_98->doStatisticsTimer,(void *)0x0);
    if (bVar10) {
      uStack_90 = 0xffffffff;
      DoStatistics(pRStack_98,method_02);
      if (pRStack_98->doStatisticsTimer == (Timer *)0x0) goto LAB_0026208c;
      uStack_90 = 0xffffffff;
      Timer::Do(pRStack_98->doStatisticsTimer,(void *)0x0);
    }
    if (pRStack_98->robots == (void *)0x0) goto LAB_0026208c;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c8,pRStack_98->robots);
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    puStack_e0 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_e4 = (undefined4 *)PTR_DAT_0127f338;
    while( true ) {
      uStack_90 = 9;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_b8,(void *)*puStack_e0);
      if (!bVar10) break;
      uStack_90 = 10;
      pRVar15 = (Robot *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStack_b8,(void *)*puStack_e4);
      if (pRVar15 == (Robot *)0x0) {
        uStack_90 = 1;
        func_0x00e899f0();
        pRVar15 = extraout_r3;
      }
      if (pRVar15->State == (RobotState *)0x0) {
        uStack_90 = 2;
        func_0x00e899f0();
        pRVar15 = extraout_r3_00;
      }
      uStack_90 = 3;
      pRStack_dc = pRVar15;
      func_0x00e97d5c(&uStack_a8,4);
      uStack_90 = 4;
      (*(code *)*puStack_a4)(uStack_a8,pRStack_dc);
      pNVar16 = pRStack_dc->network;
      if (pNVar16 == (NetworkManager *)0x0) {
        uStack_90 = 5;
        pNVar16 = (NetworkManager *)func_0x00e899f0();
      }
      uStack_90 = 6;
      NetworkManager::SendData(pNVar16,(void *)0x0);
      pNVar16 = pRStack_dc->network;
      pRVar15 = pRStack_dc;
      if (pNVar16 == (NetworkManager *)0x0) {
        uStack_90 = 7;
        pNVar16 = (NetworkManager *)func_0x00e899f0();
        pRVar15 = extraout_r2_05;
      }
      uStack_90 = 8;
      NetworkManager::ProcessRobotReceivedPackets(pNVar16,pRVar15,(void *)0x0);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_d8 = uStack_b8;
    uStack_d4 = uStack_b4;
    uStack_d0 = uStack_b0;
    uStack_cc = uStack_ac;
    uStack_90 = 0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      if (pRStack_98->tasks != (void *)0x0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a0,6);
        uStack_90 = 0xffffffff;
        iVar17 = (*(code *)*puStack_9c)(uStack_a0);
        if (iVar17 < 1) {
LAB_00262068:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        if (pRStack_98->tasks != (void *)0x0) {
          uStack_90 = 0xffffffff;
          System.Collections.Generic.Queue<Task>::Dequeue
                    (pRStack_98->tasks,*(void **)PTR_DAT_0127f4d4);
          goto LAB_00262068;
        }
      }
      goto LAB_0026208c;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iVar17 = func_0x00237844(unaff_r8);
  aiStack_f8[0] = (int)(auStack_68 + 0x60) * 8;
  aiStack_f8[1] = 0x2620b3;
  puStack_15c = (undefined1 *)&puStack_1c0;
  uVar27 = (uint)bRam0141ec94;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  puStack_168 = &UNK_0125baa4;
  puStack_160 = &UNK_00262281;
  piStack_164 = aiStack_f8;
  __Unwind_SjLj_Register(auStack_184);
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStack_180 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x2f6);
    *(undefined4 *)PTR_DAT_0127edbc = uVar14;
    uStack_180 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar14;
    uStack_180 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_180 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar14;
    uStack_180 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar14;
    uStack_180 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar14;
    bRam0141ec94 = 1;
  }
  uVar14 = (undefined4)((ulonglong)in_stack_fffffcc0 >> 0x20);
  uStack_198 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_194 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_190 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_19c = 0;
  if (*(void **)(iVar17 + 0x10) == (void *)0x0) {
    uStack_180 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_180 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_19c,*(void **)(iVar17 + 0x10));
    puStack_1b0 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_1b8 = (undefined4 *)PTR_DAT_0127f338;
    puStack_1c0 = (undefined4 *)PTR_DAT_0127edbc;
    while( true ) {
      uStack_180 = 6;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_19c,(void *)*puStack_1b0);
      uVar14 = (undefined4)((ulonglong)in_stack_fffffcc0 >> 0x20);
      if (!bVar10) break;
      uStack_180 = 7;
      pUStack_1b4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_19c,(void *)*puStack_1b8);
      uStack_180 = 1;
      pGStack_1bc = (GetRoomListRequest *)func_0x00e919f4(*puStack_1c0);
      uStack_180 = 2;
      GetRoomListRequest::_ctor(pGStack_1bc,0,0,(void *)0x0);
      pUVar18 = pUStack_1b4;
      request = pGStack_1bc;
      if (pUStack_1b4 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_180 = 3;
        pUVar18 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
        request = extraout_r2_06;
      }
      pNVar16 = (NetworkManager *)pUVar18->minWidth;
      if (pNVar16 == (NetworkManager *)0x0) {
        uStack_180 = 4;
        pNVar16 = (NetworkManager *)func_0x00e899f0();
        request = extraout_r2_07;
      }
      uStack_180 = 5;
      NetworkManager::SendRequest(pNVar16,request,(void *)0x0);
    }
    unaff_r8 = 0;
    uVar27 = 0xffffffff;
    uStack_1ac = uStack_19c;
    uStack_1a8 = uStack_198;
    uStack_1a4 = uStack_194;
    uStack_1a0 = uStack_190;
    uStack_180 = 0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      uStack_180 = 0xffffffff;
      func_0x00e97d9c(&uStack_18c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_180 = 0xffffffff;
      (*(code *)*puStack_188)(uStack_18c);
      __Unwind_SjLj_Unregister(auStack_184);
      return;
    }
  }
  uStack_180 = uVar27;
  func_0x00e899f0();
  uStack_180 = 0xffffffff;
  func_0x00237844(unaff_r8);
  uStack_180 = 0xffffffff;
  iVar17 = __Unwind_SjLj_Resume();
  cVar1 = cRam0141ec98;
  aiStack_1c8[0] = (int)aiStack_f8 * 8;
  aiStack_1c8[1] = 0x262357;
  puStack_22c = auStack_2a0;
  puStack_23c = PTR____gxx_personality_sj0_0127c070;
  puStack_238 = &UNK_0125bac0;
  puStack_230 = &UNK_00262541;
  iStack_298 = iVar17;
  piStack_234 = aiStack_1c8;
  __Unwind_SjLj_Register(auStack_254);
  if (cVar1 == '\0') {
    uStack_250 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar19;
    uStack_250 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_250 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar19;
    uStack_250 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar19;
    uStack_250 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar19;
    cRam0141ec98 = '\x01';
  }
  uStack_26c = 0;
  uStack_264 = 0;
  iVar17 = *(int *)(iVar17 + 0x20);
  *(undefined4 *)(iVar17 + 0x14) = 0;
  *(undefined8 *)(iVar17 + 0xc) = 0;
  uStack_250 = 0xffffffff;
  func_0x00e899f0();
  aiStack_2a8[0] = (int)aiStack_1c8 * 8;
  aiStack_2a8[1] = 0x262615;
  __this_16 = (Lobby *)(uint)bRam0141ec88;
  if (__this_16 == (Lobby *)0x0) {
    uVar19 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar19;
    __this_16 = (Lobby *)0x1;
    bRam0141ec88 = 1;
  }
  if (extraout_r1_01 != 0) {
    __this_16 = *(Lobby **)(extraout_r1_01 + 0x1c);
  }
  uStack_360 = (undefined4)unaff_d10;
  uStack_35c = (undefined4 *)((ulonglong)unaff_d10 >> 0x20);
  if (extraout_r1_01 != 0 && __this_16 != (Lobby *)0x0) {
    bVar10 = Lobby::get_IsMasterPlayer(__this_16,(void *)0x0);
    if (!bVar10) {
      return;
    }
    __this_17 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_17,(void *)0x0);
    iVar17 = *(int *)(extraout_r1_01 + 8);
    if (iVar17 != 0) {
      pvVar25 = (void *)0x0;
      __this_14 = *(SendPacketCache **)(iVar17 + 0x38);
      if (__this_14 == (SendPacketCache *)0x0) {
        __this_14 = (SendPacketCache *)func_0x00e899f0();
        pvVar25 = extraout_r2_00;
      }
      SendPacketCache::AddPacket(__this_14,__this_17,pvVar25);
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
      puVar30 = PTR_DAT_0127e81c;
      uStack_2d0 = 0;
      *(int *)(iVar17 + 0x2c) = *(int *)(iVar17 + 0x2c) + 1;
      iVar26 = *(int *)(iVar17 + 0x30);
      iVar11 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar30);
      if (iVar11 != 0) {
        uVar14 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar30);
        func_0x00e97d5c(auStack_2b2 + -0x16,4,uVar14);
        iVar11 = (*(code *)*uStack_2c4)(in_stack_fffffd38);
        if (iVar11 != 0) {
          if (*(uint *)(iVar11 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar30 = PTR_DAT_0127c1ec;
          *(uint *)(iVar17 + 0x30) = iVar26 + (uint)*(byte *)(iVar11 + 0x11) + 2;
          iVar11 = *(int *)puVar30;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_2dc,(void *)0x0,(void *)0x0);
          d1.ticks._ticks._4_4_ = SStack_2dc.ticks._ticks._4_4_;
          d1.ticks._ticks._0_4_ = (undefined4)SStack_2dc.ticks._ticks;
          d1.kind = SStack_2dc.kind;
          System.DateTime::op_Subtraction
                    ((System_TimeSpan *)(auStack_32e + 0x4a),(void *)0x0,d1,
                     *(System_DateTime *)(iVar17 + 0x20),(void *)0x0);
          uStack_2d0 = (undefined4)((ulonglong)in_stack_fffffd18 >> 0x20);
          __this_19._ticks._4_4_ = 0;
          __this_19._ticks._0_4_ = &uStack_2d0;
          dVar2 = System.TimeSpan::get_TotalSeconds(__this_19,method_03);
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
          __this_20._ticks._0_4_ = &uStack_2d0;
          System.TimeSpan::get_TotalSeconds(__this_20,method_04);
          if (pGVar12 != (GameApp *)0x0) {
            uVar41 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
            pGVar12->AverageSendPacket =
                 (float)uVar41 / (float)(double)CONCAT44(__this_20._ticks._4_4_,extraout_r0_00);
            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            uVar14 = *(undefined4 *)(iVar17 + 0x30);
            __this_21._ticks._4_4_ = 0;
            __this_21._ticks._0_4_ = &uStack_2d0;
            System.TimeSpan::get_TotalSeconds(__this_21,method_05);
            if (pGVar12 != (GameApp *)0x0) {
              uVar41 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
              pGVar12->AverageSendByte =
                   (float)uVar41 / (float)(double)CONCAT44(__this_21._ticks._4_4_,extraout_r0_01);
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar12 != (GameApp *)0x0) {
                if (50.0 < pGVar12->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar12 == (GameApp *)0x0) goto LAB_001a293e;
                  pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                                    auStack_32e + 0x46);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar13 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar25,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
                }
                *(undefined8 *)(iVar17 + 0x2c) = 0;
                iVar11 = *(int *)puVar30;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_2f4,(void *)0x0,(void *)0x0);
                *(int *)(iVar17 + 0x28) = SStack_2f4.kind;
                (((System_DateTime *)(iVar17 + 0x20))->ticks)._ticks =
                     CONCAT44(SStack_2f4.ticks._ticks._4_4_,(undefined4)SStack_2f4.ticks._ticks);
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar17 = -(int)extraout_r1;
      uStack_30c = 0x1a2943;
      puVar30 = extraout_r1;
      piStack_310 = aiStack_2a8;
      if (cRam0141dd28 == '\0') {
        uVar14 = func_0x00e8e7f8(0x2f2);
        puVar30 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar14;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar17 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar17 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar17 + 0x38) != (SendPacketCache *)0x0) {
          bVar10 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar17 + 0x38),puVar30);
          cVar1 = bVar10;
          if (!bVar10) {
            cVar1 = *(char *)(iVar17 + 0x40);
          }
          if (bVar10 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar17 + 0x38) != (SendPacketCache *)0x0) {
            pvVar25 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar17 + 0x38),method_00);
            pSVar13 = (System_String *)func_0x001a2a3c(pvVar25,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvStack_3b8 = *(void **)(iVar17 + 0x18);
            if (pvStack_3b8 != (void *)0x0) {
              ppiStack_384 = &piStack_310;
              puStack_37c = (undefined4 *)((int)register0x00000054 + -0x3e0);
              puStack_38c = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
              puStack_388 = &UNK_0125aa84;
              puStack_380 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(&pvStack_3a4);
              if (cVar1 == '\0') {
                uStack_3a0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar14;
                uStack_3a0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar14;
                uStack_3a0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar14;
                uStack_3a0 = 0xffffffff;
                uVar14 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar14;
                uStack_3a0 = 0xffffffff;
                uVar14 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar14;
              }
              if (pSVar13 == (System_String *)0x0) {
                uStack_3a0 = 1;
                func_0x00e899f0();
              }
              uStack_3a0 = 2;
              pSStack_3bc = pSVar13;
              func_0x00e97d5c(&uStack_3b4,4,pSVar13);
              uStack_3a0 = 3;
              pvStack_3c0 = (void *)(*(code *)*puStack_3b0)(uStack_3b4);
              iVar17 = *(int *)((int)pvStack_3b8 + 0x30);
              if (iVar17 == 0) {
                uStack_3a0 = 4;
                iVar17 = func_0x00e899f0();
                pvStack_3c0 = extraout_r2_01;
              }
              if (pvStack_3c0 == (void *)0x0) {
                uStack_3a0 = 5;
                iVar17 = func_0x00e899f0();
                pvStack_3c0 = extraout_r2_02;
              }
              iStack_3c8 = *(int *)(iVar17 + 0xc);
              pSStack_3c4 = *(System_AsyncCallback **)PTR_DAT_0127e82c;
              uStack_3a0 = 6;
              __this_15 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              pSVar28 = pSStack_3c4;
              uStack_3a0 = 7;
              pSStack_3c4 = __this_15;
              System.AsyncCallback::_ctor(__this_15,pvStack_3b8,pSVar28,(void *)0x0);
              pSVar28 = pSStack_3c4;
              iVar17 = *(int *)((int)pvStack_3b8 + 0x30);
              pvVar25 = pvStack_3c0;
              if (iVar17 == 0) {
                uStack_3a0 = 8;
                func_0x00e899f0();
                pvVar25 = extraout_r1_00;
                iVar17 = extraout_r2_03;
              }
              uVar41 = CONCAT44(pvVar25,iStack_3c8);
              if (iStack_3c8 == 0) {
                uStack_3a0 = 9;
                uVar41 = func_0x00e899f0();
                iVar17 = extraout_r2_04;
              }
              pvVar25 = (void *)((ulonglong)uVar41 >> 0x20);
              uStack_3a0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar41,pvVar25,0,*(int *)((int)pvVar25 + 0xc),
                         0,pSVar28,*(void **)(iVar17 + 0xc),(void *)0x0);
              uStack_3a0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pSStack_3bc,(void *)0x0);
              __Unwind_SjLj_Unregister(&pvStack_3a4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  uVar27 = func_0x00e899f0();
  cVar1 = cRam0141ec9c;
  SStack_2f4.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  SStack_2f4.ticks._ticks._4_4_ = (undefined4)unaff_d12;
  SStack_2f4.kind = (int)((ulonglong)unaff_d12 >> 0x20);
  SStack_2dc.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  SStack_2dc.ticks._ticks._4_4_ = (undefined4)unaff_d15;
  SStack_2dc.kind = (int)((ulonglong)unaff_d15 >> 0x20);
  uVar42 = (ulonglong)uVar27;
  uStack_2d0 = unaff_r8;
  __Unwind_SjLj_Register(auStack_32e + -0x16);
  uVar19 = extraout_s0;
  uVar31 = extraout_s1;
  uVar32 = extraout_s2;
  fVar34 = extraout_s3;
  fVar35 = extraout_s4;
  fVar36 = extraout_s5;
  fVar37 = extraout_s6;
  fVar38 = extraout_s7;
  if (cVar1 == '\0') {
    uVar19 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar19;
    uVar19 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x454);
    *(undefined4 *)PTR_DAT_0127f520 = uVar19;
    uVar19 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar19;
    uVar19 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar19;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uVar19 = func_0x00e8e864(0x8000025f);
    *(undefined4 *)PTR_DAT_0127f4d8 = uVar19;
    uVar19 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar19;
    uVar19 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar19;
    uVar19 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar19;
    uVar19 = func_0x00e8f1d0(0x551);
    *(undefined4 *)PTR_DAT_0127f67c = uVar19;
    uVar19 = func_0x00e8f1d0(0x552);
    *(undefined4 *)PTR_DAT_0127f680 = uVar19;
    uVar19 = func_0x00e8f1d0(0x553);
    *(undefined4 *)PTR_DAT_0127f684 = uVar19;
    uVar19 = func_0x00e8f1d0(0x554);
    *(undefined4 *)PTR_DAT_0127f688 = uVar19;
    uVar19 = func_0x00e8f1d0(0x555);
    *(undefined4 *)PTR_DAT_0127f68c = uVar19;
    uVar19 = func_0x00e8f1d0(0x556);
    *(undefined4 *)PTR_DAT_0127f690 = uVar19;
    uVar19 = func_0x00e8f1d0(0x557);
    *(undefined4 *)PTR_DAT_0127f694 = uVar19;
    uVar19 = func_0x00e8f1d0(0x558);
    *(undefined4 *)PTR_DAT_0127f698 = uVar19;
    uVar19 = func_0x00e8f1d0(0x54d);
    *(undefined4 *)PTR_DAT_0127f66c = uVar19;
    uVar19 = func_0x00e8f1d0(0x559);
    *(undefined4 *)PTR_DAT_0127f69c = uVar19;
    uVar19 = func_0x00e8f1d0(0x55a);
    *(undefined4 *)PTR_DAT_0127f6a0 = uVar19;
    uVar19 = func_0x00e8f1d0(0x55b);
    *(undefined4 *)PTR_DAT_0127f6a4 = uVar19;
    uVar19 = func_0x00e8f1d0(0x55c);
    cRam0141ec9c = '\x01';
    *(undefined4 *)PTR_DAT_0127f6a8 = uVar19;
    uVar19 = extraout_s0_00;
    uVar31 = extraout_s1_00;
    uVar32 = extraout_s2_00;
    fVar34 = extraout_s3_00;
    fVar35 = extraout_s4_00;
    fVar36 = extraout_s5_00;
    fVar37 = extraout_s6_00;
    fVar38 = extraout_s7_00;
  }
  pSVar13 = (System_String *)0x0;
  pvVar25 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar39 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar40 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_368 = 0;
  uStack_378 = 0;
  puStack_388 = (undefined *)0x0;
  pSStack_398 = (System_String *)0x0;
  __this_00.m_YMin = (float)uVar31;
  __this_00.m_XMin = (float)uVar19;
  __this_00.m_Width = (float)uVar32;
  __this_00.m_Height = fVar34;
  pvStack_394 = pvVar25;
  uStack_390 = uVar39;
  puStack_38c = puVar40;
  ppiStack_384 = pvVar25;
  puStack_380 = (undefined *)uVar39;
  puStack_37c = puVar40;
  pvStack_374 = pvVar25;
  uStack_370 = uVar39;
  puStack_36c = puVar40;
  pvStack_364 = pvVar25;
  uStack_360 = uVar39;
  uStack_35c = puVar40;
  UnityEngine.Rect::_ctor(__this_00,fVar35,fVar36,fVar37,fVar38,&pSStack_398);
  puVar30 = PTR_DAT_0127c248;
  pSVar28 = *(System_AsyncCallback **)((int)uVar42 + 0x2c);
  uVar19 = extraout_s0_01;
  uVar31 = extraout_s1_01;
  uVar32 = extraout_s2_01;
  fVar34 = extraout_s3_01;
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar19 = extraout_s0_02;
    uVar31 = extraout_s1_02;
    uVar32 = extraout_s2_02;
    fVar34 = extraout_s3_02;
  }
  position.m_YMin = (float)uVar31;
  position.m_XMin = (float)uVar19;
  position.m_Width = (float)uVar32;
  position.m_Height = fVar34;
  pSVar20 = UnityEngine.GUI::TextField((void *)0x0,position,pSStack_398,pvStack_394);
  *(System_String **)((int)uVar42 + 0x2c) = pSVar20;
  __this_01.m_YMin = (float)extraout_s1_03;
  __this_01.m_XMin = (float)extraout_s0_03;
  __this_01.m_Width = (float)extraout_s2_03;
  __this_01.m_Height = extraout_s3_03;
  pSStack_3a8 = pSVar13;
  pvStack_3a4 = pvVar25;
  uStack_3a0 = uVar39;
  puStack_39c = puVar40;
  UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pSStack_3a8);
  puVar5 = PTR_DAT_0127c318;
  iVar17 = *(int *)((int)uVar42 + 0x20);
  puVar9 = puVar30;
  if (iVar17 == 0) {
LAB_002634fa:
    puVar30 = puVar9;
    puStack_4dc = &pSVar28->klass;
    func_0x00e899f0();
  }
  else {
    uStack_3ac = *(undefined4 *)(iVar17 + 8);
    pvVar21 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_3ac);
    puVar6 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f67c,pvVar21,(void *)0x0);
    position_00.m_YMin = (float)extraout_s1_04;
    position_00.m_XMin = (float)extraout_s0_04;
    position_00.m_Width = (float)extraout_s2_04;
    position_00.m_Height = extraout_s3_04;
    UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_3a8,pvStack_3a4);
    __this_02.m_YMin = (float)extraout_s1_05;
    __this_02.m_XMin = (float)extraout_s0_05;
    __this_02.m_Width = (float)extraout_s2_05;
    __this_02.m_Height = extraout_s3_05;
    pSStack_3bc = pSVar13;
    pvStack_3b8 = pvVar25;
    uStack_3b4 = uVar39;
    puStack_3b0 = puVar40;
    UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pSStack_3bc);
    iVar17 = *(int *)((int)uVar42 + 0x20);
    pSVar28 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
    if (iVar17 == 0) goto LAB_002634fa;
    pvStack_3c0 = *(void **)(iVar17 + 0xc);
    uVar19 = 0xffffffff;
    pvVar21 = (void *)func_0x00e91990(*(undefined4 *)puVar5,&pvStack_3c0);
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f680,pvVar21,(void *)0x0);
    position_01.m_YMin = (float)extraout_s1_06;
    position_01.m_XMin = (float)extraout_s0_06;
    position_01.m_Width = (float)extraout_s2_06;
    position_01.m_Height = extraout_s3_06;
    UnityEngine.GUI::Label((void *)0x0,position_01,pSStack_3bc,pvStack_3b8);
    __this_03.m_YMin = (float)extraout_s1_07;
    __this_03.m_XMin = (float)extraout_s0_07;
    __this_03.m_Width = (float)extraout_s2_07;
    __this_03.m_Height = extraout_s3_07;
    uStack_3d0 = pSVar13;
    pvStack_3cc = pvVar25;
    iStack_3c8 = uVar39;
    pSStack_3c4 = (System_AsyncCallback *)puVar40;
    UnityEngine.Rect::_ctor(__this_03,left_01,top_01,width_01,height_01,&uStack_3d0);
    iVar17 = (int)uVar42;
    if (*(int *)(iVar17 + 0x20) == 0) {
      func_0x00e899f0();
      uVar31 = extraout_s0_28;
      uVar32 = extraout_s1_28;
      uVar33 = extraout_s2_28;
      fVar34 = extraout_s3_28;
      fVar35 = extraout_s4_08;
      fVar36 = extraout_s5_08;
      fVar37 = extraout_s6_08;
      fVar38 = extraout_s7_08;
LAB_00262f3a:
      puStack_4dc = (undefined4 *)0x0;
      uVar41 = CONCAT44(uVar19,iVar17);
      __this_10.m_YMin = (float)uVar32;
      __this_10.m_XMin = (float)uVar31;
      __this_10.m_Width = (float)uVar33;
      __this_10.m_Height = fVar34;
      pSStack_468 = pSVar13;
      pvStack_464 = pvVar25;
      uStack_460 = uVar39;
      puStack_45c = puVar40;
      UnityEngine.Rect::_ctor(__this_10,fVar35,fVar36,fVar37,fVar38,&pSStack_468);
      uVar19 = extraout_s0_29;
      uVar31 = extraout_s1_29;
      uVar32 = extraout_s2_29;
      fVar34 = extraout_s3_29;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar19 = extraout_s0_30;
        uVar31 = extraout_s1_30;
        uVar32 = extraout_s2_30;
        fVar34 = extraout_s3_30;
      }
      pSVar28 = (System_AsyncCallback *)puStack_45c;
      position_09.m_YMin = (float)uVar31;
      position_09.m_XMin = (float)uVar19;
      position_09.m_Width = (float)uVar32;
      position_09.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_09,pSStack_468,pvStack_464);
      uVar19 = extraout_s0_31;
      uVar31 = extraout_s1_31;
      uVar32 = extraout_s2_31;
      fVar34 = extraout_s3_31;
      fVar35 = extraout_s4_09;
      fVar36 = extraout_s5_09;
      fVar37 = extraout_s6_09;
      fVar38 = extraout_s7_09;
      if (bVar10) {
        pvVar21 = *(void **)((int)uVar41 + 0x10);
        puVar9 = puVar30;
        if (pvVar21 == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_478,pvVar21);
        puVar8 = PTR_DAT_0127f66c;
        puVar7 = PTR_DAT_0127f338;
        puVar9 = PTR_DAT_0127f2e8;
        puVar5 = PTR_DAT_0127ed10;
        uStack_378 = uStack_478;
        pvStack_374 = pvStack_474;
        uStack_370 = uStack_470;
        puStack_36c = puStack_46c;
        while (bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_378,*(void **)puVar9), bVar10) {
          pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_378,*(void **)puVar7);
          if (pUVar18 == (UnityEngine_GUILayoutEntry *)0x0) {
            func_0x00e899f0();
            pUVar18 = extraout_r2_10;
          }
          if (pUVar18[1].maxWidth == pUVar18[1].minHeight) {
            pSVar20 = (System_String *)pUVar18->maxWidth;
            iVar17 = *(int *)puVar6;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar20 = System.String::Concat
                                ((void *)0x0,pSVar20,*(System_String **)puVar8,(void *)0x0);
            pCVar23 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar5);
            CreateRoomRequest::_ctor(pCVar23,pSVar20,-1,3,false,0,0,1,500,0,0xb,(void *)0x0);
            pNVar16 = (NetworkManager *)pUVar18->minWidth;
            if (pNVar16 == (NetworkManager *)0x0) {
              pNVar16 = (NetworkManager *)func_0x00e899f0();
              pCVar23 = extraout_r2_11;
            }
            NetworkManager::SendRequest(pNVar16,pCVar23,(void *)0x0);
          }
        }
        iVar17 = 0x30b;
        while( true ) {
          uStack_488 = CONCAT44(pvStack_374,uStack_378);
          auVar3._8_4_ = uStack_370;
          auVar3._0_8_ = uStack_488;
          auVar3._12_4_ = puStack_36c;
          uStack_480 = auVar3._8_8_;
          iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
          if (iVar11 == 0) break;
          func_0x00e97d9c(auStack_32e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffca8 >> 0x20))((int)in_stack_fffffca8);
          uVar19 = extraout_s0_33;
          uVar31 = extraout_s1_33;
          uVar32 = extraout_s2_33;
          fVar34 = extraout_s3_33;
          fVar35 = extraout_s4_11;
          fVar36 = extraout_s5_11;
          fVar37 = extraout_s6_11;
          fVar38 = extraout_s7_11;
          if (iVar17 == 0x30b) goto LAB_00263208;
          if (puStack_4dc == (undefined4 *)0x0) {
            puStack_4dc = (undefined4 *)0x0;
            goto LAB_00263208;
          }
          func_0x00237844(puStack_4dc);
          puVar29 = puStack_4dc;
          if ((int)in_stack_fffffcc8 != 1) goto LAB_00263510;
          puStack_4dc = (undefined4 *)___cxa_begin_catch();
          puStack_4dc = (undefined4 *)*puStack_4dc;
          ___cxa_end_catch();
          iVar17 = (int)((ulonglong)uVar41 >> 0x20);
        }
      }
      else {
LAB_00263208:
        pRVar24 = (RobotUIScript *)uVar41;
        __this_11.m_YMin = (float)uVar31;
        __this_11.m_XMin = (float)uVar19;
        __this_11.m_Width = (float)uVar32;
        __this_11.m_Height = fVar34;
        pSStack_498 = pSVar13;
        pvStack_494 = pvVar25;
        uStack_490 = uVar39;
        puStack_48c = puVar40;
        UnityEngine.Rect::_ctor(__this_11,fVar35,fVar36,fVar37,fVar38,&pSStack_498);
        uVar14 = extraout_s0_34;
        uVar19 = extraout_s1_34;
        uVar31 = extraout_s2_34;
        fVar34 = extraout_s3_34;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar14 = extraout_s0_35;
          uVar19 = extraout_s1_35;
          uVar31 = extraout_s2_35;
          fVar34 = extraout_s3_35;
        }
        position_10.m_YMin = (float)uVar19;
        position_10.m_XMin = (float)uVar14;
        position_10.m_Width = (float)uVar31;
        position_10.m_Height = fVar34;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_10,pSStack_498,pvStack_494);
        uVar14 = extraout_s0_36;
        uVar19 = extraout_s1_36;
        uVar31 = extraout_s2_36;
        fVar34 = extraout_s3_36;
        fVar35 = extraout_s4_12;
        fVar36 = extraout_s5_12;
        fVar37 = extraout_s6_12;
        fVar38 = extraout_s7_12;
        if (bVar10) {
          pvVar21 = pRVar24->tasks;
          pTVar22 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
          System.Object::_ctor(pTVar22,(void *)0x0);
          pTVar22->taskID = 0x65;
          puVar29 = (undefined4 *)0xffffffff;
          if (pvVar21 == (void *)0x0) goto LAB_0026350a;
          System.Collections.Generic.Queue<Task>::Enqueue
                    (pvVar21,pTVar22,*(void **)PTR_DAT_0127f4d8);
          uVar14 = extraout_s0_37;
          uVar19 = extraout_s1_37;
          uVar31 = extraout_s2_37;
          fVar34 = extraout_s3_37;
          fVar35 = extraout_s4_13;
          fVar36 = extraout_s5_13;
          fVar37 = extraout_s6_13;
          fVar38 = extraout_s7_13;
        }
        __this_12.m_YMin = (float)uVar19;
        __this_12.m_XMin = (float)uVar14;
        __this_12.m_Width = (float)uVar31;
        __this_12.m_Height = fVar34;
        pSStack_4a8 = pSVar13;
        pvStack_4a4 = pvVar25;
        uStack_4a0 = uVar39;
        puStack_49c = puVar40;
        UnityEngine.Rect::_ctor(__this_12,fVar35,fVar36,fVar37,fVar38,&pSStack_4a8);
        uVar14 = extraout_s0_38;
        uVar19 = extraout_s1_38;
        uVar31 = extraout_s2_38;
        fVar34 = extraout_s3_38;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar14 = extraout_s0_39;
          uVar19 = extraout_s1_39;
          uVar31 = extraout_s2_39;
          fVar34 = extraout_s3_39;
        }
        position_11.m_YMin = (float)uVar19;
        position_11.m_XMin = (float)uVar14;
        position_11.m_Width = (float)uVar31;
        position_11.m_Height = fVar34;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_11,pSStack_4a8,pvStack_4a4);
        uVar14 = extraout_s0_40;
        uVar19 = extraout_s1_40;
        uVar31 = extraout_s2_40;
        fVar34 = extraout_s3_40;
        fVar35 = extraout_s4_14;
        fVar36 = extraout_s5_14;
        fVar37 = extraout_s6_14;
        fVar38 = extraout_s7_14;
        if (bVar10) {
          RefreshRoomList(pRVar24,(void *)0xffffffff);
          uVar14 = extraout_s0_41;
          uVar19 = extraout_s1_41;
          uVar31 = extraout_s2_41;
          fVar34 = extraout_s3_41;
          fVar35 = extraout_s4_15;
          fVar36 = extraout_s5_15;
          fVar37 = extraout_s6_15;
          fVar38 = extraout_s7_15;
        }
        __this_13.m_YMin = (float)uVar19;
        __this_13.m_XMin = (float)uVar14;
        __this_13.m_Width = (float)uVar31;
        __this_13.m_Height = fVar34;
        pSStack_4b8 = pSVar13;
        pvStack_4b4 = pvVar25;
        uStack_4b0 = uVar39;
        puStack_4ac = puVar40;
        UnityEngine.Rect::_ctor(__this_13,fVar35,fVar36,fVar37,fVar38,&pSStack_4b8);
        uVar14 = extraout_s0_42;
        uVar19 = extraout_s1_42;
        uVar31 = extraout_s2_42;
        fVar34 = extraout_s3_42;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar14 = extraout_s0_43;
          uVar19 = extraout_s1_43;
          uVar31 = extraout_s2_43;
          fVar34 = extraout_s3_43;
        }
        pSVar28 = (System_AsyncCallback *)puStack_4ac;
        position_12.m_YMin = (float)uVar19;
        position_12.m_XMin = (float)uVar14;
        position_12.m_Width = (float)uVar31;
        position_12.m_Height = fVar34;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_12,pSStack_4b8,pvStack_4b4);
        if (!bVar10) {
LAB_002634de:
          __Unwind_SjLj_Unregister(auStack_32e + -0x16);
          return;
        }
        puVar9 = puVar30;
        if (pRVar24->robots == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_388,pRVar24->robots);
        puVar9 = PTR_DAT_0127f338;
        puVar5 = PTR_DAT_0127f2e8;
        while (bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&puStack_388,*(void **)puVar5), bVar10) {
          pRVar24 = (RobotUIScript *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&puStack_388,*(void **)puVar9);
          MasterStartGame(pRVar24,(Robot *)pRVar24,method_08);
        }
        iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
        if (iVar17 != 0) {
          func_0x00e97d9c(auStack_32e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffca8 >> 0x20))((int)in_stack_fffffca8);
          goto LAB_002634de;
        }
      }
    }
    else {
      pvVar21 = (void *)func_0x00e91990(*(undefined4 *)puVar5,(int)register0x00000054 + -0x3d4);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f684,pvVar21,(void *)0x0);
      pSVar28 = pSStack_3c4;
      position_02.m_YMin = (float)extraout_s1_08;
      position_02.m_XMin = (float)extraout_s0_08;
      position_02.m_Width = (float)extraout_s2_08;
      position_02.m_Height = extraout_s3_08;
      UnityEngine.GUI::Label((void *)0x0,position_02,uStack_3d0,pvStack_3cc);
      __this_04.m_YMin = (float)extraout_s1_09;
      __this_04.m_XMin = (float)extraout_s0_09;
      __this_04.m_Width = (float)extraout_s2_09;
      __this_04.m_Height = extraout_s3_09;
      uStack_3e4 = pSVar13;
      pvVar21 = pvVar25;
      UnityEngine.Rect::_ctor(__this_04,left_02,top_02,width_02,height_02,&uStack_3e4);
      iVar17 = *(int *)((int)uVar42 + 0x20);
      puVar9 = (undefined *)0x43480000;
      if (iVar17 == 0) goto LAB_002634fa;
      uStack_3e8 = *(undefined4 *)(iVar17 + 0x14);
      arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar5,&uStack_3e8);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f688,arg1,(void *)0x0);
      position_03.m_YMin = (float)extraout_s1_10;
      position_03.m_XMin = (float)extraout_s0_10;
      position_03.m_Width = (float)extraout_s2_10;
      position_03.m_Height = extraout_s3_10;
      UnityEngine.GUI::Label((void *)0x0,position_03,uStack_3e4,pvVar21);
      __this_05.m_YMin = (float)extraout_s1_11;
      __this_05.m_XMin = (float)extraout_s0_11;
      __this_05.m_Width = (float)extraout_s2_11;
      __this_05.m_Height = extraout_s3_11;
      pSStack_3f8 = pSVar13;
      pvStack_3f4 = pvVar25;
      uStack_3f0 = uVar39;
      puStack_3ec = puVar40;
      UnityEngine.Rect::_ctor(__this_05,left_03,top_03,width_03,height_03,&pSStack_3f8);
      position_04.m_YMin = (float)extraout_s1_12;
      position_04.m_XMin = (float)extraout_s0_12;
      position_04.m_Width = (float)extraout_s2_12;
      position_04.m_Height = extraout_s3_12;
      UnityEngine.GUI::Label((void *)0x0,position_04,pSStack_3f8,pvStack_3f4);
      __this_06.m_YMin = (float)extraout_s1_13;
      __this_06.m_XMin = (float)extraout_s0_13;
      __this_06.m_Width = (float)extraout_s2_13;
      __this_06.m_Height = extraout_s3_13;
      pSStack_408 = pSVar13;
      pvStack_404 = pvVar25;
      uStack_400 = uVar39;
      puStack_3fc = puVar40;
      UnityEngine.Rect::_ctor(__this_06,left_04,top_04,width_04,height_04,&pSStack_408);
      position_05.m_YMin = (float)extraout_s1_14;
      position_05.m_XMin = (float)extraout_s0_14;
      position_05.m_Width = (float)extraout_s2_14;
      position_05.m_Height = extraout_s3_14;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_05,pSStack_408,pvStack_404);
      uVar19 = extraout_s0_15;
      uVar31 = extraout_s1_15;
      uVar32 = extraout_s2_15;
      fVar34 = extraout_s3_15;
      fVar35 = extraout_s4_01;
      fVar36 = extraout_s5_01;
      fVar37 = extraout_s6_01;
      fVar38 = extraout_s7_01;
      if (bVar10) {
        LoginUsers((RobotUIScript *)uVar42,1,method_06);
        uVar19 = extraout_s0_16;
        uVar31 = extraout_s1_16;
        uVar32 = extraout_s2_16;
        fVar34 = extraout_s3_16;
        fVar35 = extraout_s4_02;
        fVar36 = extraout_s5_02;
        fVar37 = extraout_s6_02;
        fVar38 = extraout_s7_02;
      }
      __this_07.m_YMin = (float)uVar31;
      __this_07.m_XMin = (float)uVar19;
      __this_07.m_Width = (float)uVar32;
      __this_07.m_Height = fVar34;
      pSStack_418 = pSVar13;
      pvStack_414 = pvVar25;
      uStack_410 = uVar39;
      puStack_40c = puVar40;
      UnityEngine.Rect::_ctor(__this_07,fVar35,fVar36,fVar37,fVar38,&pSStack_418);
      uVar19 = extraout_s0_17;
      uVar31 = extraout_s1_17;
      uVar32 = extraout_s2_17;
      fVar34 = extraout_s3_17;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar19 = extraout_s0_18;
        uVar31 = extraout_s1_18;
        uVar32 = extraout_s2_18;
        fVar34 = extraout_s3_18;
      }
      position_06.m_YMin = (float)uVar31;
      position_06.m_XMin = (float)uVar19;
      position_06.m_Width = (float)uVar32;
      position_06.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_06,pSStack_418,pvStack_414);
      uVar19 = extraout_s0_19;
      uVar31 = extraout_s1_19;
      uVar32 = extraout_s2_19;
      fVar34 = extraout_s3_19;
      fVar35 = extraout_s4_03;
      fVar36 = extraout_s5_03;
      fVar37 = extraout_s6_03;
      fVar38 = extraout_s7_03;
      if (bVar10) {
        LoginUsers((RobotUIScript *)uVar42,10,method_07);
        uVar19 = extraout_s0_20;
        uVar31 = extraout_s1_20;
        uVar32 = extraout_s2_20;
        fVar34 = extraout_s3_20;
        fVar35 = extraout_s4_04;
        fVar36 = extraout_s5_04;
        fVar37 = extraout_s6_04;
        fVar38 = extraout_s7_04;
      }
      __this_08.m_YMin = (float)uVar31;
      __this_08.m_XMin = (float)uVar19;
      __this_08.m_Width = (float)uVar32;
      __this_08.m_Height = fVar34;
      pSStack_428 = pSVar13;
      pvStack_424 = pvVar25;
      uStack_420 = uVar39;
      puStack_41c = puVar40;
      UnityEngine.Rect::_ctor(__this_08,fVar35,fVar36,fVar37,fVar38,&pSStack_428);
      uVar19 = extraout_s0_21;
      uVar31 = extraout_s1_21;
      uVar32 = extraout_s2_21;
      fVar34 = extraout_s3_21;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar19 = extraout_s0_22;
        uVar31 = extraout_s1_22;
        uVar32 = extraout_s2_22;
        fVar34 = extraout_s3_22;
      }
      position_07.m_YMin = (float)uVar31;
      position_07.m_XMin = (float)uVar19;
      position_07.m_Width = (float)uVar32;
      position_07.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_07,pSStack_428,pvStack_424);
      uVar31 = extraout_s0_23;
      uVar32 = extraout_s1_23;
      uVar33 = extraout_s2_23;
      fVar34 = extraout_s3_23;
      fVar35 = extraout_s4_05;
      fVar36 = extraout_s5_05;
      fVar37 = extraout_s6_05;
      fVar38 = extraout_s7_05;
      if (bVar10) {
        pvVar21 = *(void **)((int)uVar42 + 0x18);
        pTVar22 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
        System.Object::_ctor(pTVar22,(void *)0x0);
        pTVar22->taskID = 100;
        pSVar28 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
        puVar9 = puVar30;
        if (pvVar21 == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.Queue<Task>::Enqueue(pvVar21,pTVar22,*(void **)PTR_DAT_0127f4d8);
        uVar31 = extraout_s0_24;
        uVar32 = extraout_s1_24;
        uVar33 = extraout_s2_24;
        fVar34 = extraout_s3_24;
        fVar35 = extraout_s4_06;
        fVar36 = extraout_s5_06;
        fVar37 = extraout_s6_06;
        fVar38 = extraout_s7_06;
      }
      uVar19 = 0;
      __this_09.m_YMin = (float)uVar32;
      __this_09.m_XMin = (float)uVar31;
      __this_09.m_Width = (float)uVar33;
      __this_09.m_Height = fVar34;
      pSStack_438 = pSVar13;
      pvStack_434 = pvVar25;
      uStack_430 = uVar39;
      puStack_42c = puVar40;
      UnityEngine.Rect::_ctor(__this_09,fVar35,fVar36,fVar37,fVar38,&pSStack_438);
      uVar31 = extraout_s0_25;
      uVar32 = extraout_s1_25;
      uVar33 = extraout_s2_25;
      fVar34 = extraout_s3_25;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar31 = extraout_s0_26;
        uVar32 = extraout_s1_26;
        uVar33 = extraout_s2_26;
        fVar34 = extraout_s3_26;
      }
      pSVar28 = (System_AsyncCallback *)puStack_42c;
      position_08.m_YMin = (float)uVar32;
      position_08.m_XMin = (float)uVar31;
      position_08.m_Width = (float)uVar33;
      position_08.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_08,pSStack_438,pvStack_434);
      iVar17 = (int)uVar42;
      uVar31 = extraout_s0_27;
      uVar32 = extraout_s1_27;
      uVar33 = extraout_s2_27;
      fVar34 = extraout_s3_27;
      fVar35 = extraout_s4_07;
      fVar36 = extraout_s5_07;
      fVar37 = extraout_s6_07;
      fVar38 = extraout_s7_07;
      if (!bVar10) goto LAB_00262f3a;
      puVar9 = puVar30;
      if (*(void **)(iVar17 + 0x10) == (void *)0x0) goto LAB_002634fa;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_448,*(void **)(iVar17 + 0x10));
      puVar8 = PTR_DAT_0127f66c;
      puVar7 = PTR_DAT_0127f338;
      puVar9 = PTR_DAT_0127f2e8;
      puVar5 = PTR_DAT_0127ed10;
      uStack_368 = uStack_448;
      pvStack_364 = pvStack_444;
      uStack_360 = uStack_440;
      uStack_35c = puStack_43c;
      while( true ) {
        bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_368,*(void **)puVar9);
        iVar17 = (int)uVar42;
        if (!bVar10) break;
        pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_368,*(void **)puVar7);
        if (pUVar18 == (UnityEngine_GUILayoutEntry *)0x0) {
          func_0x00e899f0();
          pUVar18 = extraout_r2_08;
        }
        if (pUVar18[1].maxWidth == pUVar18[1].minHeight) {
          pSVar20 = (System_String *)pUVar18->maxWidth;
          iVar17 = *(int *)puVar6;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar20 = System.String::Concat((void *)0x0,pSVar20,*(System_String **)puVar8,(void *)0x0)
          ;
          pCVar23 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar5);
          CreateRoomRequest::_ctor(pCVar23,pSVar20,-1,2,false,0,0,1,500,0,0xb,(void *)0x0);
          pNVar16 = (NetworkManager *)pUVar18->minWidth;
          if (pNVar16 == (NetworkManager *)0x0) {
            pNVar16 = (NetworkManager *)func_0x00e899f0();
            pCVar23 = extraout_r2_09;
          }
          NetworkManager::SendRequest(pNVar16,pCVar23,(void *)0x0);
        }
      }
      puStack_4dc = (undefined4 *)0x0;
      uStack_458 = CONCAT44(pvStack_364,uStack_368);
      auVar4._8_4_ = uStack_360;
      auVar4._0_8_ = uStack_458;
      auVar4._12_4_ = uStack_35c;
      uStack_450 = auVar4._8_8_;
      iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
      if (iVar11 != 0) {
        func_0x00e97d9c(auStack_32e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
        (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffca8 >> 0x20))((int)in_stack_fffffca8);
        uVar19 = 0;
        uVar31 = extraout_s0_32;
        uVar32 = extraout_s1_32;
        uVar33 = extraout_s2_32;
        fVar34 = extraout_s3_32;
        fVar35 = extraout_s4_10;
        fVar36 = extraout_s5_10;
        fVar37 = extraout_s6_10;
        fVar38 = extraout_s7_10;
        goto LAB_00262f3a;
      }
    }
  }
  func_0x00e899f0();
  puVar29 = puStack_4dc;
LAB_0026350a:
  uVar14 = func_0x00e899f0();
LAB_00263510:
  iStack_5a8 = __Unwind_SjLj_Resume(uVar14);
  cVar1 = cRam0141eca0;
  aiStack_518[0] = (int)(auStack_2b2 + -6) * 8;
  aiStack_518[1] = 0x26351b;
  piStack_584 = aiStack_518;
  puStack_57c = auStackY_680 + 0x80;
  puStack_58c = PTR____gxx_personality_sj0_0127c070;
  puStack_588 = &UNK_0125bb10;
  puStack_580 = &UNK_00263757;
  pSStack_570 = pSVar13;
  pvStack_56c = pvVar25;
  uStack_568 = uVar39;
  puStack_564 = puVar40;
  __Unwind_SjLj_Register(auStack_5a4);
  if (cVar1 == '\0') {
    puVar29 = (undefined4 *)0xffffffff;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar14;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar14;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar14;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar14;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar14;
    puStack_5a0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar14;
  }
  uStack_5bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5c0 = 0;
  if (*(void **)(iStack_5a8 + 0x10) == (void *)0x0) {
    puStack_5a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_5a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_5d0,*(void **)(iStack_5a8 + 0x10));
    puVar7 = PTR_DAT_0127f6ac;
    puVar6 = PTR_DAT_0127f338;
    puVar9 = PTR_DAT_0127f2e8;
    puVar5 = PTR_DAT_0127ea98;
    puVar30 = PTR_DAT_0127c380;
    uStack_5c0 = uStack_5d0;
    uStack_5bc = uStack_5cc;
    uStack_5b8 = uStack_5c8;
    uStack_5b4 = uStack_5c4;
    while( true ) {
      puStack_5a0 = (undefined4 *)0x6;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_5c0,*(void **)puVar9);
      if (!bVar10) break;
      puStack_5a0 = (undefined4 *)0x7;
      pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_5c0,*(void **)puVar6);
      if (pUVar18 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_5a0 = (undefined4 *)0x1;
        func_0x00e899f0();
        pUVar18 = extraout_r1_02;
      }
      if ((NetworkManager *)pUVar18->minWidth != (NetworkManager *)0x0) {
        puStack_5a0 = (undefined4 *)0x2;
        NetworkManager::CloseRobotConnection((NetworkManager *)pUVar18->minWidth,(void *)0x0);
        pSVar13 = (System_String *)pUVar18->maxWidth;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          puStack_5a0 = (undefined4 *)0x3;
          func_0x00e97f1c();
        }
        puStack_5a0 = (undefined4 *)0x4;
        pSVar13 = System.String::Concat
                            ((void *)0x0,*(System_String **)puVar5,pSVar13,*(System_String **)puVar7
                             ,(void *)0x0);
        puStack_5a0 = (undefined4 *)0x5;
        UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
      }
    }
    puVar30 = (undefined *)0x0;
    puVar29 = (undefined4 *)0xffffffff;
    puStack_5a0 = (undefined4 *)0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      puStack_5a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_5b0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_5a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_5ac)(uStack_5b0);
      if (cRam0141ec7c == '\0') {
        puStack_5a0 = (undefined4 *)0xffffffff;
        uVar14 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar14;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_5a8 + 0x34) != '\0') {
        *(undefined1 *)(iStack_5a8 + 0x34) = 0;
      }
      __Unwind_SjLj_Unregister(auStack_5a4);
      return;
    }
  }
  puStack_5a0 = puVar29;
  func_0x00e899f0();
  puStack_5a0 = (undefined4 *)0xffffffff;
  func_0x00237844(puVar30);
  puStack_5a0 = (undefined4 *)0xffffffff;
  iVar17 = __Unwind_SjLj_Resume();
  *(undefined2 *)(puVar29 + 0xb) = extraout_r2;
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
