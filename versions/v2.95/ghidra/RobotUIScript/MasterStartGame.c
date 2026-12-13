// RobotUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotUIScript__MasterStartGame (RobotUIScript_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x25e61c

/* WARNING: Removing unreachable block (ram,0x00263176) */
/* WARNING: Removing unreachable block (ram,0x002634d8) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::MasterStartGame(RobotUIScript *__this,Robot *robot,void *method)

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
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  bool bVar8;
  SendPacketCache *__this_14;
  undefined4 uVar9;
  int iVar10;
  undefined4 extraout_r0;
  GameApp *pGVar11;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *pSVar12;
  System_AsyncCallback *__this_15;
  Lobby *__this_16;
  undefined4 uVar13;
  StartGameRequest *__this_17;
  NetworkManager *pNVar14;
  uint uVar15;
  System_String *pSVar16;
  void *pvVar17;
  void *arg1;
  Task *pTVar18;
  UnityEngine_GUILayoutEntry *pUVar19;
  CreateRoomRequest *pCVar20;
  RobotUIScript *pRVar21;
  Timer *__this_18;
  undefined *extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  undefined2 extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  void *pvVar22;
  void *method_04;
  void *method_05;
  UnityEngine_GUILayoutEntry *extraout_r2_05;
  CreateRoomRequest *extraout_r2_06;
  UnityEngine_GUILayoutEntry *extraout_r2_07;
  CreateRoomRequest *extraout_r2_08;
  void *method_06;
  int iVar23;
  System_AsyncCallback *pSVar24;
  undefined4 *puVar25;
  undefined *puVar26;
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
  undefined4 uVar27;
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
  undefined4 uVar28;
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
  undefined4 uVar29;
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
  float fVar30;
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
  float fVar31;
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
  float fVar32;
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
  float fVar33;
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
  float fVar34;
  float extraout_s7_09;
  float extraout_s7_10;
  float extraout_s7_11;
  float extraout_s7_12;
  float extraout_s7_13;
  float extraout_s7_14;
  float extraout_s7_15;
  undefined4 uVar35;
  undefined4 *puVar36;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  System_TimeSpan __this_19;
  System_TimeSpan __this_20;
  System_TimeSpan __this_21;
  undefined8 uVar37;
  undefined1 auStackY_3e0 [128];
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 *puStack_30c;
  int iStack_308;
  undefined1 auStack_304 [4];
  undefined4 *puStack_300;
  undefined *puStack_2ec;
  undefined *puStack_2e8;
  int *piStack_2e4;
  undefined *puStack_2e0;
  undefined1 *puStack_2dc;
  System_String *pSStack_2d0;
  void *pvStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  int aiStack_278 [2];
  undefined4 *puStack_23c;
  System_String *pSStack_218;
  void *pvStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  System_String *pSStack_208;
  void *pvStack_204;
  undefined4 uStack_200;
  undefined4 *puStack_1fc;
  System_String *pSStack_1f8;
  void *pvStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 uStack_1e8;
  void *pvStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  void *pvStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  System_String *pSStack_1c8;
  void *pvStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  void *pvStack_1b4;
  undefined4 uStack_1a8;
  void *pvStack_1a4;
  System_String *pSStack_198;
  void *pvStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  System_String *pSStack_188;
  void *pvStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  System_String *pSStack_178;
  void *pvStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  System_String *pSStack_168;
  void *pvStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  System_String *pSStack_158;
  void *pvStack_154;
  undefined4 uStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_130;
  void *pvStack_12c;
  int iStack_128;
  System_AsyncCallback *pSStack_124;
  void *pvStack_120;
  System_String *pSStack_11c;
  void *pvStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  System_String *pSStack_108;
  void *pvStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  System_String *pSStack_f8;
  void *pvStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined *puStack_e8;
  undefined1 **ppuStack_e4;
  undefined *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  void *pvStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 in_stack_ffffff48;
  ulonglong uVar38;
  undefined8 in_stack_ffffff60;
  undefined8 in_stack_ffffff68;
  undefined1 auStack_8e [30];
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  System_DateTime SStack_54;
  System_DateTime SStack_3c;
  undefined4 in_stack_ffffffd8;
  undefined4 uStack_24;
  undefined1 auStack_12 [2];
  
  uVar9 = (undefined4)((ulonglong)in_stack_ffffff60 >> 0x20);
  __this_16 = (Lobby *)(uint)bRam0141ec88;
  if (__this_16 == (Lobby *)0x0) {
    uVar13 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar13;
    __this_16 = (Lobby *)0x1;
    bRam0141ec88 = 1;
  }
  if (robot != (Robot *)0x0) {
    __this_16 = robot->lobby;
  }
  if (robot != (Robot *)0x0 && __this_16 != (Lobby *)0x0) {
    bVar8 = Lobby::get_IsMasterPlayer(__this_16,(void *)0x0);
    if (!bVar8) {
      return;
    }
    __this_17 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_17,(void *)0x0);
    pNVar14 = robot->network;
    if (pNVar14 != (NetworkManager *)0x0) {
      pvVar22 = (void *)0x0;
      __this_14 = pNVar14->sendPacketCache;
      if (__this_14 == (SendPacketCache *)0x0) {
        __this_14 = (SendPacketCache *)func_0x00e899f0();
        pvVar22 = extraout_r2_00;
      }
      SendPacketCache::AddPacket(__this_14,__this_17,pvVar22);
      if (cRam0141dd30 == '\0') {
        uVar9 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar9;
        uVar9 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
        uVar9 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
        uVar9 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar9;
        uVar9 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar9;
        uVar9 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar9;
      }
      puVar26 = PTR_DAT_0127e81c;
      pNVar14->packetNum = pNVar14->packetNum + 1;
      iVar23 = pNVar14->byteNum;
      iVar10 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar26);
      if (iVar10 != 0) {
        uVar9 = func_0x001a2a3c(__this_17,*(undefined4 *)puVar26);
        func_0x00e97d5c(auStack_12 + -0x16,4,uVar9);
        iVar10 = (*(code *)*uStack_24)(in_stack_ffffffd8);
        if (iVar10 != 0) {
          if (*(uint *)(iVar10 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar26 = PTR_DAT_0127c1ec;
          pNVar14->byteNum = iVar23 + (uint)*(byte *)(iVar10 + 0x11) + 2;
          iVar10 = *(int *)puVar26;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
          d1.ticks._ticks._4_4_ = SStack_3c.ticks._ticks._4_4_;
          d1.ticks._ticks._0_4_ = (undefined4)SStack_3c.ticks._ticks;
          d1.kind = SStack_3c.kind;
          System.DateTime::op_Subtraction
                    ((System_TimeSpan *)(auStack_8e + 0x4a),(void *)0x0,d1,pNVar14->lastTime,
                     (void *)0x0);
          __this_19._ticks._4_4_ = 0;
          __this_19._ticks._0_4_ = auStack_12 + -0x1e;
          dVar2 = System.TimeSpan::get_TotalSeconds(__this_19,method_01);
          puVar3 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_19._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c((float)(double)CONCAT44(__this_19._ticks._4_4_,extraout_r0),
                            (int)((ulonglong)dVar2 >> 0x20),0x3f800000,0x3f800000);
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar10 = pNVar14->packetNum;
          __this_20._ticks._4_4_ = 0;
          __this_20._ticks._0_4_ = auStack_12 + -0x1e;
          System.TimeSpan::get_TotalSeconds(__this_20,method_02);
          if (pGVar11 != (GameApp *)0x0) {
            uVar37 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            pGVar11->AverageSendPacket =
                 (float)uVar37 / (float)(double)CONCAT44(__this_20._ticks._4_4_,extraout_r0_00);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar10 = pNVar14->byteNum;
            __this_21._ticks._4_4_ = 0;
            __this_21._ticks._0_4_ = auStack_12 + -0x1e;
            System.TimeSpan::get_TotalSeconds(__this_21,method_03);
            if (pGVar11 != (GameApp *)0x0) {
              uVar37 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
              pGVar11->AverageSendByte =
                   (float)uVar37 / (float)(double)CONCAT44(__this_21._ticks._4_4_,extraout_r0_01);
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 != (GameApp *)0x0) {
                if (50.0 < pGVar11->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar11 == (GameApp *)0x0) goto LAB_001a293e;
                  pvVar22 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                                    auStack_8e + 0x46);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar12 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar22,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar12,(void *)0x0);
                }
                pNVar14->packetNum = 0;
                pNVar14->byteNum = 0;
                iVar10 = *(int *)puVar26;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
                (pNVar14->lastTime).kind = SStack_54.kind;
                (pNVar14->lastTime).ticks._ticks =
                     CONCAT44(SStack_54.ticks._ticks._4_4_,(undefined4)SStack_54.ticks._ticks);
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar10 = -(int)extraout_r1;
      uStack_6c = 0x1a2943;
      puVar26 = extraout_r1;
      puStack_70 = auStack_12 + 10;
      if (cRam0141dd28 == '\0') {
        uVar9 = func_0x00e8e7f8(0x2f2);
        puVar26 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar9;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar10 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar10 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar10 + 0x38) != (SendPacketCache *)0x0) {
          bVar8 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar10 + 0x38),puVar26);
          cVar1 = bVar8;
          if (!bVar8) {
            cVar1 = *(char *)(iVar10 + 0x40);
          }
          if (bVar8 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar10 + 0x38) != (SendPacketCache *)0x0) {
            pvVar22 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar10 + 0x38),method_00);
            pSVar12 = (System_String *)func_0x001a2a3c(pvVar22,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvStack_118 = *(void **)(iVar10 + 0x18);
            if (pvStack_118 != (void *)0x0) {
              ppuStack_e4 = &puStack_70;
              puStack_dc = (undefined4 *)((int)register0x00000054 + -0x140);
              puStack_ec = (undefined4 *)PTR____gxx_personality_sj0_0127c070;
              puStack_e8 = &UNK_0125aa84;
              puStack_e0 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(&pvStack_104);
              if (cVar1 == '\0') {
                uStack_100 = 0xffffffff;
                uVar9 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar9;
                uStack_100 = 0xffffffff;
                uVar9 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar9;
                uStack_100 = 0xffffffff;
                uVar9 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar9;
                uStack_100 = 0xffffffff;
                uVar9 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar9;
                uStack_100 = 0xffffffff;
                uVar9 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar9;
              }
              if (pSVar12 == (System_String *)0x0) {
                uStack_100 = 1;
                func_0x00e899f0();
              }
              uStack_100 = 2;
              pSStack_11c = pSVar12;
              func_0x00e97d5c(&uStack_114,4,pSVar12);
              uStack_100 = 3;
              pvStack_120 = (void *)(*(code *)*puStack_110)(uStack_114);
              iVar10 = *(int *)((int)pvStack_118 + 0x30);
              if (iVar10 == 0) {
                uStack_100 = 4;
                iVar10 = func_0x00e899f0();
                pvStack_120 = extraout_r2_01;
              }
              if (pvStack_120 == (void *)0x0) {
                uStack_100 = 5;
                iVar10 = func_0x00e899f0();
                pvStack_120 = extraout_r2_02;
              }
              iStack_128 = *(int *)(iVar10 + 0xc);
              pSStack_124 = *(System_AsyncCallback **)PTR_DAT_0127e82c;
              uStack_100 = 6;
              __this_15 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              pSVar24 = pSStack_124;
              uStack_100 = 7;
              pSStack_124 = __this_15;
              System.AsyncCallback::_ctor(__this_15,pvStack_118,pSVar24,(void *)0x0);
              pSVar24 = pSStack_124;
              iVar10 = *(int *)((int)pvStack_118 + 0x30);
              pvVar22 = pvStack_120;
              if (iVar10 == 0) {
                uStack_100 = 8;
                func_0x00e899f0();
                pvVar22 = extraout_r1_00;
                iVar10 = extraout_r2_03;
              }
              uVar37 = CONCAT44(pvVar22,iStack_128);
              if (iStack_128 == 0) {
                uStack_100 = 9;
                uVar37 = func_0x00e899f0();
                iVar10 = extraout_r2_04;
              }
              pvVar22 = (void *)((ulonglong)uVar37 >> 0x20);
              uStack_100 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar37,pvVar22,0,*(int *)((int)pvVar22 + 0xc),
                         0,pSVar24,*(void **)(iVar10 + 0xc),(void *)0x0);
              uStack_100 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pSStack_11c,(void *)0x0);
              __Unwind_SjLj_Unregister(&pvStack_104);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  uVar15 = func_0x00e899f0();
  cVar1 = cRam0141ec9c;
  SStack_54.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d11 >> 0x20);
  SStack_54.ticks._ticks._4_4_ = (undefined4)unaff_d12;
  SStack_54.kind = (int)((ulonglong)unaff_d12 >> 0x20);
  SStack_3c.ticks._ticks._0_4_ = (undefined4)((ulonglong)unaff_d14 >> 0x20);
  SStack_3c.ticks._ticks._4_4_ = (undefined4)unaff_d15;
  SStack_3c.kind = (int)((ulonglong)unaff_d15 >> 0x20);
  uVar38 = (ulonglong)uVar15;
  __Unwind_SjLj_Register(auStack_8e + -0x16);
  uVar13 = extraout_s0;
  uVar27 = extraout_s1;
  uVar28 = extraout_s2;
  fVar30 = extraout_s3;
  fVar31 = extraout_s4;
  fVar32 = extraout_s5;
  fVar33 = extraout_s6;
  fVar34 = extraout_s7;
  if (cVar1 == '\0') {
    uVar13 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar13;
    uVar13 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x454);
    *(undefined4 *)PTR_DAT_0127f520 = uVar13;
    uVar13 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar13;
    uVar13 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar13;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uVar13 = func_0x00e8e864(0x8000025f);
    *(undefined4 *)PTR_DAT_0127f4d8 = uVar13;
    uVar13 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar13;
    uVar13 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar13;
    uVar13 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar13;
    uVar13 = func_0x00e8f1d0(0x551);
    *(undefined4 *)PTR_DAT_0127f67c = uVar13;
    uVar13 = func_0x00e8f1d0(0x552);
    *(undefined4 *)PTR_DAT_0127f680 = uVar13;
    uVar13 = func_0x00e8f1d0(0x553);
    *(undefined4 *)PTR_DAT_0127f684 = uVar13;
    uVar13 = func_0x00e8f1d0(0x554);
    *(undefined4 *)PTR_DAT_0127f688 = uVar13;
    uVar13 = func_0x00e8f1d0(0x555);
    *(undefined4 *)PTR_DAT_0127f68c = uVar13;
    uVar13 = func_0x00e8f1d0(0x556);
    *(undefined4 *)PTR_DAT_0127f690 = uVar13;
    uVar13 = func_0x00e8f1d0(0x557);
    *(undefined4 *)PTR_DAT_0127f694 = uVar13;
    uVar13 = func_0x00e8f1d0(0x558);
    *(undefined4 *)PTR_DAT_0127f698 = uVar13;
    uVar13 = func_0x00e8f1d0(0x54d);
    *(undefined4 *)PTR_DAT_0127f66c = uVar13;
    uVar13 = func_0x00e8f1d0(0x559);
    *(undefined4 *)PTR_DAT_0127f69c = uVar13;
    uVar13 = func_0x00e8f1d0(0x55a);
    *(undefined4 *)PTR_DAT_0127f6a0 = uVar13;
    uVar13 = func_0x00e8f1d0(0x55b);
    *(undefined4 *)PTR_DAT_0127f6a4 = uVar13;
    uVar13 = func_0x00e8f1d0(0x55c);
    cRam0141ec9c = '\x01';
    *(undefined4 *)PTR_DAT_0127f6a8 = uVar13;
    uVar13 = extraout_s0_00;
    uVar27 = extraout_s1_00;
    uVar28 = extraout_s2_00;
    fVar30 = extraout_s3_00;
    fVar31 = extraout_s4_00;
    fVar32 = extraout_s5_00;
    fVar33 = extraout_s6_00;
    fVar34 = extraout_s7_00;
  }
  pSVar12 = (System_String *)0x0;
  pvVar22 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar35 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar36 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c8 = 0;
  uStack_d8 = 0;
  puStack_e8 = (undefined *)0x0;
  pSStack_f8 = (System_String *)0x0;
  __this_00.m_YMin = (float)uVar27;
  __this_00.m_XMin = (float)uVar13;
  __this_00.m_Width = (float)uVar28;
  __this_00.m_Height = fVar30;
  pvStack_f4 = pvVar22;
  uStack_f0 = uVar35;
  puStack_ec = puVar36;
  ppuStack_e4 = pvVar22;
  puStack_e0 = (undefined *)uVar35;
  puStack_dc = puVar36;
  pvStack_d4 = pvVar22;
  uStack_d0 = uVar35;
  puStack_cc = puVar36;
  uStack_c4 = pvVar22;
  UnityEngine.Rect::_ctor(__this_00,fVar31,fVar32,fVar33,fVar34,&pSStack_f8);
  puVar26 = PTR_DAT_0127c248;
  pSVar24 = *(System_AsyncCallback **)((int)uVar38 + 0x2c);
  uVar13 = extraout_s0_01;
  uVar27 = extraout_s1_01;
  uVar28 = extraout_s2_01;
  fVar30 = extraout_s3_01;
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar13 = extraout_s0_02;
    uVar27 = extraout_s1_02;
    uVar28 = extraout_s2_02;
    fVar30 = extraout_s3_02;
  }
  position.m_YMin = (float)uVar27;
  position.m_XMin = (float)uVar13;
  position.m_Width = (float)uVar28;
  position.m_Height = fVar30;
  pSVar16 = UnityEngine.GUI::TextField((void *)0x0,position,pSStack_f8,pvStack_f4);
  *(System_String **)((int)uVar38 + 0x2c) = pSVar16;
  __this_01.m_YMin = (float)extraout_s1_03;
  __this_01.m_XMin = (float)extraout_s0_03;
  __this_01.m_Width = (float)extraout_s2_03;
  __this_01.m_Height = extraout_s3_03;
  pSStack_108 = pSVar12;
  pvStack_104 = pvVar22;
  uStack_100 = uVar35;
  puStack_fc = puVar36;
  UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pSStack_108);
  puVar3 = PTR_DAT_0127c318;
  iVar10 = *(int *)((int)uVar38 + 0x20);
  puVar7 = puVar26;
  if (iVar10 == 0) {
LAB_002634fa:
    puVar26 = puVar7;
    puStack_23c = &pSVar24->klass;
    func_0x00e899f0();
  }
  else {
    uStack_10c = *(undefined4 *)(iVar10 + 8);
    pvVar17 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_10c);
    puVar4 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f67c,pvVar17,(void *)0x0);
    position_00.m_YMin = (float)extraout_s1_04;
    position_00.m_XMin = (float)extraout_s0_04;
    position_00.m_Width = (float)extraout_s2_04;
    position_00.m_Height = extraout_s3_04;
    UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_108,pvStack_104);
    __this_02.m_YMin = (float)extraout_s1_05;
    __this_02.m_XMin = (float)extraout_s0_05;
    __this_02.m_Width = (float)extraout_s2_05;
    __this_02.m_Height = extraout_s3_05;
    pSStack_11c = pSVar12;
    pvStack_118 = pvVar22;
    uStack_114 = uVar35;
    puStack_110 = puVar36;
    UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pSStack_11c);
    iVar10 = *(int *)((int)uVar38 + 0x20);
    pSVar24 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
    if (iVar10 == 0) goto LAB_002634fa;
    pvStack_120 = *(void **)(iVar10 + 0xc);
    uVar13 = 0xffffffff;
    pvVar17 = (void *)func_0x00e91990(*(undefined4 *)puVar3,&pvStack_120);
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f680,pvVar17,(void *)0x0);
    position_01.m_YMin = (float)extraout_s1_06;
    position_01.m_XMin = (float)extraout_s0_06;
    position_01.m_Width = (float)extraout_s2_06;
    position_01.m_Height = extraout_s3_06;
    UnityEngine.GUI::Label((void *)0x0,position_01,pSStack_11c,pvStack_118);
    __this_03.m_YMin = (float)extraout_s1_07;
    __this_03.m_XMin = (float)extraout_s0_07;
    __this_03.m_Width = (float)extraout_s2_07;
    __this_03.m_Height = extraout_s3_07;
    uStack_130 = pSVar12;
    pvStack_12c = pvVar22;
    iStack_128 = uVar35;
    pSStack_124 = (System_AsyncCallback *)puVar36;
    UnityEngine.Rect::_ctor(__this_03,left_01,top_01,width_01,height_01,&uStack_130);
    iVar10 = (int)uVar38;
    if (*(int *)(iVar10 + 0x20) == 0) {
      func_0x00e899f0();
      uVar27 = extraout_s0_28;
      uVar28 = extraout_s1_28;
      uVar29 = extraout_s2_28;
      fVar30 = extraout_s3_28;
      fVar31 = extraout_s4_08;
      fVar32 = extraout_s5_08;
      fVar33 = extraout_s6_08;
      fVar34 = extraout_s7_08;
LAB_00262f3a:
      puStack_23c = (undefined4 *)0x0;
      uVar37 = CONCAT44(uVar13,iVar10);
      __this_10.m_YMin = (float)uVar28;
      __this_10.m_XMin = (float)uVar27;
      __this_10.m_Width = (float)uVar29;
      __this_10.m_Height = fVar30;
      pSStack_1c8 = pSVar12;
      pvStack_1c4 = pvVar22;
      uStack_1c0 = uVar35;
      puStack_1bc = puVar36;
      UnityEngine.Rect::_ctor(__this_10,fVar31,fVar32,fVar33,fVar34,&pSStack_1c8);
      uVar13 = extraout_s0_29;
      uVar27 = extraout_s1_29;
      uVar28 = extraout_s2_29;
      fVar30 = extraout_s3_29;
      if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar26 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar13 = extraout_s0_30;
        uVar27 = extraout_s1_30;
        uVar28 = extraout_s2_30;
        fVar30 = extraout_s3_30;
      }
      pSVar24 = (System_AsyncCallback *)puStack_1bc;
      position_09.m_YMin = (float)uVar27;
      position_09.m_XMin = (float)uVar13;
      position_09.m_Width = (float)uVar28;
      position_09.m_Height = fVar30;
      bVar8 = UnityEngine.GUI::Button((void *)0x0,position_09,pSStack_1c8,pvStack_1c4);
      uVar13 = extraout_s0_31;
      uVar27 = extraout_s1_31;
      uVar28 = extraout_s2_31;
      fVar30 = extraout_s3_31;
      fVar31 = extraout_s4_09;
      fVar32 = extraout_s5_09;
      fVar33 = extraout_s6_09;
      fVar34 = extraout_s7_09;
      if (bVar8) {
        pvVar17 = *(void **)((int)uVar37 + 0x10);
        puVar7 = puVar26;
        if (pvVar17 == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1d8,pvVar17);
        puVar6 = PTR_DAT_0127f66c;
        puVar5 = PTR_DAT_0127f338;
        puVar7 = PTR_DAT_0127f2e8;
        puVar3 = PTR_DAT_0127ed10;
        uStack_d8 = uStack_1d8;
        pvStack_d4 = pvStack_1d4;
        uStack_d0 = uStack_1d0;
        puStack_cc = puStack_1cc;
        while (bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (&uStack_d8,*(void **)puVar7), bVar8) {
          pUVar19 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_d8,*(void **)puVar5);
          if (pUVar19 == (UnityEngine_GUILayoutEntry *)0x0) {
            func_0x00e899f0();
            pUVar19 = extraout_r2_07;
          }
          if (pUVar19[1].maxWidth == pUVar19[1].minHeight) {
            pSVar16 = (System_String *)pUVar19->maxWidth;
            iVar10 = *(int *)puVar4;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar16 = System.String::Concat
                                ((void *)0x0,pSVar16,*(System_String **)puVar6,(void *)0x0);
            pCVar20 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar3);
            CreateRoomRequest::_ctor(pCVar20,pSVar16,-1,3,false,0,0,1,500,0,0xb,(void *)0x0);
            pNVar14 = (NetworkManager *)pUVar19->minWidth;
            if (pNVar14 == (NetworkManager *)0x0) {
              pNVar14 = (NetworkManager *)func_0x00e899f0();
              pCVar20 = extraout_r2_08;
            }
            NetworkManager::SendRequest(pNVar14,pCVar20,(void *)0x0);
          }
        }
        iVar10 = 0x30b;
        while( true ) {
          uStack_1e8 = uStack_d8;
          pvStack_1e4 = pvStack_d4;
          uStack_1e0 = uStack_d0;
          puStack_1dc = puStack_cc;
          iVar23 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
          if (iVar23 == 0) break;
          func_0x00e97d9c(auStack_8e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff48 >> 0x20))((int)in_stack_ffffff48);
          uVar13 = extraout_s0_33;
          uVar27 = extraout_s1_33;
          uVar28 = extraout_s2_33;
          fVar30 = extraout_s3_33;
          fVar31 = extraout_s4_11;
          fVar32 = extraout_s5_11;
          fVar33 = extraout_s6_11;
          fVar34 = extraout_s7_11;
          if (iVar10 == 0x30b) goto LAB_00263208;
          if (puStack_23c == (undefined4 *)0x0) {
            puStack_23c = (undefined4 *)0x0;
            goto LAB_00263208;
          }
          func_0x00237844(puStack_23c);
          puVar25 = puStack_23c;
          if ((int)in_stack_ffffff68 != 1) goto LAB_00263510;
          puStack_23c = (undefined4 *)___cxa_begin_catch();
          puStack_23c = (undefined4 *)*puStack_23c;
          ___cxa_end_catch();
          iVar10 = (int)((ulonglong)uVar37 >> 0x20);
        }
      }
      else {
LAB_00263208:
        pRVar21 = (RobotUIScript *)uVar37;
        __this_11.m_YMin = (float)uVar27;
        __this_11.m_XMin = (float)uVar13;
        __this_11.m_Width = (float)uVar28;
        __this_11.m_Height = fVar30;
        pSStack_1f8 = pSVar12;
        pvStack_1f4 = pvVar22;
        uStack_1f0 = uVar35;
        puStack_1ec = puVar36;
        UnityEngine.Rect::_ctor(__this_11,fVar31,fVar32,fVar33,fVar34,&pSStack_1f8);
        uVar9 = extraout_s0_34;
        uVar13 = extraout_s1_34;
        uVar27 = extraout_s2_34;
        fVar30 = extraout_s3_34;
        if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar9 = extraout_s0_35;
          uVar13 = extraout_s1_35;
          uVar27 = extraout_s2_35;
          fVar30 = extraout_s3_35;
        }
        position_10.m_YMin = (float)uVar13;
        position_10.m_XMin = (float)uVar9;
        position_10.m_Width = (float)uVar27;
        position_10.m_Height = fVar30;
        bVar8 = UnityEngine.GUI::Button((void *)0x0,position_10,pSStack_1f8,pvStack_1f4);
        uVar9 = extraout_s0_36;
        uVar13 = extraout_s1_36;
        uVar27 = extraout_s2_36;
        fVar30 = extraout_s3_36;
        fVar31 = extraout_s4_12;
        fVar32 = extraout_s5_12;
        fVar33 = extraout_s6_12;
        fVar34 = extraout_s7_12;
        if (bVar8) {
          pvVar17 = pRVar21->tasks;
          pTVar18 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
          System.Object::_ctor(pTVar18,(void *)0x0);
          pTVar18->taskID = 0x65;
          puVar25 = (undefined4 *)0xffffffff;
          if (pvVar17 == (void *)0x0) goto LAB_0026350a;
          System.Collections.Generic.Queue<Task>::Enqueue
                    (pvVar17,pTVar18,*(void **)PTR_DAT_0127f4d8);
          uVar9 = extraout_s0_37;
          uVar13 = extraout_s1_37;
          uVar27 = extraout_s2_37;
          fVar30 = extraout_s3_37;
          fVar31 = extraout_s4_13;
          fVar32 = extraout_s5_13;
          fVar33 = extraout_s6_13;
          fVar34 = extraout_s7_13;
        }
        __this_12.m_YMin = (float)uVar13;
        __this_12.m_XMin = (float)uVar9;
        __this_12.m_Width = (float)uVar27;
        __this_12.m_Height = fVar30;
        pSStack_208 = pSVar12;
        pvStack_204 = pvVar22;
        uStack_200 = uVar35;
        puStack_1fc = puVar36;
        UnityEngine.Rect::_ctor(__this_12,fVar31,fVar32,fVar33,fVar34,&pSStack_208);
        uVar9 = extraout_s0_38;
        uVar13 = extraout_s1_38;
        uVar27 = extraout_s2_38;
        fVar30 = extraout_s3_38;
        if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar9 = extraout_s0_39;
          uVar13 = extraout_s1_39;
          uVar27 = extraout_s2_39;
          fVar30 = extraout_s3_39;
        }
        position_11.m_YMin = (float)uVar13;
        position_11.m_XMin = (float)uVar9;
        position_11.m_Width = (float)uVar27;
        position_11.m_Height = fVar30;
        bVar8 = UnityEngine.GUI::Button((void *)0x0,position_11,pSStack_208,pvStack_204);
        uVar9 = extraout_s0_40;
        uVar13 = extraout_s1_40;
        uVar27 = extraout_s2_40;
        fVar30 = extraout_s3_40;
        fVar31 = extraout_s4_14;
        fVar32 = extraout_s5_14;
        fVar33 = extraout_s6_14;
        fVar34 = extraout_s7_14;
        if (bVar8) {
          RefreshRoomList(pRVar21,(void *)0xffffffff);
          uVar9 = extraout_s0_41;
          uVar13 = extraout_s1_41;
          uVar27 = extraout_s2_41;
          fVar30 = extraout_s3_41;
          fVar31 = extraout_s4_15;
          fVar32 = extraout_s5_15;
          fVar33 = extraout_s6_15;
          fVar34 = extraout_s7_15;
        }
        __this_13.m_YMin = (float)uVar13;
        __this_13.m_XMin = (float)uVar9;
        __this_13.m_Width = (float)uVar27;
        __this_13.m_Height = fVar30;
        pSStack_218 = pSVar12;
        pvStack_214 = pvVar22;
        uStack_210 = uVar35;
        puStack_20c = puVar36;
        UnityEngine.Rect::_ctor(__this_13,fVar31,fVar32,fVar33,fVar34,&pSStack_218);
        uVar9 = extraout_s0_42;
        uVar13 = extraout_s1_42;
        uVar27 = extraout_s2_42;
        fVar30 = extraout_s3_42;
        if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar9 = extraout_s0_43;
          uVar13 = extraout_s1_43;
          uVar27 = extraout_s2_43;
          fVar30 = extraout_s3_43;
        }
        pSVar24 = (System_AsyncCallback *)puStack_20c;
        position_12.m_YMin = (float)uVar13;
        position_12.m_XMin = (float)uVar9;
        position_12.m_Width = (float)uVar27;
        position_12.m_Height = fVar30;
        bVar8 = UnityEngine.GUI::Button((void *)0x0,position_12,pSStack_218,pvStack_214);
        if (!bVar8) {
LAB_002634de:
          __Unwind_SjLj_Unregister(auStack_8e + -0x16);
          return;
        }
        puVar7 = puVar26;
        if (pRVar21->robots == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_e8,pRVar21->robots);
        puVar7 = PTR_DAT_0127f338;
        puVar3 = PTR_DAT_0127f2e8;
        while (bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (&puStack_e8,*(void **)puVar3), bVar8) {
          pRVar21 = (RobotUIScript *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&puStack_e8,*(void **)puVar7);
          MasterStartGame(pRVar21,(Robot *)pRVar21,method_06);
        }
        iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
        if (iVar10 != 0) {
          func_0x00e97d9c(auStack_8e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
          (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff48 >> 0x20))((int)in_stack_ffffff48);
          goto LAB_002634de;
        }
      }
    }
    else {
      pvVar17 = (void *)func_0x00e91990(*(undefined4 *)puVar3,(int)register0x00000054 + -0x134);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f684,pvVar17,(void *)0x0);
      pSVar24 = pSStack_124;
      position_02.m_YMin = (float)extraout_s1_08;
      position_02.m_XMin = (float)extraout_s0_08;
      position_02.m_Width = (float)extraout_s2_08;
      position_02.m_Height = extraout_s3_08;
      UnityEngine.GUI::Label((void *)0x0,position_02,uStack_130,pvStack_12c);
      __this_04.m_YMin = (float)extraout_s1_09;
      __this_04.m_XMin = (float)extraout_s0_09;
      __this_04.m_Width = (float)extraout_s2_09;
      __this_04.m_Height = extraout_s3_09;
      uStack_144 = pSVar12;
      pvVar17 = pvVar22;
      UnityEngine.Rect::_ctor(__this_04,left_02,top_02,width_02,height_02,&uStack_144);
      iVar10 = *(int *)((int)uVar38 + 0x20);
      puVar7 = (undefined *)0x43480000;
      if (iVar10 == 0) goto LAB_002634fa;
      uStack_148 = *(undefined4 *)(iVar10 + 0x14);
      arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar3,&uStack_148);
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f688,arg1,(void *)0x0);
      position_03.m_YMin = (float)extraout_s1_10;
      position_03.m_XMin = (float)extraout_s0_10;
      position_03.m_Width = (float)extraout_s2_10;
      position_03.m_Height = extraout_s3_10;
      UnityEngine.GUI::Label((void *)0x0,position_03,uStack_144,pvVar17);
      __this_05.m_YMin = (float)extraout_s1_11;
      __this_05.m_XMin = (float)extraout_s0_11;
      __this_05.m_Width = (float)extraout_s2_11;
      __this_05.m_Height = extraout_s3_11;
      pSStack_158 = pSVar12;
      pvStack_154 = pvVar22;
      uStack_150 = uVar35;
      puStack_14c = puVar36;
      UnityEngine.Rect::_ctor(__this_05,left_03,top_03,width_03,height_03,&pSStack_158);
      position_04.m_YMin = (float)extraout_s1_12;
      position_04.m_XMin = (float)extraout_s0_12;
      position_04.m_Width = (float)extraout_s2_12;
      position_04.m_Height = extraout_s3_12;
      UnityEngine.GUI::Label((void *)0x0,position_04,pSStack_158,pvStack_154);
      __this_06.m_YMin = (float)extraout_s1_13;
      __this_06.m_XMin = (float)extraout_s0_13;
      __this_06.m_Width = (float)extraout_s2_13;
      __this_06.m_Height = extraout_s3_13;
      pSStack_168 = pSVar12;
      pvStack_164 = pvVar22;
      uStack_160 = uVar35;
      puStack_15c = puVar36;
      UnityEngine.Rect::_ctor(__this_06,left_04,top_04,width_04,height_04,&pSStack_168);
      position_05.m_YMin = (float)extraout_s1_14;
      position_05.m_XMin = (float)extraout_s0_14;
      position_05.m_Width = (float)extraout_s2_14;
      position_05.m_Height = extraout_s3_14;
      bVar8 = UnityEngine.GUI::Button((void *)0x0,position_05,pSStack_168,pvStack_164);
      uVar13 = extraout_s0_15;
      uVar27 = extraout_s1_15;
      uVar28 = extraout_s2_15;
      fVar30 = extraout_s3_15;
      fVar31 = extraout_s4_01;
      fVar32 = extraout_s5_01;
      fVar33 = extraout_s6_01;
      fVar34 = extraout_s7_01;
      if (bVar8) {
        LoginUsers((RobotUIScript *)uVar38,1,method_04);
        uVar13 = extraout_s0_16;
        uVar27 = extraout_s1_16;
        uVar28 = extraout_s2_16;
        fVar30 = extraout_s3_16;
        fVar31 = extraout_s4_02;
        fVar32 = extraout_s5_02;
        fVar33 = extraout_s6_02;
        fVar34 = extraout_s7_02;
      }
      __this_07.m_YMin = (float)uVar27;
      __this_07.m_XMin = (float)uVar13;
      __this_07.m_Width = (float)uVar28;
      __this_07.m_Height = fVar30;
      pSStack_178 = pSVar12;
      pvStack_174 = pvVar22;
      uStack_170 = uVar35;
      puStack_16c = puVar36;
      UnityEngine.Rect::_ctor(__this_07,fVar31,fVar32,fVar33,fVar34,&pSStack_178);
      uVar13 = extraout_s0_17;
      uVar27 = extraout_s1_17;
      uVar28 = extraout_s2_17;
      fVar30 = extraout_s3_17;
      if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar26 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar13 = extraout_s0_18;
        uVar27 = extraout_s1_18;
        uVar28 = extraout_s2_18;
        fVar30 = extraout_s3_18;
      }
      position_06.m_YMin = (float)uVar27;
      position_06.m_XMin = (float)uVar13;
      position_06.m_Width = (float)uVar28;
      position_06.m_Height = fVar30;
      bVar8 = UnityEngine.GUI::Button((void *)0x0,position_06,pSStack_178,pvStack_174);
      uVar13 = extraout_s0_19;
      uVar27 = extraout_s1_19;
      uVar28 = extraout_s2_19;
      fVar30 = extraout_s3_19;
      fVar31 = extraout_s4_03;
      fVar32 = extraout_s5_03;
      fVar33 = extraout_s6_03;
      fVar34 = extraout_s7_03;
      if (bVar8) {
        LoginUsers((RobotUIScript *)uVar38,10,method_05);
        uVar13 = extraout_s0_20;
        uVar27 = extraout_s1_20;
        uVar28 = extraout_s2_20;
        fVar30 = extraout_s3_20;
        fVar31 = extraout_s4_04;
        fVar32 = extraout_s5_04;
        fVar33 = extraout_s6_04;
        fVar34 = extraout_s7_04;
      }
      __this_08.m_YMin = (float)uVar27;
      __this_08.m_XMin = (float)uVar13;
      __this_08.m_Width = (float)uVar28;
      __this_08.m_Height = fVar30;
      pSStack_188 = pSVar12;
      pvStack_184 = pvVar22;
      uStack_180 = uVar35;
      puStack_17c = puVar36;
      UnityEngine.Rect::_ctor(__this_08,fVar31,fVar32,fVar33,fVar34,&pSStack_188);
      uVar13 = extraout_s0_21;
      uVar27 = extraout_s1_21;
      uVar28 = extraout_s2_21;
      fVar30 = extraout_s3_21;
      if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar26 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar13 = extraout_s0_22;
        uVar27 = extraout_s1_22;
        uVar28 = extraout_s2_22;
        fVar30 = extraout_s3_22;
      }
      position_07.m_YMin = (float)uVar27;
      position_07.m_XMin = (float)uVar13;
      position_07.m_Width = (float)uVar28;
      position_07.m_Height = fVar30;
      bVar8 = UnityEngine.GUI::Button((void *)0x0,position_07,pSStack_188,pvStack_184);
      uVar27 = extraout_s0_23;
      uVar28 = extraout_s1_23;
      uVar29 = extraout_s2_23;
      fVar30 = extraout_s3_23;
      fVar31 = extraout_s4_05;
      fVar32 = extraout_s5_05;
      fVar33 = extraout_s6_05;
      fVar34 = extraout_s7_05;
      if (bVar8) {
        pvVar17 = *(void **)((int)uVar38 + 0x18);
        pTVar18 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
        System.Object::_ctor(pTVar18,(void *)0x0);
        pTVar18->taskID = 100;
        pSVar24 = (System_AsyncCallback *)(undefined4 *)0xffffffff;
        puVar7 = puVar26;
        if (pvVar17 == (void *)0x0) goto LAB_002634fa;
        System.Collections.Generic.Queue<Task>::Enqueue(pvVar17,pTVar18,*(void **)PTR_DAT_0127f4d8);
        uVar27 = extraout_s0_24;
        uVar28 = extraout_s1_24;
        uVar29 = extraout_s2_24;
        fVar30 = extraout_s3_24;
        fVar31 = extraout_s4_06;
        fVar32 = extraout_s5_06;
        fVar33 = extraout_s6_06;
        fVar34 = extraout_s7_06;
      }
      uVar13 = 0;
      __this_09.m_YMin = (float)uVar28;
      __this_09.m_XMin = (float)uVar27;
      __this_09.m_Width = (float)uVar29;
      __this_09.m_Height = fVar30;
      pSStack_198 = pSVar12;
      pvStack_194 = pvVar22;
      uStack_190 = uVar35;
      puStack_18c = puVar36;
      UnityEngine.Rect::_ctor(__this_09,fVar31,fVar32,fVar33,fVar34,&pSStack_198);
      uVar27 = extraout_s0_25;
      uVar28 = extraout_s1_25;
      uVar29 = extraout_s2_25;
      fVar30 = extraout_s3_25;
      if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar26 + 0x60) == 0))
      {
        func_0x00e97f1c();
        uVar27 = extraout_s0_26;
        uVar28 = extraout_s1_26;
        uVar29 = extraout_s2_26;
        fVar30 = extraout_s3_26;
      }
      pSVar24 = (System_AsyncCallback *)puStack_18c;
      position_08.m_YMin = (float)uVar28;
      position_08.m_XMin = (float)uVar27;
      position_08.m_Width = (float)uVar29;
      position_08.m_Height = fVar30;
      bVar8 = UnityEngine.GUI::Button((void *)0x0,position_08,pSStack_198,pvStack_194);
      iVar10 = (int)uVar38;
      uVar27 = extraout_s0_27;
      uVar28 = extraout_s1_27;
      uVar29 = extraout_s2_27;
      fVar30 = extraout_s3_27;
      fVar31 = extraout_s4_07;
      fVar32 = extraout_s5_07;
      fVar33 = extraout_s6_07;
      fVar34 = extraout_s7_07;
      if (!bVar8) goto LAB_00262f3a;
      puVar7 = puVar26;
      if (*(void **)(iVar10 + 0x10) == (void *)0x0) goto LAB_002634fa;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1a8,*(void **)(iVar10 + 0x10));
      puVar6 = PTR_DAT_0127f66c;
      puVar5 = PTR_DAT_0127f338;
      puVar7 = PTR_DAT_0127f2e8;
      puVar3 = PTR_DAT_0127ed10;
      uStack_c8 = uStack_1a8;
      uStack_c4 = pvStack_1a4;
      while( true ) {
        bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_c8,*(void **)puVar7);
        iVar10 = (int)uVar38;
        if (!bVar8) break;
        pUVar19 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_c8,*(void **)puVar5);
        if (pUVar19 == (UnityEngine_GUILayoutEntry *)0x0) {
          func_0x00e899f0();
          pUVar19 = extraout_r2_05;
        }
        if (pUVar19[1].maxWidth == pUVar19[1].minHeight) {
          pSVar16 = (System_String *)pUVar19->maxWidth;
          iVar10 = *(int *)puVar4;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar16 = System.String::Concat((void *)0x0,pSVar16,*(System_String **)puVar6,(void *)0x0)
          ;
          pCVar20 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar3);
          CreateRoomRequest::_ctor(pCVar20,pSVar16,-1,2,false,0,0,1,500,0,0xb,(void *)0x0);
          pNVar14 = (NetworkManager *)pUVar19->minWidth;
          if (pNVar14 == (NetworkManager *)0x0) {
            pNVar14 = (NetworkManager *)func_0x00e899f0();
            pCVar20 = extraout_r2_06;
          }
          NetworkManager::SendRequest(pNVar14,pCVar20,(void *)0x0);
        }
      }
      puStack_23c = (undefined4 *)0x0;
      uStack_1b8 = uStack_c8;
      pvStack_1b4 = uStack_c4;
      iVar23 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
      if (iVar23 != 0) {
        func_0x00e97d9c(auStack_8e + -0x2a,0,*(undefined4 *)PTR_DAT_0127c314);
        (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffff48 >> 0x20))((int)in_stack_ffffff48);
        uVar13 = 0;
        uVar27 = extraout_s0_32;
        uVar28 = extraout_s1_32;
        uVar29 = extraout_s2_32;
        fVar30 = extraout_s3_32;
        fVar31 = extraout_s4_10;
        fVar32 = extraout_s5_10;
        fVar33 = extraout_s6_10;
        fVar34 = extraout_s7_10;
        goto LAB_00262f3a;
      }
    }
  }
  func_0x00e899f0();
  puVar25 = puStack_23c;
LAB_0026350a:
  uVar9 = func_0x00e899f0();
LAB_00263510:
  iStack_308 = __Unwind_SjLj_Resume(uVar9);
  cVar1 = cRam0141eca0;
  aiStack_278[0] = (int)(auStack_12 + -6) * 8;
  aiStack_278[1] = 0x26351b;
  piStack_2e4 = aiStack_278;
  puStack_2dc = auStackY_3e0 + 0x80;
  puStack_2ec = PTR____gxx_personality_sj0_0127c070;
  puStack_2e8 = &UNK_0125bb10;
  puStack_2e0 = &UNK_00263757;
  pSStack_2d0 = pSVar12;
  pvStack_2cc = pvVar22;
  uStack_2c8 = uVar35;
  puStack_2c4 = puVar36;
  __Unwind_SjLj_Register(auStack_304);
  if (cVar1 == '\0') {
    puVar25 = (undefined4 *)0xffffffff;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar9;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar9;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar9;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar9;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar9;
    puStack_300 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar9;
  }
  uStack_31c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_318 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_314 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_320 = 0;
  if (*(void **)(iStack_308 + 0x10) == (void *)0x0) {
    puStack_300 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_300 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_330,*(void **)(iStack_308 + 0x10));
    puVar5 = PTR_DAT_0127f6ac;
    puVar4 = PTR_DAT_0127f338;
    puVar7 = PTR_DAT_0127f2e8;
    puVar3 = PTR_DAT_0127ea98;
    puVar26 = PTR_DAT_0127c380;
    uStack_320 = uStack_330;
    uStack_31c = uStack_32c;
    uStack_318 = uStack_328;
    uStack_314 = uStack_324;
    while( true ) {
      puStack_300 = (undefined4 *)0x6;
      bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_320,*(void **)puVar7);
      if (!bVar8) break;
      puStack_300 = (undefined4 *)0x7;
      pUVar19 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_320,*(void **)puVar4);
      if (pUVar19 == (UnityEngine_GUILayoutEntry *)0x0) {
        puStack_300 = (undefined4 *)0x1;
        func_0x00e899f0();
        pUVar19 = extraout_r1_01;
      }
      if ((NetworkManager *)pUVar19->minWidth != (NetworkManager *)0x0) {
        puStack_300 = (undefined4 *)0x2;
        NetworkManager::CloseRobotConnection((NetworkManager *)pUVar19->minWidth,(void *)0x0);
        pSVar12 = (System_String *)pUVar19->maxWidth;
        if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
          puStack_300 = (undefined4 *)0x3;
          func_0x00e97f1c();
        }
        puStack_300 = (undefined4 *)0x4;
        pSVar12 = System.String::Concat
                            ((void *)0x0,*(System_String **)puVar3,pSVar12,*(System_String **)puVar5
                             ,(void *)0x0);
        puStack_300 = (undefined4 *)0x5;
        UnityEngine.Debug::Log((void *)0x0,pSVar12,(void *)0x0);
      }
    }
    puVar26 = (undefined *)0x0;
    puVar25 = (undefined4 *)0xffffffff;
    puStack_300 = (undefined4 *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar10 != 0) {
      puStack_300 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_310,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_300 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_30c)(uStack_310);
      if (cRam0141ec7c == '\0') {
        puStack_300 = (undefined4 *)0xffffffff;
        uVar9 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar9;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_308 + 0x34) != '\0') {
        *(undefined1 *)(iStack_308 + 0x34) = 0;
      }
      __Unwind_SjLj_Unregister(auStack_304);
      return;
    }
  }
  puStack_300 = puVar25;
  func_0x00e899f0();
  puStack_300 = (undefined4 *)0xffffffff;
  func_0x00237844(puVar26);
  puStack_300 = (undefined4 *)0xffffffff;
  iVar10 = __Unwind_SjLj_Resume();
  *(undefined2 *)(puVar25 + 0xb) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar9 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar9 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar9;
    cRam0141eca4 = '\x01';
  }
  __this_18 = (Timer *)func_0x00e919f4(uVar9);
  Timer::_ctor(__this_18,(void *)0x0);
  *(Timer **)(iVar10 + 0x54) = __this_18;
  *(undefined4 *)(iVar10 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar10 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar10 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar10);
  return;
}
