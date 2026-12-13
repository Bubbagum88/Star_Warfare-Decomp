// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__Init (Player_o* __this, const MethodInfo* method);
// RVA 0x67ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::Init(Player *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  Player *pPVar3;
  bool bVar4;
  byte bVar5;
  undefined4 uVar6;
  PlayerVSStatistics *__this_00;
  int iVar7;
  AvatarBuilder *__this_01;
  UnityEngine_GameObject *pUVar8;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Transform *pUVar10;
  void *pvVar11;
  UnityEngine_GUILayoutEntry *pUVar12;
  Weapon *pWVar13;
  int iVar14;
  InputController *__this_02;
  float extraout_r0;
  UnityEngine_Object *pUVar15;
  float extraout_r0_00;
  float extraout_r0_01;
  UnityEngine_Renderer *pUVar16;
  UnityEngine_Material *pUVar17;
  float extraout_r0_02;
  UnityEngine_GameObject *pUVar18;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  Timer *pTVar19;
  UnityEngine_Component *pUVar20;
  undefined4 *puVar21;
  UVOffsetScript *pUVar22;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *method_04;
  UnityEngine_GameObject *__this_03;
  UserState *__this_04;
  UnityEngine_GameObject *pUVar23;
  UnityEngine_GameObject *original;
  UnityEngine_Object *pUVar24;
  UnityEngine_Transform *unaff_r10;
  void **unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float fVar25;
  float extraout_s0_05;
  UnityEngine_Vector3 UVar26;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar27;
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Color __this_05;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  float d_01;
  undefined4 extraout_s3_01;
  UnityEngine_Color __this_06;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  float d_02;
  undefined4 extraout_s3_02;
  UnityEngine_Color __this_07;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  float d_03;
  undefined4 extraout_s3_03;
  UnityEngine_Color __this_08;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  float d_04;
  undefined4 extraout_s3_04;
  float d_05;
  undefined4 extraout_s3_05;
  float d_06;
  undefined4 extraout_s3_06;
  float d_07;
  undefined4 extraout_s3_07;
  float d_08;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar28 [16];
  undefined1 extraout_var_19 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float r;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float r_00;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float r_01;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  float r_02;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float g;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float g_00;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  float g_01;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float g_02;
  float extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  undefined4 extraout_s5_13;
  undefined4 extraout_s5_14;
  float extraout_s5_15;
  undefined4 extraout_s5_16;
  float extraout_s5_17;
  undefined4 extraout_s5_18;
  undefined4 extraout_s5_19;
  float extraout_s5_20;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float b;
  undefined4 extraout_s6_01;
  float b_00;
  undefined4 extraout_s6_02;
  float b_01;
  undefined4 extraout_s6_03;
  float b_02;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  undefined4 extraout_s6_09;
  float a;
  float a_00;
  float a_01;
  float a_02;
  uint uVar29;
  UnityEngine_GameObject *pUVar30;
  ulonglong uVar31;
  undefined8 uVar32;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 b_12;
  UnityEngine_Vector3 b_13;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  UnityEngine_Quaternion rotation_07;
  UnityEngine_Quaternion rotation_08;
  UnityEngine_GameObject *pUStack_410;
  UnityEngine_GameObject *pUStack_40c;
  UnityEngine_GameObject *pUStack_408;
  UnityEngine_GameObject *pUStack_404;
  UnityEngine_GameObject *pUStack_400;
  undefined4 uStack_3fc;
  undefined4 *puStack_3f4;
  UnityEngine_Transform *pUStack_3f0;
  UnityEngine_Object *pUStack_3ec;
  void *apvStack_3e8 [3];
  UnityEngine_GameObject *pUStack_3dc;
  UnityEngine_GameObject *pUStack_3d8;
  UnityEngine_GameObject *pUStack_3d4;
  UnityEngine_Transform UStack_3d0;
  UnityEngine_GameObject *pUStack_3c0;
  UnityEngine_GameObject *pUStack_3bc;
  UnityEngine_GameObject *pUStack_3b8;
  UnityEngine_Transform UStack_3b4;
  UnityEngine_GameObject *pUStack_3a4;
  UnityEngine_GameObject *pUStack_3a0;
  UnityEngine_GameObject *pUStack_39c;
  void *apvStack_398 [2];
  UnityEngine_GameObject *pUStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined1 auStack_380 [8];
  UnityEngine_GameObject *pUStack_378;
  UnityEngine_Transform UStack_374;
  UnityEngine_GameObject *pUStack_364;
  UnityEngine_GameObject *pUStack_360;
  UnityEngine_GameObject *pUStack_35c;
  void *apvStack_358 [2];
  UnityEngine_GameObject *pUStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined1 auStack_340 [8];
  UnityEngine_GameObject *pUStack_338;
  UnityEngine_Transform UStack_334;
  UnityEngine_GameObject *pUStack_324;
  UnityEngine_GameObject *pUStack_320;
  UnityEngine_GameObject *pUStack_31c;
  UnityEngine_Transform UStack_318;
  UnityEngine_GameObject *pUStack_308;
  UnityEngine_GameObject *pUStack_304;
  UnityEngine_GameObject *pUStack_300;
  void *apvStack_2fc [2];
  UnityEngine_GameObject *pUStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined1 auStack_2e4 [8];
  UnityEngine_GameObject *pUStack_2dc;
  undefined1 auStack_2d8 [8];
  UnityEngine_GameObject *pUStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined1 auStack_2c0 [8];
  UnityEngine_GameObject *pUStack_2b8;
  UnityEngine_Transform UStack_2b4;
  UnityEngine_GameObject *pUStack_2a4;
  UnityEngine_GameObject *pUStack_2a0;
  UnityEngine_GameObject *pUStack_29c;
  void *apvStack_298 [2];
  UnityEngine_GameObject *pUStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined1 auStack_280 [8];
  UnityEngine_GameObject *pUStack_278;
  UnityEngine_Transform UStack_274;
  UnityEngine_GameObject *pUStack_264;
  UnityEngine_GameObject *pUStack_260;
  UnityEngine_GameObject *pUStack_25c;
  void *apvStack_258 [2];
  UnityEngine_GameObject *pUStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined1 auStack_240 [8];
  UnityEngine_GameObject *pUStack_238;
  UnityEngine_Transform UStack_234;
  UnityEngine_GameObject *pUStack_224;
  UnityEngine_GameObject *pUStack_220;
  UnityEngine_GameObject *pUStack_21c;
  void *apvStack_218 [2];
  UnityEngine_GameObject *pUStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 auStack_200 [8];
  UnityEngine_GameObject *pUStack_1f8;
  UnityEngine_Transform UStack_1f4;
  UnityEngine_GameObject *pUStack_1e4;
  UnityEngine_GameObject *pUStack_1e0;
  UnityEngine_GameObject *pUStack_1dc;
  void *apvStack_1d8 [2];
  UnityEngine_GameObject *pUStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [8];
  UnityEngine_GameObject *pUStack_1b8;
  UnityEngine_Transform UStack_1b4;
  UnityEngine_GameObject *pUStack_1a4;
  UnityEngine_GameObject *pUStack_1a0;
  UnityEngine_GameObject *pUStack_19c;
  void *apvStack_198 [2];
  UnityEngine_GameObject *pUStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [8];
  UnityEngine_GameObject *pUStack_178;
  UnityEngine_Transform UStack_174;
  UnityEngine_GameObject *pUStack_164;
  UnityEngine_GameObject *pUStack_160;
  UnityEngine_GameObject *pUStack_15c;
  void *apvStack_158 [2];
  UnityEngine_GameObject *pUStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [8];
  UnityEngine_GameObject *pUStack_138;
  undefined1 auStack_134 [20];
  UnityEngine_ReferenceData UStack_120;
  longlong lStack_118;
  UnityEngine_ReferenceData UStack_110;
  UnityEngine_Transform UStack_108;
  uint uStack_f8;
  UnityEngine_GameObject *pUStack_f4;
  UnityEngine_GameObject *pUStack_f0;
  void *pvStack_ec;
  uint uStack_e8;
  UnityEngine_GameObject *pUStack_e4;
  UnityEngine_GameObject *pUStack_e0;
  void *pvStack_dc;
  uint uStack_d8;
  UnityEngine_GameObject *pUStack_d4;
  UnityEngine_GameObject *pUStack_d0;
  void *pvStack_cc;
  uint uStack_c8;
  UnityEngine_GameObject *pUStack_c4;
  UnityEngine_GameObject *pUStack_c0;
  UnityEngine_Transform UStack_bc;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  Player *pPStack_9c;
  UnityEngine_GameObject *pUStack_98;
  undefined1 auStack_94 [4];
  UnityEngine_GameObject *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar2 = cRam0141c508;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pUStack_410;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257e34;
  puStack_70 = &UNK_0006c123;
  pPStack_9c = __this;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x11f);
    *(undefined4 *)PTR_DAT_0127cc5c = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xc3);
    *(undefined4 *)PTR_DAT_0127c9ac = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x120);
    *(undefined4 *)PTR_DAT_0127cb60 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x121);
    *(undefined4 *)PTR_DAT_0127c970 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x122);
    *(undefined4 *)PTR_DAT_0127c974 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000011d);
    *(undefined4 *)PTR_DAT_0127ca7c = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000011e);
    *(undefined4 *)PTR_DAT_0127ca90 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x148);
    *(undefined4 *)PTR_DAT_0127cfe0 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x149);
    *(undefined4 *)PTR_DAT_0127cfe4 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x14a);
    *(undefined4 *)PTR_DAT_0127cfe8 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x14b);
    *(undefined4 *)PTR_DAT_0127cfec = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x14c);
    *(undefined4 *)PTR_DAT_0127cff0 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x14d);
    *(undefined4 *)PTR_DAT_0127cff4 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x14e);
    *(undefined4 *)PTR_DAT_0127cff8 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x14f);
    *(undefined4 *)PTR_DAT_0127cffc = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0xba);
    *(undefined4 *)PTR_DAT_0127cda8 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x150);
    *(undefined4 *)PTR_DAT_0127d000 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x151);
    *(undefined4 *)PTR_DAT_0127d004 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x152);
    *(undefined4 *)PTR_DAT_0127d008 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x153);
    *(undefined4 *)PTR_DAT_0127d00c = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x154);
    *(undefined4 *)PTR_DAT_0127d010 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x155);
    *(undefined4 *)PTR_DAT_0127d014 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x156);
    *(undefined4 *)PTR_DAT_0127d018 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x157);
    *(undefined4 *)PTR_DAT_0127d01c = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x158);
    *(undefined4 *)PTR_DAT_0127d020 = uVar6;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x11d);
    *(undefined4 *)PTR_DAT_0127cf34 = uVar6;
    cRam0141c508 = '\x01';
  }
  iVar14 = 0;
  uVar29 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar18 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar30 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar24 = (UnityEngine_Object *)&UStack_bc;
  pvStack_ec = (void *)0x0;
  pvStack_cc = (void *)0x0;
  UStack_bc._0_8_ = (ulonglong)uVar29 << 0x20;
  UStack_bc.m_UnityRuntimeReferenceData.cachedPtr = pUVar30;
  UStack_bc.m_UnityRuntimeReferenceData.instanceID = (int)pUVar18;
  pvStack_dc = (void *)0x0;
  UStack_108.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
  uStack_f8 = uVar29;
  pUStack_f4 = pUVar18;
  pUStack_f0 = pUVar30;
  uStack_e8 = uVar29;
  pUStack_e4 = pUVar18;
  pUStack_e0 = pUVar30;
  uStack_d8 = uVar29;
  pUStack_d4 = pUVar18;
  pUStack_d0 = pUVar30;
  uStack_c8 = uVar29;
  pUStack_c4 = pUVar18;
  pUStack_c0 = pUVar30;
  __this_00 = (PlayerVSStatistics *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc5c);
  __this_00->COMBO_INTERVAL = 3.0;
  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
  System.Object::_ctor(__this_00,(void *)0x0);
  puVar1 = PTR_DAT_0127c9ac;
  pPStack_9c-><VSStatistics>k__BackingField = __this_00;
  iVar7 = *(int *)puVar1;
  uVar31 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
     (uVar31 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar31 = func_0x00e97f1c();
  }
  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
  __this_01 = AvatarBuilder::GetInstance((void *)uVar31,(void *)(uVar31 >> 0x20));
  pUVar8 = (UnityEngine_GameObject *)0xffffffff;
  if (__this_01 == (AvatarBuilder *)0x0) {
LAB_0006e03e:
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e899f0();
LAB_0006e048:
    pUStack_90 = (UnityEngine_GameObject *)pUVar24;
    func_0x00e899f0();
LAB_0006e050:
    pUStack_90 = pUVar8;
    func_0x00e89c8c();
    pUStack_90 = pUVar8;
    func_0x00047c54();
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00047c54(pUVar24);
LAB_0006e068:
    pUStack_90 = (UnityEngine_GameObject *)unaff_r10;
    func_0x00e89c8c();
    pUStack_90 = (UnityEngine_GameObject *)unaff_r10;
    func_0x00047c54();
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e0bfa0();
  }
  else {
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_98 = AvatarBuilder::ReBuildPlayerAvatar
                           (__this_01,pPStack_9c->userState,pPStack_9c,method_04);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    SetGameObject(pPStack_9c,pUStack_98,method_01);
    puVar1 = PTR_DAT_0127ccac;
    iVar7 = *(int *)PTR_DAT_0127ccac;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pUVar8 = UnityEngine.GameObject::FindGameObjectWithTag
                       ((void *)0x0,*(System_String **)(*(int *)(iVar7 + 0x50) + 0x14),(void *)0x0);
    if (pUStack_98 == (UnityEngine_GameObject *)0x0) goto LAB_0006e03e;
    original = (UnityEngine_GameObject *)0xffffffff;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pUVar9 = UnityEngine.GameObject::get_transform(pUStack_98,(void *)0x0);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_0006e012;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pUVar10 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
    pUVar8 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    original = (UnityEngine_GameObject *)0x0;
    UVar26 = UnityEngine.Transform::get_position(&UStack_108,pUVar10);
    __this_03 = (UnityEngine_GameObject *)0x0;
    if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_0006e006;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_410 = (UnityEngine_GameObject *)0x0;
    UnityEngine.Transform::set_position(pUVar9,UVar26,UStack_108.klass);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    UnityEngine.Object::set_name
              ((UnityEngine_Object *)pUStack_98,*(System_String **)PTR_DAT_0127cfe0,(void *)0x0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
      if (*(int *)(iVar7 + 0x60) == 0) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e97f1c();
      }
      iVar7 = *(int *)puVar1;
    }
    __this_03 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    UnityEngine.GameObject::set_layer
              (pUStack_98,*(int *)(*(int *)(iVar7 + 0x50) + 0x14),(void *)0x0);
    if (pPStack_9c->userState == (UserState *)0x0) goto LAB_0006e00c;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pvVar11 = UserState::GetBattleWeapons(pPStack_9c->userState,(void *)0x0);
    pPStack_9c->weaponList = pvVar11;
    if (pvVar11 == (void *)0x0) goto LAB_0006e03e;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&lStack_118,pvVar11);
    UStack_bc.klass = (void *)(undefined4)lStack_118;
    UStack_bc.monitor = (void *)lStack_118._4_4_;
    UStack_bc.m_UnityRuntimeReferenceData = UStack_110;
    pUStack_3f0 = (UnityEngine_Transform *)PTR_DAT_0127cac8;
    pUStack_3ec = (UnityEngine_Object *)PTR_DAT_0127cadc;
    while( true ) {
      pUStack_90 = (UnityEngine_GameObject *)0x4;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&UStack_bc,pUStack_3f0->klass);
      if (!bVar4) break;
      pUStack_90 = (UnityEngine_GameObject *)0x5;
      pUVar12 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&UStack_bc,pUStack_3ec->klass);
      if (pUVar12 == (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_90 = (UnityEngine_GameObject *)0x1;
        func_0x00e899f0();
      }
      pUStack_90 = (UnityEngine_GameObject *)0x2;
      func_0x00e97d5c(&uStack_ac,0xc);
      pUStack_90 = (UnityEngine_GameObject *)0x3;
      (*(code *)*puStack_a8)(uStack_ac,pPStack_9c);
    }
    pUVar24 = (UnityEngine_Object *)0x0;
    pUVar8 = (UnityEngine_GameObject *)0x1;
    original = (UnityEngine_GameObject *)0xffffffff;
    auStack_134._12_4_ = UStack_bc.klass;
    auStack_134._16_4_ = UStack_bc.monitor;
    UStack_120 = UStack_bc.m_UnityRuntimeReferenceData;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar7 == 0) {
LAB_0006e012:
      pUStack_90 = original;
      func_0x00e899f0();
LAB_0006e018:
      pUStack_90 = (UnityEngine_GameObject *)unaff_r10;
      func_0x00e899f0();
LAB_0006e020:
      pPStack_9c->mSlowDownEffectObj = (UnityEngine_GameObject *)pUVar24;
      goto LAB_0006e03e;
    }
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_a4,4,pPStack_9c);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    iVar7 = (*(code *)*puStack_a0)(uStack_a4);
    if (iVar7 == 1) {
      __this_04 = pPStack_9c->userState;
      if (pPStack_9c->weaponList != (void *)0x0) {
        original = (UnityEngine_GameObject *)0xffffffff;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x1f);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pWVar13 = (Weapon *)(*(code *)*puStack_a0)(uStack_a4,0);
        pPVar3 = pPStack_9c;
        if (__this_04 != (UserState *)0x0) {
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          iVar7 = UserState::GetWeaponBagIndex(__this_04,pWVar13,(void *)0x0);
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e97d5c(&uStack_a4,0xf,pPVar3);
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          (*(code *)*puStack_a0)(uStack_a4,iVar7);
          goto LAB_0006c25c;
        }
        goto LAB_0006e012;
      }
      goto LAB_0006e03e;
    }
    if (pPStack_9c->weaponList == (void *)0x0) goto LAB_0006e03e;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_a4,0x1f);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pWVar13 = (Weapon *)(*(code *)*puStack_a0)(uStack_a4,0);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    ChangeWeapon(pPStack_9c,pWVar13,method_02);
