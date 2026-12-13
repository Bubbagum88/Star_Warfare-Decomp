// RobotUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotUIScript__DoStatistics (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25e360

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
/* WARNING: Removing unreachable block (ram,0x00262462) */
/* WARNING: Removing unreachable block (ram,0x00262464) */
/* WARNING: Removing unreachable block (ram,0x002634d8) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::DoStatistics(RobotUIScript *__this,void *method)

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
  undefined4 uVar11;
  int iVar12;
  undefined4 extraout_r0;
  GameApp *pGVar13;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *pSVar14;
  System_AsyncCallback *__this_15;
  undefined4 uVar15;
  RobotStatistics *pRVar16;
  Lobby *__this_16;
  StartGameRequest *__this_17;
  int iVar17;
  uint uVar18;
  System_String *pSVar19;
  void *pvVar20;
  void *arg1;
  Task *pTVar21;
  UnityEngine_GUILayoutEntry *pUVar22;
  CreateRoomRequest *pCVar23;
  NetworkManager *pNVar24;
  RobotUIScript *pRVar25;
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
  void *pvVar26;
  void *method_04;
  void *method_05;
  UnityEngine_GUILayoutEntry *extraout_r2_05;
  CreateRoomRequest *extraout_r2_06;
  UnityEngine_GUILayoutEntry *extraout_r2_07;
  CreateRoomRequest *extraout_r2_08;
  void *method_06;
  int iVar27;
  System_AsyncCallback *pSVar28;
  undefined4 *puVar29;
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
  undefined1 auStackY_4c0 [128];
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 *puStack_3ec;
  int iStack_3e8;
  undefined1 auStack_3e4 [4];
  undefined4 *puStack_3e0;
  undefined *puStack_3cc;
  undefined *puStack_3c8;
  int *piStack_3c4;
  undefined *puStack_3c0;
  undefined1 *puStack_3bc;
  System_String *pSStack_3b0;
  void *pvStack_3ac;
  undefined4 uStack_3a8;
  undefined4 *puStack_3a4;
  int aiStack_358 [2];
  undefined4 *puStack_31c;
  System_String *pSStack_2f8;
  void *pvStack_2f4;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  System_String *pSStack_2e8;
  void *pvStack_2e4;
  undefined4 uStack_2e0;
  undefined4 *puStack_2dc;
  System_String *pSStack_2d8;
  void *pvStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined4 uStack_2b8;
  void *pvStack_2b4;
  undefined4 uStack_2b0;
  undefined4 *puStack_2ac;
  System_String *pSStack_2a8;
  void *pvStack_2a4;
  undefined4 uStack_2a0;
  undefined4 *puStack_29c;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined4 uStack_288;
  void *pvStack_284;
  undefined4 uStack_280;
  undefined4 *puStack_27c;
  System_String *pSStack_278;
  void *pvStack_274;
  undefined4 uStack_270;
  undefined4 *puStack_26c;
  System_String *pSStack_268;
  void *pvStack_264;
  undefined4 uStack_260;
  undefined4 *puStack_25c;
  System_String *pSStack_258;
  void *pvStack_254;
  undefined4 uStack_250;
  undefined4 *puStack_24c;
  System_String *pSStack_248;
  void *pvStack_244;
  undefined4 uStack_240;
  undefined4 *puStack_23c;
  System_String *pSStack_238;
  void *pvStack_234;
  undefined4 uStack_230;
  undefined4 *puStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_210;
  void *pvStack_20c;
  int iStack_208;
  System_AsyncCallback *pSStack_204;
  void *pvStack_200;
  System_String *pSStack_1fc;
  void *pvStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  System_String *pSStack_1e8;
  void *pvStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  System_String *pSStack_1d8;
  void *pvStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  undefined *puStack_1c8;
  int **ppiStack_1c4;
  undefined *puStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  void *pvStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 uStack_1a8;
  void *pvStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 in_stack_fffffe68;
  ulonglong uVar42;
  undefined8 in_stack_fffffe80;
  undefined8 in_stack_fffffe88;
  undefined1 auStack_16e [30];
  int *piStack_150;
  undefined4 uStack_14c;
  System_DateTime SStack_134;
  System_DateTime SStack_11c;
  undefined4 in_stack_fffffef8;
  undefined4 uStack_104;
  undefined1 auStack_f2 [10];
  int aiStack_e8 [2];
  undefined1 auStack_e0 [8];
  RobotUIScript *pRStack_d8;
  undefined8 uStack_ac;
  undefined8 uStack_a4;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar1 = cRam0141ec98;
  uVar11 = (undefined4)((ulonglong)in_stack_fffffe80 >> 0x20);
  puStack_6c = auStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125bac0;
  puStack_70 = &UNK_00262541;
  pRStack_d8 = __this;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar15;
    uStack_90 = 0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uStack_90 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar15;
    uStack_90 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar15;
    uStack_90 = 0xffffffff;
    uVar15 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar15;
    cRam0141ec98 = '\x01';
  }
  uStack_ac = 0;
  uStack_a4 = 0;
  pRVar16 = __this->robotStatistics;
  pRVar16->robotIdleNumber = 0;
  pRVar16->robotInGameNumber = 0;
  pRVar16->robotInRoomWaitingNumber = 0;
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  aiStack_e8[0] = (int)(auStack_68 + 0x60) * 8;
  aiStack_e8[1] = 0x262615;
  __this_16 = (Lobby *)(uint)bRam0141ec88;
  if (__this_16 == (Lobby *)0x0) {
    uVar15 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar15;
    __this_16 = (Lobby *)0x1;
    bRam0141ec88 = 1;
  }
  if (extraout_r1_01 != 0) {
    __this_16 = *(Lobby **)(extraout_r1_01 + 0x1c);
  }
  uStack_1a0 = (undefined4)unaff_d10;
  uStack_19c = (undefined4 *)((ulonglong)unaff_d10 >> 0x20);
  if (extraout_r1_01 != 0 && __this_16 != (Lobby *)0x0) {
    bVar10 = Lobby::get_IsMasterPlayer(__this_16,(void *)0x0);
    if (!bVar10) {
      return;
    }
    __this_17 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_17,(void *)0x0);
    iVar17 = *(int *)(extraout_r1_01 + 8);
    if (iVar17 != 0) {
      pvVar26 = (void *)0x0;
      __this_14 = *(SendPacketCache **)(iVar17 + 0x38);
      if (__this_14 == (SendPacketCache *)0x0) {
        __this_14 = (SendPacketCache *)func_0x00e899f0();
        pvVar26 = extraout_r2_00;
      }
      SendPacketCache::AddPacket(__this_14,__this_17,pvVar26);
      if (cRam0141dd30 == '\0') {
        uVar11 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar11;
        uVar11 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
        uVar11 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
        uVar11 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar11;
        uVar11 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar11;
        uVar11 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar11;
      }
      puVar30 = PTR_DAT_0127e81c;
      *(int *)(iVar17 + 0x2c) = *(int *)(iVar17 + 0x2c) + 1;
      iVar27 = *(int *)(iVar17 + 0x30);
      iVar12 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar30);
      if (iVar12 != 0) {
        uVar11 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar30);
        func_0x00e97d5c(auStack_f2 + -0x16,4,uVar11);
        iVar12 = (*(code *)*uStack_104)(in_stack_fffffef8);
        if (iVar12 != 0) {
          if (*(uint *)(iVar12 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar30 = PTR_DAT_0127c1ec;
          *(uint *)(iVar17 + 0x30) = iVar27 + (uint)*(byte *)(iVar12 + 0x11) + 2;
          iVar12 = *(int *)puVar30;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_11c,(void *)0x0,(void *)0x0);
          d1.ticks._ticks._4_4_ = SStack_11c.ticks._ticks._4_4_;
          d1.ticks._ticks._0_4_ = (undefined4)SStack_11c.ticks._ticks;
          d1.kind = SStack_11c.kind;
          System.DateTime::op_Subtraction
                    ((System_TimeSpan *)(auStack_16e + 0x4a),(void *)0x0,d1,
                     *(System_DateTime *)(iVar17 + 0x20),(void *)0x0);
          __this_19._ticks._4_4_ = 0;
          __this_19._ticks._0_4_ = auStack_f2 + -0x1e;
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
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar11 = *(undefined4 *)(iVar17 + 0x2c);
          __this_20._ticks._4_4_ = 0;
          __this_20._ticks._0_4_ = auStack_f2 + -0x1e;
          System.TimeSpan::get_TotalSeconds(__this_20,method_02);
          if (pGVar13 != (GameApp *)0x0) {
            uVar41 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
            pGVar13->AverageSendPacket =
                 (float)uVar41 / (float)(double)CONCAT44(__this_20._ticks._4_4_,extraout_r0_00);
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            uVar11 = *(undefined4 *)(iVar17 + 0x30);
            __this_21._ticks._4_4_ = 0;
            __this_21._ticks._0_4_ = auStack_f2 + -0x1e;
            System.TimeSpan::get_TotalSeconds(__this_21,method_03);
            if (pGVar13 != (GameApp *)0x0) {
              uVar41 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
              pGVar13->AverageSendByte =
                   (float)uVar41 / (float)(double)CONCAT44(__this_21._ticks._4_4_,extraout_r0_01);
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar13 != (GameApp *)0x0) {
                if (50.0 < pGVar13->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar13 == (GameApp *)0x0) goto LAB_001a293e;
                  pvVar26 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                                    auStack_16e + 0x46);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar14 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar26,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
                }
                *(undefined8 *)(iVar17 + 0x2c) = 0;
                iVar12 = *(int *)puVar30;
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_134,(void *)0x0,(void *)0x0);
                *(int *)(iVar17 + 0x28) = SStack_134.kind;
                (((System_DateTime *)(iVar17 + 0x20))->ticks)._ticks =
                     CONCAT44(SStack_134.ticks._ticks._4_4_,(undefined4)SStack_134.ticks._ticks);
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar17 = -(int)extraout_r1;
      uStack_14c = 0x1a2943;
      puVar30 = extraout_r1;
      piStack_150 = aiStack_e8;
      if (cRam0141dd28 == '\0') {
        uVar11 = func_0x00e8e7f8(0x2f2);
        puVar30 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar11;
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
            pvVar26 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar17 + 0x38),method_00);
            pSVar14 = (System_String *)func_0x001a2a3c(pvVar26,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvStack_1f8 = *(void **)(iVar17 + 0x18);
            if (pvStack_1f8 != (void *)0x0) {
              ppiStack_1c4 = &piStack_150;
              puStack_1bc = (undefined4 *)((int)register0x00000054 + -0x220);
              puStack_1cc = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
              puStack_1c8 = &UNK_0125aa84;
              puStack_1c0 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(&pvStack_1e4);
              if (cVar1 == '\0') {
                uStack_1e0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar11;
                uStack_1e0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar11;
                uStack_1e0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar11;
                uStack_1e0 = 0xffffffff;
                uVar11 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar11;
                uStack_1e0 = 0xffffffff;
                uVar11 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar11;
              }
              if (pSVar14 == (System_String *)0x0) {
                uStack_1e0 = 1;
                func_0x00e899f0();
              }
              uStack_1e0 = 2;
              pSStack_1fc = pSVar14;
              func_0x00e97d5c(&uStack_1f4,4,pSVar14);
              uStack_1e0 = 3;
              pvStack_200 = (void *)(*(code *)*puStack_1f0)(uStack_1f4);
              iVar17 = *(int *)((int)pvStack_1f8 + 0x30);
              if (iVar17 == 0) {
                uStack_1e0 = 4;
                iVar17 = func_0x00e899f0();
                pvStack_200 = extraout_r2_01;
              }
              if (pvStack_200 == (void *)0x0) {
                uStack_1e0 = 5;
                iVar17 = func_0x00e899f0();
                pvStack_200 = extraout_r2_02;
              }
              iStack_208 = *(int *)(iVar17 + 0xc);
              pSStack_204 = *(System_AsyncCallback **)PTR_DAT_0127e82c;
              uStack_1e0 = 6;
              __this_15 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              pSVar28 = pSStack_204;
              uStack_1e0 = 7;
              pSStack_204 = __this_15;
              System.AsyncCallback::_ctor(__this_15,pvStack_1f8,pSVar28,(void *)0x0);
              pSVar28 = pSStack_204;
              iVar17 = *(int *)((int)pvStack_1f8 + 0x30);
              pvVar26 = pvStack_200;
              if (iVar17 == 0) {
                uStack_1e0 = 8;
                func_0x00e899f0();
                pvVar26 = extraout_r1_00;
                iVar17 = extraout_r2_03;
              }
              uVar41 = CONCAT44(pvVar26,iStack_208);
              if (iStack_208 == 0) {
                uStack_1e0 = 9;
                uVar41 = func_0x00e899f0();
                iVar17 = extraout_r2_04;
              }
              pvVar26 = (void *)((ulonglong)uVar41 >> 0x20);
              uStack_1e0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar41,pvVar26,0,*(int *)((int)pvVar26 + 0xc),
                         0,pSVar28,*(void **)(iVar17 + 0xc),(void *)0x0);
              uStack_1e0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pSStack_1fc,(void *)0x0);
              __Unwind_SjLj_Unregister(&pvStack_1e4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  uVar18 = func_0x00e899f0();
  cVar1 = cRam0141ec9c;
  SStack_134.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  SStack_134.ticks._ticks._4_4_ = (undefined4)unaff_d12;
  SStack_134.kind = (int)((ulonglong)unaff_d12 >> 0x20);
  SStack_11c.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  SStack_11c.ticks._ticks._4_4_ = (undefined4)unaff_d15;
  SStack_11c.kind = (int)((ulonglong)unaff_d15 >> 0x20);
  uVar42 = (ulonglong)uVar18;
  __Unwind_SjLj_Register(auStack_16e + -0x16);
  uVar15 = extraout_s0;
  uVar31 = extraout_s1;
  uVar32 = extraout_s2;
  fVar34 = extraout_s3;
  fVar35 = extraout_s4;
  fVar36 = extraout_s5;
  fVar37 = extraout_s6;
  fVar38 = extraout_s7;
  if (cVar1 == '\0') {
    uVar15 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar15;
    uVar15 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar15;
    uVar15 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar15;
    uVar15 = func_0x00e8e7f8(0x454);
    *(undefined4 *)PTR_DAT_0127f520 = uVar15;
    uVar15 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar15;
    uVar15 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar15;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    uVar15 = func_0x00e8e864(0x8000025f);
    *(undefined4 *)PTR_DAT_0127f4d8 = uVar15;
    uVar15 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar15;
    uVar15 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar15;
    uVar15 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar15;
    uVar15 = func_0x00e8f1d0(0x551);
    *(undefined4 *)PTR_DAT_0127f67c = uVar15;
    uVar15 = func_0x00e8f1d0(0x552);
    *(undefined4 *)PTR_DAT_0127f680 = uVar15;
    uVar15 = func_0x00e8f1d0(0x553);
    *(undefined4 *)PTR_DAT_0127f684 = uVar15;
    uVar15 = func_0x00e8f1d0(0x554);
    *(undefined4 *)PTR_DAT_0127f688 = uVar15;
    uVar15 = func_0x00e8f1d0(0x555);
    *(undefined4 *)PTR_DAT_0127f68c = uVar15;
    uVar15 = func_0x00e8f1d0(0x556);
    *(undefined4 *)PTR_DAT_0127f690 = uVar15;
    uVar15 = func_0x00e8f1d0(0x557);
    *(undefined4 *)PTR_DAT_0127f694 = uVar15;
    uVar15 = func_0x00e8f1d0(0x558);
    *(undefined4 *)PTR_DAT_0127f698 = uVar15;
    uVar15 = func_0x00e8f1d0(0x54d);
    *(undefined4 *)PTR_DAT_0127f66c = uVar15;
    uVar15 = func_0x00e8f1d0(0x559);
    *(undefined4 *)PTR_DAT_0127f69c = uVar15;
    uVar15 = func_0x00e8f1d0(0x55a);
    *(undefined4 *)PTR_DAT_0127f6a0 = uVar15;
    uVar15 = func_0x00e8f1d0(0x55b);
    *(undefined4 *)PTR_DAT_0127f6a4 = uVar15;
    uVar15 = func_0x00e8f1d0(0x55c);
    cRam0141ec9c = '\x01';
    *(undefined4 *)PTR_DAT_0127f6a8 = uVar15;
    uVar15 = extraout_s0_00;
    uVar31 = extraout_s1_00;
    uVar32 = extraout_s2_00;
    fVar34 = extraout_s3_00;
    fVar35 = extraout_s4_00;
    fVar36 = extraout_s5_00;
    fVar37 = extraout_s6_00;
    fVar38 = extraout_s7_00;
  }
  pSVar14 = (System_String *)0x0;
  pvVar26 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar39 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar40 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1a8 = 0;
  uStack_1b8 = 0;
  puStack_1c8 = (undefined *)0x0;
  pSStack_1d8 = (System_String *)0x0;
  __this_00.m_YMin = (float)uVar31;
  __this_00.m_XMin = (float)uVar15;
  __this_00.m_Width = (float)uVar32;
  __this_00.m_Height = fVar34;
  pvStack_1d4 = pvVar26;
  uStack_1d0 = uVar39;
  puStack_1cc = puVar40;
  ppiStack_1c4 = pvVar26;
  puStack_1c0 = (undefined *)uVar39;
  puStack_1bc = puVar40;
  pvStack_1b4 = pvVar26;
  uStack_1b0 = uVar39;
  puStack_1ac = puVar40;
  pvStack_1a4 = pvVar26;
  uStack_1a0 = uVar39;
  uStack_19c = puVar40;
  UnityEngine.Rect::_ctor(__this_00,fVar35,fVar36,fVar37,fVar38,&pSStack_1d8);
  puVar30 = PTR_DAT_0127c248;
  pSVar28 = *(System_AsyncCallback **)((int)uVar42 + 0x2c);
  uVar15 = extraout_s0_01;
  uVar31 = extraout_s1_01;
  uVar32 = extraout_s2_01;
  fVar34 = extraout_s3_01;
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar15 = extraout_s0_02;
    uVar31 = extraout_s1_02;
    uVar32 = extraout_s2_02;
    fVar34 = extraout_s3_02;
  }
  position.m_YMin = (float)uVar31;
  position.m_XMin = (float)uVar15;
  position.m_Width = (float)uVar32;
  position.m_Height = fVar34;
  pSVar19 = UnityEngine.GUI::TextField((void *)0x0,position,pSStack_1d8,pvStack_1d4);
  *(System_String **)((int)uVar42 + 0x2c) = pSVar19;
  __this_01.m_YMin = (float)extraout_s1_03;
  __this_01.m_XMin = (float)extraout_s0_03;
  __this_01.m_Width = (float)extraout_s2_03;
  __this_01.m_Height = extraout_s3_03;
  pSStack_1e8 = pSVar14;
  pvStack_1e4 = pvVar26;
  uStack_1e0 = uVar39;
  puStack_1dc = puVar40;
  UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pSStack_1e8);
  puVar5 = PTR_DAT_0127c318;
  iVar17 = *(int *)((int)uVar42 + 0x20);
  puVar9 = puVar30;
  if (iVar17 == 0) {
LAB_002634fa:
    puVar30 = puVar9;
    puStack_31c = &pSVar28->klass;
    func_0x00e899f0();
  }
  else {
    uStack_1ec = *(undefined4 *)(iVar17 + 8);
    pvVar20 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_1ec);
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
    UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_1e8,pvStack_1e4);
    __this_02.m_YMin = (float)extraout_s1_05;
    __this_02.m_XMin = (float)extraout_s0_05;
    __this_02.m_Width = (float)extraout_s2_05;
    __this_02.m_Height = extraout_s3_05;
    pSStack_1fc = pSVar14;
    pvStack_1f8 = pvVar26;
    uStack_1f4 = uVar39;
    puStack_1f0 = puVar40;
    UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pSStack_1fc);
    iVar17 = *(int *)((int)uVar42 + 0x20);
    pSVar28 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
    if (iVar17 == 0) goto LAB_002634fa;
    pvStack_200 = *(void **)(iVar17 + 0xc);
    uVar15 = 0xffffffff;
    pvVar20 = (void *)func_0x00e91990(*(undefined4 *)puVar5,&pvStack_200);
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f680,pvVar20,(void *)0x0);
    position_01.m_YMin = (float)extraout_s1_06;
    position_01.m_XMin = (float)extraout_s0_06;
    position_01.m_Width = (float)extraout_s2_06;
    position_01.m_Height = extraout_s3_06;
    UnityEngine.GUI::Label((void *)0x0,position_01,pSStack_1fc,pvStack_1f8);
    __this_03.m_YMin = (float)extraout_s1_07;
    __this_03.m_XMin = (float)extraout_s0_07;
    __this_03.m_Width = (float)extraout_s2_07;
    __this_03.m_Height = extraout_s3_07;
    uStack_210 = pSVar14;
    pvStack_20c = pvVar26;
    iStack_208 = uVar39;
    pSStack_204 = (System_AsyncCallback *)puVar40;
    UnityEngine.Rect::_ctor(__this_03,left_01,top_01,width_01,height_01,&uStack_210);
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
      puStack_31c = (undefined4 *)0x0;
      uVar41 = CONCAT44(uVar15,iVar17);
      __this_10.m_YMin = (float)uVar32;
      __this_10.m_XMin = (float)uVar31;
      __this_10.m_Width = (float)uVar33;
      __this_10.m_Height = fVar34;
      pSStack_2a8 = pSVar14;
      pvStack_2a4 = pvVar26;
      uStack_2a0 = uVar39;
      puStack_29c = puVar40;
      UnityEngine.Rect::_ctor(__this_10,fVar35,fVar36,fVar37,fVar38,&pSStack_2a8);
      uVar15 = extraout_s0_29;
      uVar31 = extraout_s1_29;
      uVar32 = extraout_s2_29;
      fVar34 = extraout_s3_29;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar15 = extraout_s0_30;
        uVar31 = extraout_s1_30;
        uVar32 = extraout_s2_30;
        fVar34 = extraout_s3_30;
      }
      pSVar28 = (System_AsyncCallback *)puStack_29c;
      position_09.m_YMin = (float)uVar31;
      position_09.m_XMin = (float)uVar15;
      position_09.m_Width = (float)uVar32;
      position_09.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_09,pSStack_2a8,pvStack_2a4);
      uVar15 = extraout_s0_31;
      uVar31 = extraout_s1_31;
      uVar32 = extraout_s2_31;
      fVar34 = extraout_s3_31;
      fVar35 = extraout_s4_09;
      fVar36 = extraout_s5_09;
      fVar37 = extraout_s6_09;
      fVar38 = extraout_s7_09;
      if (bVar10) {
        pvVar20 = *(void **)((int)uVar41 + 0x10);
        puVar9 = puVar30;
        if (pvVar20 == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_2b8,pvVar20);
        puVar8 = PTR_DAT_0127f66c;
        puVar7 = PTR_DAT_0127f338;
        puVar9 = PTR_DAT_0127f2e8;
        puVar5 = PTR_DAT_0127ed10;
        uStack_1b8 = uStack_2b8;
        pvStack_1b4 = pvStack_2b4;
        uStack_1b0 = uStack_2b0;
        puStack_1ac = puStack_2ac;
        while (bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&uStack_1b8,*(void **)puVar9), bVar10) {
          pUVar22 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_1b8,*(void **)puVar7);
          if (pUVar22 == (UnityEngine_GUILayoutEntry *)0x0) {
            func_0x00e899f0();
            pUVar22 = extraout_r2_07;
          }
          if (pUVar22[1].maxWidth == pUVar22[1].minHeight) {
            pSVar19 = (System_String *)pUVar22->maxWidth;
            iVar17 = *(int *)puVar6;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar19 = System.String::Concat
                                ((void *)0x0,pSVar19,*(System_String **)puVar8,(void *)0x0);
            pCVar23 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar5);
            CreateRoomRequest::_ctor(pCVar23,pSVar19,-1,3,false,0,0,1,500,0,0xb,(void *)0x0);
            pNVar24 = (NetworkManager *)pUVar22->minWidth;
            if (pNVar24 == (NetworkManager *)0x0) {
              pNVar24 = (NetworkManager *)func_0x00e899f0();
              pCVar23 = extraout_r2_08;
            }
            NetworkManager::SendRequest(pNVar24,pCVar23,(void *)0x0);
          }
        }
        iVar17 = 0x30b;
        while( true ) {
          uStack_2c8 = CONCAT44(pvStack_1b4,uStack_1b8);
          auVar3._8_4_ = uStack_1b0;
          auVar3._0_8_ = uStack_2c8;
          auVar3._12_4_ = puStack_1ac;
          uStack_2c0 = auVar3._8_8_;
          iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
          if (iVar12 == 0) break;
          func_0x00e97d9c(auStack_16e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe68 >> 0x20))((int)in_stack_fffffe68);
          uVar15 = extraout_s0_33;
          uVar31 = extraout_s1_33;
          uVar32 = extraout_s2_33;
          fVar34 = extraout_s3_33;
          fVar35 = extraout_s4_11;
          fVar36 = extraout_s5_11;
          fVar37 = extraout_s6_11;
          fVar38 = extraout_s7_11;
          if (iVar17 == 0x30b) goto LAB_00263208;
          if (puStack_31c == (undefined4 *)0x0) {
            puStack_31c = (undefined4 *)0x0;
            goto LAB_00263208;
          }
          func_0x00237844(puStack_31c);
          puVar29 = puStack_31c;
          if ((int)in_stack_fffffe88 != 1) goto LAB_00263510;
          puStack_31c = (undefined4 *)___cxa_begin_catch();
          puStack_31c = (undefined4 *)*puStack_31c;
          ___cxa_end_catch();
          iVar17 = (int)((ulonglong)uVar41 >> 0x20);
        }
      }
      else {
LAB_00263208:
        pRVar25 = (RobotUIScript *)uVar41;
        __this_11.m_YMin = (float)uVar31;
        __this_11.m_XMin = (float)uVar15;
        __this_11.m_Width = (float)uVar32;
        __this_11.m_Height = fVar34;
        pSStack_2d8 = pSVar14;
        pvStack_2d4 = pvVar26;
        uStack_2d0 = uVar39;
        puStack_2cc = puVar40;
        UnityEngine.Rect::_ctor(__this_11,fVar35,fVar36,fVar37,fVar38,&pSStack_2d8);
        uVar11 = extraout_s0_34;
        uVar15 = extraout_s1_34;
        uVar31 = extraout_s2_34;
        fVar34 = extraout_s3_34;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar11 = extraout_s0_35;
          uVar15 = extraout_s1_35;
          uVar31 = extraout_s2_35;
          fVar34 = extraout_s3_35;
        }
        position_10.m_YMin = (float)uVar15;
        position_10.m_XMin = (float)uVar11;
        position_10.m_Width = (float)uVar31;
        position_10.m_Height = fVar34;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_10,pSStack_2d8,pvStack_2d4);
        uVar11 = extraout_s0_36;
        uVar15 = extraout_s1_36;
        uVar31 = extraout_s2_36;
        fVar34 = extraout_s3_36;
        fVar35 = extraout_s4_12;
        fVar36 = extraout_s5_12;
        fVar37 = extraout_s6_12;
        fVar38 = extraout_s7_12;
        if (bVar10) {
          pvVar20 = pRVar25->tasks;
          pTVar21 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
          System.Object::_ctor(pTVar21,(void *)0x0);
          pTVar21->taskID = 0x65;
          puVar29 = (undefined4 *)0xffffffff;
          if (pvVar20 == (void *)0x0) goto LAB_0026350a;
          System.Collections.Generic.Queue<Task>::Enqueue
                    (pvVar20,pTVar21,*(void **)PTR_DAT_0127f4d8);
          uVar11 = extraout_s0_37;
          uVar15 = extraout_s1_37;
          uVar31 = extraout_s2_37;
          fVar34 = extraout_s3_37;
          fVar35 = extraout_s4_13;
          fVar36 = extraout_s5_13;
          fVar37 = extraout_s6_13;
          fVar38 = extraout_s7_13;
        }
        __this_12.m_YMin = (float)uVar15;
        __this_12.m_XMin = (float)uVar11;
        __this_12.m_Width = (float)uVar31;
        __this_12.m_Height = fVar34;
        pSStack_2e8 = pSVar14;
        pvStack_2e4 = pvVar26;
        uStack_2e0 = uVar39;
        puStack_2dc = puVar40;
        UnityEngine.Rect::_ctor(__this_12,fVar35,fVar36,fVar37,fVar38,&pSStack_2e8);
        uVar11 = extraout_s0_38;
        uVar15 = extraout_s1_38;
        uVar31 = extraout_s2_38;
        fVar34 = extraout_s3_38;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar11 = extraout_s0_39;
          uVar15 = extraout_s1_39;
          uVar31 = extraout_s2_39;
          fVar34 = extraout_s3_39;
        }
        position_11.m_YMin = (float)uVar15;
        position_11.m_XMin = (float)uVar11;
        position_11.m_Width = (float)uVar31;
        position_11.m_Height = fVar34;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_11,pSStack_2e8,pvStack_2e4);
        uVar11 = extraout_s0_40;
        uVar15 = extraout_s1_40;
        uVar31 = extraout_s2_40;
        fVar34 = extraout_s3_40;
        fVar35 = extraout_s4_14;
        fVar36 = extraout_s5_14;
        fVar37 = extraout_s6_14;
        fVar38 = extraout_s7_14;
        if (bVar10) {
          RefreshRoomList(pRVar25,(void *)0xffffffff);
          uVar11 = extraout_s0_41;
          uVar15 = extraout_s1_41;
          uVar31 = extraout_s2_41;
          fVar34 = extraout_s3_41;
          fVar35 = extraout_s4_15;
          fVar36 = extraout_s5_15;
          fVar37 = extraout_s6_15;
          fVar38 = extraout_s7_15;
        }
        __this_13.m_YMin = (float)uVar15;
        __this_13.m_XMin = (float)uVar11;
        __this_13.m_Width = (float)uVar31;
        __this_13.m_Height = fVar34;
        pSStack_2f8 = pSVar14;
        pvStack_2f4 = pvVar26;
        uStack_2f0 = uVar39;
        puStack_2ec = puVar40;
        UnityEngine.Rect::_ctor(__this_13,fVar35,fVar36,fVar37,fVar38,&pSStack_2f8);
        uVar11 = extraout_s0_42;
        uVar15 = extraout_s1_42;
        uVar31 = extraout_s2_42;
        fVar34 = extraout_s3_42;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar11 = extraout_s0_43;
          uVar15 = extraout_s1_43;
          uVar31 = extraout_s2_43;
          fVar34 = extraout_s3_43;
        }
        pSVar28 = (System_AsyncCallback *)puStack_2ec;
        position_12.m_YMin = (float)uVar15;
        position_12.m_XMin = (float)uVar11;
        position_12.m_Width = (float)uVar31;
        position_12.m_Height = fVar34;
        bVar10 = UnityEngine.GUI::Button((void *)0x0,position_12,pSStack_2f8,pvStack_2f4);
        if (!bVar10) {
LAB_002634de:
          __Unwind_SjLj_Unregister(auStack_16e + -0x16);
          return;
        }
        puVar9 = puVar30;
        if (pRVar25->robots == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_1c8,pRVar25->robots);
        puVar9 = PTR_DAT_0127f338;
        puVar5 = PTR_DAT_0127f2e8;
        while (bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&puStack_1c8,*(void **)puVar5), bVar10) {
          pRVar25 = (RobotUIScript *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&puStack_1c8,*(void **)puVar9);
          MasterStartGame(pRVar25,(Robot *)pRVar25,method_06);
        }
        iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
        if (iVar17 != 0) {
          func_0x00e97d9c(auStack_16e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe68 >> 0x20))((int)in_stack_fffffe68);
          goto LAB_002634de;
        }
      }
    }
    else {
      pvVar20 = (void *)func_0x00e91990(*(undefined4 *)puVar5,(int)register0x00000054 + -0x214);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f684,pvVar20,(void *)0x0);
      pSVar28 = pSStack_204;
      position_02.m_YMin = (float)extraout_s1_08;
      position_02.m_XMin = (float)extraout_s0_08;
      position_02.m_Width = (float)extraout_s2_08;
      position_02.m_Height = extraout_s3_08;
      UnityEngine.GUI::Label((void *)0x0,position_02,uStack_210,pvStack_20c);
      __this_04.m_YMin = (float)extraout_s1_09;
      __this_04.m_XMin = (float)extraout_s0_09;
      __this_04.m_Width = (float)extraout_s2_09;
      __this_04.m_Height = extraout_s3_09;
      uStack_224 = pSVar14;
      pvVar20 = pvVar26;
      UnityEngine.Rect::_ctor(__this_04,left_02,top_02,width_02,height_02,&uStack_224);
      iVar17 = *(int *)((int)uVar42 + 0x20);
      puVar9 = (undefined *)0x43480000;
      if (iVar17 == 0) goto LAB_002634fa;
      uStack_228 = *(undefined4 *)(iVar17 + 0x14);
      arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar5,&uStack_228);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f688,arg1,(void *)0x0);
      position_03.m_YMin = (float)extraout_s1_10;
      position_03.m_XMin = (float)extraout_s0_10;
      position_03.m_Width = (float)extraout_s2_10;
      position_03.m_Height = extraout_s3_10;
      UnityEngine.GUI::Label((void *)0x0,position_03,uStack_224,pvVar20);
      __this_05.m_YMin = (float)extraout_s1_11;
      __this_05.m_XMin = (float)extraout_s0_11;
      __this_05.m_Width = (float)extraout_s2_11;
      __this_05.m_Height = extraout_s3_11;
      pSStack_238 = pSVar14;
      pvStack_234 = pvVar26;
      uStack_230 = uVar39;
      puStack_22c = puVar40;
      UnityEngine.Rect::_ctor(__this_05,left_03,top_03,width_03,height_03,&pSStack_238);
      position_04.m_YMin = (float)extraout_s1_12;
      position_04.m_XMin = (float)extraout_s0_12;
      position_04.m_Width = (float)extraout_s2_12;
      position_04.m_Height = extraout_s3_12;
      UnityEngine.GUI::Label((void *)0x0,position_04,pSStack_238,pvStack_234);
      __this_06.m_YMin = (float)extraout_s1_13;
      __this_06.m_XMin = (float)extraout_s0_13;
      __this_06.m_Width = (float)extraout_s2_13;
      __this_06.m_Height = extraout_s3_13;
      pSStack_248 = pSVar14;
      pvStack_244 = pvVar26;
      uStack_240 = uVar39;
      puStack_23c = puVar40;
      UnityEngine.Rect::_ctor(__this_06,left_04,top_04,width_04,height_04,&pSStack_248);
      position_05.m_YMin = (float)extraout_s1_14;
      position_05.m_XMin = (float)extraout_s0_14;
      position_05.m_Width = (float)extraout_s2_14;
      position_05.m_Height = extraout_s3_14;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_05,pSStack_248,pvStack_244);
      uVar15 = extraout_s0_15;
      uVar31 = extraout_s1_15;
      uVar32 = extraout_s2_15;
      fVar34 = extraout_s3_15;
      fVar35 = extraout_s4_01;
      fVar36 = extraout_s5_01;
      fVar37 = extraout_s6_01;
      fVar38 = extraout_s7_01;
      if (bVar10) {
        LoginUsers((RobotUIScript *)uVar42,1,method_04);
        uVar15 = extraout_s0_16;
        uVar31 = extraout_s1_16;
        uVar32 = extraout_s2_16;
        fVar34 = extraout_s3_16;
        fVar35 = extraout_s4_02;
        fVar36 = extraout_s5_02;
        fVar37 = extraout_s6_02;
        fVar38 = extraout_s7_02;
      }
      __this_07.m_YMin = (float)uVar31;
      __this_07.m_XMin = (float)uVar15;
      __this_07.m_Width = (float)uVar32;
      __this_07.m_Height = fVar34;
      pSStack_258 = pSVar14;
      pvStack_254 = pvVar26;
      uStack_250 = uVar39;
      puStack_24c = puVar40;
      UnityEngine.Rect::_ctor(__this_07,fVar35,fVar36,fVar37,fVar38,&pSStack_258);
      uVar15 = extraout_s0_17;
      uVar31 = extraout_s1_17;
      uVar32 = extraout_s2_17;
      fVar34 = extraout_s3_17;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar15 = extraout_s0_18;
        uVar31 = extraout_s1_18;
        uVar32 = extraout_s2_18;
        fVar34 = extraout_s3_18;
      }
      position_06.m_YMin = (float)uVar31;
      position_06.m_XMin = (float)uVar15;
      position_06.m_Width = (float)uVar32;
      position_06.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_06,pSStack_258,pvStack_254);
      uVar15 = extraout_s0_19;
      uVar31 = extraout_s1_19;
      uVar32 = extraout_s2_19;
      fVar34 = extraout_s3_19;
      fVar35 = extraout_s4_03;
      fVar36 = extraout_s5_03;
      fVar37 = extraout_s6_03;
      fVar38 = extraout_s7_03;
      if (bVar10) {
        LoginUsers((RobotUIScript *)uVar42,10,method_05);
        uVar15 = extraout_s0_20;
        uVar31 = extraout_s1_20;
        uVar32 = extraout_s2_20;
        fVar34 = extraout_s3_20;
        fVar35 = extraout_s4_04;
        fVar36 = extraout_s5_04;
        fVar37 = extraout_s6_04;
        fVar38 = extraout_s7_04;
      }
      __this_08.m_YMin = (float)uVar31;
      __this_08.m_XMin = (float)uVar15;
      __this_08.m_Width = (float)uVar32;
      __this_08.m_Height = fVar34;
      pSStack_268 = pSVar14;
      pvStack_264 = pvVar26;
      uStack_260 = uVar39;
      puStack_25c = puVar40;
      UnityEngine.Rect::_ctor(__this_08,fVar35,fVar36,fVar37,fVar38,&pSStack_268);
      uVar15 = extraout_s0_21;
      uVar31 = extraout_s1_21;
      uVar32 = extraout_s2_21;
      fVar34 = extraout_s3_21;
      if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar15 = extraout_s0_22;
        uVar31 = extraout_s1_22;
        uVar32 = extraout_s2_22;
        fVar34 = extraout_s3_22;
      }
      position_07.m_YMin = (float)uVar31;
      position_07.m_XMin = (float)uVar15;
      position_07.m_Width = (float)uVar32;
      position_07.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_07,pSStack_268,pvStack_264);
      uVar31 = extraout_s0_23;
      uVar32 = extraout_s1_23;
      uVar33 = extraout_s2_23;
      fVar34 = extraout_s3_23;
      fVar35 = extraout_s4_05;
      fVar36 = extraout_s5_05;
      fVar37 = extraout_s6_05;
      fVar38 = extraout_s7_05;
      if (bVar10) {
        pvVar20 = *(void **)((int)uVar42 + 0x18);
        pTVar21 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
        System.Object::_ctor(pTVar21,(void *)0x0);
        pTVar21->taskID = 100;
        pSVar28 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
        puVar9 = puVar30;
        if (pvVar20 == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.Queue<Task>::Enqueue(pvVar20,pTVar21,*(void **)PTR_DAT_0127f4d8);
        uVar31 = extraout_s0_24;
        uVar32 = extraout_s1_24;
        uVar33 = extraout_s2_24;
        fVar34 = extraout_s3_24;
        fVar35 = extraout_s4_06;
        fVar36 = extraout_s5_06;
        fVar37 = extraout_s6_06;
        fVar38 = extraout_s7_06;
      }
      uVar15 = 0;
      __this_09.m_YMin = (float)uVar32;
      __this_09.m_XMin = (float)uVar31;
      __this_09.m_Width = (float)uVar33;
      __this_09.m_Height = fVar34;
      pSStack_278 = pSVar14;
      pvStack_274 = pvVar26;
      uStack_270 = uVar39;
      puStack_26c = puVar40;
      UnityEngine.Rect::_ctor(__this_09,fVar35,fVar36,fVar37,fVar38,&pSStack_278);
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
      pSVar28 = (System_AsyncCallback *)puStack_26c;
      position_08.m_YMin = (float)uVar32;
      position_08.m_XMin = (float)uVar31;
      position_08.m_Width = (float)uVar33;
      position_08.m_Height = fVar34;
      bVar10 = UnityEngine.GUI::Button((void *)0x0,position_08,pSStack_278,pvStack_274);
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
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_288,*(void **)(iVar17 + 0x10));
      puVar8 = PTR_DAT_0127f66c;
      puVar7 = PTR_DAT_0127f338;
      puVar9 = PTR_DAT_0127f2e8;
      puVar5 = PTR_DAT_0127ed10;
      uStack_1a8 = uStack_288;
      pvStack_1a4 = pvStack_284;
      uStack_1a0 = uStack_280;
      uStack_19c = puStack_27c;
      while( true ) {
        bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_1a8,*(void **)puVar9);
        iVar17 = (int)uVar42;
        if (!bVar10) break;
        pUVar22 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_1a8,*(void **)puVar7);
        if (pUVar22 == (UnityEngine_GUILayoutEntry *)0x0) {
          func_0x00e899f0();
          pUVar22 = extraout_r2_05;
        }
        if (pUVar22[1].maxWidth == pUVar22[1].minHeight) {
          pSVar19 = (System_String *)pUVar22->maxWidth;
          iVar17 = *(int *)puVar6;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar19 = System.String::Concat((void *)0x0,pSVar19,*(System_String **)puVar8,(void *)0x0)
          ;
          pCVar23 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar5);
          CreateRoomRequest::_ctor(pCVar23,pSVar19,-1,2,false,0,0,1,500,0,0xb,(void *)0x0);
          pNVar24 = (NetworkManager *)pUVar22->minWidth;
          if (pNVar24 == (NetworkManager *)0x0) {
            pNVar24 = (NetworkManager *)func_0x00e899f0();
            pCVar23 = extraout_r2_06;
          }
          NetworkManager::SendRequest(pNVar24,pCVar23,(void *)0x0);
        }
      }
      puStack_31c = (undefined4 *)0x0;
      uStack_298 = CONCAT44(pvStack_1a4,uStack_1a8);
      auVar4._8_4_ = uStack_1a0;
      auVar4._0_8_ = uStack_298;
      auVar4._12_4_ = uStack_19c;
      uStack_290 = auVar4._8_8_;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
      if (iVar12 != 0) {
        func_0x00e97d9c(auStack_16e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
        (*(code *)*(undefined4 *)((ulonglong)in_stack_fffffe68 >> 0x20))((int)in_stack_fffffe68);
        uVar15 = 0;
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
  puVar29 = puStack_31c;
LAB_0026350a:
  uVar11 = func_0x00e899f0();
LAB_00263510:
  iStack_3e8 = __Unwind_SjLj_Resume(uVar11);
  cVar1 = cRam0141eca0;
  aiStack_358[0] = (int)(auStack_f2 + -6) * 8;
  aiStack_358[1] = 0x26351b;
  piStack_3c4 = aiStack_358;
  puStack_3bc = auStackY_4c0 + 0x80;
  puStack_3cc = PTR____gxx_personality_sj0_0127c070;
  puStack_3c8 = &UNK_0125bb10;
  puStack_3c0 = &UNK_00263757;
  pSStack_3b0 = pSVar14;
  pvStack_3ac = pvVar26;
  uStack_3a8 = uVar39;
  puStack_3a4 = puVar40;
  __Unwind_SjLj_Register(auStack_3e4);
  if (cVar1 == '\0') {
    puVar29 = (undefined4 *)0xffffffff;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar11;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar11;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar11;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar11;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar11;
    puStack_3e0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar11;
  }
  uStack_3fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_400 = 0;
  if (*(void **)(iStack_3e8 + 0x10) == (void *)0x0) {
    puStack_3e0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_3e0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_410,*(void **)(iStack_3e8 + 0x10));
    puVar7 = PTR_DAT_0127f6ac;
    puVar6 = PTR_DAT_0127f338;
    puVar9 = PTR_DAT_0127f2e8;
    puVar5 = PTR_DAT_0127ea98;
    puVar30 = PTR_DAT_0127c380;
    uStack_400 = uStack_410;
    uStack_3fc = uStack_40c;
    uStack_3f8 = uStack_408;
    uStack_3f4 = uStack_404;
    while( true ) {
      puStack_3e0 = (undefined4 *)0x6;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_400,*(void **)puVar9);
      if (!bVar10) break;
      puStack_3e0 = (undefined4 *)0x7;
      pUVar22 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_400,*(void **)puVar6);
      if (pUVar22 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_3e0 = (undefined4 *)0x1;
        func_0x00e899f0();
        pUVar22 = extraout_r1_02;
      }
      if ((NetworkManager *)pUVar22->minWidth != (NetworkManager *)0x0) {
        puStack_3e0 = (undefined4 *)0x2;
        NetworkManager::CloseRobotConnection((NetworkManager *)pUVar22->minWidth,(void *)0x0);
        pSVar14 = (System_String *)pUVar22->maxWidth;
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          puStack_3e0 = (undefined4 *)0x3;
          func_0x00e97f1c();
        }
        puStack_3e0 = (undefined4 *)0x4;
        pSVar14 = System.String::Concat
                            ((void *)0x0,*(System_String **)puVar5,pSVar14,*(System_String **)puVar7
                             ,(void *)0x0);
        puStack_3e0 = (undefined4 *)0x5;
        UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
      }
    }
    puVar30 = (undefined *)0x0;
    puVar29 = (undefined4 *)0xffffffff;
    puStack_3e0 = (undefined4 *)0xffffffff;
    iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar17 != 0) {
      puStack_3e0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_3f0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_3e0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_3ec)(uStack_3f0);
      if (cRam0141ec7c == '\0') {
        puStack_3e0 = (undefined4 *)0xffffffff;
        uVar11 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar11;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_3e8 + 0x34) != '\0') {
        *(undefined1 *)(iStack_3e8 + 0x34) = 0;
      }
      __Unwind_SjLj_Unregister(auStack_3e4);
      return;
    }
  }
  puStack_3e0 = puVar29;
  func_0x00e899f0();
  puStack_3e0 = (undefined4 *)0xffffffff;
  func_0x00237844(puVar30);
  puStack_3e0 = (undefined4 *)0xffffffff;
  iVar17 = __Unwind_SjLj_Resume();
  *(undefined2 *)(puVar29 + 0xb) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar11 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar11 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar11;
    cRam0141eca4 = '\x01';
  }
  __this_18 = (Timer *)func_0x00e919f4(uVar11);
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
