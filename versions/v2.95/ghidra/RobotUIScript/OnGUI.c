// RobotUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotUIScript__OnGUI (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x25e690

/* WARNING: Removing unreachable block (ram,0x00263176) */
/* WARNING: Removing unreachable block (ram,0x002634d8) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::OnGUI(RobotUIScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  undefined *puVar6;
  bool bVar7;
  undefined4 uVar8;
  System_String *pSVar9;
  UnityEngine_GUILayoutEntry *pUVar10;
  CreateRoomRequest *pCVar11;
  NetworkManager *pNVar12;
  undefined4 *puVar13;
  int iVar14;
  RobotUIScript *robot;
  Timer *__this_00;
  UnityEngine_GUILayoutEntry *extraout_r1;
  undefined2 extraout_r2;
  void *method_00;
  void *method_01;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  CreateRoomRequest *extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  CreateRoomRequest *extraout_r2_03;
  void *method_02;
  System_String *pSVar15;
  int iVar16;
  void *pvVar17;
  Task *pTVar18;
  void *pvVar19;
  undefined *puVar20;
  undefined4 uVar21;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_05;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect position_00;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect position_01;
  float extraout_s0_04;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect position_02;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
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
  float fVar22;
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
  float fVar23;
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
  float fVar24;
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
  float fVar25;
  float extraout_s7_09;
  float extraout_s7_10;
  float extraout_s7_11;
  float extraout_s7_12;
  float extraout_s7_13;
  float extraout_s7_14;
  float extraout_s7_15;
  void *pvVar26;
  void *pvVar27;
  undefined1 auStackY_3d0 [128];
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  int iStack_2f8;
  undefined1 auStack_2f4 [4];
  void *pvStack_2f0;
  undefined *puStack_2dc;
  undefined *puStack_2d8;
  int *piStack_2d4;
  undefined *puStack_2d0;
  undefined1 *puStack_2cc;
  System_String *pSStack_2c0;
  void *pvStack_2bc;
  undefined4 uStack_2b8;
  void *pvStack_2b4;
  int aiStack_268 [2];
  void *pvStack_22c;
  System_String *pSStack_208;
  void *pvStack_204;
  undefined4 uStack_200;
  void *pvStack_1fc;
  System_String *pSStack_1f8;
  void *pvStack_1f4;
  undefined4 uStack_1f0;
  void *pvStack_1ec;
  System_String *pSStack_1e8;
  void *pvStack_1e4;
  undefined4 uStack_1e0;
  void *pvStack_1dc;
  undefined4 uStack_1d8;
  void *pvStack_1d4;
  undefined4 uStack_1d0;
  void *pvStack_1cc;
  undefined4 uStack_1c8;
  void *pvStack_1c4;
  undefined4 uStack_1c0;
  void *pvStack_1bc;
  System_String *pSStack_1b8;
  void *pvStack_1b4;
  undefined4 uStack_1b0;
  void *pvStack_1ac;
  undefined4 uStack_1a8;
  void *pvStack_1a4;
  undefined4 uStack_1a0;
  void *pvStack_19c;
  undefined4 uStack_198;
  void *pvStack_194;
  undefined4 uStack_190;
  void *pvStack_18c;
  System_String *pSStack_188;
  void *pvStack_184;
  undefined4 uStack_180;
  void *pvStack_17c;
  System_String *pSStack_178;
  void *pvStack_174;
  undefined4 uStack_170;
  void *pvStack_16c;
  System_String *pSStack_168;
  void *pvStack_164;
  undefined4 uStack_160;
  void *pvStack_15c;
  System_String *pSStack_158;
  void *pvStack_154;
  undefined4 uStack_150;
  void *pvStack_14c;
  System_String *pSStack_148;
  void *pvStack_144;
  undefined4 uStack_140;
  void *pvStack_13c;
  int iStack_138;
  System_String *pSStack_134;
  void *pvStack_130;
  undefined4 uStack_12c;
  void *pvStack_128;
  int iStack_124;
  System_String *pSStack_120;
  void *pvStack_11c;
  undefined4 uStack_118;
  void *pvStack_114;
  int iStack_110;
  System_String *pSStack_10c;
  void *pvStack_108;
  undefined4 uStack_104;
  void *pvStack_100;
  int iStack_fc;
  System_String *pSStack_f8;
  void *pvStack_f4;
  undefined4 uStack_f0;
  void *pvStack_ec;
  System_String *pSStack_e8;
  void *pvStack_e4;
  undefined4 uStack_e0;
  void *pvStack_dc;
  undefined4 uStack_d8;
  void *pvStack_d4;
  undefined4 uStack_d0;
  void *pvStack_cc;
  undefined4 uStack_c8;
  void *pvStack_c4;
  undefined4 uStack_c0;
  void *pvStack_bc;
  undefined4 uStack_b8;
  void *pvStack_b4;
  undefined4 uStack_b0;
  void *pvStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  RobotUIScript *pRStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  Task *pTStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar5 = cRam0141ec9c;
  puStack_6c = (undefined1 *)(aiStack_268 + 2);
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125bad8;
  puStack_70 = &UNK_0026340f;
  pRStack_a0 = __this;
  puStack_74 = auStack_68 + 0x60;
  __this_01.m_XMin = (float)__Unwind_SjLj_Register(auStack_94);
  __this_01.m_YMin = (float)extraout_var._0_4_;
  __this_01.m_Width = (float)extraout_var._4_4_;
  __this_01.m_Height = (float)extraout_var._8_4_;
  fVar22 = extraout_s4;
  fVar23 = extraout_s5;
  fVar24 = extraout_s6;
  fVar25 = extraout_s7;
  if (cVar5 == '\0') {
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x454);
    *(undefined4 *)PTR_DAT_0127f520 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025f);
    *(undefined4 *)PTR_DAT_0127f4d8 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x551);
    *(undefined4 *)PTR_DAT_0127f67c = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x552);
    *(undefined4 *)PTR_DAT_0127f680 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x553);
    *(undefined4 *)PTR_DAT_0127f684 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x554);
    *(undefined4 *)PTR_DAT_0127f688 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x555);
    *(undefined4 *)PTR_DAT_0127f68c = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x556);
    *(undefined4 *)PTR_DAT_0127f690 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x557);
    *(undefined4 *)PTR_DAT_0127f694 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x558);
    *(undefined4 *)PTR_DAT_0127f698 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x54d);
    *(undefined4 *)PTR_DAT_0127f66c = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x559);
    *(undefined4 *)PTR_DAT_0127f69c = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x55a);
    *(undefined4 *)PTR_DAT_0127f6a0 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x55b);
    *(undefined4 *)PTR_DAT_0127f6a4 = uVar8;
    pTStack_90 = (Task *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x55c);
    __this_01.m_YMin = (float)extraout_var_00._0_4_;
    __this_01.m_Width = (float)extraout_var_00._4_4_;
    __this_01.m_Height = (float)extraout_var_00._8_4_;
    __this_01.m_XMin = extraout_s0;
    cRam0141ec9c = '\x01';
    *(undefined4 *)PTR_DAT_0127f6a8 = uVar8;
    fVar22 = extraout_s4_00;
    fVar23 = extraout_s5_00;
    fVar24 = extraout_s6_00;
    fVar25 = extraout_s7_00;
  }
  pSVar15 = (System_String *)0x0;
  pvVar26 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvVar27 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_c8 = 0;
  uStack_d8 = 0;
  pSStack_e8 = (System_String *)0x0;
  pTStack_90 = (Task *)0xffffffff;
  pvStack_e4 = pvVar26;
  uStack_e0 = uVar8;
  pvStack_dc = pvVar27;
  pvStack_d4 = pvVar26;
  uStack_d0 = uVar8;
  pvStack_cc = pvVar27;
  pvStack_c4 = pvVar26;
  uStack_c0 = uVar8;
  pvStack_bc = pvVar27;
  pvStack_b4 = pvVar26;
  uStack_b0 = uVar8;
  pvStack_ac = pvVar27;
  UnityEngine.Rect::_ctor(__this_01,fVar22,fVar23,fVar24,fVar25,&pSStack_e8);
  puVar20 = PTR_DAT_0127c248;
  pvVar19 = pRStack_a0->startUserID;
  if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
    pTStack_90 = (Task *)0xffffffff;
    __this_01.m_XMin = (float)func_0x00e97f1c();
    __this_01.m_YMin = (float)extraout_var_01._0_4_;
    __this_01.m_Width = (float)extraout_var_01._4_4_;
    __this_01.m_Height = (float)extraout_var_01._8_4_;
  }
  pTStack_90 = (Task *)0xffffffff;
  pSVar9 = UnityEngine.GUI::TextField((void *)0x0,__this_01,pSStack_e8,pvStack_e4);
  pRStack_a0->startUserID = pSVar9;
  pTStack_90 = (Task *)0xffffffff;
  pSStack_f8 = pSVar15;
  pvStack_f4 = pvVar26;
  uStack_f0 = uVar8;
  pvStack_ec = pvVar27;
  UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pSStack_f8);
  puVar1 = PTR_DAT_0127c318;
  pTVar18 = (Task *)0x0;
  puVar6 = puVar20;
  if (pRStack_a0->robotStatistics == (RobotStatistics *)0x0) {
LAB_002634fa:
    puVar20 = puVar6;
    pvStack_22c = pvVar19;
    pTStack_90 = (Task *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_fc = pRStack_a0->robotStatistics->robotLoginNumber;
    pTStack_90 = (Task *)0xffffffff;
    pvVar19 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_fc);
    puVar2 = PTR_DAT_0127c380;
    position.m_YMin = (float)extraout_var_02._0_4_;
    position.m_Width = (float)extraout_var_02._4_4_;
    position.m_Height = (float)extraout_var_02._8_4_;
    position.m_XMin = extraout_s0_00;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      pTStack_90 = (Task *)0xffffffff;
      position.m_XMin = (float)func_0x00e97f1c();
      position.m_YMin = (float)extraout_var_03._0_4_;
      position.m_Width = (float)extraout_var_03._4_4_;
      position.m_Height = (float)extraout_var_03._8_4_;
    }
    uVar21 = 0;
    pTStack_90 = (Task *)0xffffffff;
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f67c,pvVar19,(void *)0x0);
    pTStack_90 = (Task *)0xffffffff;
    UnityEngine.GUI::Label((void *)0x0,position,pSStack_f8,pvStack_f4);
    pTStack_90 = (Task *)0xffffffff;
    pSStack_10c = pSVar15;
    pvStack_108 = pvVar26;
    uStack_104 = uVar8;
    pvStack_100 = pvVar27;
    UnityEngine.Rect::_ctor(position,left_00,top_00,width_00,height_00,&pSStack_10c);
    pTVar18 = (Task *)puVar1;
    pvVar19 = (void *)0xffffffff;
    if (pRStack_a0->robotStatistics == (RobotStatistics *)0x0) goto LAB_002634fa;
    iStack_110 = pRStack_a0->robotStatistics->robotInGameNumber;
    iVar16 = -1;
    pTStack_90 = (Task *)0xffffffff;
    pvVar19 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_110);
    position_00.m_YMin = (float)extraout_var_04._0_4_;
    position_00.m_Width = (float)extraout_var_04._4_4_;
    position_00.m_Height = (float)extraout_var_04._8_4_;
    position_00.m_XMin = extraout_s0_01;
    pTStack_90 = (Task *)0xffffffff;
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f680,pvVar19,(void *)0x0);
    pTStack_90 = (Task *)0xffffffff;
    UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_10c,pvStack_108);
    pTStack_90 = (Task *)0xffffffff;
    pSStack_120 = pSVar15;
    pvStack_11c = pvVar26;
    uStack_118 = uVar8;
    pvStack_114 = pvVar27;
    UnityEngine.Rect::_ctor(position_00,left_01,top_01,width_01,height_01,&pSStack_120);
    if (pRStack_a0->robotStatistics == (RobotStatistics *)0x0) {
      pTStack_90 = (Task *)0xffffffff;
      position_02.m_XMin = (float)func_0x00e899f0();
      position_02.m_YMin = (float)extraout_var_11._0_4_;
      position_02.m_Width = (float)extraout_var_11._4_4_;
      position_02.m_Height = (float)extraout_var_11._8_4_;
      fVar22 = extraout_s4_08;
      fVar23 = extraout_s5_08;
      fVar24 = extraout_s6_08;
      fVar25 = extraout_s7_08;
LAB_00262f3a:
      pTVar18 = (Task *)0x0;
      pvStack_22c = (void *)0x0;
      pSStack_1b8 = pSVar15;
      pvStack_1b4 = pvVar26;
      uStack_1b0 = uVar8;
      pvStack_1ac = pvVar27;
      iStack_9c = iVar16;
      pTStack_90 = (Task *)uVar21;
      UnityEngine.Rect::_ctor(position_02,fVar22,fVar23,fVar24,fVar25,&pSStack_1b8);
      if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar20 + 0x60) == 0))
      {
        pTStack_90 = (Task *)0xffffffff;
        position_02.m_XMin = (float)func_0x00e97f1c();
        position_02.m_YMin = (float)extraout_var_12._0_4_;
        position_02.m_Width = (float)extraout_var_12._4_4_;
        position_02.m_Height = (float)extraout_var_12._8_4_;
      }
      pvVar19 = pvStack_1ac;
      pTStack_90 = (Task *)0xffffffff;
      bVar7 = UnityEngine.GUI::Button((void *)0x0,position_02,pSStack_1b8,pvStack_1b4);
      iVar16 = iStack_9c;
      fVar22 = extraout_s4_09;
      fVar23 = extraout_s5_09;
      fVar24 = extraout_s6_09;
      fVar25 = extraout_s7_09;
      if (bVar7) {
        puVar6 = puVar20;
        if (pRStack_a0->robots == (void *)0x0) goto LAB_002634fa;
        pTStack_90 = (Task *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1c8,pRStack_a0->robots);
        puVar4 = PTR_DAT_0127f66c;
        puVar3 = PTR_DAT_0127f338;
        puVar6 = PTR_DAT_0127f2e8;
        puVar1 = PTR_DAT_0127ed10;
        uStack_c8 = uStack_1c8;
        pvStack_c4 = pvStack_1c4;
        uStack_c0 = uStack_1c0;
        pvStack_bc = pvStack_1bc;
        while( true ) {
          pTStack_90 = (Task *)0x11;
          bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_c8,*(void **)puVar6);
          if (!bVar7) break;
          pTStack_90 = (Task *)0x12;
          pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_c8,*(void **)puVar3);
          if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
            pTStack_90 = (Task *)0xa;
            func_0x00e899f0();
            pUVar10 = extraout_r2_02;
          }
          if (pUVar10[1].maxWidth == pUVar10[1].minHeight) {
            pSVar9 = (System_String *)pUVar10->maxWidth;
            iVar16 = *(int *)puVar2;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              pTStack_90 = (Task *)0xb;
              func_0x00e97f1c();
            }
            pTStack_90 = (Task *)0xc;
            pSVar9 = System.String::Concat((void *)0x0,pSVar9,*(System_String **)puVar4,(void *)0x0)
            ;
            pTStack_90 = (Task *)0xd;
            pCVar11 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar1);
            pTStack_90 = (Task *)0xe;
            CreateRoomRequest::_ctor(pCVar11,pSVar9,-1,3,false,0,0,1,500,0,0xb,(void *)0x0);
            pNVar12 = (NetworkManager *)pUVar10->minWidth;
            if (pNVar12 == (NetworkManager *)0x0) {
              pTStack_90 = (Task *)0xf;
              pNVar12 = (NetworkManager *)func_0x00e899f0();
              pCVar11 = extraout_r2_03;
            }
            pTStack_90 = (Task *)0x10;
            NetworkManager::SendRequest(pNVar12,pCVar11,(void *)0x0);
          }
        }
        iVar16 = 0x30b;
        while( true ) {
          pTVar18 = (Task *)0xffffffff;
          uStack_1d8 = uStack_c8;
          pvStack_1d4 = pvStack_c4;
          uStack_1d0 = uStack_c0;
          pvStack_1cc = pvStack_bc;
          pTStack_90 = (Task *)0xffffffff;
          iVar14 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
          if (iVar14 == 0) break;
          pTStack_90 = (Task *)0xffffffff;
          func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
          pTStack_90 = (Task *)0xffffffff;
          position_02.m_XMin = (float)(*(code *)*puStack_a4)(uStack_a8);
          position_02.m_YMin = (float)extraout_var_14._0_4_;
          position_02.m_Width = (float)extraout_var_14._4_4_;
          position_02.m_Height = (float)extraout_var_14._8_4_;
          fVar22 = extraout_s4_11;
          fVar23 = extraout_s5_11;
          fVar24 = extraout_s6_11;
          fVar25 = extraout_s7_11;
          if (iVar16 == 0x30b) {
            iVar16 = 0;
            goto LAB_00263208;
          }
          if (pvStack_22c == (void *)0x0) {
            pvStack_22c = (void *)0x0;
            goto LAB_00263208;
          }
          pTStack_90 = (Task *)0xffffffff;
          func_0x00237844(pvStack_22c);
          pvVar19 = pvStack_22c;
          if (iStack_88 != 1) goto LAB_00263510;
          puVar13 = (undefined4 *)___cxa_begin_catch();
          pvStack_22c = (void *)*puVar13;
          pTStack_90 = (Task *)0xffffffff;
          ___cxa_end_catch();
          iVar16 = iStack_9c;
        }
      }
      else {
LAB_00263208:
        pTStack_90 = (Task *)0xffffffff;
        pSStack_1e8 = pSVar15;
        pvStack_1e4 = pvVar26;
        uStack_1e0 = uVar8;
        pvStack_1dc = pvVar27;
        iStack_98 = iVar16;
        UnityEngine.Rect::_ctor(position_02,fVar22,fVar23,fVar24,fVar25,&pSStack_1e8);
        if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
          pTStack_90 = (Task *)0xffffffff;
          position_02.m_XMin = (float)func_0x00e97f1c();
          position_02.m_YMin = (float)extraout_var_15._0_4_;
          position_02.m_Width = (float)extraout_var_15._4_4_;
          position_02.m_Height = (float)extraout_var_15._8_4_;
        }
        pTStack_90 = (Task *)0xffffffff;
        bVar7 = UnityEngine.GUI::Button((void *)0x0,position_02,pSStack_1e8,pvStack_1e4);
        fVar22 = extraout_s4_12;
        fVar23 = extraout_s5_12;
        fVar24 = extraout_s6_12;
        fVar25 = extraout_s7_12;
        if (bVar7) {
          pvVar17 = pRStack_a0->tasks;
          pTStack_90 = (Task *)0xffffffff;
          pTVar18 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
          position_02.m_YMin = (float)extraout_var_16._0_4_;
          position_02.m_Width = (float)extraout_var_16._4_4_;
          position_02.m_Height = (float)extraout_var_16._8_4_;
          position_02.m_XMin = extraout_s0_05;
          pTStack_90 = (Task *)0xffffffff;
          System.Object::_ctor(pTVar18,(void *)0x0);
          pTVar18->taskID = 0x65;
          pvVar19 = (void *)0xffffffff;
          if (pvVar17 == (void *)0x0) goto LAB_0026350a;
          pTStack_90 = (Task *)0xffffffff;
          System.Collections.Generic.Queue<Task>::Enqueue
                    (pvVar17,pTVar18,*(void **)PTR_DAT_0127f4d8);
          fVar22 = extraout_s4_13;
          fVar23 = extraout_s5_13;
          fVar24 = extraout_s6_13;
          fVar25 = extraout_s7_13;
        }
        pTStack_90 = (Task *)0xffffffff;
        pSStack_1f8 = pSVar15;
        pvStack_1f4 = pvVar26;
        uStack_1f0 = uVar8;
        pvStack_1ec = pvVar27;
        UnityEngine.Rect::_ctor(position_02,fVar22,fVar23,fVar24,fVar25,&pSStack_1f8);
        if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
          pTStack_90 = (Task *)0xffffffff;
          position_02.m_XMin = (float)func_0x00e97f1c();
          position_02.m_YMin = (float)extraout_var_17._0_4_;
          position_02.m_Width = (float)extraout_var_17._4_4_;
          position_02.m_Height = (float)extraout_var_17._8_4_;
        }
        pTStack_90 = (Task *)0xffffffff;
        bVar7 = UnityEngine.GUI::Button((void *)0x0,position_02,pSStack_1f8,pvStack_1f4);
        fVar22 = extraout_s4_14;
        fVar23 = extraout_s5_14;
        fVar24 = extraout_s6_14;
        fVar25 = extraout_s7_14;
        if (bVar7) {
          pTStack_90 = (Task *)0xffffffff;
          RefreshRoomList(pRStack_a0,(void *)0xffffffff);
          fVar22 = extraout_s4_15;
          fVar23 = extraout_s5_15;
          fVar24 = extraout_s6_15;
          fVar25 = extraout_s7_15;
        }
        pTVar18 = (Task *)0x0;
        pTStack_90 = (Task *)0xffffffff;
        pSStack_208 = pSVar15;
        pvStack_204 = pvVar26;
        uStack_200 = uVar8;
        pvStack_1fc = pvVar27;
        UnityEngine.Rect::_ctor(position_02,fVar22,fVar23,fVar24,fVar25,&pSStack_208);
        if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
          pTStack_90 = (Task *)0xffffffff;
          position_02.m_XMin = (float)func_0x00e97f1c();
          position_02.m_YMin = (float)extraout_var_18._0_4_;
          position_02.m_Width = (float)extraout_var_18._4_4_;
          position_02.m_Height = (float)extraout_var_18._8_4_;
        }
        pvVar19 = pvStack_1fc;
        pTStack_90 = (Task *)0xffffffff;
        bVar7 = UnityEngine.GUI::Button((void *)0x0,position_02,pSStack_208,pvStack_204);
        if (!bVar7) {
LAB_002634de:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        puVar6 = puVar20;
        if (pRStack_a0->robots == (void *)0x0) goto LAB_002634fa;
        pTStack_90 = (Task *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d8,pRStack_a0->robots);
        puVar6 = PTR_DAT_0127f338;
        puVar1 = PTR_DAT_0127f2e8;
        while( true ) {
          pTStack_90 = (Task *)0x14;
          bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_d8,*(void **)puVar1);
          if (!bVar7) break;
          pTStack_90 = (Task *)0x15;
          robot = (RobotUIScript *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_d8,*(void **)puVar6);
          pTStack_90 = (Task *)0x13;
          MasterStartGame(robot,(Robot *)robot,method_02);
        }
        pTVar18 = (Task *)0xffffffff;
        pTStack_90 = (Task *)0xffffffff;
        iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
        if (iVar16 != 0) {
          pTStack_90 = (Task *)0xffffffff;
          func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
          pTStack_90 = (Task *)0xffffffff;
          (*(code *)*puStack_a4)(uStack_a8);
          goto LAB_002634de;
        }
      }
    }
    else {
      iStack_124 = pRStack_a0->robotStatistics->robotInRoomWaitingNumber;
      pTStack_90 = (Task *)0xffffffff;
      pvVar19 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_124);
      position_01.m_YMin = (float)extraout_var_05._0_4_;
      position_01.m_Width = (float)extraout_var_05._4_4_;
      position_01.m_Height = (float)extraout_var_05._8_4_;
      position_01.m_XMin = extraout_s0_02;
      pTStack_90 = (Task *)0xffffffff;
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f684,pvVar19,(void *)0x0);
      pvVar19 = pvStack_114;
      pTStack_90 = (Task *)0xffffffff;
      UnityEngine.GUI::Label((void *)0x0,position_01,pSStack_120,pvStack_11c);
      pTStack_90 = (Task *)0xffffffff;
      pSStack_134 = pSVar15;
      pvStack_130 = pvVar26;
      uStack_12c = uVar8;
      pvStack_128 = pvVar27;
      UnityEngine.Rect::_ctor(position_01,left_02,top_02,width_02,height_02,&pSStack_134);
      puVar6 = (undefined *)0x43480000;
      if (pRStack_a0->robotStatistics == (RobotStatistics *)0x0) goto LAB_002634fa;
      iStack_138 = pRStack_a0->robotStatistics->robotIdleNumber;
      pTStack_90 = (Task *)0xffffffff;
      pvVar19 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_138);
      position_02.m_YMin = (float)extraout_var_06._0_4_;
      position_02.m_Width = (float)extraout_var_06._4_4_;
      position_02.m_Height = (float)extraout_var_06._8_4_;
      position_02.m_XMin = extraout_s0_03;
      pTStack_90 = (Task *)0xffffffff;
      System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f688,pvVar19,(void *)0x0);
      pTStack_90 = (Task *)0xffffffff;
      UnityEngine.GUI::Label((void *)0x0,position_02,pSStack_134,pvStack_130);
      pTStack_90 = (Task *)0xffffffff;
      pSStack_148 = pSVar15;
      pvStack_144 = pvVar26;
      uStack_140 = uVar8;
      pvStack_13c = pvVar27;
      UnityEngine.Rect::_ctor(position_02,left_03,top_03,width_03,height_03,&pSStack_148);
      pTStack_90 = (Task *)0xffffffff;
      UnityEngine.GUI::Label((void *)0x0,position_02,pSStack_148,pvStack_144);
      pTStack_90 = (Task *)0xffffffff;
      pSStack_158 = pSVar15;
      pvStack_154 = pvVar26;
      uStack_150 = uVar8;
      pvStack_14c = pvVar27;
      UnityEngine.Rect::_ctor(position_02,left_04,top_04,width_04,height_04,&pSStack_158);
      pTStack_90 = (Task *)0xffffffff;
      bVar7 = UnityEngine.GUI::Button((void *)0x0,position_02,pSStack_158,pvStack_154);
      fVar22 = extraout_s4_01;
      fVar23 = extraout_s5_01;
      fVar24 = extraout_s6_01;
      fVar25 = extraout_s7_01;
      if (bVar7) {
        pTStack_90 = (Task *)0xffffffff;
        LoginUsers(pRStack_a0,1,method_00);
        fVar22 = extraout_s4_02;
        fVar23 = extraout_s5_02;
        fVar24 = extraout_s6_02;
        fVar25 = extraout_s7_02;
      }
      pTStack_90 = (Task *)0xffffffff;
      pSStack_168 = pSVar15;
      pvStack_164 = pvVar26;
      uStack_160 = uVar8;
      pvStack_15c = pvVar27;
      UnityEngine.Rect::_ctor(position_02,fVar22,fVar23,fVar24,fVar25,&pSStack_168);
      if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar20 + 0x60) == 0))
      {
        pTStack_90 = (Task *)0xffffffff;
        position_02.m_XMin = (float)func_0x00e97f1c();
        position_02.m_YMin = (float)extraout_var_07._0_4_;
        position_02.m_Width = (float)extraout_var_07._4_4_;
        position_02.m_Height = (float)extraout_var_07._8_4_;
      }
      pTStack_90 = (Task *)0xffffffff;
      bVar7 = UnityEngine.GUI::Button((void *)0x0,position_02,pSStack_168,pvStack_164);
      fVar22 = extraout_s4_03;
      fVar23 = extraout_s5_03;
      fVar24 = extraout_s6_03;
      fVar25 = extraout_s7_03;
      if (bVar7) {
        pTStack_90 = (Task *)0xffffffff;
        LoginUsers(pRStack_a0,10,method_01);
        fVar22 = extraout_s4_04;
        fVar23 = extraout_s5_04;
        fVar24 = extraout_s6_04;
        fVar25 = extraout_s7_04;
      }
      pTVar18 = (Task *)0x0;
      pTStack_90 = (Task *)0xffffffff;
      pSStack_178 = pSVar15;
      pvStack_174 = pvVar26;
      uStack_170 = uVar8;
      pvStack_16c = pvVar27;
      UnityEngine.Rect::_ctor(position_02,fVar22,fVar23,fVar24,fVar25,&pSStack_178);
      if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar20 + 0x60) == 0))
      {
        pTStack_90 = (Task *)0xffffffff;
        position_02.m_XMin = (float)func_0x00e97f1c();
        position_02.m_YMin = (float)extraout_var_08._0_4_;
        position_02.m_Width = (float)extraout_var_08._4_4_;
        position_02.m_Height = (float)extraout_var_08._8_4_;
      }
      pTStack_90 = (Task *)0xffffffff;
      bVar7 = UnityEngine.GUI::Button((void *)0x0,position_02,pSStack_178,pvStack_174);
      fVar22 = extraout_s4_05;
      fVar23 = extraout_s5_05;
      fVar24 = extraout_s6_05;
      fVar25 = extraout_s7_05;
      if (bVar7) {
        pvVar17 = pRStack_a0->tasks;
        pTStack_90 = (Task *)0xffffffff;
        pTVar18 = (Task *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f520);
        position_02.m_YMin = (float)extraout_var_09._0_4_;
        position_02.m_Width = (float)extraout_var_09._4_4_;
        position_02.m_Height = (float)extraout_var_09._8_4_;
        position_02.m_XMin = extraout_s0_04;
        pTStack_90 = (Task *)0xffffffff;
        System.Object::_ctor(pTVar18,(void *)0x0);
        pTVar18->taskID = 100;
        pvVar19 = (void *)0xffffffff;
        puVar6 = puVar20;
        if (pvVar17 == (void *)0x0) goto LAB_002634fa;
        pTStack_90 = (Task *)0xffffffff;
        System.Collections.Generic.Queue<Task>::Enqueue(pvVar17,pTVar18,*(void **)PTR_DAT_0127f4d8);
        fVar22 = extraout_s4_06;
        fVar23 = extraout_s5_06;
        fVar24 = extraout_s6_06;
        fVar25 = extraout_s7_06;
      }
      iVar16 = 0;
      pTStack_90 = (Task *)0xffffffff;
      pSStack_188 = pSVar15;
      pvStack_184 = pvVar26;
      uStack_180 = uVar8;
      pvStack_17c = pvVar27;
      UnityEngine.Rect::_ctor(position_02,fVar22,fVar23,fVar24,fVar25,&pSStack_188);
      if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar20 + 0x60) == 0))
      {
        pTStack_90 = (Task *)0xffffffff;
        position_02.m_XMin = (float)func_0x00e97f1c();
        position_02.m_YMin = (float)extraout_var_10._0_4_;
        position_02.m_Width = (float)extraout_var_10._4_4_;
        position_02.m_Height = (float)extraout_var_10._8_4_;
      }
      pvVar19 = pvStack_17c;
      uVar21 = 0xffffffff;
      pTStack_90 = (Task *)0xffffffff;
      bVar7 = UnityEngine.GUI::Button((void *)0x0,position_02,pSStack_188,pvStack_184);
      fVar22 = extraout_s4_07;
      fVar23 = extraout_s5_07;
      fVar24 = extraout_s6_07;
      fVar25 = extraout_s7_07;
      if (!bVar7) goto LAB_00262f3a;
      puVar6 = puVar20;
      if (pRStack_a0->robots == (void *)0x0) goto LAB_002634fa;
      pTStack_90 = (Task *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_198,pRStack_a0->robots);
      puVar4 = PTR_DAT_0127f66c;
      puVar3 = PTR_DAT_0127f338;
      puVar6 = PTR_DAT_0127f2e8;
      puVar1 = PTR_DAT_0127ed10;
      uStack_b8 = uStack_198;
      pvStack_b4 = pvStack_194;
      uStack_b0 = uStack_190;
      pvStack_ac = pvStack_18c;
      while( true ) {
        pTStack_90 = (Task *)0x8;
        bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_b8,*(void **)puVar6);
        if (!bVar7) break;
        pTStack_90 = (Task *)0x9;
        pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_b8,*(void **)puVar3);
        if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
          pTStack_90 = (Task *)0x1;
          func_0x00e899f0();
          pUVar10 = extraout_r2_00;
        }
        if (pUVar10[1].maxWidth == pUVar10[1].minHeight) {
          pSVar9 = (System_String *)pUVar10->maxWidth;
          iVar16 = *(int *)puVar2;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            pTStack_90 = (Task *)0x2;
            func_0x00e97f1c();
          }
          pTStack_90 = (Task *)0x3;
          pSVar9 = System.String::Concat((void *)0x0,pSVar9,*(System_String **)puVar4,(void *)0x0);
          pTStack_90 = (Task *)0x4;
          pCVar11 = (CreateRoomRequest *)func_0x00e919f4(*(undefined4 *)puVar1);
          pTStack_90 = (Task *)0x5;
          CreateRoomRequest::_ctor(pCVar11,pSVar9,-1,2,false,0,0,1,500,0,0xb,(void *)0x0);
          pNVar12 = (NetworkManager *)pUVar10->minWidth;
          if (pNVar12 == (NetworkManager *)0x0) {
            pTStack_90 = (Task *)0x6;
            pNVar12 = (NetworkManager *)func_0x00e899f0();
            pCVar11 = extraout_r2_01;
          }
          pTStack_90 = (Task *)0x7;
          NetworkManager::SendRequest(pNVar12,pCVar11,(void *)0x0);
        }
      }
      pvStack_22c = (void *)0x0;
      uVar21 = 0xffffffff;
      pTVar18 = (Task *)0xffffffff;
      uStack_1a8 = uStack_b8;
      pvStack_1a4 = pvStack_b4;
      uStack_1a0 = uStack_b0;
      pvStack_19c = pvStack_ac;
      pTStack_90 = (Task *)0xffffffff;
      iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
      if (iVar16 != 0) {
        pTStack_90 = (Task *)0xffffffff;
        func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
        pTStack_90 = (Task *)0xffffffff;
        position_02.m_XMin = (float)(*(code *)*puStack_a4)(uStack_a8);
        position_02.m_YMin = (float)extraout_var_13._0_4_;
        position_02.m_Width = (float)extraout_var_13._4_4_;
        position_02.m_Height = (float)extraout_var_13._8_4_;
        iVar16 = 0;
        fVar22 = extraout_s4_10;
        fVar23 = extraout_s5_10;
        fVar24 = extraout_s6_10;
        fVar25 = extraout_s7_10;
        goto LAB_00262f3a;
      }
    }
  }
  pTStack_90 = pTVar18;
  func_0x00e899f0();
  pvVar19 = pvStack_22c;
LAB_0026350a:
  pTStack_90 = pvVar19;
  uStack_8c = func_0x00e899f0();
LAB_00263510:
  pTStack_90 = (Task *)0xffffffff;
  iStack_2f8 = __Unwind_SjLj_Resume(uStack_8c);
  cVar5 = cRam0141eca0;
  aiStack_268[0] = (int)(auStack_68 + 0x60) * 8;
  aiStack_268[1] = 0x26351b;
  piStack_2d4 = aiStack_268;
  puStack_2cc = auStackY_3d0 + 0x80;
  puStack_2dc = PTR____gxx_personality_sj0_0127c070;
  puStack_2d8 = &UNK_0125bb10;
  puStack_2d0 = &UNK_00263757;
  pSStack_2c0 = pSVar15;
  pvStack_2bc = pvVar26;
  uStack_2b8 = uVar8;
  pvStack_2b4 = pvVar27;
  __Unwind_SjLj_Register(auStack_2f4);
  if (cVar5 == '\0') {
    pvVar19 = (void *)0xffffffff;
    pvStack_2f0 = (void *)0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    pvStack_2f0 = (void *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x45a);
    *(undefined4 *)PTR_DAT_0127f388 = uVar8;
    pvStack_2f0 = (void *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    pvStack_2f0 = (void *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025b);
    *(undefined4 *)PTR_DAT_0127f410 = uVar8;
    pvStack_2f0 = (void *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025c);
    *(undefined4 *)PTR_DAT_0127f338 = uVar8;
    pvStack_2f0 = (void *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000025d);
    *(undefined4 *)PTR_DAT_0127f2e8 = uVar8;
    pvStack_2f0 = (void *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar8;
    pvStack_2f0 = (void *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x55d);
    cRam0141eca0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f6ac = uVar8;
  }
  uStack_30c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_308 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_304 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_310 = 0;
  if (*(void **)(iStack_2f8 + 0x10) == (void *)0x0) {
    pvStack_2f0 = (void *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pvStack_2f0 = (void *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_320,*(void **)(iStack_2f8 + 0x10));
    puVar3 = PTR_DAT_0127f6ac;
    puVar2 = PTR_DAT_0127f338;
    puVar6 = PTR_DAT_0127f2e8;
    puVar1 = PTR_DAT_0127ea98;
    puVar20 = PTR_DAT_0127c380;
    uStack_310 = uStack_320;
    uStack_30c = uStack_31c;
    uStack_308 = uStack_318;
    uStack_304 = uStack_314;
    while( true ) {
      pvStack_2f0 = (void *)0x6;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_310,*(void **)puVar6);
      if (!bVar7) break;
      pvStack_2f0 = (void *)0x7;
      pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_310,*(void **)puVar2);
      if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
        pvStack_2f0 = (void *)0x1;
        func_0x00e899f0();
        pUVar10 = extraout_r1;
      }
      if ((NetworkManager *)pUVar10->minWidth != (NetworkManager *)0x0) {
        pvStack_2f0 = (void *)0x2;
        NetworkManager::CloseRobotConnection((NetworkManager *)pUVar10->minWidth,(void *)0x0);
        pSVar15 = (System_String *)pUVar10->maxWidth;
        if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
          pvStack_2f0 = (void *)0x3;
          func_0x00e97f1c();
        }
        pvStack_2f0 = (void *)0x4;
        pSVar15 = System.String::Concat
                            ((void *)0x0,*(System_String **)puVar1,pSVar15,*(System_String **)puVar3
                             ,(void *)0x0);
        pvStack_2f0 = (void *)0x5;
        UnityEngine.Debug::Log((void *)0x0,pSVar15,(void *)0x0);
      }
    }
    puVar20 = (undefined *)0x0;
    pvVar19 = (void *)0xffffffff;
    pvStack_2f0 = (void *)0xffffffff;
    iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f388);
    if (iVar16 != 0) {
      pvStack_2f0 = (void *)0xffffffff;
      func_0x00e97d9c(&uStack_300,0,*(undefined4 *)PTR_DAT_0127c314);
      pvStack_2f0 = (void *)0xffffffff;
      (*(code *)*puStack_2fc)(uStack_300);
      if (cRam0141ec7c == '\0') {
        pvStack_2f0 = (void *)0xffffffff;
        uVar8 = func_0x00e8e7f8(0x2e8);
        *(undefined4 *)PTR_DAT_0127d290 = uVar8;
        cRam0141ec7c = '\x01';
      }
      if (*(char *)(iStack_2f8 + 0x34) != '\0') {
        *(undefined1 *)(iStack_2f8 + 0x34) = 0;
      }
      __Unwind_SjLj_Unregister(auStack_2f4);
      return;
    }
  }
  pvStack_2f0 = pvVar19;
  func_0x00e899f0();
  pvStack_2f0 = (void *)0xffffffff;
  func_0x00237844(puVar20);
  pvStack_2f0 = (void *)0xffffffff;
  iVar16 = __Unwind_SjLj_Resume();
  *(undefined2 *)((int)pvVar19 + 0x2c) = extraout_r2;
  if (cRam0141eca4 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar8 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar8;
    cRam0141eca4 = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar8);
  Timer::_ctor(__this_00,(void *)0x0);
  *(Timer **)(iVar16 + 0x54) = __this_00;
  *(undefined4 *)(iVar16 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar16 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar16 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar16);
  return;
}