LAB_0006c25c:
    pPStack_9c->bossMithril = 0;
    pPStack_9c->exp = 0;
    pUVar23 = (UnityEngine_GameObject *)PTR_DAT_0127cc68;
    pPStack_9c->monsterCash = iVar14;
    pPStack_9c->bonusCash = uVar29;
    pPStack_9c->pickupCash = (int)pUVar18;
    pPStack_9c->bossCash = (int)pUVar30;
    iVar14 = *(int *)pUVar23;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97f1c();
      iVar14 = *(int *)pUVar23;
    }
    pPStack_9c-><State>k__BackingField = (PlayerState *)**(undefined4 **)(iVar14 + 0x50);
    pPStack_9c-><MaxHp>k__BackingField = 0;
    pPStack_9c-><Hp>k__BackingField = 0;
    pUVar8 = pUVar23;
    if (pPStack_9c->userState == (UserState *)0x0) goto LAB_0006e03e;
    original = (UnityEngine_GameObject *)0xffffffff;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    bVar5 = UserState::GetBagNum(pPStack_9c->userState,(void *)0x0);
    puVar1 = PTR_DAT_0127cb60;
    pPStack_9c->bagNum = bVar5;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    __this_02 = (InputController *)func_0x00e919f4(*(undefined4 *)puVar1);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    fVar25 = extraout_s0;
    InputController::_ctor(__this_02,(void *)0x0);
    pPStack_9c-><inputController>k__BackingField = __this_02;
    pPStack_9c-><State>k__BackingField = (PlayerState *)**(undefined4 **)(*(int *)pUVar23 + 0x50);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    UpdateNearestPoint(pPStack_9c,pPStack_9c);
    if (pPStack_9c->lastUpdateNearestPointTimer == (Timer *)0x0) goto LAB_0006e012;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    Timer::SetTimer(pPStack_9c->lastUpdateNearestPointTimer,fVar25,false,(void *)0x0);
    if (pPStack_9c->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_9c->playerSkill,10,method_03);
    if (0.0 < extraout_r0) {
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      fVar25 = extraout_r0;
      CreateDefent(pPStack_9c,method_00);
      if (pPStack_9c->showDefentTimer == (Timer *)0x0) goto LAB_0006e03e;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(pPStack_9c->showDefentTimer,fVar25,true,(void *)0x0);
    }
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pUVar15 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cfe4,(void *)0x0);
    pvVar11 = extraout_r2;
    original = (UnityEngine_GameObject *)(UnityEngine_Object *)0x0;
    if ((pUVar15 != (UnityEngine_Object *)0x0) &&
       (pvVar11 = pUVar15->klass, pvVar11 == *(void **)PTR_DAT_0127c750)) {
      original = (UnityEngine_GameObject *)pUVar15;
    }
    if (pPStack_9c->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_9c->playerSkill,0x18,pvVar11);
    pvVar11 = extraout_r2_00;
    if (0.0 < extraout_r0_00) {
      unaff_r11 = pPStack_9c->powerObj;
      unaff_r10 = (UnityEngine_Transform *)original;
      if (pPStack_9c->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
      pUVar24 = (UnityEngine_Object *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)auStack_134,pPStack_9c->playerTransform);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      UVar26 = UnityEngine.Vector3::get_up(auStack_140,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_410 = pUStack_138;
      pUStack_40c = (UnityEngine_GameObject *)0x3f000000;
      pUStack_408 = (UnityEngine_GameObject *)0x0;
      UVar26 = UnityEngine.Vector3::op_Multiply(&uStack_14c,UVar26,d,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_410 = (UnityEngine_GameObject *)auStack_134._8_4_;
      pUStack_40c = (UnityEngine_GameObject *)uStack_14c;
      pUStack_408 = (UnityEngine_GameObject *)uStack_148;
      pUStack_404 = (UnityEngine_GameObject *)uStack_144;
      pUStack_400 = (UnityEngine_GameObject *)0x0;
      b_03.y = (float)extraout_s4;
      b_03.x = (float)extraout_s3;
      b_03.z = extraout_s5;
      UnityEngine.Vector3::op_Addition(apvStack_158,UVar26,b_03,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      UVar27 = UnityEngine.Quaternion::get_identity
                         (&UStack_174.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_410 = pUStack_150;
      pUStack_40c = UStack_174.m_UnityRuntimeReferenceData.cachedPtr;
      pUStack_408 = pUStack_164;
      pUStack_404 = pUStack_160;
      pUStack_400 = pUStack_15c;
      uStack_3fc = 0;
      rotation.x = UVar27.w;
      rotation.y = (float)extraout_s4_00;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5_00;
      pUVar8 = (UnityEngine_GameObject *)
               UnityEngine.Object::Instantiate
                         ((void *)0x0,(UnityEngine_Object *)original,UVar27._0_12_,rotation,
                          apvStack_158[0]);
      if (unaff_r11 == (void **)0x0) goto LAB_0006e048;
      if (unaff_r11[3] == (void *)0x0) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127c750;
      if (pUVar8 == (UnityEngine_GameObject *)0x0) {
        pUVar23 = (UnityEngine_GameObject *)0x0;
LAB_0006c4c2:
        unaff_r11[4] = pUVar23;
        pvVar11 = pPStack_9c->powerObj;
        pUVar8 = pUVar23;
        if (pvVar11 != (void *)0x0) {
          if (*(int *)((int)pvVar11 + 0xc) == 0) {
            pUVar23 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e89944();
          }
          pUVar8 = pUVar23;
          if (*(UnityEngine_GameObject **)((int)pvVar11 + 0x10) != (UnityEngine_GameObject *)0x0) {
            __this_03 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            pUVar9 = UnityEngine.GameObject::get_transform
                               (*(UnityEngine_GameObject **)((int)pvVar11 + 0x10),(void *)0x0);
            if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            UnityEngine.Transform::set_parent(pUVar9,pPStack_9c->playerTransform,(void *)0x0);
            pvVar11 = pPStack_9c->powerObj;
            if (pvVar11 != (void *)0x0) {
              if (*(int *)((int)pvVar11 + 0xc) == 0) {
                pUVar23 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e89b48();
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e89944();
              }
              pUVar8 = pUVar23;
              if (*(UnityEngine_GameObject **)((int)pvVar11 + 0x10) != (UnityEngine_GameObject *)0x0
                 ) {
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively
                          (*(UnityEngine_GameObject **)((int)pvVar11 + 0x10),false,(void *)0x0);
                pvVar11 = extraout_r2_01;
                goto LAB_0006c53e;
              }
            }
          }
        }
        goto LAB_0006e03e;
      }
      if ((((UnityEngine_Object *)pUVar8)->klass != *(void **)PTR_DAT_0127c750) ||
         (pUVar8 == (UnityEngine_GameObject *)0x0)) {
LAB_0006c4b4:
        pUVar23 = pUVar8;
        if (((UnityEngine_Object *)pUVar8)->klass != *(void **)puVar1) {
          pUVar23 = (UnityEngine_GameObject *)0x0;
        }
        goto LAB_0006c4c2;
      }
      unaff_r10 = (UnityEngine_Transform *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      iVar14 = func_0x00e87760(*(undefined4 *)((int)*unaff_r11 + 0x18),
                               ((UnityEngine_Object *)pUVar8)->klass);
      if (iVar14 != 0) goto LAB_0006c4b4;
      goto LAB_0006e068;
    }
LAB_0006c53e:
    pUVar8 = pUVar23;
    if (pPStack_9c->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_3f0 = (UnityEngine_Transform *)original;
    PlayerSkill::GetSkill(pPStack_9c->playerSkill,0x19,pvVar11);
    pvVar11 = extraout_r2_02;
    if (0.0 < extraout_r0_01) {
      unaff_r11 = pPStack_9c->powerObj;
      if (pPStack_9c->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
      unaff_r10 = (UnityEngine_Transform *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUVar24 = (UnityEngine_Object *)0x0;
      UnityEngine.Transform::get_position(&UStack_174,pPStack_9c->playerTransform);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      UVar26 = UnityEngine.Vector3::get_up(auStack_180,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_410 = pUStack_178;
      pUStack_40c = (UnityEngine_GameObject *)0x3f000000;
      pUStack_408 = (UnityEngine_GameObject *)0x0;
      UVar26 = UnityEngine.Vector3::op_Multiply(&uStack_18c,UVar26,d_00,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_410 = (UnityEngine_GameObject *)UStack_174.m_UnityRuntimeReferenceData.instanceID;
      pUStack_40c = (UnityEngine_GameObject *)uStack_18c;
      pUStack_408 = (UnityEngine_GameObject *)uStack_188;
      pUStack_404 = (UnityEngine_GameObject *)uStack_184;
      pUStack_400 = (UnityEngine_GameObject *)0x0;
      b_04.y = (float)extraout_s4_01;
      b_04.x = (float)extraout_s3_00;
      b_04.z = extraout_s5_01;
      UnityEngine.Vector3::op_Addition(apvStack_198,UVar26,b_04,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      __this_05 = (UnityEngine_Color)
                  UnityEngine.Quaternion::get_identity
                            (&UStack_1b4.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_410 = pUStack_190;
      pUStack_40c = UStack_1b4.m_UnityRuntimeReferenceData.cachedPtr;
      pUStack_408 = pUStack_1a4;
      pUStack_404 = pUStack_1a0;
      pUStack_400 = pUStack_19c;
      uStack_3fc = 0;
      UVar27.x = __this_05.a;
      UVar27.y = (float)extraout_s4_02;
      UVar27.w = (float)extraout_s6_00;
      UVar27.z = (float)extraout_s5_02;
      pUVar8 = (UnityEngine_GameObject *)
               UnityEngine.Object::Instantiate
                         ((void *)0x0,(UnityEngine_Object *)pUStack_3f0,__this_05._0_12_,UVar27,
                          apvStack_198[0]);
      if (unaff_r11 != (void **)0x0) {
        if (unaff_r11[3] < 2) {
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89b48();
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          __this_05.r = (float)func_0x00e89944();
          __this_05.g = (float)extraout_var._0_4_;
          __this_05.b = (float)extraout_var._4_4_;
          __this_05.a = (float)extraout_var._8_4_;
        }
        original = (UnityEngine_GameObject *)PTR_DAT_0127c750;
        if (pUVar8 == (UnityEngine_GameObject *)0x0) {
          pUVar8 = (UnityEngine_GameObject *)0x0;
          original = pUStack_190;
        }
        else {
          if ((((UnityEngine_Object *)pUVar8)->klass == *(void **)PTR_DAT_0127c750) &&
             (pUVar8 != (UnityEngine_GameObject *)0x0)) {
            unaff_r10 = (UnityEngine_Transform *)0xffffffff;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            iVar14 = func_0x00e87760(*(undefined4 *)((int)*unaff_r11 + 0x18),
                                     ((UnityEngine_Object *)pUVar8)->klass);
            __this_05.g = (float)extraout_var_00._0_4_;
            __this_05.b = (float)extraout_var_00._4_4_;
            __this_05.a = (float)extraout_var_00._8_4_;
            __this_05.r = extraout_s0_00;
            if (iVar14 == 0) goto LAB_0006e068;
          }
          if (((UnityEngine_Object *)pUVar8)->klass != original->klass) {
            pUVar8 = (UnityEngine_GameObject *)0x0;
          }
        }
        unaff_r10 = (UnityEngine_Transform *)0xffffffff;
        unaff_r11[5] = pUVar8;
        pvVar11 = pPStack_9c->powerObj;
        if (pvVar11 != (void *)0x0) {
          if (*(uint *)((int)pvVar11 + 0xc) < 2) {
            pUVar8 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            __this_05.r = (float)func_0x00e89944();
            __this_05.g = (float)extraout_var_01._0_4_;
            __this_05.b = (float)extraout_var_01._4_4_;
            __this_05.a = (float)extraout_var_01._8_4_;
          }
          if (*(UnityEngine_GameObject **)((int)pvVar11 + 0x14) != (UnityEngine_GameObject *)0x0) {
            __this_03 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            pUVar9 = UnityEngine.GameObject::get_transform
                               (*(UnityEngine_GameObject **)((int)pvVar11 + 0x14),(void *)0x0);
            if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            UnityEngine.Transform::set_parent(pUVar9,pPStack_9c->playerTransform,(void *)0x0);
            pvVar11 = pPStack_9c->powerObj;
            if (pvVar11 != (void *)0x0) {
              if (*(uint *)((int)pvVar11 + 0xc) < 2) {
                pUVar8 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e89b48();
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                __this_05.r = (float)func_0x00e89944();
                __this_05.g = (float)extraout_var_02._0_4_;
                __this_05.b = (float)extraout_var_02._4_4_;
                __this_05.a = (float)extraout_var_02._8_4_;
              }
              if (*(UnityEngine_GameObject **)((int)pvVar11 + 0x14) != (UnityEngine_GameObject *)0x0
                 ) {
                __this_03 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively
                          (*(UnityEngine_GameObject **)((int)pvVar11 + 0x14),false,(void *)0x0);
                pUVar24 = (UnityEngine_Object *)0x3f800000;
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_410 = (UnityEngine_GameObject *)0x3f800000;
                pUStack_40c = (UnityEngine_GameObject *)0x0;
                UnityEngine.Color::_ctor(__this_05,r,g,b,a,&pvStack_cc);
                pUStack_c4 = (UnityEngine_GameObject *)0x3f800000;
                pUVar8 = pPStack_9c->powerObj;
                if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_0006e00c;
                if ((pUVar8->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
                  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                  __this_05.r = (float)func_0x00e89944();
                  __this_05.g = (float)extraout_var_03._0_4_;
                  __this_05.b = (float)extraout_var_03._4_4_;
                  __this_05.a = (float)extraout_var_03._8_4_;
                }
                if (pUVar8[1].monitor != (UnityEngine_GameObject *)0x0) {
                  __this_03 = (UnityEngine_GameObject *)0xffffffff;
                  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                  pUVar16 = UnityEngine.GameObject::get_renderer(pUVar8[1].monitor,(void *)0x0);
                  if (pUVar16 == (UnityEngine_Renderer *)0x0) goto LAB_0006e00c;
                  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                  pUVar24 = (UnityEngine_Object *)0x0;
                  pUVar17 = UnityEngine.Renderer::get_material(pUVar16,(void *)0x0);
                  pUVar23 = pUStack_c0;
                  if (pUVar17 != (UnityEngine_Material *)0x0) {
                    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                    pUStack_410 = pUStack_c4;
                    pUStack_40c = pUStack_c0;
                    pUStack_408 = (UnityEngine_GameObject *)0x0;
                    UnityEngine.Material::SetColor
                              (pUVar17,*(System_String **)PTR_DAT_0127c8a4,__this_05,pvStack_cc);
                    pvVar11 = extraout_r2_03;
                    goto LAB_0006c77c;
                  }
                }
              }
            }
          }
        }
        goto LAB_0006e03e;
      }
      goto LAB_0006e018;
    }
LAB_0006c77c:
    pUVar8 = pUVar23;
    if (pPStack_9c->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_9c->playerSkill,0x1e,pvVar11);
    pvVar11 = extraout_r2_04;
    if (0.0 < extraout_r0_02) {
      unaff_r11 = pPStack_9c->powerObj;
      if (pPStack_9c->playerTransform != (UnityEngine_Transform *)0x0) {
        unaff_r10 = (UnityEngine_Transform *)0xffffffff;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pUVar24 = (UnityEngine_Object *)0x0;
        UnityEngine.Transform::get_position(&UStack_1b4,pPStack_9c->playerTransform);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        UVar26 = UnityEngine.Vector3::get_up(auStack_1c0,(void *)0x0);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_410 = pUStack_1b8;
        pUStack_40c = (UnityEngine_GameObject *)0x3f000000;
        pUStack_408 = (UnityEngine_GameObject *)0x0;
        UVar26 = UnityEngine.Vector3::op_Multiply(&uStack_1cc,UVar26,d_01,(void *)0x0);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_410 = (UnityEngine_GameObject *)UStack_1b4.m_UnityRuntimeReferenceData.instanceID;
        pUStack_40c = (UnityEngine_GameObject *)uStack_1cc;
        pUStack_408 = (UnityEngine_GameObject *)uStack_1c8;
        pUStack_404 = (UnityEngine_GameObject *)uStack_1c4;
        pUStack_400 = (UnityEngine_GameObject *)0x0;
        b_05.y = (float)extraout_s4_03;
        b_05.x = (float)extraout_s3_01;
        b_05.z = extraout_s5_03;
        UnityEngine.Vector3::op_Addition(apvStack_1d8,UVar26,b_05,(void *)0x0);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        __this_06 = (UnityEngine_Color)
                    UnityEngine.Quaternion::get_identity
                              (&UStack_1f4.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_410 = pUStack_1d0;
        pUStack_40c = UStack_1f4.m_UnityRuntimeReferenceData.cachedPtr;
        pUStack_408 = pUStack_1e4;
        pUStack_404 = pUStack_1e0;
        pUStack_400 = pUStack_1dc;
        uStack_3fc = 0;
        rotation_00.x = __this_06.a;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_01;
        rotation_00.z = (float)extraout_s5_04;
        pUVar8 = (UnityEngine_GameObject *)
                 UnityEngine.Object::Instantiate
                           ((void *)0x0,(UnityEngine_Object *)pUStack_3f0,__this_06._0_12_,
                            rotation_00,apvStack_1d8[0]);
        if (unaff_r11 == (void **)0x0) goto LAB_0006e018;
        if (unaff_r11[3] < 3) {
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89b48();
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          __this_06.r = (float)func_0x00e89944();
          __this_06.g = (float)extraout_var_04._0_4_;
          __this_06.b = (float)extraout_var_04._4_4_;
          __this_06.a = (float)extraout_var_04._8_4_;
        }
        original = (UnityEngine_GameObject *)PTR_DAT_0127c750;
        if (pUVar8 == (UnityEngine_GameObject *)0x0) {
          pUVar8 = (UnityEngine_GameObject *)0x0;
          original = pUStack_1d0;
        }
        else {
          if ((((UnityEngine_Object *)pUVar8)->klass == *(void **)PTR_DAT_0127c750) &&
             (pUVar8 != (UnityEngine_GameObject *)0x0)) {
            unaff_r10 = (UnityEngine_Transform *)0xffffffff;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            iVar14 = func_0x00e87760(*(undefined4 *)((int)*unaff_r11 + 0x18),
                                     ((UnityEngine_Object *)pUVar8)->klass);
            __this_06.g = (float)extraout_var_05._0_4_;
            __this_06.b = (float)extraout_var_05._4_4_;
            __this_06.a = (float)extraout_var_05._8_4_;
            __this_06.r = extraout_s0_01;
            if (iVar14 == 0) goto LAB_0006e068;
          }
          if (((UnityEngine_Object *)pUVar8)->klass != original->klass) {
            pUVar8 = (UnityEngine_GameObject *)0x0;
          }
        }
        unaff_r10 = (UnityEngine_Transform *)0xffffffff;
        unaff_r11[6] = pUVar8;
        pvVar11 = pPStack_9c->powerObj;
        if (pvVar11 != (void *)0x0) {
          if (*(uint *)((int)pvVar11 + 0xc) < 3) {
            pUVar8 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            __this_06.r = (float)func_0x00e89944();
            __this_06.g = (float)extraout_var_06._0_4_;
            __this_06.b = (float)extraout_var_06._4_4_;
            __this_06.a = (float)extraout_var_06._8_4_;
          }
          if (*(UnityEngine_GameObject **)((int)pvVar11 + 0x18) != (UnityEngine_GameObject *)0x0) {
            __this_03 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            pUVar9 = UnityEngine.GameObject::get_transform
                               (*(UnityEngine_GameObject **)((int)pvVar11 + 0x18),(void *)0x0);
            if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            UnityEngine.Transform::set_parent(pUVar9,pPStack_9c->playerTransform,(void *)0x0);
            pvVar11 = pPStack_9c->powerObj;
            if (pvVar11 != (void *)0x0) {
              if (*(uint *)((int)pvVar11 + 0xc) < 3) {
                pUVar8 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e89b48();
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                __this_06.r = (float)func_0x00e89944();
                __this_06.g = (float)extraout_var_07._0_4_;
                __this_06.b = (float)extraout_var_07._4_4_;
                __this_06.a = (float)extraout_var_07._8_4_;
              }
              if (*(UnityEngine_GameObject **)((int)pvVar11 + 0x18) != (UnityEngine_GameObject *)0x0
                 ) {
                __this_03 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively
                          (*(UnityEngine_GameObject **)((int)pvVar11 + 0x18),false,(void *)0x0);
                pUVar24 = (UnityEngine_Object *)0x3f800000;
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_410 = (UnityEngine_GameObject *)0x3f800000;
                pUStack_40c = (UnityEngine_GameObject *)0x0;
                UnityEngine.Color::_ctor(__this_06,r_00,g_00,b_00,a_00,&pvStack_dc);
                uStack_d8 = 0x3f800000;
                pUVar8 = pPStack_9c->powerObj;
                if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_0006e00c;
                if ((pUVar8->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
                  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                  __this_06.r = (float)func_0x00e89944();
                  __this_06.g = (float)extraout_var_08._0_4_;
                  __this_06.b = (float)extraout_var_08._4_4_;
                  __this_06.a = (float)extraout_var_08._8_4_;
                }
                pUVar18 = (UnityEngine_GameObject *)pUVar8[1].m_UnityRuntimeReferenceData.instanceID
                ;
                if (pUVar18 != (UnityEngine_GameObject *)0x0) {
                  __this_03 = (UnityEngine_GameObject *)0xffffffff;
                  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                  pUVar16 = UnityEngine.GameObject::get_renderer(pUVar18,(void *)0x0);
                  if (pUVar16 == (UnityEngine_Renderer *)0x0) goto LAB_0006e00c;
                  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                  pUVar24 = (UnityEngine_Object *)0x0;
                  pUVar17 = UnityEngine.Renderer::get_material(pUVar16,(void *)0x0);
                  pUVar23 = pUStack_d0;
                  if (pUVar17 != (UnityEngine_Material *)0x0) {
                    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                    pUStack_410 = pUStack_d4;
                    pUStack_40c = pUStack_d0;
                    pUStack_408 = (UnityEngine_GameObject *)0x0;
                    UnityEngine.Material::SetColor
                              (pUVar17,*(System_String **)PTR_DAT_0127c8a4,__this_06,pvStack_dc);
                    pvVar11 = extraout_r2_05;
                    goto LAB_0006c9c2;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0006e03e;
    }
LAB_0006c9c2:
    pUVar8 = pUVar23;
    if (pPStack_9c->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_9c->playerSkill,0x1f,pvVar11);
    pvVar11 = extraout_r2_06;
    if (0.0 < extraout_r0_03) {
      unaff_r11 = pPStack_9c->powerObj;
      if (pPStack_9c->playerTransform != (UnityEngine_Transform *)0x0) {
        unaff_r10 = (UnityEngine_Transform *)0xffffffff;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pUVar24 = (UnityEngine_Object *)0x0;
        UnityEngine.Transform::get_position(&UStack_1f4,pPStack_9c->playerTransform);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        UVar26 = UnityEngine.Vector3::get_up(auStack_200,(void *)0x0);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_410 = pUStack_1f8;
        pUStack_40c = (UnityEngine_GameObject *)0x3f000000;
        pUStack_408 = (UnityEngine_GameObject *)0x0;
        UVar26 = UnityEngine.Vector3::op_Multiply(&uStack_20c,UVar26,d_02,(void *)0x0);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_410 = (UnityEngine_GameObject *)UStack_1f4.m_UnityRuntimeReferenceData.instanceID;
        pUStack_40c = (UnityEngine_GameObject *)uStack_20c;
        pUStack_408 = (UnityEngine_GameObject *)uStack_208;
        pUStack_404 = (UnityEngine_GameObject *)uStack_204;
        pUStack_400 = (UnityEngine_GameObject *)0x0;
        b_06.y = (float)extraout_s4_05;
        b_06.x = (float)extraout_s3_02;
        b_06.z = extraout_s5_05;
        UnityEngine.Vector3::op_Addition(apvStack_218,UVar26,b_06,(void *)0x0);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        __this_07 = (UnityEngine_Color)
                    UnityEngine.Quaternion::get_identity
                              (&UStack_234.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_410 = pUStack_210;
        pUStack_40c = UStack_234.m_UnityRuntimeReferenceData.cachedPtr;
        pUStack_408 = pUStack_224;
        pUStack_404 = pUStack_220;
        pUStack_400 = pUStack_21c;
        uStack_3fc = 0;
        rotation_01.x = __this_07.a;
        rotation_01.y = (float)extraout_s4_06;
        rotation_01.w = (float)extraout_s6_02;
        rotation_01.z = (float)extraout_s5_06;
        pUVar8 = (UnityEngine_GameObject *)
                 UnityEngine.Object::Instantiate
                           ((void *)0x0,(UnityEngine_Object *)pUStack_3f0,__this_07._0_12_,
                            rotation_01,apvStack_218[0]);
        if (unaff_r11 == (void **)0x0) goto LAB_0006e018;
        if (unaff_r11[3] < 4) {
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89b48();
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          __this_07.r = (float)func_0x00e89944();
          __this_07.g = (float)extraout_var_09._0_4_;
          __this_07.b = (float)extraout_var_09._4_4_;
          __this_07.a = (float)extraout_var_09._8_4_;
        }
        original = (UnityEngine_GameObject *)PTR_DAT_0127c750;
        if (pUVar8 == (UnityEngine_GameObject *)0x0) {
          pUVar8 = (UnityEngine_GameObject *)0x0;
          original = pUStack_210;
        }
        else {
          if ((((UnityEngine_Object *)pUVar8)->klass == *(void **)PTR_DAT_0127c750) &&
             (pUVar8 != (UnityEngine_GameObject *)0x0)) {
            unaff_r10 = (UnityEngine_Transform *)0xffffffff;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            iVar14 = func_0x00e87760(*(undefined4 *)((int)*unaff_r11 + 0x18),
                                     ((UnityEngine_Object *)pUVar8)->klass);
            __this_07.g = (float)extraout_var_10._0_4_;
            __this_07.b = (float)extraout_var_10._4_4_;
            __this_07.a = (float)extraout_var_10._8_4_;
            __this_07.r = extraout_s0_02;
            if (iVar14 == 0) goto LAB_0006e068;
          }
          if (((UnityEngine_Object *)pUVar8)->klass != original->klass) {
            pUVar8 = (UnityEngine_GameObject *)0x0;
          }
        }
        unaff_r10 = (UnityEngine_Transform *)0xffffffff;
        unaff_r11[7] = pUVar8;
        pvVar11 = pPStack_9c->powerObj;
        if (pvVar11 != (void *)0x0) {
          if (*(uint *)((int)pvVar11 + 0xc) < 4) {
            pUVar8 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            __this_07.r = (float)func_0x00e89944();
            __this_07.g = (float)extraout_var_11._0_4_;
            __this_07.b = (float)extraout_var_11._4_4_;
            __this_07.a = (float)extraout_var_11._8_4_;
          }
          if (*(UnityEngine_GameObject **)((int)pvVar11 + 0x1c) != (UnityEngine_GameObject *)0x0) {
            __this_03 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            pUVar9 = UnityEngine.GameObject::get_transform
                               (*(UnityEngine_GameObject **)((int)pvVar11 + 0x1c),(void *)0x0);
            if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            UnityEngine.Transform::set_parent(pUVar9,pPStack_9c->playerTransform,(void *)0x0);
            pvVar11 = pPStack_9c->powerObj;
            if (pvVar11 != (void *)0x0) {
              if (*(uint *)((int)pvVar11 + 0xc) < 4) {
                pUVar8 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e89b48();
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                __this_07.r = (float)func_0x00e89944();
                __this_07.g = (float)extraout_var_12._0_4_;
                __this_07.b = (float)extraout_var_12._4_4_;
                __this_07.a = (float)extraout_var_12._8_4_;
              }
              if (*(UnityEngine_GameObject **)((int)pvVar11 + 0x1c) != (UnityEngine_GameObject *)0x0
                 ) {
                __this_03 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively
                          (*(UnityEngine_GameObject **)((int)pvVar11 + 0x1c),false,(void *)0x0);
                pUVar24 = (UnityEngine_Object *)0x3f800000;
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_410 = (UnityEngine_GameObject *)0x3f800000;
                pUStack_40c = (UnityEngine_GameObject *)0x0;
                UnityEngine.Color::_ctor(__this_07,r_01,g_01,b_01,a_01,&pvStack_ec);
                pvStack_ec = (void *)0x3f800000;
                pUStack_e4 = (UnityEngine_GameObject *)0x3f800000;
                pUVar8 = pPStack_9c->powerObj;
                if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_0006e00c;
                if ((pUVar8->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
                  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                  __this_07.r = (float)func_0x00e89944();
                  __this_07.g = (float)extraout_var_13._0_4_;
                  __this_07.b = (float)extraout_var_13._4_4_;
                  __this_07.a = (float)extraout_var_13._8_4_;
                }
                pUVar18 = pUVar8[1].m_UnityRuntimeReferenceData.cachedPtr;
                if (pUVar18 != (UnityEngine_GameObject *)0x0) {
                  __this_03 = (UnityEngine_GameObject *)0xffffffff;
                  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                  pUVar16 = UnityEngine.GameObject::get_renderer(pUVar18,(void *)0x0);
                  if (pUVar16 == (UnityEngine_Renderer *)0x0) goto LAB_0006e00c;
                  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                  pUVar24 = (UnityEngine_Object *)0x0;
                  pUVar17 = UnityEngine.Renderer::get_material(pUVar16,(void *)0x0);
                  pUVar23 = pUStack_e0;
                  if (pUVar17 != (UnityEngine_Material *)0x0) {
                    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                    pUStack_410 = pUStack_e4;
                    pUStack_40c = pUStack_e0;
                    pUStack_408 = (UnityEngine_GameObject *)0x0;
                    UnityEngine.Material::SetColor
                              (pUVar17,*(System_String **)PTR_DAT_0127c8a4,__this_07,pvStack_ec);
                    pvVar11 = extraout_r2_07;
                    goto LAB_0006cc02;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0006e03e;
    }
LAB_0006cc02:
    pUVar8 = pUVar23;
    if (pPStack_9c->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_9c->playerSkill,0x2f,pvVar11);
    pvVar11 = extraout_r2_08;
    if (0.0 < extraout_r0_04) {
      unaff_r11 = pPStack_9c->powerObj;
      if (pPStack_9c->playerTransform != (UnityEngine_Transform *)0x0) {
        unaff_r10 = (UnityEngine_Transform *)0xffffffff;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pUVar24 = (UnityEngine_Object *)0x0;
        UnityEngine.Transform::get_position(&UStack_234,pPStack_9c->playerTransform);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        UVar26 = UnityEngine.Vector3::get_up(auStack_240,(void *)0x0);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_410 = pUStack_238;
        pUStack_40c = (UnityEngine_GameObject *)0x3f000000;
        pUStack_408 = (UnityEngine_GameObject *)0x0;
        UVar26 = UnityEngine.Vector3::op_Multiply(&uStack_24c,UVar26,d_03,(void *)0x0);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_410 = (UnityEngine_GameObject *)UStack_234.m_UnityRuntimeReferenceData.instanceID;
        pUStack_40c = (UnityEngine_GameObject *)uStack_24c;
        pUStack_408 = (UnityEngine_GameObject *)uStack_248;
        pUStack_404 = (UnityEngine_GameObject *)uStack_244;
        pUStack_400 = (UnityEngine_GameObject *)0x0;
        b_07.y = (float)extraout_s4_07;
        b_07.x = (float)extraout_s3_03;
        b_07.z = extraout_s5_07;
        UnityEngine.Vector3::op_Addition(apvStack_258,UVar26,b_07,(void *)0x0);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        __this_08 = (UnityEngine_Color)
                    UnityEngine.Quaternion::get_identity
                              (&UStack_274.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_410 = pUStack_250;
        pUStack_40c = UStack_274.m_UnityRuntimeReferenceData.cachedPtr;
        pUStack_408 = pUStack_264;
        pUStack_404 = pUStack_260;
        pUStack_400 = pUStack_25c;
        uStack_3fc = 0;
        rotation_02.x = __this_08.a;
        rotation_02.y = (float)extraout_s4_08;
        rotation_02.w = (float)extraout_s6_03;
        rotation_02.z = (float)extraout_s5_08;
        pUVar8 = (UnityEngine_GameObject *)
                 UnityEngine.Object::Instantiate
                           ((void *)0x0,(UnityEngine_Object *)pUStack_3f0,__this_08._0_12_,
                            rotation_02,apvStack_258[0]);
        if (unaff_r11 == (void **)0x0) goto LAB_0006e018;
        if (unaff_r11[3] < 5) {
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89b48();
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          __this_08.r = (float)func_0x00e89944();
          __this_08.g = (float)extraout_var_14._0_4_;
          __this_08.b = (float)extraout_var_14._4_4_;
          __this_08.a = (float)extraout_var_14._8_4_;
        }
        original = (UnityEngine_GameObject *)PTR_DAT_0127c750;
        if (pUVar8 == (UnityEngine_GameObject *)0x0) {
          pUVar8 = (UnityEngine_GameObject *)0x0;
          original = pUStack_250;
        }
        else {
          if ((((UnityEngine_Object *)pUVar8)->klass == *(void **)PTR_DAT_0127c750) &&
             (pUVar8 != (UnityEngine_GameObject *)0x0)) {
            unaff_r10 = (UnityEngine_Transform *)0xffffffff;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            iVar14 = func_0x00e87760(*(undefined4 *)((int)*unaff_r11 + 0x18),
                                     ((UnityEngine_Object *)pUVar8)->klass);
            __this_08.g = (float)extraout_var_15._0_4_;
            __this_08.b = (float)extraout_var_15._4_4_;
            __this_08.a = (float)extraout_var_15._8_4_;
            __this_08.r = extraout_s0_03;
            if (iVar14 == 0) goto LAB_0006e068;
          }
          if (((UnityEngine_Object *)pUVar8)->klass != original->klass) {
            pUVar8 = (UnityEngine_GameObject *)0x0;
          }
        }
        unaff_r10 = (UnityEngine_Transform *)0xffffffff;
        unaff_r11[8] = pUVar8;
        pvVar11 = pPStack_9c->powerObj;
        if (pvVar11 != (void *)0x0) {
          if (*(uint *)((int)pvVar11 + 0xc) < 5) {
            pUVar8 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            __this_08.r = (float)func_0x00e89944();
            __this_08.g = (float)extraout_var_16._0_4_;
            __this_08.b = (float)extraout_var_16._4_4_;
            __this_08.a = (float)extraout_var_16._8_4_;
          }
          if (*(UnityEngine_GameObject **)((int)pvVar11 + 0x20) != (UnityEngine_GameObject *)0x0) {
            __this_03 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            pUVar9 = UnityEngine.GameObject::get_transform
                               (*(UnityEngine_GameObject **)((int)pvVar11 + 0x20),(void *)0x0);
            if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            UnityEngine.Transform::set_parent(pUVar9,pPStack_9c->playerTransform,(void *)0x0);
            pvVar11 = pPStack_9c->powerObj;
            if (pvVar11 != (void *)0x0) {
              if (*(uint *)((int)pvVar11 + 0xc) < 5) {
                pUVar8 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e89b48();
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                __this_08.r = (float)func_0x00e89944();
                __this_08.g = (float)extraout_var_17._0_4_;
                __this_08.b = (float)extraout_var_17._4_4_;
                __this_08.a = (float)extraout_var_17._8_4_;
              }
              if (*(UnityEngine_GameObject **)((int)pvVar11 + 0x20) != (UnityEngine_GameObject *)0x0
                 ) {
                __this_03 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively
                          (*(UnityEngine_GameObject **)((int)pvVar11 + 0x20),false,(void *)0x0);
                pUVar24 = (UnityEngine_Object *)0x3f800000;
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_410 = (UnityEngine_GameObject *)0x3f800000;
                pUStack_40c = (UnityEngine_GameObject *)0x0;
                UnityEngine.Color::_ctor
                          (__this_08,r_02,g_02,b_02,a_02,
                           &UStack_108.m_UnityRuntimeReferenceData.cachedPtr);
                UStack_108.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x3f800000;
                pUStack_f4 = (UnityEngine_GameObject *)0x3f800000;
                pUVar8 = pPStack_9c->powerObj;
                if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_0006e00c;
                if ((pUVar8->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x5) {
                  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                  __this_08.r = (float)func_0x00e89944();
                  __this_08.g = (float)extraout_var_18._0_4_;
                  __this_08.b = (float)extraout_var_18._4_4_;
                  __this_08.a = (float)extraout_var_18._8_4_;
                }
                if (pUVar8[2].klass != (UnityEngine_GameObject *)0x0) {
                  __this_03 = (UnityEngine_GameObject *)0xffffffff;
                  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                  pUVar16 = UnityEngine.GameObject::get_renderer(pUVar8[2].klass,(void *)0x0);
                  if (pUVar16 == (UnityEngine_Renderer *)0x0) goto LAB_0006e00c;
                  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                  pUVar24 = (UnityEngine_Object *)0x0;
                  pUVar17 = UnityEngine.Renderer::get_material(pUVar16,(void *)0x0);
                  pUVar23 = pUStack_f0;
                  if (pUVar17 != (UnityEngine_Material *)0x0) {
                    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                    pUStack_410 = pUStack_f4;
                    pUStack_40c = pUStack_f0;
                    pUStack_408 = (UnityEngine_GameObject *)0x0;
                    UnityEngine.Material::SetColor
                              (pUVar17,*(System_String **)PTR_DAT_0127c8a4,__this_08,
                               UStack_108.m_UnityRuntimeReferenceData.cachedPtr);
                    pvVar11 = extraout_r2_09;
                    goto LAB_0006ce42;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0006e03e;
    }
LAB_0006ce42:
    pUVar8 = pUVar23;
    if (pPStack_9c->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_9c->playerSkill,0x30,pvVar11);
    pvVar11 = extraout_r2_10;
    if (0.0 < extraout_r0_05) {
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127cfe8,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUVar15 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cfec,(void *)0x0);
      pUVar24 = (UnityEngine_Object *)0x0;
      if ((pUVar15 != (UnityEngine_Object *)0x0) && (pUVar15->klass == *(void **)PTR_DAT_0127c750))
      {
        pUVar24 = pUVar15;
      }
      unaff_r11 = pPStack_9c->powerObj;
      if (pPStack_9c->playerTransform != (UnityEngine_Transform *)0x0) {
        unaff_r10 = (UnityEngine_Transform *)0xffffffff;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        UnityEngine.Transform::get_position(&UStack_274,pPStack_9c->playerTransform);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        UVar26 = UnityEngine.Vector3::get_up(auStack_280,(void *)0x0);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_410 = pUStack_278;
        pUStack_40c = (UnityEngine_GameObject *)0x3f99999a;
        pUStack_408 = (UnityEngine_GameObject *)0x0;
        UVar26 = UnityEngine.Vector3::op_Multiply(&uStack_28c,UVar26,d_04,(void *)0x0);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_410 = (UnityEngine_GameObject *)UStack_274.m_UnityRuntimeReferenceData.instanceID;
        pUStack_40c = (UnityEngine_GameObject *)uStack_28c;
        pUStack_408 = (UnityEngine_GameObject *)uStack_288;
        pUStack_404 = (UnityEngine_GameObject *)uStack_284;
        pUStack_400 = (UnityEngine_GameObject *)0x0;
        b_08.y = (float)extraout_s4_09;
        b_08.x = (float)extraout_s3_04;
        b_08.z = extraout_s5_09;
        UnityEngine.Vector3::op_Addition(apvStack_298,UVar26,b_08,(void *)0x0);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        UVar27 = UnityEngine.Quaternion::get_identity
                           (&UStack_2b4.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pUStack_410 = pUStack_290;
        pUStack_40c = UStack_2b4.m_UnityRuntimeReferenceData.cachedPtr;
        pUStack_408 = pUStack_2a4;
        pUStack_404 = pUStack_2a0;
        pUStack_400 = pUStack_29c;
        uStack_3fc = 0;
        rotation_03.x = UVar27.w;
        rotation_03.y = (float)extraout_s4_10;
        rotation_03.w = (float)extraout_s6_04;
        rotation_03.z = (float)extraout_s5_10;
        pUVar23 = (UnityEngine_GameObject *)
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar24,UVar27._0_12_,rotation_03,apvStack_298[0]);
        pUVar8 = pUVar23;
        if (unaff_r11 == (void **)0x0) goto LAB_0006e018;
        if (unaff_r11[3] < 6) {
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89b48();
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89944();
        }
        original = (UnityEngine_GameObject *)PTR_DAT_0127c750;
        if (pUVar23 == (UnityEngine_GameObject *)0x0) {
          pUVar23 = (UnityEngine_GameObject *)0x0;
          original = pUStack_290;
        }
        else {
          if ((((UnityEngine_Object *)pUVar23)->klass == *(void **)PTR_DAT_0127c750) &&
             (pUVar23 != (UnityEngine_GameObject *)0x0)) {
            unaff_r10 = (UnityEngine_Transform *)0xffffffff;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            iVar14 = func_0x00e87760(*(undefined4 *)((int)*unaff_r11 + 0x18),
                                     ((UnityEngine_Object *)pUVar23)->klass);
            if (iVar14 == 0) goto LAB_0006e068;
          }
          if (((UnityEngine_Object *)pUVar23)->klass != original->klass) {
            pUVar23 = (UnityEngine_GameObject *)0x0;
          }
        }
        unaff_r10 = (UnityEngine_Transform *)0xffffffff;
        unaff_r11[9] = pUVar23;
        pvVar11 = pPStack_9c->powerObj;
        pUVar8 = pUVar23;
        if (pvVar11 != (void *)0x0) {
          if (*(uint *)((int)pvVar11 + 0xc) < 6) {
            pUVar23 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e89944();
          }
          pUVar8 = pUVar23;
          if (*(UnityEngine_GameObject **)((int)pvVar11 + 0x24) != (UnityEngine_GameObject *)0x0) {
            __this_03 = (UnityEngine_GameObject *)0xffffffff;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            pUVar9 = UnityEngine.GameObject::get_transform
                               (*(UnityEngine_GameObject **)((int)pvVar11 + 0x24),(void *)0x0);
            if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            UnityEngine.Transform::set_parent(pUVar9,pPStack_9c->playerTransform,(void *)0x0);
            pvVar11 = pPStack_9c->powerObj;
            if (pvVar11 != (void *)0x0) {
              if (*(uint *)((int)pvVar11 + 0xc) < 6) {
                pUVar23 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e89b48();
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e89944();
              }
              pUVar8 = pUVar23;
              if (*(UnityEngine_GameObject **)((int)pvVar11 + 0x24) != (UnityEngine_GameObject *)0x0
                 ) {
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively
                          (*(UnityEngine_GameObject **)((int)pvVar11 + 0x24),false,(void *)0x0);
                pvVar11 = extraout_r2_11;
                goto LAB_0006d03c;
              }
            }
          }
        }
      }
      goto LAB_0006e03e;
    }
LAB_0006d03c:
    pUVar8 = pUVar23;
    if (pPStack_9c->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_9c->playerSkill,0x38,pvVar11);
    if (extraout_r0_06 <= 0.0) {
LAB_0006d266:
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUVar15 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cff4,(void *)0x0);
      unaff_r10 = (UnityEngine_Transform *)(UnityEngine_Object *)0x0;
      if ((pUVar15 != (UnityEngine_Object *)0x0) && (pUVar15->klass == *(void **)PTR_DAT_0127c750))
      {
        unaff_r10 = (UnityEngine_Transform *)pUVar15;
      }
      pUVar8 = pUVar23;
      if (pPStack_9c->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
      unaff_r11 = (void **)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUVar24 = (UnityEngine_Object *)0x0;
      UnityEngine.Transform::get_position(&UStack_318,pPStack_9c->playerTransform);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      UVar27 = UnityEngine.Quaternion::get_identity
                         (&UStack_334.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_410 = (UnityEngine_GameObject *)UStack_318.m_UnityRuntimeReferenceData.instanceID;
      pUStack_40c = UStack_334.m_UnityRuntimeReferenceData.cachedPtr;
      pUStack_408 = pUStack_324;
      pUStack_404 = pUStack_320;
      pUStack_400 = pUStack_31c;
      uStack_3fc = 0;
      rotation_05.x = UVar27.w;
      rotation_05.y = (float)extraout_s4_14;
      rotation_05.w = (float)extraout_s6_06;
      rotation_05.z = (float)extraout_s5_14;
      pUVar15 = UnityEngine.Object::Instantiate
                          ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar27._0_12_,rotation_05,
                           UStack_318.klass);
      pUVar8 = pUStack_31c;
      if ((pUVar15 == (UnityEngine_Object *)0x0) ||
         (pUStack_3ec = (UnityEngine_Object *)PTR_DAT_0127c750,
         pUVar15->klass != *(void **)PTR_DAT_0127c750)) goto LAB_0006e020;
      pPStack_9c->mSlowDownEffectObj = (UnityEngine_GameObject *)pUVar15;
      if (pUVar15 == (UnityEngine_Object *)0x0) goto LAB_0006e03e;
      __this_03 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUVar9 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar15,(void *)0x0);
      original = (UnityEngine_GameObject *)UStack_318.m_UnityRuntimeReferenceData.instanceID;
      if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      UnityEngine.Transform::set_parent(pUVar9,pPStack_9c->playerTransform,(void *)0x0);
      if (pPStack_9c->mSlowDownEffectObj == (UnityEngine_GameObject *)0x0) goto LAB_0006e03e;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      UnityEngine.GameObject::SetActiveRecursively(pPStack_9c->mSlowDownEffectObj,false,(void *)0x0)
      ;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUVar15 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cff8,(void *)0x0);
      unaff_r10 = (UnityEngine_Transform *)(UnityEngine_Object *)0x0;
      if ((pUVar15 != (UnityEngine_Object *)0x0) && (pUVar15->klass == pUStack_3ec->klass)) {
        unaff_r10 = (UnityEngine_Transform *)pUVar15;
      }
      if (pPStack_9c->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
      unaff_r11 = (void **)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUVar24 = (UnityEngine_Object *)0x0;
      UnityEngine.Transform::get_position(&UStack_334,pPStack_9c->playerTransform);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      UVar26 = UnityEngine.Vector3::get_up(auStack_340,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_410 = pUStack_338;
      pUStack_40c = (UnityEngine_GameObject *)0x3f800000;
      pUStack_408 = (UnityEngine_GameObject *)0x0;
      UVar26 = UnityEngine.Vector3::op_Multiply(&uStack_34c,UVar26,d_07,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_410 = (UnityEngine_GameObject *)UStack_334.m_UnityRuntimeReferenceData.instanceID;
      pUStack_40c = (UnityEngine_GameObject *)uStack_34c;
      pUStack_408 = (UnityEngine_GameObject *)uStack_348;
      pUStack_404 = (UnityEngine_GameObject *)uStack_344;
      pUStack_400 = (UnityEngine_GameObject *)0x0;
      b_11.y = (float)extraout_s4_15;
      b_11.x = (float)extraout_s3_07;
      b_11.z = extraout_s5_15;
      UnityEngine.Vector3::op_Addition(apvStack_358,UVar26,b_11,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      UVar27 = UnityEngine.Quaternion::get_identity
                         (&UStack_374.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_410 = pUStack_350;
      pUStack_40c = UStack_374.m_UnityRuntimeReferenceData.cachedPtr;
      pUStack_408 = pUStack_364;
      pUStack_404 = pUStack_360;
      pUStack_400 = pUStack_35c;
      uStack_3fc = 0;
      rotation_06.x = UVar27.w;
      rotation_06.y = (float)extraout_s4_16;
      rotation_06.w = (float)extraout_s6_07;
      rotation_06.z = (float)extraout_s5_16;
      pUVar15 = UnityEngine.Object::Instantiate
                          ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar27._0_12_,rotation_06,
                           apvStack_358[0]);
      pUVar8 = pUStack_360;
      if ((pUVar15 == (UnityEngine_Object *)0x0) || (pUVar15->klass != pUStack_3ec->klass)) {
        pPStack_9c->mTrackEffectObj = (UnityEngine_GameObject *)0x0;
        goto LAB_0006e03e;
      }
      pPStack_9c->mTrackEffectObj = (UnityEngine_GameObject *)pUVar15;
      if (pUVar15 == (UnityEngine_Object *)0x0) goto LAB_0006e03e;
      __this_03 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUVar9 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar15,(void *)0x0);
      original = pUStack_350;
      if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      UnityEngine.Transform::set_parent(pUVar9,pPStack_9c->playerTransform,(void *)0x0);
      if (pPStack_9c->mTrackEffectObj == (UnityEngine_GameObject *)0x0) goto LAB_0006e03e;
      unaff_r10 = (UnityEngine_Transform *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUVar24 = (UnityEngine_Object *)0x0;
      UnityEngine.GameObject::SetActive(pPStack_9c->mTrackEffectObj,false,(void *)0x0);
      if (pPStack_9c->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e018;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      UnityEngine.Transform::get_position(&UStack_374,pPStack_9c->playerTransform);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      UVar26 = UnityEngine.Vector3::get_up(auStack_380,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_410 = pUStack_378;
      pUStack_40c = (UnityEngine_GameObject *)0x3f000000;
      pUStack_408 = (UnityEngine_GameObject *)0x0;
      UVar26 = UnityEngine.Vector3::op_Multiply(&uStack_38c,UVar26,d_08,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_410 = (UnityEngine_GameObject *)UStack_374.m_UnityRuntimeReferenceData.instanceID;
      pUStack_40c = (UnityEngine_GameObject *)uStack_38c;
      pUStack_408 = (UnityEngine_GameObject *)uStack_388;
      pUStack_404 = (UnityEngine_GameObject *)uStack_384;
      pUStack_400 = (UnityEngine_GameObject *)0x0;
      b_12.y = (float)extraout_s4_17;
      b_12.x = (float)extraout_s3_08;
      b_12.z = extraout_s5_17;
      UnityEngine.Vector3::op_Addition(apvStack_398,UVar26,b_12,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      UVar27 = UnityEngine.Quaternion::get_identity
                         (&UStack_3b4.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_410 = pUStack_390;
      pUStack_40c = UStack_3b4.m_UnityRuntimeReferenceData.cachedPtr;
      pUStack_408 = pUStack_3a4;
      pUStack_404 = pUStack_3a0;
      pUStack_400 = pUStack_39c;
      uStack_3fc = 0;
      rotation_07.x = UVar27.w;
      rotation_07.y = (float)extraout_s4_18;
      rotation_07.w = (float)extraout_s6_08;
      rotation_07.z = (float)extraout_s5_18;
      pUVar15 = UnityEngine.Object::Instantiate
                          ((void *)0x0,(UnityEngine_Object *)pUStack_3f0,UVar27._0_12_,rotation_07,
                           apvStack_398[0]);
      pUVar8 = pUStack_390;
      if ((pUVar15 == (UnityEngine_Object *)0x0) || (pUVar15->klass != pUStack_3ec->klass)) {
        pPStack_9c->itemAssistEffectObj = (UnityEngine_GameObject *)0x0;
        goto LAB_0006e03e;
      }
      pPStack_9c->itemAssistEffectObj = (UnityEngine_GameObject *)pUVar15;
      if (pUVar15 == (UnityEngine_Object *)0x0) goto LAB_0006e03e;
      __this_03 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUVar9 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar15,(void *)0x0);
      original = pUStack_3a0;
      if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      UnityEngine.Transform::set_parent(pUVar9,pPStack_9c->playerTransform,(void *)0x0);
      if (pPStack_9c->itemAssistEffectObj == (UnityEngine_GameObject *)0x0) goto LAB_0006e03e;
      unaff_r10 = (UnityEngine_Transform *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      UnityEngine.GameObject::SetActiveRecursively
                (pPStack_9c->itemAssistEffectObj,false,(void *)0x0);
      pUVar24 = (UnityEngine_Object *)PTR_DAT_0127ccb4;
      pUVar8 = pPStack_9c->powerTimer;
      pUVar18 = (UnityEngine_GameObject *)0x4;
      do {
        original = pUVar18;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pTVar19 = (Timer *)func_0x00e919f4(pUVar24->klass);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        Timer::_ctor(pTVar19,(void *)0x0);
        if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_0006e03e;
        unaff_r11 = &original[-1].m_UnityRuntimeReferenceData.cachedPtr;
        if ((pUVar8->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89b48();
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89944();
        }
        if (pTVar19 != (Timer *)0x0) {
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          iVar14 = func_0x00e87760(*(undefined4 *)((int)pUVar8->klass + 0x18),pTVar19->klass);
          if (iVar14 != 0) goto LAB_0006d5ac;
LAB_0006dff6:
          __this_03 = (UnityEngine_GameObject *)0xffffffff;
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89c8c();
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00047c54();
          goto LAB_0006e006;
        }
LAB_0006d5ac:
        (&pUVar8->klass)[(int)original] = pTVar19;
        pUVar8 = pPStack_9c->powerCDTimer;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pTVar19 = (Timer *)func_0x00e919f4(pUVar24->klass);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = extraout_s0_04;
        Timer::_ctor(pTVar19,(void *)0x0);
        if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_0006e03e;
        if ((pUVar8->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r11) {
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89b48();
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          fVar25 = (float)func_0x00e89944();
        }
        if (pTVar19 != (Timer *)0x0) {
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          iVar14 = func_0x00e87760(*(undefined4 *)((int)pUVar8->klass + 0x18),pTVar19->klass);
          fVar25 = extraout_s0_05;
          if (iVar14 == 0) goto LAB_0006dff6;
        }
        (&pUVar8->klass)[(int)original] = pTVar19;
        pUVar8 = pPStack_9c->powerTimer;
        pUVar18 = (UnityEngine_GameObject *)((int)&original->klass + 1);
      } while ((int)((int)&original[-1].m_UnityRuntimeReferenceData.cachedPtr + 1) < 10);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_0006e03e;
      if ((pUVar8->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = (float)func_0x00e89944();
      }
      pUVar18 = pUVar8 + 1;
      if (pUVar18->klass == (Timer *)0x0) goto LAB_0006e03e;
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(pUVar18->klass,fVar25,false,(void *)0x0);
      pvVar11 = pPStack_9c->powerCDTimer;
      __this_03 = (UnityEngine_GameObject *)0x0;
      if (pvVar11 == (void *)0x0) goto LAB_0006e006;
      if (*(int *)((int)pvVar11 + 0xc) == 0) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = (float)func_0x00e89944();
      }
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar11 + 0x10) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar11 + 0x10),fVar25,false,(void *)0x1);
      pvVar11 = pPStack_9c->powerTimer;
      __this_03 = (UnityEngine_GameObject *)0x0;
      if (pvVar11 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar11 + 0xc) < 2) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = (float)func_0x00e89944();
      }
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar11 + 0x14) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar11 + 0x14),fVar25,false,(void *)0x0);
      pvVar11 = pPStack_9c->powerCDTimer;
      __this_03 = (UnityEngine_GameObject *)0x0;
      if (pvVar11 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar11 + 0xc) < 2) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = (float)func_0x00e89944();
      }
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar11 + 0x14) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar11 + 0x14),fVar25,false,(void *)0x1);
      pvVar11 = pPStack_9c->powerTimer;
      __this_03 = (UnityEngine_GameObject *)0x0;
      if (pvVar11 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar11 + 0xc) < 3) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = (float)func_0x00e89944();
      }
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar11 + 0x18) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar11 + 0x18),fVar25,false,(void *)0x0);
      pvVar11 = pPStack_9c->powerCDTimer;
      __this_03 = (UnityEngine_GameObject *)0x0;
      if (pvVar11 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar11 + 0xc) < 3) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = (float)func_0x00e89944();
      }
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar11 + 0x18) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar11 + 0x18),fVar25,false,(void *)0x1);
      pvVar11 = pPStack_9c->powerTimer;
      __this_03 = (UnityEngine_GameObject *)0x0;
      if (pvVar11 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar11 + 0xc) < 4) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = (float)func_0x00e89944();
      }
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar11 + 0x1c) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar11 + 0x1c),fVar25,false,(void *)0x0);
      pvVar11 = pPStack_9c->powerCDTimer;
      __this_03 = (UnityEngine_GameObject *)0x0;
      if (pvVar11 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar11 + 0xc) < 4) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = (float)func_0x00e89944();
      }
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar11 + 0x1c) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar11 + 0x1c),fVar25,false,(void *)0x1);
      pvVar11 = pPStack_9c->powerTimer;
      __this_03 = (UnityEngine_GameObject *)0x0;
      if (pvVar11 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar11 + 0xc) < 5) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = (float)func_0x00e89944();
      }
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar11 + 0x20) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar11 + 0x20),fVar25,false,(void *)0x0);
      pvVar11 = pPStack_9c->powerCDTimer;
      __this_03 = (UnityEngine_GameObject *)0x0;
      if (pvVar11 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar11 + 0xc) < 5) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = (float)func_0x00e89944();
      }
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar11 + 0x20) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar11 + 0x20),fVar25,false,(void *)0x1);
      pvVar11 = pPStack_9c->powerTimer;
      __this_03 = (UnityEngine_GameObject *)0x0;
      if (pvVar11 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar11 + 0xc) < 6) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = (float)func_0x00e89944();
      }
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar11 + 0x24) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar11 + 0x24),fVar25,false,(void *)0x0);
      pvVar11 = pPStack_9c->powerCDTimer;
      __this_03 = (UnityEngine_GameObject *)0x0;
      if (pvVar11 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar11 + 0xc) < 6) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = (float)func_0x00e89944();
      }
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar11 + 0x24) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar11 + 0x24),fVar25,false,(void *)0x1);
      pvVar11 = pPStack_9c->powerTimer;
      __this_03 = (UnityEngine_GameObject *)0x0;
      if (pvVar11 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar11 + 0xc) < 7) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = (float)func_0x00e89944();
      }
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar11 + 0x28) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar11 + 0x28),fVar25,false,(void *)0x0);
      pvVar11 = pPStack_9c->powerCDTimer;
      __this_03 = (UnityEngine_GameObject *)0x0;
      if (pvVar11 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar11 + 0xc) < 7) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = (float)func_0x00e89944();
      }
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar11 + 0x28) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar11 + 0x28),fVar25,false,(void *)0x1);
      pvVar11 = pPStack_9c->powerTimer;
      __this_03 = (UnityEngine_GameObject *)0x0;
      if (pvVar11 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar11 + 0xc) < 8) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = (float)func_0x00e89944();
      }
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar11 + 0x2c) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar11 + 0x2c),fVar25,false,(void *)0x0);
      pvVar11 = pPStack_9c->powerCDTimer;
      __this_03 = (UnityEngine_GameObject *)0x0;
      if (pvVar11 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar11 + 0xc) < 8) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = (float)func_0x00e89944();
      }
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar11 + 0x2c) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar11 + 0x2c),fVar25,false,(void *)0x1);
      pvVar11 = pPStack_9c->powerTimer;
      __this_03 = (UnityEngine_GameObject *)0x0;
      if (pvVar11 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar11 + 0xc) < 9) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = (float)func_0x00e89944();
      }
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar11 + 0x30) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar11 + 0x30),fVar25,false,(void *)0x0);
      pvVar11 = pPStack_9c->powerCDTimer;
      __this_03 = (UnityEngine_GameObject *)0x0;
      if (pvVar11 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar11 + 0xc) < 9) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = (float)func_0x00e89944();
      }
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar11 + 0x30) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar11 + 0x30),fVar25,false,(void *)0x1);
      pvVar11 = pPStack_9c->powerTimer;
      __this_03 = (UnityEngine_GameObject *)0x0;
      if (pvVar11 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar11 + 0xc) < 10) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = (float)func_0x00e89944();
      }
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar11 + 0x34) == (Timer *)0x0) goto LAB_0006e03e;
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar11 + 0x34),fVar25,false,(void *)0x0);
      pvVar11 = pPStack_9c->powerCDTimer;
      __this_03 = (UnityEngine_GameObject *)0x0;
      if (pvVar11 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar11 + 0xc) < 10) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        fVar25 = (float)func_0x00e89944();
      }
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      if (*(Timer **)((int)pvVar11 + 0x34) == (Timer *)0x0) goto LAB_0006e03e;
      __this_03 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar11 + 0x34),fVar25,false,(void *)0x1);
      if (pPStack_9c->comboTimer == (Timer *)0x0) goto LAB_0006e00c;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      Timer::SetTimer(pPStack_9c->comboTimer,fVar25,false,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUVar20 = UnityEngine.GameObject::GetComponent
                          (pUStack_98,*(System_String **)PTR_DAT_0127cffc,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUVar9 = (UnityEngine_Transform *)func_0x00055ca4(pUVar20,*(undefined4 *)PTR_DAT_0127ccbc);
      if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
      pUVar24 = (UnityEngine_Object *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUVar10 = UnityEngine.Transform::Find(pUVar9,*(System_String **)PTR_DAT_0127cda8,(void *)0x0);
      puVar1 = PTR_DAT_0127d000;
      pPStack_9c->mSpine = pUVar10;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUVar10 = UnityEngine.Transform::Find(pUVar9,*(System_String **)puVar1,(void *)0x0);
      puVar1 = PTR_DAT_0127d004;
      pPStack_9c->mHead = pUVar10;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUVar10 = UnityEngine.Transform::Find(pUVar9,*(System_String **)puVar1,(void *)0x0);
      puVar1 = PTR_DAT_0127c970;
      pPStack_9c->mWeapon = pUVar10;
      uVar6 = *(undefined4 *)puVar1;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e87108(uVar6);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      unaff_r11 = (void **)func_0x00e860a0(uVar6,2);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_3f0 = UnityEngine.Transform::Find
                              (pUVar9,*(System_String **)PTR_DAT_0127d008,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      unaff_r10 = UnityEngine.Transform::Find
                            (pUVar9,*(System_String **)PTR_DAT_0127d00c,(void *)0x0);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      pUVar8 = (UnityEngine_GameObject *)
               UnityEngine.Transform::Find(pUVar9,*(System_String **)PTR_DAT_0127d010,(void *)0x0);
      puStack_3f4 = (undefined4 *)PTR_DAT_0127c974;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      puVar21 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c974);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      System.Object::_ctor(puVar21,(void *)0x0);
      puVar21[2] = pUStack_3f0;
      puVar21[3] = unaff_r10;
      puVar21[4] = pUVar8;
      if (unaff_r11 == (void **)0x0) goto LAB_0006e048;
      if (unaff_r11[3] == (void *)0x0) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89944();
      }
      if (puVar21 == (undefined4 *)0x0) {
LAB_0006dc40:
        unaff_r11[4] = puVar21;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pUVar24 = (UnityEngine_Object *)
                  UnityEngine.Transform::Find
                            (pUVar9,*(System_String **)PTR_DAT_0127d014,(void *)0x0);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        unaff_r10 = UnityEngine.Transform::Find
                              (pUVar9,*(System_String **)PTR_DAT_0127d018,(void *)0x0);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pUVar9 = UnityEngine.Transform::Find(pUVar9,*(System_String **)PTR_DAT_0127d01c,(void *)0x0)
        ;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        puVar21 = (undefined4 *)func_0x00e919f4(*puStack_3f4);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        System.Object::_ctor(puVar21,(void *)0x0);
        puVar21[2] = pUVar24;
        puVar21[3] = unaff_r10;
        puVar21[4] = pUVar9;
        if (unaff_r11[3] < 2) {
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89b48();
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89944();
        }
        if (puVar21 != (undefined4 *)0x0) {
          pUVar8 = (UnityEngine_GameObject *)0xffffffff;
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          iVar14 = func_0x00e87760(*(undefined4 *)((int)*unaff_r11 + 0x18),*puVar21);
          if (iVar14 == 0) goto LAB_0006e050;
        }
        pUVar8 = (UnityEngine_GameObject *)0xffffffff;
        unaff_r11[5] = puVar21;
        puVar1 = PTR_DAT_0127d020;
        pPStack_9c->mArms = unaff_r11;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        pUVar15 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)puVar1,(void *)0x0);
        unaff_r10 = (UnityEngine_Transform *)(UnityEngine_Object *)0x0;
        if ((pUVar15 != (UnityEngine_Object *)0x0) && (pUVar15->klass == pUStack_3ec->klass)) {
          unaff_r10 = (UnityEngine_Transform *)pUVar15;
        }
        if (pPStack_9c->playerTransform != (UnityEngine_Transform *)0x0) {
          unaff_r11 = (void **)0xffffffff;
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          pUVar24 = (UnityEngine_Object *)0x0;
          UnityEngine.Transform::get_position(&UStack_3b4,pPStack_9c->playerTransform);
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          UVar27 = UnityEngine.Quaternion::get_identity
                             (&UStack_3d0.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          pUStack_410 = (UnityEngine_GameObject *)UStack_3b4.m_UnityRuntimeReferenceData.instanceID;
          pUStack_40c = UStack_3d0.m_UnityRuntimeReferenceData.cachedPtr;
          pUStack_408 = pUStack_3c0;
          pUStack_404 = pUStack_3bc;
          pUStack_400 = pUStack_3b8;
          uStack_3fc = 0;
          rotation_08.x = UVar27.w;
          rotation_08.y = (float)extraout_s4_19;
          rotation_08.w = (float)extraout_s6_09;
          rotation_08.z = (float)extraout_s5_19;
          pUVar15 = UnityEngine.Object::Instantiate
                              ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar27._0_12_,rotation_08
                               ,UStack_3b4.klass);
          pUVar8 = pUStack_3bc;
          if ((pUVar15 == (UnityEngine_Object *)0x0) || (pUVar15->klass != pUStack_3ec->klass)) {
            pPStack_9c->chuangsongObj = (UnityEngine_GameObject *)0x0;
          }
          else {
            pPStack_9c->chuangsongObj = (UnityEngine_GameObject *)pUVar15;
            if (pUVar15 != (UnityEngine_Object *)0x0) {
              original = (UnityEngine_GameObject *)0xffffffff;
              pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
              pUVar24 = (UnityEngine_Object *)0x0;
              unaff_r10 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)pUVar15,(void *)0x0);
              if (pPStack_9c->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e012;
              pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
              UnityEngine.Transform::get_position(&UStack_3d0,pPStack_9c->playerTransform);
              pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
              UVar26 = UnityEngine.Vector3::get_up(&pUStack_3dc,(void *)0x0);
              pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
              pUStack_410 = (UnityEngine_GameObject *)
                            UStack_3d0.m_UnityRuntimeReferenceData.instanceID;
              pUStack_40c = pUStack_3dc;
              pUStack_408 = pUStack_3d8;
              pUStack_404 = pUStack_3d4;
              pUStack_400 = (UnityEngine_GameObject *)0x0;
              b_13.y = (float)extraout_s4_20;
              b_13.x = (float)extraout_s3_09;
              b_13.z = extraout_s5_20;
              auVar28._0_12_ =
                   UnityEngine.Vector3::op_Addition(apvStack_3e8,UVar26,b_13,(void *)0x0);
              auVar28._12_4_ = extraout_s3_10;
              pUVar8 = pUStack_3d8;
              if (unaff_r10 != (UnityEngine_Transform *)0x0) {
                pUVar8 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                pUStack_410 = (UnityEngine_GameObject *)0x0;
                UnityEngine.Transform::set_position(unaff_r10,auVar28._0_12_,apvStack_3e8[0]);
                __this_03 = pUStack_3d4;
                if (pPStack_9c->chuangsongObj == (UnityEngine_GameObject *)0x0) {
LAB_0006e006:
                  pUStack_90 = pUVar8;
                  func_0x00e899f0();
                  goto LAB_0006e00c;
                }
                pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                pUVar9 = UnityEngine.GameObject::get_transform
                                   (pPStack_9c->chuangsongObj,(void *)0x0);
                if (pUVar9 != (UnityEngine_Transform *)0x0) {
                  __this_03 = (UnityEngine_GameObject *)0xffffffff;
                  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                  UnityEngine.Transform::set_parent(pUVar9,pPStack_9c->playerTransform,(void *)0x0);
                  if (pPStack_9c->chuangsongObj == (UnityEngine_GameObject *)0x0) goto LAB_0006e00c;
                  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                  UnityEngine.GameObject::SetActiveRecursively
                            (pPStack_9c->chuangsongObj,false,(void *)0x0);
                  pUVar8 = (UnityEngine_GameObject *)PTR_DAT_0127ca34;
                  __this_03 = (UnityEngine_GameObject *)pPStack_9c->playerTransform;
                  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                    auVar28._0_4_ = func_0x00e97f1c();
                    auVar28._4_12_ = extraout_var_19;
                  }
                  if (__this_03 != (UnityEngine_GameObject *)0x0) {
                    iVar14 = *(int *)pUVar8;
                    pUVar8 = (UnityEngine_GameObject *)0xffffffff;
                    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                    pUVar9 = UnityEngine.Transform::FindChild
                                       ((UnityEngine_Transform *)__this_03,
                                        *(System_String **)(*(int *)(iVar14 + 0x50) + 0x24),
                                        (void *)0x0);
                    if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_0006e006;
                    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                    pUVar9 = UnityEngine.Transform::FindChild
                                       (pUVar9,*(System_String **)PTR_DAT_0127cf34,(void *)0x0);
                    if (pUVar9 != (UnityEngine_Transform *)0x0) {
                      original = (UnityEngine_GameObject *)0xffffffff;
                      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                      pUVar8 = (UnityEngine_GameObject *)
                               UnityEngine.Component::GetComponent<GUILayer>
                                         ((UnityEngine_Component *)pUVar9,*(void **)PTR_DAT_0127ca7c
                                         );
                      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                      bVar4 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)pUVar8,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (bVar4) {
                        if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_0006e03e;
                        ((UnityEngine_GUILayer *)(pUVar8 + 1))->klass = pPStack_9c;
                      }
                      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                      pUVar22 = (UVOffsetScript *)
                                UnityEngine.Component::GetComponent<GUILayer>
                                          ((UnityEngine_Component *)pUVar9,
                                           *(void **)PTR_DAT_0127ca90);
                      pPStack_9c->bagUVOffsetScript = pUVar22;
                      if (pPStack_9c->userState != (UserState *)0x0) {
                        pUVar8 = (UnityEngine_GameObject *)0xffffffff;
                        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                        __this_03 = (UnityEngine_GameObject *)0x0;
                        iVar14 = UserState::get_Enegy(pPStack_9c->userState,(void *)0x0);
                        pPStack_9c->initEnegy = iVar14;
                        pPStack_9c-><NeverGotHit>k__BackingField = true;
                        pPStack_9c-><JustMakeAShoot>k__BackingField = false;
                        pPStack_9c-><SendingRebirthRequest>k__BackingField = false;
                        if (pPStack_9c->lastBloodEffectTimer == (Timer *)0x0) goto LAB_0006e006;
                        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                        Timer::SetTimer(pPStack_9c->lastBloodEffectTimer,auVar28._0_4_,true,
                                        (void *)0x0);
                        pPStack_9c-><SlowEffect>k__BackingField = 1.0;
                        pPStack_9c->mIsSlowDown = false;
                        if (pPStack_9c->mSlowDownTimer != (Timer *)0x0) {
                          __this_03 = (UnityEngine_GameObject *)0xffffffff;
                          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                          Timer::SetTimer(pPStack_9c->mSlowDownTimer,auVar28._0_4_,false,(void *)0x1
                                         );
                          if (pPStack_9c->mAimTimer != (Timer *)0x0) {
                            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                            Timer::SetTimer(pPStack_9c->mAimTimer,auVar28._0_4_,false,(void *)0x1);
                            if (pPStack_9c->trackingGrenadeDic == (void *)0x0) goto LAB_0006e03e;
                            __this_03 = (UnityEngine_GameObject *)0xffffffff;
                            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                            func_0x00e97d5c(&uStack_a4,0x1f);
                            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                            (*(code *)*puStack_a0)(uStack_a4);
                            if (pPStack_9c->flyGrenadeDic != (void *)0x0) {
                              pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                              func_0x00e97d5c(&uStack_a4,0x1f);
                              pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
                              (*(code *)*puStack_a0)(uStack_a4);
                              pPStack_9c-><SniperAttack>k__BackingField = false;
                              func_0x00e0bfa4(auStack_94);
                              return;
                            }
                          }
LAB_0006e00c:
                          pUStack_90 = __this_03;
                          func_0x00e899f0();
                          goto LAB_0006e012;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_0006e03e;
      }
      pUVar8 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      iVar14 = func_0x00e87760(*(undefined4 *)((int)*unaff_r11 + 0x18),*puVar21);
      if (iVar14 != 0) goto LAB_0006dc40;
      goto LAB_0006e050;
    }
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pUVar24 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cff0,(void *)0x0);
    pUStack_3ec = (UnityEngine_Object *)0x0;
    if ((pUVar24 != (UnityEngine_Object *)0x0) && (pUVar24->klass == *(void **)PTR_DAT_0127c750)) {
      pUStack_3ec = pUVar24;
    }
    pUVar24 = pPStack_9c->powerObj;
    if (pPStack_9c->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
    unaff_r11 = (void **)0xffffffff;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    unaff_r10 = (UnityEngine_Transform *)0x0;
    UnityEngine.Transform::get_position(&UStack_2b4,pPStack_9c->playerTransform);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    UVar26 = UnityEngine.Vector3::get_up(auStack_2c0,(void *)0x0);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_410 = pUStack_2b8;
    pUStack_40c = (UnityEngine_GameObject *)0x3f000000;
    pUStack_408 = (UnityEngine_GameObject *)0x0;
    UVar26 = UnityEngine.Vector3::op_Multiply(&uStack_2cc,UVar26,d_05,(void *)0x0);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_410 = (UnityEngine_GameObject *)UStack_2b4.m_UnityRuntimeReferenceData.instanceID;
    pUStack_40c = (UnityEngine_GameObject *)uStack_2cc;
    pUStack_408 = (UnityEngine_GameObject *)uStack_2c8;
    pUStack_404 = (UnityEngine_GameObject *)uStack_2c4;
    pUStack_400 = (UnityEngine_GameObject *)0x0;
    b_09.y = (float)extraout_s4_11;
    b_09.x = (float)extraout_s3_05;
    b_09.z = extraout_s5_11;
    UnityEngine.Vector3::op_Addition(auStack_2d8,UVar26,b_09,(void *)0x0);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    UVar26 = UnityEngine.Vector3::get_right(auStack_2e4,(void *)0x0);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_410 = pUStack_2dc;
    pUStack_40c = (UnityEngine_GameObject *)0x3d8f5c29;
    pUStack_408 = (UnityEngine_GameObject *)0x0;
    UVar26 = UnityEngine.Vector3::op_Multiply(&uStack_2f0,UVar26,d_06,(void *)0x0);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_410 = pUStack_2d0;
    pUStack_40c = (UnityEngine_GameObject *)uStack_2f0;
    pUStack_408 = (UnityEngine_GameObject *)uStack_2ec;
    pUStack_404 = (UnityEngine_GameObject *)uStack_2e8;
    pUStack_400 = (UnityEngine_GameObject *)0x0;
    b_10.y = (float)extraout_s4_12;
    b_10.x = (float)extraout_s3_06;
    b_10.z = extraout_s5_12;
    UnityEngine.Vector3::op_Addition(apvStack_2fc,UVar26,b_10,(void *)0x0);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    UVar27 = UnityEngine.Quaternion::get_identity
                       (&UStack_318.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pUStack_410 = pUStack_2f4;
    pUStack_40c = UStack_318.m_UnityRuntimeReferenceData.cachedPtr;
    pUStack_408 = pUStack_308;
    pUStack_404 = pUStack_304;
    pUStack_400 = pUStack_300;
    uStack_3fc = 0;
    rotation_04.x = UVar27.w;
    rotation_04.y = (float)extraout_s4_13;
    rotation_04.w = (float)extraout_s6_05;
    rotation_04.z = (float)extraout_s5_13;
    pUVar23 = (UnityEngine_GameObject *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUStack_3ec,UVar27._0_12_,rotation_04,apvStack_2fc[0]);
    if (pUVar24 != (UnityEngine_Object *)0x0) {
      if ((((UnityEngine_Transform *)pUVar24)->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9)
      {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e89944();
      }
      original = (UnityEngine_GameObject *)PTR_DAT_0127c750;
      if (pUVar23 == (UnityEngine_GameObject *)0x0) {
        pUVar23 = (UnityEngine_GameObject *)0x0;
        original = pUStack_2f4;
      }
      else {
        if ((((UnityEngine_Object *)pUVar23)->klass == *(void **)PTR_DAT_0127c750) &&
           (pUVar23 != (UnityEngine_GameObject *)0x0)) {
          unaff_r11 = (void **)0xffffffff;
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          iVar14 = func_0x00e87760(*(undefined4 *)
                                    ((int)((UnityEngine_Transform *)pUVar24)->klass + 0x18),
                                   ((UnityEngine_Object *)pUVar23)->klass);
          if (iVar14 == 0) goto LAB_0006e08a;
        }
        if (((UnityEngine_Object *)pUVar23)->klass != original->klass) {
          pUVar23 = (UnityEngine_GameObject *)0x0;
        }
      }
      unaff_r11 = (void **)0xffffffff;
      ((UnityEngine_Transform *)(pUVar24 + 3))->klass = pUVar23;
      pvVar11 = pPStack_9c->powerObj;
      pUVar8 = pUVar23;
      if (pvVar11 != (void *)0x0) {
        if (*(uint *)((int)pvVar11 + 0xc) < 9) {
          pUVar23 = (UnityEngine_GameObject *)0xffffffff;
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89b48();
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e89944();
        }
        pUVar8 = pUVar23;
        if (*(UnityEngine_GameObject **)((int)pvVar11 + 0x30) != (UnityEngine_GameObject *)0x0) {
          __this_03 = (UnityEngine_GameObject *)0xffffffff;
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          pUVar9 = UnityEngine.GameObject::get_transform
                             (*(UnityEngine_GameObject **)((int)pvVar11 + 0x30),(void *)0x0);
          if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
          pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
          UnityEngine.Transform::set_parent(pUVar9,pPStack_9c->playerTransform,(void *)0x0);
          pvVar11 = pPStack_9c->powerObj;
          if (pvVar11 != (void *)0x0) {
            if (*(uint *)((int)pvVar11 + 0xc) < 9) {
              pUVar23 = (UnityEngine_GameObject *)0xffffffff;
              pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
              func_0x00e89b48();
              pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
              func_0x00e89944();
            }
            pUVar8 = pUVar23;
            if (*(UnityEngine_GameObject **)((int)pvVar11 + 0x30) != (UnityEngine_GameObject *)0x0)
            {
              pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively
                        (*(UnityEngine_GameObject **)((int)pvVar11 + 0x30),false,(void *)0x0);
              goto LAB_0006d266;
            }
          }
        }
      }
      goto LAB_0006e03e;
    }
  }
  pUStack_90 = (UnityEngine_GameObject *)unaff_r11;
  func_0x00e899f0();
LAB_0006e08a:
  pUStack_90 = (UnityEngine_GameObject *)unaff_r11;
  func_0x00e89c8c();
  pUStack_90 = (UnityEngine_GameObject *)unaff_r11;
  uVar32 = func_0x00047c54();
  *(int *)((int)uVar32 + 0x14) = (int)((ulonglong)uVar32 >> 0x20);
  return;
}
