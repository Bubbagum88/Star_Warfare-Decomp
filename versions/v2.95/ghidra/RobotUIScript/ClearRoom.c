// RobotUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotUIScript__ClearRoom (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25dcec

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

void RobotUIScript::ClearRoom(RobotUIScript *__this,void *method)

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
  undefined1 auStackY_6b0 [128];
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 *puStack_5dc;
  int iStack_5d8;
  undefined1 auStack_5d4 [4];
  undefined4 *puStack_5d0;
  undefined *puStack_5bc;
  undefined *puStack_5b8;
  int *piStack_5b4;
  undefined *puStack_5b0;
  undefined1 *puStack_5ac;
  System_String *pSStack_5a0;
  void *pvStack_59c;
  undefined4 uStack_598;
  undefined4 *puStack_594;
  int aiStack_548 [2];
  undefined4 *puStack_50c;
  System_String *pSStack_4e8;
  void *pvStack_4e4;
  undefined4 uStack_4e0;
  undefined4 *puStack_4dc;
  System_String *pSStack_4d8;
  void *pvStack_4d4;
  undefined4 uStack_4d0;
  undefined4 *puStack_4cc;
  System_String *pSStack_4c8;
  void *pvStack_4c4;
  undefined4 uStack_4c0;
  undefined4 *puStack_4bc;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined4 uStack_4a8;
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
  System_String *pSStack_458;
  void *pvStack_454;
  undefined4 uStack_450;
  undefined4 *puStack_44c;
  System_String *pSStack_448;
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
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_400;
  void *pvStack_3fc;
  int iStack_3f8;
  System_AsyncCallback *pSStack_3f4;
  void *pvStack_3f0;
  System_String *pSStack_3ec;
  void *pvStack_3e8;
  undefined4 uStack_3e4;
  undefined4 *puStack_3e0;
  undefined4 uStack_3dc;
  System_String *pSStack_3d8;
  void *pvStack_3d4;
  undefined4 uStack_3d0;
  undefined4 *puStack_3cc;
  System_String *pSStack_3c8;
  void *pvStack_3c4;
  undefined4 uStack_3c0;
  undefined4 *puStack_3bc;
  undefined *puStack_3b8;
  int **ppiStack_3b4;
  undefined *puStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 uStack_3a8;
  void *pvStack_3a4;
  undefined4 uStack_3a0;
  undefined4 *puStack_39c;
  undefined4 uStack_398;
  void *pvStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined8 in_stack_fffffc78;
  ulonglong uVar42;
  undefined8 in_stack_fffffc90;
  undefined8 in_stack_fffffc98;
  undefined1 auStack_35e [30];
  int *piStack_340;
  undefined4 uStack_33c;
  System_DateTime SStack_324;
  undefined8 in_stack_fffffce8;
  System_DateTime SStack_30c;
  undefined4 uStack_300;
  undefined4 in_stack_fffffd08;
  undefined4 uStack_2f4;
  undefined1 auStack_2e2 [10];
  int aiStack_2d8 [2];
  undefined1 auStack_2d0 [8];
  int iStack_2c8;
  undefined8 uStack_29c;
  undefined8 uStack_294;
  undefined1 auStack_284 [4];
  undefined4 uStack_280;
  undefined *puStack_26c;
  undefined *puStack_268;
  int *piStack_264;
  undefined *puStack_260;
  undefined1 *puStack_25c;
  int aiStack_1f8 [2];
  undefined4 *puStack_1f0;
  GetRoomListRequest *pGStack_1ec;
  undefined4 *puStack_1e8;
  UnityEngine_GUILayoutEntry *pUStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined1 auStack_1b4 [4];
  uint uStack_1b0;
  undefined *puStack_19c;
  undefined *puStack_198;
  int *piStack_194;
  undefined *puStack_190;
  undefined1 *puStack_18c;
  int aiStack_128 [2];
  undefined1 auStack_120 [12];
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  Robot *pRStack_10c;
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
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  RobotUIScript *pRStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ***pppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int **ppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  if (__this->rooms != (void *)0x0) {
    func_0x00e97d5c(&iStack_10,0x17);
    (*(code *)*puStack_c)(iStack_10);
    return;
  }
  uVar41 = func_0x00e899f0();
  uStack_14 = 0x261d0f;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (*(int *)((int)uVar41 + 0x14) != 0) {
    func_0x00e97d5c(&uStack_24,0x16);
    (*(code *)*puStack_20)(uStack_24,(int)((ulonglong)uVar41 >> 0x20));
    return;
  }
  pRStack_c8 = (RobotUIScript *)func_0x00e899f0();
  cVar1 = cRam0141ec84;
  uStack_28 = 0x261d37;
  puStack_9c = auStack_120;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125ba84;
  puStack_a0 = &UNK_00261f99;
  pppiStack_a4 = &ppiStack_2c;
  ppiStack_2c = &piStack_18;
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar1 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar14;
    uStack_c0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_c0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar14;
    uStack_c0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar14;
    uStack_c0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar14;
    uStack_c0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025e);
    *(undefined4 *)PTR_DAT_0127f4d4 = uVar14;
    cRam0141ec84 = '\x01';
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  if (pRStack_c8->getRoomListTimer == (Timer *)0x0) {
LAB_0026208c:
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
    uStack_c0 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    uStack_c0 = 0xffffffff;
    bVar10 = Timer::Ready(pRStack_c8->getRoomListTimer,(void *)0x0);
    if (bVar10) {
      uStack_c0 = 0xffffffff;
      RefreshRoomList(pRStack_c8,method_01);
      if (pRStack_c8->getRoomListTimer == (Timer *)0x0) goto LAB_0026208c;
      uStack_c0 = 0xffffffff;
      Timer::Do(pRStack_c8->getRoomListTimer,(void *)0x0);
    }
    if (pRStack_c8->doStatisticsTimer == (Timer *)0x0) goto LAB_0026208c;
    uStack_c0 = 0xffffffff;
    bVar10 = Timer::Ready(pRStack_c8->doStatisticsTimer,(void *)0x0);
    if (bVar10) {
      uStack_c0 = 0xffffffff;
      DoStatistics(pRStack_c8,method_02);
      if (pRStack_c8->doStatisticsTimer == (Timer *)0x0) goto LAB_0026208c;
      uStack_c0 = 0xffffffff;
      Timer::Do(pRStack_c8->doStatisticsTimer,(void *)0x0);
    }
    if (pRStack_c8->robots == (void *)0x0) goto LAB_0026208c;
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_f8,pRStack_c8->robots);
    uStack_e8 = uStack_f8;
    uStack_e4 = uStack_f4;
    uStack_e0 = uStack_f0;
    uStack_dc = uStack_ec;
    puStack_110 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_114 = (undefined4 *)PTR_DAT_0127f338;
    while( true ) {
      uStack_c0 = 9;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_e8,(void *)*puStack_110);
      if (!bVar10) break;
      uStack_c0 = 10;
      pRVar15 = (Robot *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStack_e8,(void *)*puStack_114);
      if (pRVar15 == (Robot *)0x0) {
        uStack_c0 = 1;
        func_0x00e899f0();
        pRVar15 = extraout_r3;
      }
      if (pRVar15->State == (RobotState *)0x0) {
        uStack_c0 = 2;
        func_0x00e899f0();
        pRVar15 = extraout_r3_00;
      }
      uStack_c0 = 3;
      pRStack_10c = pRVar15;
      func_0x00e97d5c(&uStack_d8,4);
      uStack_c0 = 4;
      (*(code *)*puStack_d4)(uStack_d8,pRStack_10c);
      pNVar16 = pRStack_10c->network;
      if (pNVar16 == (NetworkManager *)0x0) {
        uStack_c0 = 5;
        pNVar16 = (NetworkManager *)func_0x00e899f0();
      }
      uStack_c0 = 6;
      NetworkManager::SendData(pNVar16,(void *)0x0);
      pNVar16 = pRStack_10c->network;
      pRVar15 = pRStack_10c;
      if (pNVar16 == (NetworkManager *)0x0) {
        uStack_c0 = 7;
        pNVar16 = (NetworkManager *)func_0x00e899f0();
        pRVar15 = extraout_r2_05;
      }
      uStack_c0 = 8;
      NetworkManager::ProcessRobotReceivedPackets(pNVar16,pRVar15,(void *)0x0);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_108 = uStack_e8;
    uStack_104 = uStack_e4;
    uStack_100 = uStack_e0;
    uStack_fc = uStack_dc;
    uStack_c0 = 0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
      if (pRStack_c8->tasks != (void *)0x0) {
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d0,6);
        uStack_c0 = 0xffffffff;
        iVar17 = (*(code *)*puStack_cc)(uStack_d0);
        if (iVar17 < 1) {
LAB_00262068:
          __Unwind_SjLj_Unregister(auStack_c4);
          return;
        }
        if (pRStack_c8->tasks != (void *)0x0) {
          uStack_c0 = 0xffffffff;
          System.Collections.Generic.Queue<Task>::Dequeue
                    (pRStack_c8->tasks,*(void **)PTR_DAT_0127f4d4);
          goto LAB_00262068;
        }
      }
      goto LAB_0026208c;
    }
  }
  uStack_c0 = unaff_r6;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  iVar17 = func_0x00237844(unaff_r8);
  aiStack_128[0] = (int)&ppiStack_2c * 8;
  aiStack_128[1] = 0x2620b3;
  puStack_18c = (undefined1 *)&puStack_1f0;
  uVar27 = (uint)bRam0141ec94;
  puStack_19c = PTR____gxx_personality_sj0_0127c070;
  puStack_198 = &UNK_0125baa4;
  puStack_190 = &UNK_00262281;
  piStack_194 = aiStack_128;
  __Unwind_SjLj_Register(auStack_1b4);
  if (uVar27 == 0) {
    uVar27 = 0xffffffff;
    uStack_1b0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x2f6);
    *(undefined4 *)PTR_DAT_0127edbc = uVar14;
    uStack_1b0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar14;
    uStack_1b0 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_1b0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar14;
    uStack_1b0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar14;
    uStack_1b0 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar14;
    bRam0141ec94 = 1;
  }
  uVar14 = (undefined4)((ulonglong)in_stack_fffffc90 >> 0x20);
  uStack_1c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1cc = 0;
  if (*(void **)(iVar17 + 0x10) == (void *)0x0) {
    uStack_1b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_1b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1cc,*(void **)(iVar17 + 0x10));
    puStack_1e0 = (undefined4 *)PTR_DAT_0127f2e8;
    puStack_1e8 = (undefined4 *)PTR_DAT_0127f338;
    puStack_1f0 = (undefined4 *)PTR_DAT_0127edbc;
    while( true ) {
      uStack_1b0 = 6;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_1cc,(void *)*puStack_1e0);
      uVar14 = (undefined4)((ulonglong)in_stack_fffffc90 >> 0x20);
      if (!bVar10) break;
      uStack_1b0 = 7;
      pUStack_1e4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_1cc,(void *)*puStack_1e8);
      uStack_1b0 = 1;
      pGStack_1ec = (GetRoomListRequest *)func_0x00e919f4(*puStack_1f0);
      uStack_1b0 = 2;
      GetRoomListRequest::_ctor(pGStack_1ec,0,0,(void *)0x0);
      pUVar18 = pUStack_1e4;
      request = pGStack_1ec;
      if (pUStack_1e4 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_1b0 = 3;
        pUVar18 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
        request = extraout_r2_06;
      }
      pNVar16 = (NetworkManager *)pUVar18->minWidth;
      if (pNVar16 == (NetworkManager *)0x0) {
        uStack_1b0 = 4;
        pNVar16 = (NetworkManager *)func_0x00e899f0();
        request = extraout_r2_07;
      }
      uStack_1b0 = 5;
      NetworkManager::SendRequest(pNVar16,request,(void *)0x0);
    }
    unaff_r8 = 0;
    uVar27 = 0xffffffff;
    uStack_1dc = uStack_1cc;
    uStack_1d8 = uStack_1c8;
    uStack_1d4 = uStack_1c4;
    uStack_1d0 = uStack_1c0;
    uStack_1b0 = 0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      uStack_1b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1bc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_1b0 = 0xffffffff;
      (*(code *)*puStack_1b8)(uStack_1bc);
      __Unwind_SjLj_Unregister(auStack_1b4);
      return;
    }
  }
  uStack_1b0 = uVar27;
  func_0x00e899f0();
  uStack_1b0 = 0xffffffff;
  func_0x00237844(unaff_r8);
  uStack_1b0 = 0xffffffff;
  iVar17 = __Unwind_SjLj_Resume();
  cVar1 = cRam0141ec98;
  aiStack_1f8[0] = (int)aiStack_128 * 8;
  aiStack_1f8[1] = 0x262357;
  puStack_25c = auStack_2d0;
  puStack_26c = PTR____gxx_personality_sj0_0127c070;
  puStack_268 = &UNK_0125bac0;
  puStack_260 = &UNK_00262541;
  iStack_2c8 = iVar17;
  piStack_264 = aiStack_1f8;
  __Unwind_SjLj_Register(auStack_284);
  if (cVar1 == '\0') {
    uStack_280 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar19;
    uStack_280 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_280 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar19;
    uStack_280 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar19;
    uStack_280 = 0xffffffff;
    uVar19 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar19;
    cRam0141ec98 = '\x01';
  }
  uStack_29c = 0;
  uStack_294 = 0;
  iVar17 = *(int *)(iVar17 + 0x20);
  *(undefined4 *)(iVar17 + 0x14) = 0;
  *(undefined8 *)(iVar17 + 0xc) = 0;
  uStack_280 = 0xffffffff;
  func_0x00e899f0();
  aiStack_2d8[0] = (int)aiStack_1f8 * 8;
  aiStack_2d8[1] = 0x262615;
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
  uStack_390 = (undefined4)unaff_d10;
  uStack_38c = (undefined4 *)((ulonglong)unaff_d10 >> 0x20);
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
      uStack_300 = 0;
      *(int *)(iVar17 + 0x2c) = *(int *)(iVar17 + 0x2c) + 1;
      iVar26 = *(int *)(iVar17 + 0x30);
      iVar11 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar30);
      if (iVar11 != 0) {
        uVar14 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar30);
        func_0x00e97d5c(auStack_2e2 + -0x16,4,uVar14);
        iVar11 = (*(code *)*uStack_2f4)(in_stack_fffffd08);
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
          System.DateTime::get_Now(&SStack_30c,(void *)0x0,(void *)0x0);
          d1.ticks._ticks._4_4_ = SStack_30c.ticks._ticks._4_4_;
          d1.ticks._ticks._0_4_ = (undefined4)SStack_30c.ticks._ticks;
          d1.kind = SStack_30c.kind;
          System.DateTime::op_Subtraction
                    ((System_TimeSpan *)(auStack_35e + 0x4a),(void *)0x0,d1,
                     *(System_DateTime *)(iVar17 + 0x20),(void *)0x0);
          uStack_300 = (undefined4)((ulonglong)in_stack_fffffce8 >> 0x20);
          __this_19._ticks._4_4_ = 0;
          __this_19._ticks._0_4_ = &uStack_300;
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
          __this_20._ticks._0_4_ = &uStack_300;
          System.TimeSpan::get_TotalSeconds(__this_20,method_04);
          if (pGVar12 != (GameApp *)0x0) {
            uVar41 = FixedToFP(CONCAT44(uVar14,uVar14),0,0,0,0x20);
            pGVar12->AverageSendPacket =
                 (float)uVar41 / (float)(double)CONCAT44(__this_20._ticks._4_4_,extraout_r0_00);
            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            uVar14 = *(undefined4 *)(iVar17 + 0x30);
            __this_21._ticks._4_4_ = 0;
            __this_21._ticks._0_4_ = &uStack_300;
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
                                                    auStack_35e + 0x46);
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
                System.DateTime::get_Now(&SStack_324,(void *)0x0,(void *)0x0);
                *(int *)(iVar17 + 0x28) = SStack_324.kind;
                (((System_DateTime *)(iVar17 + 0x20))->ticks)._ticks =
                     CONCAT44(SStack_324.ticks._ticks._4_4_,(undefined4)SStack_324.ticks._ticks);
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar17 = -(int)extraout_r1;
      uStack_33c = 0x1a2943;
      puVar30 = extraout_r1;
      piStack_340 = aiStack_2d8;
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
            pvStack_3e8 = *(void **)(iVar17 + 0x18);
            if (pvStack_3e8 != (void *)0x0) {
              ppiStack_3b4 = &piStack_340;
              puStack_3ac = (undefined4 *)((int)register0x00000054 + -0x410);
              puStack_3bc = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
              puStack_3b8 = &UNK_0125aa84;
              puStack_3b0 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(&pvStack_3d4);
              if (cVar1 == '\0') {
                uStack_3d0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar14;
                uStack_3d0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar14;
                uStack_3d0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar14;
                uStack_3d0 = 0xffffffff;
                uVar14 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar14;
                uStack_3d0 = 0xffffffff;
                uVar14 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar14;
              }
              if (pSVar13 == (System_String *)0x0) {
                uStack_3d0 = 1;
                func_0x00e899f0();
              }
              uStack_3d0 = 2;
              pSStack_3ec = pSVar13;
              func_0x00e97d5c(&uStack_3e4,4,pSVar13);
              uStack_3d0 = 3;
              pvStack_3f0 = (void *)(*(code *)*puStack_3e0)(uStack_3e4);
              iVar17 = *(int *)((int)pvStack_3e8 + 0x30);
              if (iVar17 == 0) {
                uStack_3d0 = 4;
                iVar17 = func_0x00e899f0();
                pvStack_3f0 = extraout_r2_01;
              }
              if (pvStack_3f0 == (void *)0x0) {
                uStack_3d0 = 5;
                iVar17 = func_0x00e899f0();
                pvStack_3f0 = extraout_r2_02;
              }
              iStack_3f8 = *(int *)(iVar17 + 0xc);
              pSStack_3f4 = *(System_AsyncCallback **)PTR_DAT_0127e82c;
              uStack_3d0 = 6;
              __this_15 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              pSVar28 = pSStack_3f4;
              uStack_3d0 = 7;
              pSStack_3f4 = __this_15;
              System.AsyncCallback::_ctor(__this_15,pvStack_3e8,pSVar28,(void *)0x0);
              pSVar28 = pSStack_3f4;
              iVar17 = *(int *)((int)pvStack_3e8 + 0x30);
              pvVar25 = pvStack_3f0;
              if (iVar17 == 0) {
                uStack_3d0 = 8;
                func_0x00e899f0();
                pvVar25 = extraout_r1_00;
                iVar17 = extraout_r2_03;
              }
              uVar41 = CONCAT44(pvVar25,iStack_3f8);
              if (iStack_3f8 == 0) {
                uStack_3d0 = 9;
                uVar41 = func_0x00e899f0();
                iVar17 = extraout_r2_04;
              }
              pvVar25 = (void *)((ulonglong)uVar41 >> 0x20);
              uStack_3d0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar41,pvVar25,0,*(int *)((int)pvVar25 + 0xc),
                         0,pSVar28,*(void **)(iVar17 + 0xc),(void *)0x0);
              uStack_3d0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pSStack_3ec,(void *)0x0);
              __Unwind_SjLj_Unregister(&pvStack_3d4);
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
  SStack_324.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  SStack_324.ticks._ticks._4_4_ = (undefined4)unaff_d12;
  SStack_324.kind = (int)((ulonglong)unaff_d12 >> 0x20);
  SStack_30c.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  SStack_30c.ticks._ticks._4_4_ = (undefined4)unaff_d15;
  SStack_30c.kind = (int)((ulonglong)unaff_d15 >> 0x20);
  uVar42 = (ulonglong)uVar27;
  uStack_300 = unaff_r8;
  __Unwind_SjLj_Register(auStack_35e + -0x16);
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
  uStack_398 = 0;
  uStack_3a8 = 0;
  puStack_3b8 = (undefined *)0x0;
  pSStack_3c8 = (System_String *)0x0;
  __this_00.m_YMin = (float)uVar31;
  __this_00.m_XMin = (float)uVar19;
  __this_00.m_Width = (float)uVar32;
  __this_00.m_Height = fVar34;
  pvStack_3c4 = pvVar25;
  uStack_3c0 = uVar39;
  puStack_3bc = puVar40;
  ppiStack_3b4 = pvVar25;
  puStack_3b0 = (undefined *)uVar39;
  puStack_3ac = puVar40;
  pvStack_3a4 = pvVar25;
  uStack_3a0 = uVar39;
  puStack_39c = puVar40;
  pvStack_394 = pvVar25;
  uStack_390 = uVar39;
  uStack_38c = puVar40;
  UnityEngine.Rect::_ctor(__this_00,fVar35,fVar36,fVar37,fVar38,&pSStack_3c8);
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
  pSVar20 = UnityEngine.GUI::TextField((void *)0x0,position,pSStack_3c8,pvStack_3c4);
  *(System_String **)((int)uVar42 + 0x2c) = pSVar20;
  __this_01.m_YMin = (float)extraout_s1_03;
  __this_01.m_XMin = (float)extraout_s0_03;
  __this_01.m_Width = (float)extraout_s2_03;
  __this_01.m_Height = extraout_s3_03;
  pSStack_3d8 = pSVar13;
  pvStack_3d4 = pvVar25;
  uStack_3d0 = uVar39;
  puStack_3cc = puVar40;
  UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pSStack_3d8);
  puVar5 = PTR_DAT_0127c318;
  iVar17 = *(int *)((int)uVar42 + 0x20);
  puVar9 = puVar30;
  if (iVar17 == 0) {
LAB_002634fa:
    puVar30 = puVar9;
    puStack_50c = &pSVar28->klass;
    func_0x00e899f0();
  }
  else {
    uStack_3dc = *(undefined4 *)(iVar17 + 8);
    pvVar21 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_3dc);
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
    UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_3d8,pvStack_3d4);
    __this_02.m_YMin = (float)extraout_s1_05;
    __this_02.m_XMin = (float)extraout_s0_05;
    __this_02.m_Width = (float)extraout_s2_05;
    __this_02.m_Height = extraout_s3_05;
    pSStack_3ec = pSVar13;
    pvStack_3e8 = pvVar25;
    uStack_3e4 = uVar39;
    puStack_3e0 = puVar40;
    UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pSStack_3ec);
    iVar17 = *(int *)((int)uVar42 + 0x20);
    pSVar28 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
    if (iVar17 == 0) goto LAB_002634fa;
    pvStack_3f0 = *(void **)(iVar17 + 0xc);
    uVar19 = 0xffffffff;
    pvVar21 = (void *)func_0x00e91990(*(undefined4 *)puVar5,&pvStack_3f0);
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f680,pvVar21,(void *)0x0);
    position_01.m_YMin = (float)extraout_s1_06;
    position_01.m_XMin = (float)extraout_s0_06;
    position_01.m_Width = (float)extraout_s2_06;
    position_01.m_Height = extraout_s3_06;
    UnityEngine.GUI::Label((void *)0x0,position_01,pSStack_3ec,pvStack_3e8);
    __this_03.m_YMin = (float)extraout_s1_07;
    __this_03.m_XMin = (float)extraout_s0_07;
    __this_03.m_Width = (float)extraout_s2_07;
    __this_03.m_Height = extraout_s3_07;
    uStack_400 = pSVar13;
    pvStack_3fc = pvVar25;
    iStack_3f8 = uVar39;
    pSStack_3f4 = (System_AsyncCallback *)puVar40;
    UnityEngine.Rect::_ctor(__this_03,left_01,top_01,width_01,height_01,&uStack_400);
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
      puStack_50c = (undefined4 *)0x0;
      uVar41 = CONCAT44(uVar19,iVar17);
      __this_10.m_YMin = (float)uVar32;
      __this_10.m_XMin = (float)uVar31;
      __this_10.m_Width = (float)uVar33;
      __this_10.m_Height = fVar34;
      pSStack_498 = pSVar13;
      pvStack_494 = pvVar25;
      uStack_490 = uVar39;
      puStack_48c = puVar40;
      UnityEngine.Rect::_ctor(__this_10,fVar35,fVar36,fVar37,fVar38,&pSStack_498);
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
      pSVar28 = (System_AsyncCallback *)puStack_48c;
      position_09.m_YMin = (float)uVar31;
      position_09.m_XMin = (float)uVar19;
      position_09.m_Width = (float)uVar32;
      position_09.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_09,pSStack_498,pvStack_494);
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
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_4a8,pvVar21);
        puVar8 = PTR_DAT_0127f66c;
        puVar7 = PTR_DAT_0127f338;
        puVar9 = PTR_DAT_0127f2e8;
        puVar5 = PTR_DAT_0127ed10;
        uStack_3a8 = uStack_4a8;
        pvStack_3a4 = pvStack_4a4;
        uStack_3a0 = uStack_4a0;
        puStack_39c = puStack_49c;
        while (bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_3a8,*(void **)puVar9), bVar10) {
          pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_3a8,*(void **)puVar7);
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
          uStack_4b8 = CONCAT44(pvStack_3a4,uStack_3a8);
          auVar3._8_4_ = uStack_3a0;
          auVar3._0_8_ = uStack_4b8;
          auVar3._12_4_ = puStack_39c;
          uStack_4b0 = auVar3._8_8_;
          iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
          if (iVar11 == 0) break;
          func_0x00e97d9c(auStack_35e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffc78 >> 0x20))((int)in_stack_fffffc78);
          uVar19 = extraout_s0_33;
          uVar31 = extraout_s1_33;
          uVar32 = extraout_s2_33;
          fVar34 = extraout_s3_33;
          fVar35 = extraout_s4_11;
          fVar36 = extraout_s5_11;
          fVar37 = extraout_s6_11;
          fVar38 = extraout_s7_11;
          if (iVar17 == 0x30b) goto LAB_00263208;
          if (puStack_50c == (undefined4 *)0x0) {
            puStack_50c = (undefined4 *)0x0;
            goto LAB_00263208;
          }
          func_0x00237844(puStack_50c);
          puVar29 = puStack_50c;
          if ((int)in_stack_fffffc98 != 1) goto LAB_00263510;
          puStack_50c = (undefined4 *)___cxa_begin_catch();
          puStack_50c = (undefined4 *)*puStack_50c;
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
        pSStack_4c8 = pSVar13;
        pvStack_4c4 = pvVar25;
        uStack_4c0 = uVar39;
        puStack_4bc = puVar40;
        UnityEngine.Rect::_ctor(__this_11,fVar35,fVar36,fVar37,fVar38,&pSStack_4c8);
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
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_10,pSStack_4c8,pvStack_4c4);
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
        pSStack_4d8 = pSVar13;
        pvStack_4d4 = pvVar25;
        uStack_4d0 = uVar39;
        puStack_4cc = puVar40;
        UnityEngine.Rect::_ctor(__this_12,fVar35,fVar36,fVar37,fVar38,&pSStack_4d8);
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
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_11,pSStack_4d8,pvStack_4d4);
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
        pSStack_4e8 = pSVar13;
        pvStack_4e4 = pvVar25;
        uStack_4e0 = uVar39;
        puStack_4dc = puVar40;
        UnityEngine.Rect::_ctor(__this_13,fVar35,fVar36,fVar37,fVar38,&pSStack_4e8);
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
        pSVar28 = (System_AsyncCallback *)puStack_4dc;
        position_12.m_YMin = (float)uVar19;
        position_12.m_XMin = (float)uVar14;
        position_12.m_Width = (float)uVar31;
        position_12.m_Height = fVar34;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_12,pSStack_4e8,pvStack_4e4);
        if (!bVar10) {
LAB_002634de:
          __Unwind_SjLj_Unregister(auStack_35e + -0x16);
          return;
        }
        puVar9 = puVar30;
        if (pRVar24->robots == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_3b8,pRVar24->robots);
        puVar9 = PTR_DAT_0127f338;
        puVar5 = PTR_DAT_0127f2e8;
        while (bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&puStack_3b8,*(void **)puVar5), bVar10) {
          pRVar24 = (RobotUIScript *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&puStack_3b8,*(void **)puVar9);
          MasterStartGame(pRVar24,(Robot *)pRVar24,method_08);
        }
        iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
        if (iVar17 != 0) {
          func_0x00e97d9c(auStack_35e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffc78 >> 0x20))((int)in_stack_fffffc78);
          goto LAB_002634de;
        }
      }
    }
    else {
      pvVar21 = (void *)func_0x00e91990(*(undefined4 *)puVar5,(int)register0x00000054 + -0x404);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f684,pvVar21,(void *)0x0);
      pSVar28 = pSStack_3f4;
      position_02.m_YMin = (float)extraout_s1_08;
      position_02.m_XMin = (float)extraout_s0_08;
      position_02.m_Width = (float)extraout_s2_08;
      position_02.m_Height = extraout_s3_08;
      UnityEngine.GUI::Label((void *)0x0,position_02,uStack_400,pvStack_3fc);
      __this_04.m_YMin = (float)extraout_s1_09;
      __this_04.m_XMin = (float)extraout_s0_09;
      __this_04.m_Width = (float)extraout_s2_09;
      __this_04.m_Height = extraout_s3_09;
      uStack_414 = pSVar13;
      pvVar21 = pvVar25;
      UnityEngine.Rect::_ctor(__this_04,left_02,top_02,width_02,height_02,&uStack_414);
      iVar17 = *(int *)((int)uVar42 + 0x20);
      puVar9 = (undefined *)0x43480000;
      if (iVar17 == 0) goto LAB_002634fa;
      uStack_418 = *(undefined4 *)(iVar17 + 0x14);
      arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar5,&uStack_418);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f688,arg1,(void *)0x0);
      position_03.m_YMin = (float)extraout_s1_10;
      position_03.m_XMin = (float)extraout_s0_10;
      position_03.m_Width = (float)extraout_s2_10;
      position_03.m_Height = extraout_s3_10;
      UnityEngine.GUI::Label((void *)0x0,position_03,uStack_414,pvVar21);
      __this_05.m_YMin = (float)extraout_s1_11;
      __this_05.m_XMin = (float)extraout_s0_11;
      __this_05.m_Width = (float)extraout_s2_11;
      __this_05.m_Height = extraout_s3_11;
      pSStack_428 = pSVar13;
      pvStack_424 = pvVar25;
      uStack_420 = uVar39;
      puStack_41c = puVar40;
      UnityEngine.Rect::_ctor(__this_05,left_03,top_03,width_03,height_03,&pSStack_428);
      position_04.m_YMin = (float)extraout_s1_12;
      position_04.m_XMin = (float)extraout_s0_12;
      position_04.m_Width = (float)extraout_s2_12;
      position_04.m_Height = extraout_s3_12;
      UnityEngine.GUI::Label((void *)0x0,position_04,pSStack_428,pvStack_424);
      __this_06.m_YMin = (float)extraout_s1_13;
      __this_06.m_XMin = (float)extraout_s0_13;
      __this_06.m_Width = (float)extraout_s2_13;
      __this_06.m_Height = extraout_s3_13;
      pSStack_438 = pSVar13;
      pvStack_434 = pvVar25;
      uStack_430 = uVar39;
      puStack_42c = puVar40;
      UnityEngine.Rect::_ctor(__this_06,left_04,top_04,width_04,height_04,&pSStack_438);
      position_05.m_YMin = (float)extraout_s1_14;
      position_05.m_XMin = (float)extraout_s0_14;
      position_05.m_Width = (float)extraout_s2_14;
      position_05.m_Height = extraout_s3_14;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_05,pSStack_438,pvStack_434);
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
      pSStack_448 = pSVar13;
      pvStack_444 = pvVar25;
      uStack_440 = uVar39;
      puStack_43c = puVar40;
      UnityEngine.Rect::_ctor(__this_07,fVar35,fVar36,fVar37,fVar38,&pSStack_448);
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
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_06,pSStack_448,pvStack_444);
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
      pSStack_458 = pSVar13;
      pvStack_454 = pvVar25;
      uStack_450 = uVar39;
      puStack_44c = puVar40;
      UnityEngine.Rect::_ctor(__this_08,fVar35,fVar36,fVar37,fVar38,&pSStack_458);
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
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_07,pSStack_458,pvStack_454);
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
      pSStack_468 = pSVar13;
      pvStack_464 = pvVar25;
      uStack_460 = uVar39;
      puStack_45c = puVar40;
      UnityEngine.Rect::_ctor(__this_09,fVar35,fVar36,fVar37,fVar38,&pSStack_468);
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
      pSVar28 = (System_AsyncCallback *)puStack_45c;
      position_08.m_YMin = (float)uVar32;
      position_08.m_XMin = (float)uVar31;
      position_08.m_Width = (float)uVar33;
      position_08.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_08,pSStack_468,pvStack_464);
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
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_478,*(void **)(iVar17 + 0x10));
      puVar8 = PTR_DAT_0127f66c;
      puVar7 = PTR_DAT_0127f338;
      puVar9 = PTR_DAT_0127f2e8;
      puVar5 = PTR_DAT_0127ed10;
      uStack_398 = uStack_478;
      pvStack_394 = pvStack_474;
      uStack_390 = uStack_470;
      uStack_38c = puStack_46c;
      while( true ) {
        bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_398,*(void **)puVar9);
        iVar17 = (int)uVar42;
        if (!bVar10) break;
        pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_398,*(void **)puVar7);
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
      puStack_50c = (undefined4 *)0x0;
      uStack_488 = CONCAT44(pvStack_394,uStack_398);
      auVar4._8_4_ = uStack_390;
      auVar4._0_8_ = uStack_488;
      auVar4._12_4_ = uStack_38c;
      uStack_480 = auVar4._8_8_;
      iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
      if (iVar11 != 0) {
        func_0x00e97d9c(auStack_35e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
        (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffc78 >> 0x20))((int)in_stack_fffffc78);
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
  puVar29 = puStack_50c;
LAB_0026350a:
  uVar14 = func_0x00e899f0();
LAB_00263510:
  iStack_5d8 = __Unwind_SjLj_Resume(uVar14);
  cVar1 = cRam0141eca0;
  aiStack_548[0] = (int)(auStack_2e2 + -6) * 8;
  aiStack_548[1] = 0x26351b;
  piStack_5b4 = aiStack_548;
  puStack_5ac = auStackY_6b0 + 0x80;
  puStack_5bc = PTR____gxx_personality_sj0_0127c070;
  puStack_5b8 = &UNK_0125bb10;
  puStack_5b0 = &UNK_00263757;
  pSStack_5a0 = pSVar13;
  pvStack_59c = pvVar25;
  uStack_598 = uVar39;
  puStack_594 = puVar40;
  __Unwind_SjLj_Register(auStack_5d4);
  if (cVar1 == '\0') {
    puVar29 = (undefined4 *)0xffffffff;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar14;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar14;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar14;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar14;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar14;
    puStack_5d0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar14;
  }
  uStack_5ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5f0 = 0;
  if (*(void **)(iStack_5d8 + 0x10) == (void *)0x0) {
    puStack_5d0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_5d0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_600,*(void **)(iStack_5d8 + 0x10));
    puVar7 = PTR_DAT_0127f6ac;
    puVar6 = PTR_DAT_0127f338;
    puVar9 = PTR_DAT_0127f2e8;
    puVar5 = PTR_DAT_0127ea98;
    puVar30 = PTR_DAT_0127c380;
    uStack_5f0 = uStack_600;
    uStack_5ec = uStack_5fc;
    uStack_5e8 = uStack_5f8;
    uStack_5e4 = uStack_5f4;
    while( true ) {
      puStack_5d0 = (undefined4 *)0x6;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_5f0,*(void **)puVar9);
      if (!bVar10) break;
      puStack_5d0 = (undefined4 *)0x7;
      pUVar18 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_5f0,*(void **)puVar6);
      if (pUVar18 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_5d0 = (undefined4 *)0x1;
        func_0x00e899f0();
        pUVar18 = extraout_r1_02;
      }
      if ((NetworkManager *)pUVar18->minWidth != (NetworkManager *)0x0) {
        puStack_5d0 = (undefined4 *)0x2;
        NetworkManager::CloseRobotConnection((NetworkManager *)pUVar18->minWidth,(void *)0x0);
        pSVar13 = (System_String *)pUVar18->maxWidth;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          puStack_5d0 = (undefined4 *)0x3;
          func_0x00e97f1c();
        }
        puStack_5d0 = (undefined4 *)0x4;
        pSVar13 = System.String::Concat
                            ((void *)0x0,*(System_String **)puVar5,pSVar13,*(System_String **)puVar7
                             ,(void *)0x0);
        puStack_5d0 = (undefined4 *)0x5;
        UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
      }
    }
    puVar30 = (undefined *)0x0;
    puVar29 = (undefined4 *)0xffffffff;
    puStack_5d0 = (undefined4 *)0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      puStack_5d0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_5e0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_5d0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_5dc)(uStack_5e0);
      if (cRam0141ec7c == '\0') {
        puStack_5d0 = (undefined4 *)0xffffffff;
        uVar14 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar14;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_5d8 + 0x34) != '\0') {
        *(undefined1 *)(iStack_5d8 + 0x34) = 0;
      }
      __Unwind_SjLj_Unregister(auStack_5d4);
      return;
    }
  }
  puStack_5d0 = puVar29;
  func_0x00e899f0();
  puStack_5d0 = (undefined4 *)0xffffffff;
  func_0x00237844(puVar30);
  puStack_5d0 = (undefined4 *)0xffffffff;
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
