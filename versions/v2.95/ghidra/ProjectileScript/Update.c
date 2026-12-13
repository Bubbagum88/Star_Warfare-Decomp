// ProjectileScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ProjectileScript__Update (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0xc307c

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Removing unreachable block (ram,0x000ca93c) */
/* WARNING: Removing unreachable block (ram,0x000cac7c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::Update(ProjectileScript *__this,void *method)

{
  byte bVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_Ray __this_05;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_Ray __this_07;
  UnityEngine_Ray ray_02;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_Quaternion to;
  UnityEngine_Quaternion to_00;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  char cVar13;
  bool bVar14;
  short sVar15;
  undefined4 uVar16;
  float extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_Transform *pUVar17;
  int iVar18;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  float extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  UnityEngine_GameObject *pUVar19;
  UnityEngine_Component *pUVar20;
  void *pvVar21;
  float extraout_r0_13;
  void *pvVar22;
  AudioManager *pAVar23;
  System_String *pSVar24;
  GameApp *pGVar25;
  GameWorld *pGVar26;
  LocalPlayer *pLVar27;
  float extraout_r0_14;
  int iVar28;
  RemotePlayer *pRVar29;
  GameMode *pGVar30;
  GameWorld *pGVar31;
  CMIGift *pCVar32;
  float extraout_r0_15;
  NetworkManager *pNVar33;
  float extraout_r0_16;
  PlayerHitItemRequest *__this_09;
  CMIGift *extraout_r0_17;
  ProjectileScript *pPVar34;
  DamageProperty *pDVar35;
  ProjectileScript *pPVar36;
  ProjectileScript *extraout_r0_18;
  uint uVar37;
  float extraout_r0_19;
  UnityEngine_Collider *pUVar38;
  UnityEngine_GameObject *__this_10;
  float extraout_r0_20;
  float extraout_r0_21;
  float extraout_r0_22;
  void *method_00;
  void *method_01;
  void *method_02;
  ProjectileScript *__this_11;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_03;
  UnityEngine_Vector3 *pUVar39;
  void *extraout_r1_01;
  undefined4 extraout_r1_02;
  PenerateHitInfo *extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  ProjectileScript *extraout_r2;
  void *method_04;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  uint extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  void *extraout_r3_10;
  PlayerHitPlayerRequest *pPVar40;
  UnityEngine_Transform *pUVar41;
  float fVar42;
  PenerateHitInfo *pPVar43;
  PenerateHitInfo *__this_12;
  Enemy *__this_13;
  Enemy *pEVar44;
  undefined *unaff_r6;
  undefined4 *puVar45;
  ProjectileScript *__this_14;
  ProjectileScript *unaff_r8;
  DamageProperty *pDVar46;
  DamageProperty *pDVar47;
  undefined4 unaff_r11;
  float fVar48;
  float distance;
  UnityEngine_Vector3 UVar49;
  undefined1 extraout_var [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar51 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar52 [16];
  undefined4 extraout_s3;
  undefined1 extraout_var_03 [12];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  UnityEngine_Quaternion from;
  UnityEngine_Quaternion UVar56;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_04 [12];
  undefined1 auVar57 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar58 [16];
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 extraout_var_06 [12];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  UnityEngine_Quaternion from_00;
  undefined4 extraout_s3_03;
  undefined1 extraout_var_07 [12];
  undefined1 auVar62 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar63 [16];
  undefined4 extraout_s3_04;
  undefined1 extraout_var_09 [12];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  UnityEngine_Quaternion from_01;
  undefined4 extraout_s3_05;
  float d_00;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar70 [16];
  undefined4 extraout_s3_06;
  undefined1 auVar71 [16];
  undefined4 extraout_s3_07;
  undefined1 extraout_var_11 [12];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  float d_01;
  undefined4 extraout_s3_08;
  float d_02;
  undefined4 extraout_s3_09;
  float d_03;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined1 auVar74 [16];
  undefined1 extraout_var_12 [12];
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  float d_04;
  undefined4 extraout_s3_15;
  undefined4 extraout_s3_16;
  undefined1 auVar75 [16];
  undefined4 extraout_s3_17;
  undefined1 extraout_var_13 [12];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  float d_05;
  undefined4 extraout_s3_18;
  float x;
  undefined1 auVar78 [16];
  undefined4 extraout_s3_19;
  undefined1 extraout_var_14 [12];
  undefined1 auVar79 [16];
  undefined4 extraout_s3_20;
  undefined4 extraout_s3_21;
  undefined1 auVar80 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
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
  float y;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  undefined4 extraout_s5_10;
  undefined4 extraout_s5_11;
  undefined4 extraout_s5_12;
  undefined4 extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  float extraout_s5_19;
  float extraout_s5_20;
  float z;
  float extraout_s5_21;
  float extraout_s5_22;
  float extraout_s5_23;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float t;
  float t_00;
  float t_01;
  undefined8 unaff_d8;
  undefined8 uVar81;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 to_01;
  UnityEngine_Vector3 inNormal;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 to_02;
  UnityEngine_Vector3 inNormal_00;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 b_12;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  undefined1 auStackY_cc0 [128];
  float fVar82;
  UnityEngine_RaycastHit *pUVar83;
  undefined4 uVar84;
  void *in_stack_fffff3dc;
  undefined4 uStack_bf0;
  PenerateHitInfo *pPStack_bd8;
  undefined4 uStack_bd4;
  undefined4 uStack_bc0;
  undefined4 uStack_bbc;
  void *pvStack_bb8;
  undefined1 auStack_bb4 [16];
  undefined8 uStack_ba4;
  undefined8 uStack_b9c;
  undefined4 uStack_b94;
  UnityEngine_Transform UStack_b90;
  undefined4 uStack_b78;
  undefined4 uStack_b74;
  undefined4 uStack_b70;
  UnityEngine_Transform UStack_b6c;
  float fStack_b5c;
  float fStack_b58;
  UnityEngine_Collider *pUStack_b54;
  void *pvStack_b50;
  float fStack_b4c;
  float fStack_b48;
  UnityEngine_Collider *pUStack_b44;
  undefined4 uStack_b40;
  float fStack_b3c;
  float fStack_b38;
  UnityEngine_Collider *pUStack_b34;
  undefined8 uStack_b30;
  undefined4 uStack_b28;
  UnityEngine_RaycastHit UStack_b24;
  undefined4 uStack_af8;
  float fStack_af4;
  float fStack_af0;
  UnityEngine_Collider *pUStack_aec;
  undefined4 uStack_ae8;
  float fStack_ae4;
  void *pvStack_ae0;
  float fStack_adc;
  float fStack_ad8;
  UnityEngine_Collider *pUStack_ad4;
  undefined4 uStack_ad0;
  float fStack_acc;
  float fStack_ac8;
  UnityEngine_Collider *pUStack_ac4;
  undefined4 uStack_ac0;
  undefined4 *puStack_abc;
  undefined4 uStack_ab8;
  undefined4 *puStack_ab4;
  int iStack_ab0;
  GameWorld *pGStack_aac;
  LocalPlayer *pLStack_aa8;
  undefined4 uStack_aa4;
  Player *pPStack_aa0;
  undefined4 uStack_a9c;
  undefined4 uStack_a98;
  undefined1 auStack_a94 [4];
  undefined4 *puStack_a90;
  undefined *puStack_a7c;
  undefined *puStack_a78;
  CMIGift ****ppppCStack_a74;
  undefined *puStack_a70;
  undefined1 *puStack_a6c;
  undefined8 uStack_a60;
  CMIGift ***pppCStack_a04;
  undefined4 uStack_a00;
  undefined4 uVar85;
  UnityEngine_ReferenceData *pUVar86;
  UnityEngine_Transform UStack_9d4;
  void *apvStack_9c4 [3];
  undefined1 auStack_9b8 [12];
  undefined1 auStack_9ac [12];
  UnityEngine_ReferenceData UStack_9a0;
  int iStack_998;
  undefined8 uStack_994;
  undefined4 uStack_98c;
  undefined1 auStack_988 [12];
  undefined1 auStack_97c [12];
  undefined8 uStack_970;
  undefined4 uStack_968;
  UnityEngine_RaycastHit UStack_964;
  undefined4 uStack_938;
  float fStack_934;
  float fStack_930;
  UnityEngine_Collider *pUStack_92c;
  undefined4 uStack_928;
  float fStack_924;
  ProjectileScript *pPStack_920;
  DamageProperty *pDStack_91c;
  ProjectileScript *pPStack_918;
  GameWorld *pGStack_914;
  Enemy *pEStack_910;
  ProjectileScript *pPStack_90c;
  CMIGift **ppCStack_908;
  undefined4 uStack_904;
  void *in_stack_fffff71c;
  System_String *pSStack_8b0;
  float fStack_8ac;
  float fStack_8a8;
  float fStack_8a4;
  undefined1 auStack_8a0 [4];
  GameWorld *pGStack_89c;
  ProjectileScript *pPStack_898;
  undefined1 auStack_894 [12];
  UnityEngine_Transform UStack_888;
  PVPRewardInfo *pPStack_878;
  bool bStack_874;
  undefined3 uStack_873;
  undefined1 auStack_870 [24];
  void *pvStack_858;
  Enemy *pEStack_854;
  GameWorld *pGStack_850;
  undefined1 auStack_84c [24];
  undefined1 auStack_834 [16];
  void *pvStack_824;
  UnityEngine_Transform UStack_81c;
  float fStack_80c;
  float fStack_808;
  undefined1 auStack_804 [4];
  ProjectileScript *pPStack_800;
  undefined1 auStack_7f8 [12];
  UnityEngine_Transform UStack_7ec;
  UnityEngine_GameObject *pUStack_7dc;
  LocalPlayer *pLStack_7d8;
  UnityEngine_GameObject *pUStack_7d4;
  undefined1 auStack_7d0 [44];
  void *apvStack_7a4 [2];
  Enemy *pEStack_79c;
  ProjectileScript *pPStack_798;
  UnityEngine_Transform UStack_794;
  Enemy *pEStack_780;
  ProjectileScript *pPStack_77c;
  UnityEngine_Transform UStack_778;
  GameWorld *pGStack_764;
  ProjectileScript *pPStack_760;
  undefined1 auStack_75c [24];
  VSBattleInformation *pVStack_744;
  PVPRewardInfo *pPStack_740;
  undefined4 uStack_73c;
  UnityEngine_RaycastHit UStack_738;
  void *pvStack_70c;
  UnityEngine_GameObject *pUStack_708;
  LocalPlayer *pLStack_704;
  UnityEngine_GameObject *pUStack_700;
  ProjectileScript *pPStack_6fc;
  float fStack_6f8;
  Timer *pTStack_6f4;
  UnityEngine_GameObject *pUStack_6f0;
  LocalPlayer *pLStack_6ec;
  UnityEngine_GameObject *pUStack_6e8;
  Timer *pTStack_6e4;
  UnityEngine_GameObject *pUStack_6e0;
  ProjectileScript *pPStack_6dc;
  GameWorld *pGStack_6d8;
  char cStack_6d4;
  DamageProperty *pDStack_6d0;
  Enemy *pEStack_6cc;
  Enemy *pEStack_6c8;
  undefined1 auStack_6c4 [4];
  Enemy *pEStack_6c0;
  undefined *puStack_6ac;
  undefined *puStack_6a8;
  CMIGift **ppCStack_6a4;
  undefined *puStack_6a0;
  undefined1 *puStack_69c;
  undefined8 uStack_690;
  CMIGift *pCStack_638;
  undefined4 uStack_634;
  void *pvStack_604;
  void *pvStack_600;
  int iStack_5fc;
  void *pvStack_5f8;
  void *pvStack_5f4;
  void *pvStack_5f0;
  int iStack_5ec;
  void *pvStack_5e8;
  UnityEngine_GameObject *pUStack_5e4;
  UnityEngine_GameObject *pUStack_5e0;
  UnityEngine_GameObject *pUStack_5dc;
  CMIGift *pCStack_5d8;
  undefined1 auStack_5d4 [4];
  ProjectileScript *pPStack_5d0;
  Enemy *pEStack_5bc;
  Player *pPStack_5b8;
  CMIGift *pCStack_5b4;
  undefined *puStack_5b0;
  undefined1 *puStack_5ac;
  undefined8 uStack_5a0;
  undefined1 ****ppppuStack_548;
  undefined4 uStack_544;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 *puStack_4e8;
  int iStack_4e4;
  Player *pPStack_4e0;
  GameWorld *pGStack_4dc;
  LocalPlayer *pLStack_4d8;
  undefined1 auStack_4d4 [4];
  PlayerHitPlayerRequest *pPStack_4d0;
  undefined *puStack_4bc;
  undefined *puStack_4b8;
  undefined1 ****ppppuStack_4b4;
  undefined *puStack_4b0;
  undefined1 *puStack_4ac;
  undefined8 uStack_4a0;
  undefined1 ***pppuStack_448;
  undefined4 uStack_444;
  int iStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  DamageProperty *pDStack_420;
  undefined4 *puStack_41c;
  undefined4 *puStack_418;
  ProjectileScript *pPStack_414;
  undefined8 uStack_410;
  float fStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined1 auStack_3f8 [8];
  int iStack_3f0;
  UnityEngine_Transform UStack_3ec;
  void *pvStack_3dc;
  float fStack_3d8;
  float fStack_3d4;
  void *pvStack_3d0;
  void *pvStack_3cc;
  float fStack_3c8;
  float fStack_3c4;
  undefined1 auStack_3c0 [44];
  undefined1 auStack_394 [4];
  GameWorld *pGStack_390;
  undefined *puStack_37c;
  undefined *puStack_378;
  undefined1 ***pppuStack_374;
  undefined *puStack_370;
  undefined1 *puStack_36c;
  undefined8 uStack_360;
  undefined1 **ppuStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uVar87;
  void *in_stack_fffffd28;
  UnityEngine_Transform UStack_2cc;
  void *apvStack_2bc [3];
  undefined1 auStack_2b0 [12];
  undefined1 auStack_2a4 [12];
  UnityEngine_ReferenceData UStack_298;
  void *pvStack_290;
  undefined8 uStack_28c;
  undefined4 uStack_284;
  undefined1 auStack_280 [12];
  undefined1 auStack_274 [12];
  undefined8 uStack_268;
  undefined4 uStack_260;
  UnityEngine_RaycastHit UStack_25c;
  undefined4 uStack_230;
  float fStack_22c;
  float fStack_228;
  UnityEngine_Collider *pUStack_224;
  void *pvStack_220;
  float fStack_21c;
  ProjectileScript *pPStack_218;
  undefined4 uStack_210;
  ProjectileScript *pPStack_20c;
  UnityEngine_Transform *pUStack_208;
  undefined *puStack_204;
  undefined1 *puStack_200;
  undefined4 uStack_1fc;
  float fStack_1f8;
  undefined *puStack_1f4;
  undefined *puStack_1f0;
  UnityEngine_Transform *pUStack_1ec;
  ProjectileScript *pPStack_1e8;
  undefined4 uStack_1e4;
  float fStack_1e0;
  undefined4 uStack_1dc;
  undefined *puStack_1d8;
  int iStack_1d4;
  void *pvStack_1d0;
  undefined1 auStack_1c8 [8];
  int iStack_1c0;
  UnityEngine_Transform UStack_1bc;
  int iStack_1a4;
  UnityEngine_Transform UStack_1a0;
  undefined *puStack_190;
  UnityEngine_Transform *pUStack_18c;
  ProjectileScript *pPStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [8];
  int iStack_178;
  undefined8 uStack_174;
  undefined4 uStack_16c;
  undefined1 auStack_168 [12];
  undefined1 auStack_15c [20];
  float fStack_148;
  void *apvStack_144 [3];
  int iStack_138;
  UnityEngine_Transform UStack_134;
  undefined *puStack_124;
  UnityEngine_Transform *pUStack_120;
  ProjectileScript *pPStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [8];
  int iStack_10c;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined1 auStack_fc [12];
  undefined8 uStack_f0;
  float fStack_e8;
  float fStack_e4;
  undefined *puStack_e0;
  UnityEngine_Transform *pUStack_dc;
  undefined1 auStack_d8 [8];
  undefined4 uStack_d0;
  undefined1 auStack_cc [20];
  float fStack_b8;
  void *apvStack_b4 [3];
  int iStack_a8;
  UnityEngine_Transform UStack_a4;
  undefined *puStack_94;
  UnityEngine_Transform *pUStack_90;
  ProjectileScript *pPStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_84 [8];
  int iStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined1 auStack_6c [12];
  undefined8 uStack_60;
  float fStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pUVar41 = (UnityEngine_Transform *)0x141cac0;
  if (cRam0141cac0 == '\0') {
    uVar16 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar16;
    cRam0141cac0 = '\x01';
  }
  uStack_3c = 0;
  uStack_48 = 0;
  uStack_54 = 0;
  uStack_34 = 0;
  uStack_40 = 0;
  uStack_4c = 0;
  auVar50._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar50._4_12_ = extraout_var;
  __this->deltaTime = extraout_r0;
  if (__this->trackingEnemy == (Enemy *)0x0) {
LAB_000c72d4:
    if (__this->trackingPlayer != (Player *)0x0) {
      unaff_d8._0_4_ = (CMIGift *)__this->flySpeed;
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar57._0_4_ = __this->trackingFlyAcceleration;
      auVar57._4_12_ = extraout_var_04;
      uVar81 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),auVar57._0_8_,2,0x20);
      auVar50._8_8_ = extraout_var_04._4_8_;
      auVar50._0_8_ = FloatVectorAdd(unaff_d8,uVar81,2);
      __this->flySpeed = (float)auVar50._0_8_;
      if (__this->trackingPlayer == (Player *)0x0) goto LAB_000c7740;
      pUVar17 = Player::GetTransform(__this->trackingPlayer,(void *)0x0);
      __this->trackingTarget = pUVar17;
      bVar14 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar14) {
        if (__this->trackingPlayer == (Player *)0x0) goto LAB_000c7740;
        bVar14 = Player::InPlayingState(__this->trackingPlayer,(void *)0x0);
        if (bVar14) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          auVar58._0_4_ = __this->createdTime;
          auVar58._4_12_ = extraout_var_05;
          auVar50._8_8_ = extraout_var_05._4_8_;
          auVar50._0_8_ =
               FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),auVar58._0_8_,2,0x20);
          if ((float)auVar50._0_8_ < __this->trackingDuration) {
            if (__this->trackingUpdateTargetPosTimer != (Timer *)0x0) {
              bVar14 = Timer::Ready(__this->trackingUpdateTargetPosTimer,(void *)0x0);
              if (bVar14) {
                if (__this->trackingPlayer != (Player *)0x0) {
                  unaff_r8 = (ProjectileScript *)0x0;
                  pUVar17 = Player::GetTransform(__this->trackingPlayer,(void *)0x0);
                  if (pUVar17 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_cc,pUVar17)
                    ;
                    UVar49 = UnityEngine.Vector3::get_up(auStack_d8,(void *)0x0);
                    fStack_1f8 = (float)uStack_d0;
                    puStack_1f4 = (undefined *)0x3f800000;
                    puStack_1f0 = (undefined *)0x0;
                    UVar49 = UnityEngine.Vector3::op_Multiply(&fStack_e4,UVar49,d,(void *)0x0);
                    fStack_1f8 = (float)auStack_cc._8_4_;
                    puStack_1f4 = (undefined *)fStack_e4;
                    puStack_1f0 = puStack_e0;
                    pUStack_1ec = pUStack_dc;
                    pPStack_1e8 = (ProjectileScript *)0x0;
                    b_00.y = (float)extraout_s4_01;
                    b_00.x = (float)extraout_s3_01;
                    b_00.z = extraout_s5_01;
                    UnityEngine.Vector3::op_Addition(&uStack_f0,UVar49,b_00,(void *)0x0);
                    (__this->trackingPos).z = fStack_e8;
                    (__this->trackingPos).x = (float)(undefined4)uStack_f0;
                    (__this->trackingPos).y = (float)uStack_f0._4_4_;
                    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                    __this->trackingLastUpdatetargetPosTime = extraout_r0_06;
                    pUVar41 = pUStack_dc;
                    unaff_r6 = puStack_e0;
                    if (__this->trackingUpdateTargetPosTimer != (Timer *)0x0) {
                      Timer::Do(__this->trackingUpdateTargetPosTimer,(void *)0x0);
                      goto LAB_000c73f8;
                    }
                  }
                }
              }
              else {
LAB_000c73f8:
                if (__this->proTransform != (UnityEngine_Transform *)0x0) {
                  unaff_r8 = (ProjectileScript *)(__this->trackingPos).x;
                  unaff_r11 = 0;
                  unaff_r6 = (undefined *)(__this->trackingPos).y;
                  fVar42 = (__this->trackingPos).z;
                  UVar49 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_fc,__this->proTransform);
                  puStack_1f4 = (undefined *)auStack_fc._0_4_;
                  puStack_1f0 = (undefined *)auStack_fc._4_4_;
                  pUStack_1ec = (UnityEngine_Transform *)auStack_fc._8_4_;
                  pPStack_1e8 = (ProjectileScript *)0x0;
                  b_01.y = (float)extraout_s4_02;
                  b_01.x = (float)extraout_s3_02;
                  b_01.z = extraout_s5_02;
                  fStack_1f8 = fVar42;
                  UVar49 = UnityEngine.Vector3::op_Subtraction(&uStack_108,UVar49,b_01,(void *)0x0);
                  uStack_40 = uStack_100;
                  uStack_48 = uStack_108;
                  UVar49 = UnityEngine.Vector3::get_normalized(UVar49,auStack_114);
                  fStack_1f8 = (float)iStack_10c;
                  puStack_1f4 = (undefined *)0x0;
                  UnityEngine.Quaternion::LookRotation(&puStack_124,UVar49,(void *)0x0);
                  pUVar41 = __this->proTransform;
                  if (pUVar41 != (UnityEngine_Transform *)0x0) {
                    puStack_1d8 = puStack_124;
                    UnityEngine.Transform::get_rotation(&UStack_134,pUVar41);
                    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                    auVar59._0_8_ = extraout_var_06._0_8_ << 0x20;
                    auVar59._12_4_ = extraout_var_06._8_4_;
                    auVar59._8_4_ = __this->trackingLastUpdatetargetPosTime;
                    auVar60._4_12_ = auVar59._4_12_;
                    auVar60._0_4_ = __this->trackingAngelRotateTime;
                    auVar61._0_8_ = auVar60._0_8_;
                    auVar61._8_8_ =
                         FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),auVar59._8_8_,2,0x20
                                       );
                    uStack_1e4 = uStack_118;
                    unaff_r11 = 0;
                    from_00._4_12_ = auVar61._4_12_;
                    from_00.x = (float)auVar61._8_8_ / auVar60._0_4_;
                    uStack_1dc = 0;
                    pPStack_1e8 = pPStack_11c;
                    pUStack_1ec = pUStack_120;
                    puStack_1f0 = puStack_1d8;
                    fStack_1f8 = (float)UStack_134.m_UnityRuntimeReferenceData.instanceID;
                    puStack_1f4 = UStack_134.m_UnityRuntimeReferenceData.cachedPtr;
                    to.y = (float)extraout_s5_03;
                    to.x = (float)extraout_s4_03;
                    to.z = (float)extraout_s6_00;
                    to.w = extraout_s7_00;
                    fStack_1e0 = from_00.x;
                    UVar56 = UnityEngine.Quaternion::Lerp(apvStack_144,from_00,to,t_00,(void *)0x0);
                    fStack_1f8 = (float)iStack_138;
                    puStack_1f4 = (undefined *)0x0;
                    UnityEngine.Transform::set_rotation(pUVar41,UVar56,apvStack_144[0]);
                    unaff_r6 = UStack_134.m_UnityRuntimeReferenceData.cachedPtr;
                    unaff_r8 = pPStack_11c;
                    if (__this->proTransform != (UnityEngine_Transform *)0x0) {
                      auVar50._0_12_ =
                           UnityEngine.Transform::get_forward
                                     ((UnityEngine_Transform *)(auStack_15c + 0xc),
                                      __this->proTransform);
                      auVar50._12_4_ = extraout_s3_03;
                      (__this->dir).z = fStack_148;
                      (__this->dir).x = (float)auStack_15c._12_4_;
                      (__this->dir).y = (float)auStack_15c._16_4_;
                      goto LAB_000c74f4;
                    }
                  }
                }
              }
            }
            goto LAB_000c7740;
          }
        }
      }
    }
LAB_000c74f4:
    if (__this->trackingGift != (CMIGift *)0x0) {
      unaff_d8._0_4_ = (CMIGift *)__this->flySpeed;
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar62._0_4_ = __this->trackingFlyAcceleration;
      auVar62._4_12_ = extraout_var_07;
      uVar81 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),auVar62._0_8_,2,0x20);
      auVar50._8_8_ = extraout_var_07._4_8_;
      auVar50._0_8_ = FloatVectorAdd(unaff_d8,uVar81,2);
      __this->flySpeed = (float)auVar50._0_8_;
      if (__this->trackingGift == (CMIGift *)0x0) goto LAB_000c7740;
      pUVar17 = CMIGift::GetTransform(__this->trackingGift,(void *)0x0);
      __this->trackingTarget = pUVar17;
      bVar14 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar14) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        auVar63._0_4_ = __this->createdTime;
        auVar63._4_12_ = extraout_var_08;
        auVar50._8_8_ = extraout_var_08._4_8_;
        auVar50._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),auVar63._0_8_,2,0x20)
        ;
        if ((float)auVar50._0_8_ < __this->trackingDuration) {
          if (__this->trackingUpdateTargetPosTimer != (Timer *)0x0) {
            bVar14 = Timer::Ready(__this->trackingUpdateTargetPosTimer,(void *)0x0);
            if (bVar14) {
              if (__this->trackingGift != (CMIGift *)0x0) {
                CMIGift::GetPosition((CMIGift *)(auStack_168 + 0xc),__this->trackingGift);
                (__this->trackingPos).z = (float)auStack_15c._8_4_;
                (__this->trackingPos).x = (float)auStack_15c._0_4_;
                (__this->trackingPos).y = (float)auStack_15c._4_4_;
                UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                __this->trackingLastUpdatetargetPosTime = extraout_r0_10;
                if (__this->trackingUpdateTargetPosTimer != (Timer *)0x0) {
                  Timer::Do(__this->trackingUpdateTargetPosTimer,(void *)0x0);
                  goto LAB_000c75b4;
                }
              }
            }
            else {
LAB_000c75b4:
              if (__this->proTransform != (UnityEngine_Transform *)0x0) {
                unaff_r8 = (ProjectileScript *)(__this->trackingPos).x;
                unaff_r11 = 0;
                unaff_r6 = (undefined *)(__this->trackingPos).y;
                fVar42 = (__this->trackingPos).z;
                UVar49 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_168,__this->proTransform);
                puStack_1f4 = (undefined *)auStack_168._0_4_;
                puStack_1f0 = (undefined *)auStack_168._4_4_;
                pUStack_1ec = (UnityEngine_Transform *)auStack_168._8_4_;
                pPStack_1e8 = (ProjectileScript *)0x0;
                b_02.y = (float)extraout_s4_04;
                b_02.x = (float)extraout_s3_04;
                b_02.z = extraout_s5_04;
                fStack_1f8 = fVar42;
                UVar49 = UnityEngine.Vector3::op_Subtraction(&uStack_174,UVar49,b_02,(void *)0x0);
                uStack_4c = uStack_16c;
                uStack_54 = uStack_174;
                UVar49 = UnityEngine.Vector3::get_normalized(UVar49,auStack_180);
                fStack_1f8 = (float)iStack_178;
                puStack_1f4 = (undefined *)0x0;
                UnityEngine.Quaternion::LookRotation(&puStack_190,UVar49,(void *)0x0);
                pUVar41 = __this->proTransform;
                if (pUVar41 != (UnityEngine_Transform *)0x0) {
                  puStack_1d8 = puStack_190;
                  UnityEngine.Transform::get_rotation(&UStack_1a0,pUVar41);
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  auVar64._0_8_ = extraout_var_09._0_8_ << 0x20;
                  auVar64._12_4_ = extraout_var_09._8_4_;
                  auVar64._8_4_ = __this->trackingLastUpdatetargetPosTime;
                  auVar65._4_12_ = auVar64._4_12_;
                  auVar65._0_4_ = __this->trackingAngelRotateTime;
                  auVar66._0_8_ = auVar65._0_8_;
                  auVar66._8_8_ =
                       FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),auVar64._8_8_,2,0x20);
                  uStack_1e4 = uStack_184;
                  unaff_r11 = 0;
                  from_01._4_12_ = auVar66._4_12_;
                  from_01.x = (float)auVar66._8_8_ / auVar65._0_4_;
                  uStack_1dc = 0;
                  pPStack_1e8 = pPStack_188;
                  pUStack_1ec = pUStack_18c;
                  puStack_1f0 = puStack_1d8;
                  fStack_1f8 = (float)UStack_1a0.m_UnityRuntimeReferenceData.instanceID;
                  puStack_1f4 = UStack_1a0.m_UnityRuntimeReferenceData.cachedPtr;
                  to_00.y = (float)extraout_s5_05;
                  to_00.x = (float)extraout_s4_05;
                  to_00.z = (float)extraout_s6_01;
                  to_00.w = extraout_s7_01;
                  fStack_1e0 = from_01.x;
                  UVar56 = UnityEngine.Quaternion::Lerp
                                     (&UStack_1bc.m_UnityRuntimeReferenceData.cachedPtr,from_01,
                                      to_00,t_01,(void *)0x0);
                  fStack_1f8 = (float)iStack_1a4;
                  puStack_1f4 = (undefined *)0x0;
                  UnityEngine.Transform::set_rotation
                            (pUVar41,UVar56,UStack_1bc.m_UnityRuntimeReferenceData.cachedPtr);
                  unaff_r6 = UStack_1a0.m_UnityRuntimeReferenceData.cachedPtr;
                  unaff_r8 = pPStack_188;
                  if (__this->proTransform != (UnityEngine_Transform *)0x0) {
                    auVar50._0_12_ =
                         UnityEngine.Transform::get_forward(&UStack_1bc,__this->proTransform);
                    auVar50._12_4_ = extraout_s3_05;
                    (__this->dir).z = (float)UStack_1bc.m_UnityRuntimeReferenceData.instanceID;
                    (__this->dir).x = (float)UStack_1bc.klass;
                    (__this->dir).y = (float)UStack_1bc.monitor;
                    goto LAB_000c76ae;
                  }
                }
              }
            }
          }
          goto LAB_000c7740;
        }
      }
    }
LAB_000c76ae:
    fStack_1f8 = (__this->dir).y;
    unaff_r6 = (undefined *)0x0;
    pUVar17 = __this->proTransform;
    puStack_1f4 = (undefined *)(__this->dir).z;
    puStack_1f0 = (undefined *)0x0;
    auVar67._0_12_ =
         UnityEngine.Vector3::op_Multiply(auStack_1c8,auVar50._0_4_,auVar50._4_12_,(void *)0x0);
    auVar67._12_4_ = d_00;
    auVar68._4_12_ = auVar67._4_12_;
    auVar68._0_4_ = __this->deltaTime;
    puStack_1f0 = (undefined *)0x0;
    fStack_1f8 = (float)iStack_1c0;
    auVar69._0_8_ = auVar68._0_8_;
    auVar69._8_8_ = auVar67._8_8_;
    puStack_1f4 = (undefined *)auVar68._0_4_;
    UVar49 = UnityEngine.Vector3::op_Multiply(&iStack_1d4,auVar69._0_12_,d_00,(void *)0x0);
    pUVar41 = (UnityEngine_Transform *)0x0;
    if (pUVar17 != (UnityEngine_Transform *)0x0) {
      fStack_1f8 = 0.0;
      puStack_1f4 = (undefined *)0x0;
      UnityEngine.Transform::Translate(pUVar17,UVar49,iStack_1d4,pvStack_1d0);
      if (__this->gunType == 0x14) {
        ReflectBack(__this,method_00);
      }
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar70._0_8_ = extraout_var_10._0_8_ << 0x20;
      auVar70._12_4_ = extraout_var_10._8_4_;
      auVar70._8_4_ = __this->createdTime;
      uVar81 = FloatVectorSub(CONCAT44(extraout_r0_12,extraout_r0_12),auVar70._8_8_,2,0x20);
      if (__this->life < (float)uVar81) {
        pUVar19 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0)
        ;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar19,(void *)0x0);
      }
      return;
    }
  }
  else {
    unaff_d8._0_4_ = (CMIGift *)__this->flySpeed;
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    auVar51._0_4_ = __this->trackingFlyAcceleration;
    auVar51._4_12_ = extraout_var_00;
    uVar81 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar51._0_8_,2,0x20);
    auVar50._8_8_ = extraout_var_00._4_8_;
    auVar50._0_8_ = FloatVectorAdd(unaff_d8,uVar81,2);
    __this->flySpeed = (float)auVar50._0_8_;
    if (__this->trackingEnemy != (Enemy *)0x0) {
      pUVar17 = Enemy::GetTransform(__this->trackingEnemy,(void *)0x0);
      __this->trackingTarget = pUVar17;
      bVar14 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar14) {
        if (__this->trackingEnemy == (Enemy *)0x0) goto LAB_000c7740;
        pUVar41 = (UnityEngine_Transform *)Enemy::GetState(__this->trackingEnemy,(void *)0x0);
        unaff_r6 = PTR_DAT_0127cac4;
        iVar18 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          auVar50._0_4_ = (float)func_0x00e97f1c();
          auVar50._4_12_ = extraout_var_01;
          iVar18 = *(int *)unaff_r6;
        }
        if (pUVar41 != *(UnityEngine_Transform **)(*(int *)(iVar18 + 0x50) + 0x14)) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          auVar52._0_4_ = __this->createdTime;
          auVar52._4_12_ = extraout_var_02;
          auVar50._8_8_ = extraout_var_02._4_8_;
          auVar50._0_8_ =
               FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar52._0_8_,2,0x20);
          if ((float)auVar50._0_8_ < __this->trackingDuration) {
            if (__this->trackingUpdateTargetPosTimer != (Timer *)0x0) {
              bVar14 = Timer::Ready(__this->trackingUpdateTargetPosTimer,(void *)0x0);
              if (bVar14) {
                if (__this->trackingEnemy != (Enemy *)0x0) {
                  func_0x00e97d5c(&uStack_30,0x28);
                  (*(code *)*uStack_2c)(&uStack_60,uStack_30);
                  (__this->trackingPos).z = fStack_58;
                  (__this->trackingPos).x = (float)(undefined4)uStack_60;
                  (__this->trackingPos).y = (float)uStack_60._4_4_;
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  __this->trackingLastUpdatetargetPosTime = extraout_r0_02;
                  if (__this->trackingUpdateTargetPosTimer != (Timer *)0x0) {
                    Timer::Do(__this->trackingUpdateTargetPosTimer,(void *)0x0);
                    goto LAB_000c71d8;
                  }
                }
              }
              else {
LAB_000c71d8:
                if (__this->proTransform != (UnityEngine_Transform *)0x0) {
                  unaff_r8 = (ProjectileScript *)(__this->trackingPos).x;
                  unaff_r11 = 0;
                  unaff_r6 = (undefined *)(__this->trackingPos).y;
                  fVar42 = (__this->trackingPos).z;
                  UVar49 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_6c,__this->proTransform);
                  puStack_1f4 = (undefined *)auStack_6c._0_4_;
                  puStack_1f0 = (undefined *)auStack_6c._4_4_;
                  pUStack_1ec = (UnityEngine_Transform *)auStack_6c._8_4_;
                  pPStack_1e8 = (ProjectileScript *)0x0;
                  b.y = (float)extraout_s4;
                  b.x = (float)extraout_s3;
                  b.z = extraout_s5;
                  fStack_1f8 = fVar42;
                  UVar49 = UnityEngine.Vector3::op_Subtraction(&uStack_78,UVar49,b,(void *)0x0);
                  uStack_34 = uStack_70;
                  uStack_3c = uStack_78;
                  UVar49 = UnityEngine.Vector3::get_normalized(UVar49,auStack_84);
                  fStack_1f8 = (float)iStack_7c;
                  puStack_1f4 = (undefined *)0x0;
                  UnityEngine.Quaternion::LookRotation(&puStack_94,UVar49,(void *)0x0);
                  pUVar41 = __this->proTransform;
                  if (pUVar41 != (UnityEngine_Transform *)0x0) {
                    puStack_1d8 = puStack_94;
                    UnityEngine.Transform::get_rotation(&UStack_a4,pUVar41);
                    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                    auVar53._0_8_ = extraout_var_03._0_8_ << 0x20;
                    auVar53._12_4_ = extraout_var_03._8_4_;
                    auVar53._8_4_ = __this->trackingLastUpdatetargetPosTime;
                    auVar54._4_12_ = auVar53._4_12_;
                    auVar54._0_4_ = __this->trackingAngelRotateTime;
                    auVar55._0_8_ = auVar54._0_8_;
                    auVar55._8_8_ =
                         FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar53._8_8_,2,0x20
                                       );
                    uStack_1e4 = uStack_88;
                    unaff_r11 = 0;
                    from._4_12_ = auVar55._4_12_;
                    from.x = (float)auVar55._8_8_ / auVar54._0_4_;
                    uStack_1dc = 0;
                    pPStack_1e8 = pPStack_8c;
                    pUStack_1ec = pUStack_90;
                    puStack_1f0 = puStack_1d8;
                    fStack_1f8 = (float)UStack_a4.m_UnityRuntimeReferenceData.instanceID;
                    puStack_1f4 = UStack_a4.m_UnityRuntimeReferenceData.cachedPtr;
                    UVar56.y = (float)extraout_s5_00;
                    UVar56.x = (float)extraout_s4_00;
                    UVar56.z = (float)extraout_s6;
                    UVar56.w = extraout_s7;
                    fStack_1e0 = from.x;
                    UVar56 = UnityEngine.Quaternion::Lerp(apvStack_b4,from,UVar56,t,(void *)0x0);
                    fStack_1f8 = (float)iStack_a8;
                    puStack_1f4 = (undefined *)0x0;
                    UnityEngine.Transform::set_rotation(pUVar41,UVar56,apvStack_b4[0]);
                    unaff_r6 = UStack_a4.m_UnityRuntimeReferenceData.cachedPtr;
                    unaff_r8 = pPStack_8c;
                    if (__this->proTransform != (UnityEngine_Transform *)0x0) {
                      auVar50._0_12_ =
                           UnityEngine.Transform::get_forward
                                     ((UnityEngine_Transform *)(auStack_cc + 0xc),
                                      __this->proTransform);
                      auVar50._12_4_ = extraout_s3_00;
                      (__this->dir).z = fStack_b8;
                      (__this->dir).x = (float)auStack_cc._12_4_;
                      (__this->dir).y = (float)auStack_cc._16_4_;
                      goto LAB_000c72d4;
                    }
                  }
                }
              }
            }
            goto LAB_000c7740;
          }
        }
      }
      goto LAB_000c72d4;
    }
  }
LAB_000c7740:
  pUVar20 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_1fc = 0xc7745;
  pPStack_218 = unaff_r8;
  uStack_210 = unaff_r11;
  pPStack_20c = __this;
  pUStack_208 = pUVar41;
  puStack_204 = unaff_r6;
  puStack_200 = auStack_6c + 100;
  if (cRam0141cacc == '\0') {
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    uVar16 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar16;
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uVar16 = func_0x00e8f1d0(0x62e);
    cRam0141cacc = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar16;
  }
  UStack_25c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_25c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_25c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_230 = 0;
  UStack_25c.m_Normal.y = 0.0;
  UStack_25c.m_Point.x = 0.0;
  fStack_21c = 0.0;
  uStack_268 = 0;
  pvStack_220 = (void *)0x0;
  uStack_260 = 0;
  UStack_25c.m_Normal.z = UStack_25c.m_Point.y;
  UStack_25c.m_FaceID = (int)UStack_25c.m_Point.z;
  UStack_25c.m_Distance = UStack_25c.m_Normal.x;
  UStack_25c.m_UV.x = UStack_25c.m_Point.y;
  UStack_25c.m_UV.y = UStack_25c.m_Point.z;
  UStack_25c.m_Collider = (UnityEngine_Collider *)UStack_25c.m_Normal.x;
  fStack_22c = UStack_25c.m_Point.y;
  fStack_228 = UStack_25c.m_Point.z;
  pUStack_224 = (UnityEngine_Collider *)UStack_25c.m_Normal.x;
  pUVar41 = UnityEngine.Component::get_transform(pUVar20,(void *)0x0);
  if (pUVar41 != (UnityEngine_Transform *)0x0) {
    auVar71._0_12_ =
         UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_274,pUVar41);
    pUVar86 = &pUVar20[4].m_UnityRuntimeReferenceData;
    __this_00.m_Origin.y = (float)auStack_274._0_4_;
    __this_00.m_Origin.x = (float)&uStack_230;
    __this_00.m_Origin.z = (float)auStack_274._4_4_;
    __this_00.m_Direction.x = (float)auStack_274._8_4_;
    __this_00.m_Direction.y = (float)pUVar86->instanceID;
    __this_00.m_Direction.z = (float)pUVar86->cachedPtr;
    UVar49.y = (float)extraout_s4_06;
    UVar49.x = (float)extraout_s3_06;
    UVar49.z = extraout_s5_06;
    auVar71._12_4_ = extraout_s3_06;
    UnityEngine.Ray::_ctor(__this_00,auVar71._0_12_,UVar49,pUVar20[5].klass);
    fVar42 = fStack_21c;
    pUVar38 = pUStack_224;
    puVar5 = PTR_DAT_0127cc1c;
    fVar48 = auVar71._0_4_;
    iVar18 = *(int *)PTR_DAT_0127cc1c;
    ray.m_Origin.y = fStack_22c;
    ray.m_Origin.x = (float)uStack_230;
    ray.m_Origin.z = fStack_228;
    pvVar22 = pvStack_220;
    if ((*(byte *)(iVar18 + 0xad) & 1) != 0) {
      if (*(int *)(iVar18 + 0x60) == 0) {
        fVar48 = (float)func_0x00e97f1c();
        iVar18 = *(int *)puVar5;
      }
      in_stack_fffffd28 = pvVar22;
    }
    iVar18 = *(int *)(iVar18 + 0x50);
    pvVar21 = (void *)(1 << (*(uint *)(iVar18 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar18 + 4) & 0x1f)
                      | 1 << (*(uint *)(iVar18 + 8) & 0x1f));
    pUVar83 = &UStack_25c;
    uVar16 = 0x40000000;
    uVar87 = 0;
    ray.m_Direction.y = (float)pvVar22;
    ray.m_Direction.x = (float)pUVar38;
    ray.m_Direction.z = fVar42;
    bVar14 = UnityEngine.Physics::Raycast((void *)0x0,ray,pUVar83,fVar48,0x40000000,pvVar21);
    if (!bVar14) {
      return;
    }
    __this_01.m_Normal.z = (float)pvVar22;
    __this_01.m_Normal.y = (float)pUVar38;
    __this_01.m_FaceID = (int)fVar42;
    __this_01.m_Distance = (float)pUVar83;
    __this_01.m_UV.x = (float)uVar16;
    __this_01.m_UV.y = (float)pvVar21;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar87;
    __this_01.m_Point.y = (float)&UStack_25c;
    __this_01.m_Point.x = (float)auStack_280;
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UVar49 = UnityEngine.RaycastHit::get_normal(__this_01,in_stack_fffffd28);
    to_01.y = (float)extraout_s4_07;
    to_01.x = (float)extraout_s3_07;
    to_01.z = extraout_s5_07;
    UnityEngine.Vector3::Angle
              ((void *)0x0,UVar49,to_01,(void *)pUVar20[4].m_UnityRuntimeReferenceData.instanceID);
    auVar72._4_12_ = extraout_var_11;
    auVar72._0_4_ = 0x431b0000;
    auVar73._0_8_ = auVar72._0_8_;
    auVar73._12_4_ = extraout_r0_13;
    auVar73._8_4_ = extraout_r0_13;
    if (155.0 <= extraout_r0_13) {
      return;
    }
    unaff_r8 = (ProjectileScript *)0x0;
    inNormal.y = (float)to_01.y;
    inNormal.x = extraout_r0_13;
    inNormal.z = to_01.z;
    UVar49 = UnityEngine.Vector3::Reflect(&uStack_28c,auVar73._0_12_,inNormal,(void *)0x0);
    uStack_260 = uStack_284;
    uStack_268 = uStack_28c;
    UnityEngine.Vector3::get_normalized(UVar49,&UStack_298);
    pUVar20[5].klass = pvStack_290;
    *pUVar86 = UStack_298;
    pUVar41 = pUVar20[3].klass;
    if (pUVar41 != (UnityEngine_Transform *)0x0) {
      UVar49 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_2a4,pUVar41);
      UVar49 = UnityEngine.Vector3::op_Multiply(auStack_2b0,UVar49,d_01,(void *)0x0);
      b_03.y = (float)extraout_s4_08;
      b_03.x = (float)extraout_s3_08;
      b_03.z = extraout_s5_08;
      UVar49 = UnityEngine.Vector3::op_Addition(apvStack_2bc,UVar49,b_03,(void *)0x0);
      UnityEngine.Transform::LookAt(pUVar41,UVar49,apvStack_2bc[0]);
      pvVar22 = (void *)UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      UStack_2cc.m_UnityRuntimeReferenceData.cachedPtr = pvVar22;
      pvVar22 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                        &UStack_2cc.m_UnityRuntimeReferenceData.cachedPtr);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar24 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d50c,pvVar22,(void *)0x0);
      if ((pUVar20[3].klass != (void *)0x0) &&
         (UVar49 = UnityEngine.Transform::get_position(&UStack_2cc,pUVar20[3].klass),
         pAVar23 != (AudioManager *)0x0)) {
        AudioManager::PlaySoundAt(pAVar23,pSVar24,UVar49,UStack_2cc.klass);
        return;
      }
    }
  }
  uVar81 = func_0x00e899f0();
  cVar13 = cRam0141cac4;
  auStack_3c0._24_4_ = SUB84(uVar81,0);
  uStack_2f8 = 0xc7a3f;
  puStack_36c = (undefined1 *)&iStack_440;
  puStack_37c = PTR____gxx_personality_sj0_0127c070;
  puStack_378 = &UNK_01258ba0;
  puStack_370 = &UNK_000c7e0b;
  pppuStack_374 = &ppuStack_2fc;
  uStack_360 = unaff_d8;
  ppuStack_2fc = &puStack_200;
  __Unwind_SjLj_Register(auStack_394,&UNK_000c7e0b,&UNK_01258ba0,extraout_r3_00);
  if (cVar13 == '\0') {
    pGStack_390 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pGStack_390 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar16;
    pGStack_390 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar16;
    pGStack_390 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pGStack_390 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pGStack_390 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pGStack_390 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    pGStack_390 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pGStack_390 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pGStack_390 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pGStack_390 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    pGStack_390 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar16;
    cRam0141cac4 = '\x01';
  }
  pDVar35 = (DamageProperty *)PTR_DAT_0127cb14;
  auStack_3c0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_3c0._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_3c0._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pDVar46 = (DamageProperty *)auStack_3c0;
  auStack_3c0._0_4_ = (void *)0x0;
  if (*(bool *)(auStack_3c0._24_4_ + 0x76) == false) goto LAB_000c811a;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pGStack_390 = (GameWorld *)0xffffffff;
    func_0x00e97f1c();
  }
  pPVar43 = (PenerateHitInfo *)0xffffffff;
  pGStack_390 = (GameWorld *)0xffffffff;
  pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pDVar47 = pDVar46;
  if (pGVar25 != (GameApp *)0x0) {
    pGStack_390 = (GameWorld *)0xffffffff;
    auStack_3c0._28_4_ = GameApp::GetGameWorld(pGVar25,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      pGStack_390 = (GameWorld *)0xffffffff;
      func_0x00e97f1c();
    }
    uVar16 = 0xffffffff;
    pGStack_390 = (GameWorld *)0xffffffff;
    pPVar43 = (PenerateHitInfo *)0x0;
    auStack_3c0._32_4_ =
         Enemy::GetEnemyByCollider
                   ((void *)0x0,(UnityEngine_Collider *)((ulonglong)uVar81 >> 0x20),(void *)0x0);
    pGStack_390 = (GameWorld *)0xffffffff;
    pGVar26 = (GameWorld *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pGStack_390 = (GameWorld *)0xffffffff;
    auStack_3c0._36_4_ = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    pGStack_390 = (GameWorld *)0xffffffff;
    DamageProperty::_ctor((DamageProperty *)auStack_3c0._36_4_,(void *)0x0);
    if ((DamageProperty *)auStack_3c0._36_4_ == (DamageProperty *)0x0) goto LAB_000c8160;
    *(int *)(auStack_3c0._36_4_ + 0x14) = *(int *)(auStack_3c0._24_4_ + 0x70);
    pPVar43 = (PenerateHitInfo *)(uint)((int)pGVar26 < 0x50);
    *(bool *)(auStack_3c0._36_4_ + 0x28) = (int)pGVar26 < 0x50;
    *(bool *)(auStack_3c0._36_4_ + 0x29) = *(bool *)(auStack_3c0._24_4_ + 0x74);
    *(int *)(auStack_3c0._36_4_ + 0x18) = *(int *)(auStack_3c0._24_4_ + 0x44);
    __this_12 = pPVar43;
    if ((PenerateHitInfo *)auStack_3c0._32_4_ == (PenerateHitInfo *)0x0) goto LAB_000c8150;
    pGVar26 = (GameWorld *)0xffffffff;
    pGStack_390 = (GameWorld *)0xffffffff;
    pSVar24 = UnityEngine.Object::get_name((UnityEngine_Object *)auStack_3c0._32_4_,(void *)0x0);
    if (pSVar24 == (System_String *)0x0) {
LAB_000c815a:
      pGStack_390 = pGVar26;
      func_0x00e899f0();
    }
    else {
      pGStack_390 = (GameWorld *)0xffffffff;
      bVar14 = System.String::StartsWith(pSVar24,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
      if (!bVar14) {
LAB_000c7faa:
        pGStack_390 = (GameWorld *)0xffffffff;
        iVar18 = UnityEngine.GameObject::get_layer
                           ((UnityEngine_GameObject *)auStack_3c0._32_4_,(void *)0x0);
        __this_12 = (PenerateHitInfo *)PTR_DAT_0127cc1c;
        iVar28 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
          pGStack_390 = (GameWorld *)0xffffffff;
          func_0x00e97f1c();
          iVar28 = *(int *)__this_12;
        }
        pDVar47 = pDVar46;
        pPVar43 = __this_12;
        if (iVar18 == *(int *)(*(int *)(iVar28 + 0x50) + 0x24)) {
          pGVar26 = (GameWorld *)0xffffffff;
          pGStack_390 = (GameWorld *)0xffffffff;
          pSVar24 = UnityEngine.Object::get_name
                              ((UnityEngine_Object *)auStack_3c0._32_4_,(void *)0x0);
          pGStack_390 = (GameWorld *)0xffffffff;
          iVar18 = System.Int32::Parse((void *)0x0,pSVar24,(void *)0x0);
          if ((GameWorld *)auStack_3c0._28_4_ == (GameWorld *)0x0) goto LAB_000c815a;
          pGStack_390 = (GameWorld *)0xffffffff;
          pRVar29 = GameWorld::GetRemotePlayerByUserID
                              ((GameWorld *)auStack_3c0._28_4_,iVar18,(void *)0x0);
          if (pRVar29 != (RemotePlayer *)0x0) {
            pGStack_390 = (GameWorld *)0xffffffff;
            DoPenetrateDamage((ProjectileScript *)auStack_3c0._24_4_,pRVar29,(void *)0xffffffff);
          }
        }
        pGStack_390 = (GameWorld *)0xffffffff;
        iVar18 = UnityEngine.GameObject::get_layer
                           ((UnityEngine_GameObject *)auStack_3c0._32_4_,(void *)0x0);
        iVar28 = *(int *)__this_12;
        if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
          pGStack_390 = (GameWorld *)0xffffffff;
          func_0x00e97f1c();
          iVar28 = *(int *)__this_12;
        }
        if (iVar18 != *(int *)(*(int *)(iVar28 + 0x50) + 0x40)) goto LAB_000c811a;
        if (((*(byte *)((int)pDVar35->klass + 0xad) & 1) != 0) &&
           (*(int *)((int)pDVar35->klass + 0x60) == 0)) {
          pGStack_390 = (GameWorld *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar26 = (GameWorld *)0xffffffff;
        pGStack_390 = (GameWorld *)0xffffffff;
        pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar25 != (GameApp *)0x0) {
          pGStack_390 = (GameWorld *)0xffffffff;
          pGVar30 = GameApp::GetGameMode(pGVar25,(void *)0x0);
          if (pGVar30 != (GameMode *)0x0) {
            pGStack_390 = (GameWorld *)0xffffffff;
            iVar18 = GameMode::get_ModePlay(pGVar30,(void *)0x0);
            if ((iVar18 != 9) || (*(bool *)(auStack_3c0._24_4_ + 0x74) == false)) {
LAB_000c811a:
              __Unwind_SjLj_Unregister(auStack_394);
              return;
            }
            __this_12 = (PenerateHitInfo *)0xffffffff;
            pGStack_390 = (GameWorld *)0xffffffff;
            pSVar24 = UnityEngine.Object::get_name
                                ((UnityEngine_Object *)auStack_3c0._32_4_,(void *)0x0);
            pGStack_390 = (GameWorld *)0xffffffff;
            pGVar26 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar24,(void *)0x0);
            if (((*(byte *)((int)pDVar35->klass + 0xad) & 1) != 0) &&
               (*(int *)((int)pDVar35->klass + 0x60) == 0)) {
              pGStack_390 = (GameWorld *)0xffffffff;
              func_0x00e97f1c();
            }
            pGStack_390 = (GameWorld *)0xffffffff;
            pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar25 != (GameApp *)0x0) {
              pPVar43 = (PenerateHitInfo *)0xffffffff;
              pGStack_390 = (GameWorld *)0xffffffff;
              pGVar31 = GameApp::GetGameWorld(pGVar25,(void *)0x0);
              if (pGVar31 != (GameWorld *)0x0) {
                pGStack_390 = (GameWorld *)0xffffffff;
                pCVar32 = GameWorld::GetGiftWithId(pGVar31,(int)pGVar26,(void *)0x0);
                if (pCVar32 != (CMIGift *)0x0) {
                  pGStack_390 = (GameWorld *)0xffffffff;
                  DoGiftDamage((ProjectileScript *)auStack_3c0._24_4_,pCVar32,(void *)0xffffffff);
                }
                goto LAB_000c811a;
              }
              goto LAB_000c8166;
            }
          }
          goto LAB_000c8150;
        }
        goto LAB_000c815a;
      }
      if (((*(byte *)(*(int *)pDVar35 + 0xad) & 1) != 0) && (*(int *)(*(int *)pDVar35 + 0x60) == 0))
      {
        pGStack_390 = (GameWorld *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar16 = 0xffffffff;
      pGStack_390 = (GameWorld *)0xffffffff;
      pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_12 = (PenerateHitInfo *)auStack_3c0._32_4_;
      if (pGVar25 == (GameApp *)0x0) goto LAB_000c8160;
      pGStack_390 = (GameWorld *)0xffffffff;
      pGVar26 = GameApp::GetGameWorld(pGVar25,(void *)0x0);
      pGStack_390 = (GameWorld *)0xffffffff;
      pSVar24 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_12,(void *)0x0);
      if (pGVar26 == (GameWorld *)0x0) {
LAB_000c8150:
        pGStack_390 = (GameWorld *)0xffffffff;
        func_0x00e899f0();
        pPVar43 = __this_12;
        goto LAB_000c815a;
      }
      pGStack_390 = (GameWorld *)0xffffffff;
      auStack_3c0._40_4_ = GameWorld::GetEnemyByID(pGVar26,pSVar24,(void *)0x0);
      if ((Enemy *)auStack_3c0._40_4_ == (Enemy *)0x0) goto LAB_000c7faa;
      pDStack_420 = pDVar35;
      if (*(void **)(auStack_3c0._24_4_ + 0xbc) == (void *)0x0) goto LAB_000c8150;
      pGStack_390 = (GameWorld *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                (&pvStack_3d0,*(void **)(auStack_3c0._24_4_ + 0xbc));
      auStack_3c0._0_4_ = pvStack_3d0;
      auStack_3c0._4_4_ = pvStack_3cc;
      auStack_3c0._8_4_ = fStack_3c8;
      auStack_3c0._12_4_ = fStack_3c4;
      puStack_41c = (undefined4 *)PTR_DAT_0127d178;
      puStack_418 = (undefined4 *)PTR_DAT_0127d1c4;
      do {
        pGStack_390 = (GameWorld *)0x3;
        bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                           (auStack_3c0,(void *)*puStack_41c);
        if (!bVar14) {
          unaff_r8 = (ProjectileScript *)0x0;
          break;
        }
        pGStack_390 = (GameWorld *)0x4;
        pPStack_414 = (ProjectileScript *)
                      System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                                (auStack_3c0,(void *)*puStack_418);
        pGStack_390 = (GameWorld *)0x1;
        sVar15 = Enemy::get_EnemyID((Enemy *)auStack_3c0._40_4_,(void *)0x0);
        pLVar27 = (LocalPlayer *)(int)sVar15;
        unaff_r8 = pPStack_414;
        if (pPStack_414 == (ProjectileScript *)0x0) {
          pGStack_390 = (GameWorld *)0x2;
          pLVar27 = (LocalPlayer *)func_0x00e899f0();
          unaff_r8 = extraout_r2;
        }
      } while (pLVar27 != (LocalPlayer *)(unaff_r8->m_UnityRuntimeReferenceData).instanceID);
      pDVar46 = (DamageProperty *)auStack_3c0;
      pPVar43 = (PenerateHitInfo *)0x0;
      uVar16 = 0xffffffff;
      UStack_3ec.m_UnityRuntimeReferenceData.cachedPtr = (void *)auStack_3c0._0_4_;
      pvStack_3dc = (void *)auStack_3c0._4_4_;
      fStack_3d8 = (float)auStack_3c0._8_4_;
      fStack_3d4 = (float)auStack_3c0._12_4_;
      pGStack_390 = (GameWorld *)0xffffffff;
      iVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
      pDVar47 = pDVar46;
      if (iVar18 != 0) {
        pGStack_390 = (GameWorld *)0xffffffff;
        func_0x00e97d9c(auStack_3c0 + 0x10,0,*(undefined4 *)PTR_DAT_0127c314);
        pGStack_390 = (GameWorld *)0xffffffff;
        (**(code **)auStack_3c0._20_4_)(auStack_3c0._16_4_);
        pDVar47 = pDStack_420;
        pDVar35 = pDVar47;
        if (unaff_r8 == (ProjectileScript *)0x0) {
          uVar16 = 0xffffffff;
          pvVar22 = *(void **)(auStack_3c0._24_4_ + 0xbc);
          pGStack_390 = (GameWorld *)0xffffffff;
          sVar15 = Enemy::get_EnemyID((Enemy *)auStack_3c0._40_4_,(void *)0x0);
          unaff_r8 = (ProjectileScript *)(int)sVar15;
          pGStack_390 = (GameWorld *)0xffffffff;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pGStack_390 = (GameWorld *)0xffffffff;
          pPVar43 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
          pGStack_390 = (GameWorld *)0xffffffff;
          System.Object::_ctor(pPVar43,(void *)0x0);
          pPVar43->enemyID = (int)unaff_r8;
          pPVar43->lastHitTime = extraout_r0_14;
          if (pvVar22 == (void *)0x0) goto LAB_000c8160;
          pGStack_390 = (GameWorld *)0xffffffff;
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar22,pPVar43,*(void **)PTR_DAT_0127d26c);
        }
        else {
          pGStack_390 = (GameWorld *)0xffffffff;
          bVar14 = PenerateHitInfo::CouldHit((PenerateHitInfo *)unaff_r8,(void *)0xffffffff);
          pDVar47 = pDVar46;
          if (!bVar14) goto LAB_000c7faa;
        }
        pPVar43 = (PenerateHitInfo *)0xffffffff;
        pGStack_390 = (GameWorld *)0xffffffff;
        unaff_r8 = (ProjectileScript *)0x0;
        pUVar41 = Enemy::GetTransform((Enemy *)auStack_3c0._40_4_,(void *)0x0);
        pDVar46 = (DamageProperty *)auStack_3c0._36_4_;
        if (pUVar41 == (UnityEngine_Transform *)0x0) goto LAB_000c8166;
        pGStack_390 = (GameWorld *)0xffffffff;
        UnityEngine.Transform::get_position(&UStack_3ec,pUVar41);
        pGStack_390 = (GameWorld *)0xffffffff;
        UVar49 = UnityEngine.Vector3::get_up(auStack_3f8,(void *)0x0);
        pGStack_390 = (GameWorld *)0xffffffff;
        iStack_440 = iStack_3f0;
        uStack_43c = 0x40000000;
        uStack_438 = 0;
        UVar49 = UnityEngine.Vector3::op_Multiply(&uStack_404,UVar49,d_02,(void *)0x0);
        pGStack_390 = (GameWorld *)0xffffffff;
        iStack_440 = UStack_3ec.m_UnityRuntimeReferenceData.instanceID;
        uStack_43c = uStack_404;
        uStack_438 = uStack_400;
        uStack_434 = uStack_3fc;
        uStack_430 = 0;
        b_04.y = (float)extraout_s4_09;
        b_04.x = (float)extraout_s3_09;
        b_04.z = extraout_s5_09;
        UnityEngine.Vector3::op_Addition(&uStack_410,UVar49,b_04,(void *)0x0);
        ((UnityEngine_Vector3 *)(auStack_3c0._36_4_ + 0x1c))->z = fStack_408;
        ((UnityEngine_Vector3 *)(auStack_3c0._36_4_ + 0x1c))->x = (float)(undefined4)uStack_410;
        ((UnityEngine_Vector3 *)(auStack_3c0._36_4_ + 0x1c))->y = (float)uStack_410._4_4_;
        pGStack_390 = (GameWorld *)0xffffffff;
        Enemy::HitEnemy((Enemy *)auStack_3c0._40_4_,pDVar46,(void *)0x0);
        uVar16 = uStack_400;
        goto LAB_000c7faa;
      }
    }
LAB_000c8160:
    pGStack_390 = (GameWorld *)uVar16;
    func_0x00e899f0();
  }
LAB_000c8166:
  pGStack_390 = (GameWorld *)pPVar43;
  uVar16 = func_0x00e899f0();
  pGStack_390 = (GameWorld *)0xffffffff;
  func_0x00085808(uVar16);
  pGStack_390 = (GameWorld *)0xffffffff;
  iStack_4e4 = __Unwind_SjLj_Resume();
  cVar13 = cRam0141cad4;
  pPStack_4e0 = (Player *)(extraout_r3_01 << 4);
  uStack_444 = 0xc8181;
  puStack_4ac = auStack_4d4 + -0x6c;
  puStack_4bc = PTR____gxx_personality_sj0_0127c070;
  puStack_4b8 = &UNK_01258bb4;
  puStack_4b0 = &UNK_000c8437;
  ppppuStack_4b4 = &pppuStack_448;
  uStack_4a0 = unaff_d8;
  pppuStack_448 = &ppuStack_2fc;
  __Unwind_SjLj_Register(auStack_4d4);
  if (cVar13 == '\0') {
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar16;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x619);
    *(undefined4 *)PTR_DAT_0127d4b8 = uVar16;
    cRam0141cad4 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  uStack_4f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar45 = &uStack_4fc;
  uStack_4fc = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00e97f1c();
  }
  pPVar40 = (PlayerHitPlayerRequest *)0xffffffff;
  pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
  pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pPVar43 = (PenerateHitInfo *)puVar5;
  if (pGVar25 == (GameApp *)0x0) {
LAB_000c86c4:
    pPStack_4d0 = pPVar40;
    func_0x00e899f0();
LAB_000c86ca:
    pPStack_4d0 = (PlayerHitPlayerRequest *)puVar45;
    func_0x00e899f0();
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00085808(unaff_r8);
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGStack_4dc = GameApp::GetGameWorld(pGVar25,(void *)0x0);
    if (pGStack_4dc == (GameWorld *)0x0) goto LAB_000c86ba;
    pPVar40 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pLStack_4d8 = GameWorld::GetPlayer(pGStack_4dc,(void *)0x0);
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar25 == (GameApp *)0x0) goto LAB_000c86c4;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar30 = GameApp::GetGameMode(pGVar25,(void *)0x0);
    if (pGVar30 == (GameMode *)0x0) goto LAB_000c86ba;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    bVar14 = GameMode::IsVSMode(pGVar30,(void *)0x0);
    if ((!bVar14) || (*(char *)(iStack_4e4 + 0x74) == '\0')) goto LAB_000c8686;
    if (*(void **)(iStack_4e4 + 0xbc) == (void *)0x0) goto LAB_000c86ba;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&uStack_50c,*(void **)(iStack_4e4 + 0xbc));
    puVar3 = PTR_DAT_0127d1c4;
    puVar2 = PTR_DAT_0127d178;
    uStack_4fc = uStack_50c;
    uStack_4f8 = uStack_508;
    uStack_4f4 = uStack_504;
    uStack_4f0 = uStack_500;
    do {
      pPStack_4d0 = (PlayerHitPlayerRequest *)0x4;
      bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                         (&uStack_4fc,*(void **)puVar2);
      if (!bVar14) {
        pPVar43 = (PenerateHitInfo *)0x0;
        break;
      }
      pPStack_4d0 = (PlayerHitPlayerRequest *)0x5;
      pPVar43 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                          (&uStack_4fc,*(void **)puVar3);
      if (pPStack_4e0 == (Player *)0x0) {
        pPStack_4d0 = (PlayerHitPlayerRequest *)0x1;
        func_0x00e899f0();
      }
      pPStack_4d0 = (PlayerHitPlayerRequest *)0x2;
      iVar18 = Player::GetUserID(pPStack_4e0,(void *)0x0);
      if (pPVar43 == (PenerateHitInfo *)0x0) {
        pPStack_4d0 = (PlayerHitPlayerRequest *)0x3;
        iVar18 = func_0x00e899f0();
      }
    } while (iVar18 != pPVar43->enemyID);
    pDVar47 = (DamageProperty *)0x1;
    unaff_r8 = (ProjectileScript *)0x0;
    puVar45 = (undefined4 *)0xffffffff;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    iVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar18 == 0) goto LAB_000c86ca;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00e97d9c(&uStack_4ec,0,*(undefined4 *)PTR_DAT_0127c314);
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    (*(code *)*puStack_4e8)(uStack_4ec);
    pPVar40 = (PlayerHitPlayerRequest *)0x1;
    if (pPVar43 == (PenerateHitInfo *)0x0) {
      if (pPStack_4e0 == (Player *)0x0) goto LAB_000c86ba;
      pvVar22 = *(void **)(iStack_4e4 + 0xbc);
      puVar45 = (undefined4 *)0xffffffff;
      pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
      unaff_r8 = (ProjectileScript *)Player::GetUserID(pPStack_4e0,(void *)0x0);
      pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
      pPVar43 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
      System.Object::_ctor(pPVar43,(void *)0x0);
      pPVar43->enemyID = (int)unaff_r8;
      pPVar43->lastHitTime = extraout_r0_15;
      if (pvVar22 == (void *)0x0) goto LAB_000c86ca;
      pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (pvVar22,pPVar43,*(void **)PTR_DAT_0127d26c);
    }
    else {
      pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
      bVar14 = PenerateHitInfo::CouldHit(pPVar43,method_01);
      if (!bVar14) goto LAB_000c8686;
    }
    puVar45 = (undefined4 *)0xffffffff;
    pPVar40 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d4b8,(void *)0x0);
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar43 = (PenerateHitInfo *)puVar5;
    if (pGVar25 == (GameApp *)0x0) {
LAB_000c86ba:
      pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e899f0();
      goto LAB_000c86c4;
    }
    pPVar40 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar30 = GameApp::GetGameMode(pGVar25,(void *)0x0);
    if (pGVar30 == (GameMode *)0x0) goto LAB_000c86c4;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    bVar14 = GameMode::IsTeamMode(pGVar30,(void *)0x0);
    if (bVar14) {
      if (pPStack_4e0 == (Player *)0x0) goto LAB_000c86ba;
      pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
      iVar18 = Player::GetUserID(pPStack_4e0,(void *)0x0);
      pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
      pRVar29 = GameWorld::GetRemotePlayerByUserID(pGStack_4dc,iVar18,(void *)0x0);
      if (pRVar29 == (RemotePlayer *)0x0) goto LAB_000c8686;
      pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
      bVar14 = Player::IsSameTeam((Player *)pRVar29,(Player *)pLStack_4d8,(void *)0x0);
      if (bVar14) goto LAB_000c8686;
    }
    pPVar40 = (PlayerHitPlayerRequest *)0xffffffff;
    if (pPStack_4e0 == (Player *)0x0) goto LAB_000c86ba;
    unaff_r8 = (ProjectileScript *)0xffffffff;
    sVar15 = *(short *)(iStack_4e4 + 0x70);
    pPVar43 = (PenerateHitInfo *)(int)sVar15;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    puVar45 = (undefined4 *)Player::GetUserID(pPStack_4e0,(void *)0x0);
    bVar1 = *(byte *)(iStack_4e4 + 0x44);
    pDVar47 = (DamageProperty *)(uint)bVar1;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pPVar40 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    PlayerHitPlayerRequest::_ctor(pPVar40,sVar15,(int)puVar45,false,bVar1,(void *)0x0);
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar25 == (GameApp *)0x0) goto LAB_000c86ba;
    pPVar43 = (PenerateHitInfo *)0xffffffff;
    pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pNVar33 = GameApp::GetNetworkManager(pGVar25,(void *)0x0);
    if (pNVar33 != (NetworkManager *)0x0) {
      pPStack_4d0 = (PlayerHitPlayerRequest *)0xffffffff;
      NetworkManager::SendRequest(pNVar33,pPVar40,(void *)0x0);
LAB_000c8686:
      __Unwind_SjLj_Unregister(auStack_4d4);
      return;
    }
  }
  pPStack_4d0 = (PlayerHitPlayerRequest *)pPVar43;
  func_0x00e899f0();
  pUStack_5dc = (UnityEngine_GameObject *)((uint)puVar45 >> 7);
  pCStack_5d8 = (CMIGift *)(extraout_r3_02 << 4);
  uStack_544 = 1.150428e-39;
  puStack_5ac = auStack_5d4 + -0x5c;
  pPVar43 = (PenerateHitInfo *)(uint)bRam0141cadc;
  pEStack_5bc = (Enemy *)PTR____gxx_personality_sj0_0127c070;
  pPStack_5b8 = (Player *)&UNK_01258bcc;
  puStack_5b0 = &UNK_000c892f;
  pCStack_5b4 = (CMIGift *)&ppppuStack_548;
  uStack_5a0 = unaff_d8;
  ppppuStack_548 = &pppuStack_448;
  __Unwind_SjLj_Register(auStack_5d4);
  if (pPVar43 == (PenerateHitInfo *)0x0) {
    pPVar43 = (PenerateHitInfo *)0xffffffff;
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar16;
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    bRam0141cadc = 1;
  }
  puVar5 = PTR_DAT_0127cb14;
  pvStack_5f0 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_5ec = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_5e8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_14 = (ProjectileScript *)&pvStack_5f4;
  pvStack_5f4 = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    func_0x00e97f1c();
  }
  pPStack_5d0 = (ProjectileScript *)0xffffffff;
  pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar25 == (GameApp *)0x0) {
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b06:
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b10:
    pPStack_5d0 = __this_14;
    func_0x00e899f0();
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    func_0x00085808(unaff_r8);
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    GameApp::GetGameWorld(pGVar25,(void *)0x0);
    if (pCStack_5d8 == (CMIGift *)0x0) goto LAB_000c8acc;
    pvVar22 = pUStack_5dc[0xb].m_UnityRuntimeReferenceData.cachedPtr;
    if (pvVar22 == (void *)0x0) goto LAB_000c8b06;
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator(&pvStack_604,pvVar22);
    puVar3 = PTR_DAT_0127d1c4;
    puVar2 = PTR_DAT_0127d178;
    pvStack_5f4 = pvStack_604;
    pvStack_5f0 = pvStack_600;
    iStack_5ec = iStack_5fc;
    pvStack_5e8 = pvStack_5f8;
    do {
      pPStack_5d0 = (ProjectileScript *)0x3;
      bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                         (&pvStack_5f4,*(void **)puVar2);
      if (!bVar14) {
        pPVar43 = (PenerateHitInfo *)0x0;
        break;
      }
      pPStack_5d0 = (ProjectileScript *)0x4;
      pPVar43 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                          (&pvStack_5f4,*(void **)puVar3);
      pPStack_5d0 = (ProjectileScript *)0x1;
      iVar18 = CMIGift::GetId(pCStack_5d8,(void *)0x0);
      if (pPVar43 == (PenerateHitInfo *)0x0) {
        pPStack_5d0 = (ProjectileScript *)0x2;
        iVar18 = func_0x00e899f0();
      }
    } while (iVar18 != pPVar43->enemyID);
    pDVar47 = (DamageProperty *)0x1;
    unaff_r8 = (ProjectileScript *)0x0;
    __this_14 = (ProjectileScript *)0xffffffff;
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    iVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar18 == 0) goto LAB_000c8b10;
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    func_0x00e97d9c(&pUStack_5e4,0,*(undefined4 *)PTR_DAT_0127c314);
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    (*pUStack_5e0->klass)(pUStack_5e4);
    if (pPVar43 == (PenerateHitInfo *)0x0) {
      __this_14 = (ProjectileScript *)0xffffffff;
      pvVar22 = pUStack_5dc[0xb].m_UnityRuntimeReferenceData.cachedPtr;
      pPStack_5d0 = (ProjectileScript *)0xffffffff;
      unaff_r8 = (ProjectileScript *)CMIGift::GetId(pCStack_5d8,(void *)0x0);
      pPStack_5d0 = (ProjectileScript *)0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pPStack_5d0 = (ProjectileScript *)0xffffffff;
      pPVar43 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      pPStack_5d0 = (ProjectileScript *)0xffffffff;
      System.Object::_ctor(pPVar43,(void *)0x0);
      pPVar43->enemyID = (int)unaff_r8;
      pPVar43->lastHitTime = extraout_r0_16;
      if (pvVar22 == (void *)0x0) goto LAB_000c8b10;
      pPStack_5d0 = (ProjectileScript *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (pvVar22,pPVar43,*(void **)PTR_DAT_0127d26c);
    }
    else {
      pPStack_5d0 = (ProjectileScript *)0xffffffff;
      bVar14 = PenerateHitInfo::CouldHit(pPVar43,method_02);
      if (!bVar14) goto LAB_000c8acc;
    }
    unaff_r8 = (ProjectileScript *)0xffffffff;
    sVar15 = *(short *)&pUStack_5dc[7].klass;
    pPVar43 = (PenerateHitInfo *)(int)sVar15;
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    __this_14 = (ProjectileScript *)CMIGift::GetId(pCStack_5d8,(void *)0x0);
    bVar1 = *(byte *)&pUStack_5dc[4].monitor;
    pDVar47 = (DamageProperty *)(uint)bVar1;
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    __this_09 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    PlayerHitItemRequest::_ctor(__this_09,sVar15,(int)__this_14,false,bVar1,(void *)0x0);
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      pPStack_5d0 = (ProjectileScript *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar25 == (GameApp *)0x0) goto LAB_000c8b06;
    pPVar43 = (PenerateHitInfo *)0xffffffff;
    pPStack_5d0 = (ProjectileScript *)0xffffffff;
    pNVar33 = GameApp::GetNetworkManager(pGVar25,(void *)0x0);
    if (pNVar33 != (NetworkManager *)0x0) {
      pPStack_5d0 = (ProjectileScript *)0xffffffff;
      NetworkManager::SendRequest(pNVar33,__this_09,(void *)0x0);
LAB_000c8acc:
      __Unwind_SjLj_Unregister(auStack_5d4);
      return;
    }
  }
  pPStack_5d0 = (ProjectileScript *)pPVar43;
  pPStack_6dc = (ProjectileScript *)func_0x00e899f0();
  cVar13 = cRam0141cac8;
  __this_11 = (ProjectileScript *)(extraout_r3_03 * 0x10);
  uStack_634 = (void *)0xc8b33;
  puStack_69c = auStack_8a0 + -0x60;
  __this_13 = (Enemy *)0x141cac8;
  puStack_6ac = PTR____gxx_personality_sj0_0127c070;
  puStack_6a8 = &UNK_01258be0;
  puStack_6a0 = &UNK_000c96ab;
  ppCStack_6a4 = &pCStack_638;
  uStack_690 = unaff_d8;
  pCStack_638 = (CMIGift *)&ppppuStack_548;
  __Unwind_SjLj_Register(auStack_6c4);
  if (cVar13 == '\0') {
    __this_14 = (ProjectileScript *)0xffffffff;
    pEStack_6c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pEStack_6c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    pEStack_6c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar16;
    pEStack_6c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar16;
    pEStack_6c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar16;
    pEStack_6c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pEStack_6c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pEStack_6c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pEStack_6c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar16;
    pEStack_6c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pEStack_6c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pEStack_6c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pEStack_6c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    pEStack_6c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar16;
    pEStack_6c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x618);
    *(undefined4 *)PTR_DAT_0127d4b4 = uVar16;
    pEStack_6c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar16;
    pEStack_6c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x62c);
    *(undefined4 *)PTR_DAT_0127d504 = uVar16;
    pEStack_6c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x62d);
    *(undefined4 *)PTR_DAT_0127d508 = uVar16;
    pEStack_6c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar16;
    pEStack_6c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar16;
    cRam0141cac8 = '\x01';
  }
  UStack_738.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_738.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_738.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pTStack_6f4 = (Timer *)0x0;
  pvStack_70c = (void *)0x0;
  fStack_6f8 = 0.0;
  UStack_738.m_Normal.y = 0.0;
  pPStack_740 = (PVPRewardInfo *)0x0;
  pVStack_744 = (VSBattleInformation *)0x0;
  pPStack_6fc = (ProjectileScript *)0x0;
  UStack_738.m_Point.x = 0.0;
  uStack_73c._0_1_ = false;
  uStack_73c._1_3_ = 0;
  UStack_738.m_Normal.z = UStack_738.m_Point.y;
  UStack_738.m_FaceID = (int)UStack_738.m_Point.z;
  UStack_738.m_Distance = UStack_738.m_Normal.x;
  UStack_738.m_UV.x = UStack_738.m_Point.y;
  UStack_738.m_UV.y = UStack_738.m_Point.z;
  UStack_738.m_Collider = (UnityEngine_Collider *)UStack_738.m_Normal.x;
  pUStack_708 = (UnityEngine_GameObject *)UStack_738.m_Point.y;
  pLStack_704 = (LocalPlayer *)UStack_738.m_Point.z;
  pUStack_700 = (UnityEngine_GameObject *)UStack_738.m_Normal.x;
  pUStack_6f0 = (UnityEngine_GameObject *)UStack_738.m_Point.y;
  pLStack_6ec = (LocalPlayer *)UStack_738.m_Point.z;
  pUStack_6e8 = (UnityEngine_GameObject *)UStack_738.m_Normal.x;
  if (pPStack_6dc->destroyed != false) goto LAB_000ca068;
  pDVar35 = pDVar47;
  pPVar34 = __this_11;
  if ((void *)pPStack_6dc->gunType == (void *)0xa || (void *)pPStack_6dc->gunType == (void *)0x28) {
    pGVar26 = (GameWorld *)0xffffffff;
    pEStack_6c0 = (Enemy *)0xffffffff;
    __this_13 = (Enemy *)0x0;
    pUVar41 = UnityEngine.Component::get_transform((UnityEngine_Component *)pPStack_6dc,(void *)0x0)
    ;
    if (pUVar41 != (UnityEngine_Transform *)0x0) {
      pEStack_6c0 = (Enemy *)0xffffffff;
      UVar49 = UnityEngine.Transform::get_localScale
                         ((UnityEngine_Transform *)(auStack_75c + 0xc),pUVar41);
      __this_14 = pPStack_6dc;
      pPStack_6dc->explodeRadius = (float)auStack_75c._12_4_;
      pEStack_6c0 = (Enemy *)0xffffffff;
      UnityEngine.Mathf::Clamp
                ((void *)0x0,(float)auStack_75c._12_4_,UVar49.y,UVar49.z,(void *)auStack_75c._12_4_)
      ;
      __this_14->explodeRadius = (float)extraout_r0_17;
      goto LAB_000c8e24;
    }
LAB_000ca0a6:
    pEStack_6c0 = (Enemy *)pGVar26;
    func_0x00e899f0();
LAB_000ca0ac:
    pEStack_6c0 = (Enemy *)__this_14;
    func_0x00e899f0();
  }
  else {
LAB_000c8e24:
    puVar5 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pEStack_6c0 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar26 = (GameWorld *)0xffffffff;
    pEStack_6c0 = (Enemy *)0xffffffff;
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar25 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_6c0 = (Enemy *)0xffffffff;
    pGStack_6d8 = GameApp::GetGameWorld(pGVar25,(void *)0x0);
    if (pGStack_6d8 == (GameWorld *)0x0) goto LAB_000ca09c;
    pGVar26 = (GameWorld *)0xffffffff;
    pEStack_6c0 = (Enemy *)0xffffffff;
    GameWorld::GetPlayer(pGStack_6d8,(void *)0x0);
    pEStack_6c0 = (Enemy *)0xffffffff;
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar25 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_6c0 = (Enemy *)0xffffffff;
    pGVar30 = GameApp::GetGameMode(pGVar25,(void *)0x0);
    if (pGVar30 == (GameMode *)0x0) {
LAB_000ca09c:
      pEStack_6c0 = (Enemy *)0xffffffff;
      func_0x00e899f0();
      pDVar35 = pDVar47;
      pPVar34 = __this_11;
      goto LAB_000ca0a6;
    }
    pEStack_6c0 = (Enemy *)0xffffffff;
    bVar14 = GameMode::IsVSMode(pGVar30,(void *)0x0);
    if ((bVar14) && (pPStack_6dc->isLocal != false)) {
      if (__this_11 == (ProjectileScript *)0x0) goto LAB_000ca09c;
      pGVar26 = (GameWorld *)0xffffffff;
      pEStack_6c0 = (Enemy *)0xffffffff;
      pUVar19 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_11,(void *)0x0);
      if (pUVar19 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
      pEStack_6c0 = (Enemy *)0xffffffff;
      __this_13 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar19,(void *)0x0);
      pGVar26 = (GameWorld *)PTR_DAT_0127cc1c;
      iVar18 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        pEStack_6c0 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar18 = *(int *)pGVar26;
      }
      if (__this_13 == *(Enemy **)(*(int *)(iVar18 + 0x50) + 0x14)) goto LAB_000ca068;
    }
    pvVar22 = (void *)pPStack_6dc->gunType;
    if (pvVar22 == (void *)0x3 || pvVar22 == (void *)0xe) {
      pSStack_8b0 = *(System_String **)PTR_DAT_0127d534;
    }
    else {
      puVar45 = (undefined4 *)PTR_DAT_0127d4b4;
      if (pvVar22 == (void *)0x13) {
        puVar45 = (undefined4 *)PTR_DAT_0127d504;
      }
      if (pvVar22 == (void *)0x15) {
        puVar45 = (undefined4 *)PTR_DAT_0127d508;
      }
      pSStack_8b0 = (System_String *)*puVar45;
      if (pvVar22 == (void *)0x10) {
        pEStack_6c0 = (Enemy *)0xffffffff;
        pDVar35 = (DamageProperty *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d530,(void *)0x0);
        pDVar47 = (DamageProperty *)0x0;
        if ((pDVar35 != (DamageProperty *)0x0) && (pDVar35->klass == *(void **)PTR_DAT_0127c750)) {
          pDVar47 = pDVar35;
        }
        unaff_r8 = __this_11;
        if ((ThirdPersonStandardCameraScript *)pPStack_6dc->proTransform ==
            (ThirdPersonStandardCameraScript *)0x0) goto LAB_000ca09c;
        pEStack_6c0 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_75c,
                   (ThirdPersonStandardCameraScript *)pPStack_6dc->proTransform);
        pEStack_6c0 = (Enemy *)0xffffffff;
        UVar56 = UnityEngine.Quaternion::get_identity
                           (&UStack_778.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pEStack_6c0 = (Enemy *)0xffffffff;
        rotation_01.x = UVar56.w;
        rotation_01.y = (float)extraout_s4_12;
        rotation_01.w = (float)extraout_s6_04;
        rotation_01.z = (float)extraout_s5_12;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)pDVar47,UVar56._0_12_,rotation_01,
                   (void *)auStack_75c._0_4_);
        pGVar26 = pGStack_764;
        __this_13 = (Enemy *)auStack_75c._8_4_;
        __this_14 = pPStack_760;
      }
    }
    if (pPStack_6dc->isReflecting != false) {
      if (__this_11 != (ProjectileScript *)0x0) {
        pGVar26 = (GameWorld *)0xffffffff;
        pEStack_6c0 = (Enemy *)0xffffffff;
        pUVar19 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_11,(void *)0x0);
        pDVar35 = pDVar47;
        if (pUVar19 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_6c0 = (Enemy *)0xffffffff;
        __this_14 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar19,(void *)0x0);
        pGVar26 = (GameWorld *)PTR_DAT_0127cc1c;
        iVar18 = *(int *)PTR_DAT_0127cc1c;
        pvVar22 = (void *)(uint)*(byte *)(iVar18 + 0xad);
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
           (pvVar22 = *(void **)(iVar18 + 0x60), pvVar22 == (void *)0x0)) {
          pEStack_6c0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar18 = *(int *)pGVar26;
          pvVar22 = extraout_r1;
        }
        if (__this_14 != *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 4)) {
          __this_13 = (Enemy *)0xffffffff;
          pEStack_6c0 = (Enemy *)0xffffffff;
          pUVar19 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_11,(void *)0x0);
          unaff_r8 = __this_11;
          if (pUVar19 != (UnityEngine_GameObject *)0x0) {
            pEStack_6c0 = (Enemy *)0xffffffff;
            pPVar34 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar19,(void *)0x0);
            iVar18 = *(int *)pGVar26;
            if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              pEStack_6c0 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar18 = *(int *)pGVar26;
            }
            __this_13 = (Enemy *)0xffffffff;
            pDVar47 = (DamageProperty *)0x0;
            __this_14 = *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 0x10);
            pEStack_6c0 = (Enemy *)0xffffffff;
            pUVar19 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_11,(void *)0x0);
            pDVar35 = pDVar47;
            if (pUVar19 != (UnityEngine_GameObject *)0x0) {
              pEStack_6c0 = (Enemy *)0xffffffff;
              pvVar21 = (void *)UnityEngine.GameObject::get_layer(pUVar19,(void *)0x0);
              pvVar22 = *(void **)(*(int *)(*(int *)pGVar26 + 0x50) + 8);
              if (pvVar21 != pvVar22 && pPVar34 != __this_14) goto LAB_000c90c0;
              goto LAB_000c900e;
            }
          }
          goto LAB_000ca0b2;
        }
LAB_000c900e:
        pEStack_6c0 = (Enemy *)0xffffffff;
        bVar14 = ReflectBack(pPStack_6dc,pvVar22);
        if (bVar14) goto LAB_000ca068;
        pEStack_6c0 = (Enemy *)0xffffffff;
        pDVar35 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_8b0,(void *)0x0)
        ;
        pDVar47 = (DamageProperty *)0x0;
        if ((pDVar35 != (DamageProperty *)0x0) && (pDVar35->klass == *(void **)PTR_DAT_0127c750)) {
          pDVar47 = pDVar35;
        }
        pGVar26 = (GameWorld *)0xffffffff;
        unaff_r8 = __this_11;
        if ((ThirdPersonStandardCameraScript *)pPStack_6dc->proTransform !=
            (ThirdPersonStandardCameraScript *)0x0) {
          pEStack_6c0 = (Enemy *)0xffffffff;
          UnityEngine.Transform::get_position
                    (&UStack_778,(ThirdPersonStandardCameraScript *)pPStack_6dc->proTransform);
          pEStack_6c0 = (Enemy *)0xffffffff;
          UVar56 = UnityEngine.Quaternion::get_identity
                             (&UStack_794.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          pEStack_6c0 = (Enemy *)0xffffffff;
          rotation.x = UVar56.w;
          rotation.y = (float)extraout_s4_10;
          rotation.w = (float)extraout_s6_02;
          rotation.z = (float)extraout_s5_10;
          UnityEngine.Object::Instantiate
                    ((void *)0x0,(UnityEngine_Object *)pDVar47,UVar56._0_12_,rotation,
                     UStack_778.klass);
          pEStack_6c0 = (Enemy *)0xffffffff;
          pUVar19 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pPStack_6dc,(void *)0x0);
          pEStack_6c0 = (Enemy *)0xffffffff;
          UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar19,(void *)0x0);
          pDVar47 = (DamageProperty *)0x1;
          pPStack_6dc->destroyed = true;
          pGVar26 = (GameWorld *)UStack_778.m_UnityRuntimeReferenceData.instanceID;
          __this_13 = pEStack_780;
          __this_14 = pPStack_77c;
          goto LAB_000c90c0;
        }
      }
      goto LAB_000ca09c;
    }
    pDVar47 = (DamageProperty *)0x0;
LAB_000c90c0:
    if (pPStack_6dc->NeedReflectTime == 0) {
LAB_000c9248:
      cStack_6d4 = (char)pDVar47;
      if (pPStack_6dc->isPenerating == false) {
        pEStack_6c0 = (Enemy *)0xffffffff;
        pDVar35 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_8b0,(void *)0x0)
        ;
        pDVar47 = (DamageProperty *)0x0;
        if ((pDVar35 != (DamageProperty *)0x0) && (pDVar35->klass == *(void **)PTR_DAT_0127c750)) {
          pDVar47 = pDVar35;
        }
        unaff_r8 = __this_11;
        if ((ThirdPersonStandardCameraScript *)pPStack_6dc->proTransform ==
            (ThirdPersonStandardCameraScript *)0x0) goto LAB_000ca09c;
        pEStack_6c0 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_7d0 + 0x20),
                   (ThirdPersonStandardCameraScript *)pPStack_6dc->proTransform);
        pEStack_6c0 = (Enemy *)0xffffffff;
        UVar56 = UnityEngine.Quaternion::get_identity(auStack_7d0 + 0x10,(void *)0x0);
        pEStack_6c0 = (Enemy *)0xffffffff;
        rotation_02.x = UVar56.w;
        rotation_02.y = (float)extraout_s4_13;
        rotation_02.w = (float)extraout_s6_05;
        rotation_02.z = (float)extraout_s5_13;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)pDVar47,UVar56._0_12_,rotation_02,
                   (void *)auStack_7d0._32_4_);
        pEStack_6c0 = (Enemy *)0xffffffff;
        pUVar19 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_6dc,(void *)0x0);
        pEStack_6c0 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar19,(void *)0x0);
        pPStack_6dc->destroyed = true;
      }
      else if (pPStack_6dc->isReflecting == false) {
        if (__this_11 == (ProjectileScript *)0x0) goto LAB_000ca09c;
        pGVar26 = (GameWorld *)0xffffffff;
        pEStack_6c0 = (Enemy *)0xffffffff;
        pUVar19 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_11,(void *)0x0);
        pDVar35 = pDVar47;
        pPVar34 = __this_11;
        if (pUVar19 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_6c0 = (Enemy *)0xffffffff;
        __this_13 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar19,(void *)0x0);
        __this_14 = (ProjectileScript *)PTR_DAT_0127cc1c;
        iVar18 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          pEStack_6c0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar18 = *(int *)__this_14;
        }
        if (__this_13 != *(Enemy **)(*(int *)(iVar18 + 0x50) + 4)) {
          pGVar26 = (GameWorld *)0xffffffff;
          pEStack_6c0 = (Enemy *)0xffffffff;
          pUVar19 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_11,(void *)0x0);
          if (pUVar19 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
          pEStack_6c0 = (Enemy *)0xffffffff;
          __this_13 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar19,(void *)0x0);
          iVar18 = *(int *)__this_14;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            pEStack_6c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar18 = *(int *)__this_14;
          }
          if (__this_13 != *(Enemy **)(*(int *)(iVar18 + 0x50) + 0x10)) {
            pGVar26 = (GameWorld *)0xffffffff;
            pEStack_6c0 = (Enemy *)0xffffffff;
            pUVar19 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_11,(void *)0x0);
            if (pUVar19 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
            pEStack_6c0 = (Enemy *)0xffffffff;
            iVar18 = UnityEngine.GameObject::get_layer(pUVar19,(void *)0x0);
            iVar28 = *(int *)__this_14;
            if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
              pEStack_6c0 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar28 = *(int *)__this_14;
            }
            if (iVar18 != *(int *)(*(int *)(iVar28 + 0x50) + 8)) goto LAB_000c94be;
          }
        }
        pEStack_6c0 = (Enemy *)0xffffffff;
        pUVar19 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_6dc,(void *)0x0);
        pEStack_6c0 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar19,(void *)0x0);
        pPStack_6dc->destroyed = true;
      }
LAB_000c94be:
      __this_14 = (ProjectileScript *)0xffffffff;
      pEStack_6c0 = (Enemy *)0xffffffff;
      pGVar26 = (GameWorld *)0x0;
      __this_13 = (Enemy *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      pEStack_6c0 = (Enemy *)0xffffffff;
      pDStack_6d0 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      pEStack_6c0 = (Enemy *)0xffffffff;
      DamageProperty::_ctor(pDStack_6d0,(void *)0x0);
      unaff_r8 = (ProjectileScript *)&pTStack_6f4;
      pDVar35 = pDVar47;
      pPVar34 = __this_11;
      if (pDStack_6d0 == (DamageProperty *)0x0) goto LAB_000ca0ac;
      pDStack_6d0->damage = (int)pPStack_6dc->damage;
      pGVar26 = (GameWorld *)(uint)((int)__this_13 < 0x50);
      pDStack_6d0->criticalAttack = (int)__this_13 < 0x50;
      pDStack_6d0->isLocal = pPStack_6dc->isLocal;
      pDStack_6d0->wType = (int)pPStack_6dc->gunType;
      if (pPStack_6dc->isPenerating != false) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          pEStack_6c0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar26 = (GameWorld *)0xffffffff;
        pEStack_6c0 = (Enemy *)0xffffffff;
        pEStack_6cc = (Enemy *)Enemy::GetEnemyByCollider
                                         ((void *)0x0,(UnityEngine_Collider *)__this_11,(void *)0x0)
        ;
        if (pEStack_6cc == (Enemy *)0x0) goto LAB_000ca0a6;
        pEStack_6c0 = (Enemy *)0xffffffff;
        pSVar24 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_6cc,(void *)0x0);
        if (pSVar24 == (System_String *)0x0) goto LAB_000ca09c;
        __this_11 = (ProjectileScript *)0xffffffff;
        pEStack_6c0 = (Enemy *)0xffffffff;
        bVar14 = System.String::StartsWith(pSVar24,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
        if (bVar14) {
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            pEStack_6c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          __this_14 = (ProjectileScript *)0xffffffff;
          pEStack_6c0 = (Enemy *)0xffffffff;
          pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pEVar44 = pEStack_6cc;
          pPVar34 = __this_11;
          if (pGVar25 == (GameApp *)0x0) goto LAB_000ca0ac;
          pEStack_6c0 = (Enemy *)0xffffffff;
          pGVar26 = GameApp::GetGameWorld(pGVar25,(void *)0x0);
          pEStack_6c0 = (Enemy *)0xffffffff;
          pSVar24 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar44,(void *)0x0);
          __this_13 = pEVar44;
          if (pGVar26 != (GameWorld *)0x0) {
            pEStack_6c0 = (Enemy *)0xffffffff;
            pEStack_6c8 = GameWorld::GetEnemyByID(pGVar26,pSVar24,(void *)0x0);
            if (pEStack_6c8 == (Enemy *)0x0) goto LAB_000c9850;
            if (pPStack_6dc->penetratingTargets != (void *)0x0) {
              pGVar26 = (GameWorld *)auStack_7d0;
              pEStack_6c0 = (Enemy *)0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (pGVar26,pPStack_6dc->penetratingTargets);
              puVar3 = PTR_DAT_0127d1c4;
              puVar2 = PTR_DAT_0127d178;
              pTStack_6f4 = (Timer *)auStack_7d0._0_4_;
              pUStack_6f0 = (UnityEngine_GameObject *)auStack_7d0._4_4_;
              pLStack_6ec = (LocalPlayer *)auStack_7d0._8_4_;
              pUStack_6e8 = (UnityEngine_GameObject *)auStack_7d0._12_4_;
              do {
                pEStack_6c0 = (Enemy *)0x3;
                bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pTStack_6f4,*(void **)puVar2);
                if (!bVar14) {
                  __this_13 = (Enemy *)0x0;
                  break;
                }
                pEStack_6c0 = (Enemy *)0x4;
                __this_13 = (Enemy *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>
                                     ::get_Current(&pTStack_6f4,*(void **)puVar3);
                pEStack_6c0 = (Enemy *)0x1;
                sVar15 = Enemy::get_EnemyID(pEStack_6c8,(void *)0x0);
                pUVar19 = (UnityEngine_GameObject *)(int)sVar15;
                if (__this_13 == (Enemy *)0x0) {
                  pEStack_6c0 = (Enemy *)0x2;
                  pUVar19 = (UnityEngine_GameObject *)func_0x00e899f0();
                }
              } while (pUVar19 != __this_13->enemyObject);
              pDVar35 = (DamageProperty *)0x1;
              unaff_r8 = (ProjectileScript *)0x0;
              __this_14 = (ProjectileScript *)0xffffffff;
              UStack_7ec.m_UnityRuntimeReferenceData.cachedPtr = pTStack_6f4;
              pUStack_7dc = pUStack_6f0;
              pLStack_7d8 = pLStack_6ec;
              pUStack_7d4 = pUStack_6e8;
              pEStack_6c0 = (Enemy *)0xffffffff;
              iVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
              if (iVar18 != 0) {
                pEStack_6c0 = (Enemy *)0xffffffff;
                func_0x00e97d9c(&pTStack_6e4,0,*(undefined4 *)PTR_DAT_0127c314);
                pEStack_6c0 = (Enemy *)0xffffffff;
                (*pUStack_6e0->klass)(pTStack_6e4);
                pGVar26 = (GameWorld *)0x1;
                if (__this_13 == (Enemy *)0x0) {
                  __this_14 = (ProjectileScript *)0xffffffff;
                  pGVar26 = pPStack_6dc->penetratingTargets;
                  pEStack_6c0 = (Enemy *)0xffffffff;
                  sVar15 = Enemy::get_EnemyID(pEStack_6c8,(void *)0x0);
                  unaff_r8 = (ProjectileScript *)(int)sVar15;
                  pEStack_6c0 = (Enemy *)0xffffffff;
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  pEStack_6c0 = (Enemy *)0xffffffff;
                  __this_13 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
                  pEStack_6c0 = (Enemy *)0xffffffff;
                  System.Object::_ctor(__this_13,(void *)0x0);
                  __this_13->enemyObject = (UnityEngine_GameObject *)unaff_r8;
                  __this_13->enemyTransform = (UnityEngine_Transform *)extraout_r0_18;
                  pPVar34 = extraout_r0_18;
                  if (pGVar26 == (GameWorld *)0x0) goto LAB_000ca0ac;
                  pEStack_6c0 = (Enemy *)0xffffffff;
                  System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                            (pGVar26,(PenerateHitInfo *)__this_13,*(void **)PTR_DAT_0127d26c);
                }
                else {
                  pEStack_6c0 = (Enemy *)0xffffffff;
                  bVar14 = PenerateHitInfo::CouldHit((PenerateHitInfo *)__this_13,method_03);
                  pDVar47 = pDVar35;
                  if (!bVar14) goto LAB_000c9850;
                }
                __this_14 = (ProjectileScript *)0xffffffff;
                __this_13 = (Enemy *)0xffffffff;
                pEStack_6c0 = (Enemy *)0xffffffff;
                unaff_r8 = (ProjectileScript *)0x0;
                pUVar41 = Enemy::GetTransform(pEStack_6c8,(void *)0x0);
                pDVar47 = pDStack_6d0;
                pPVar34 = (ProjectileScript *)0xffffffff;
                if (pUVar41 == (UnityEngine_Transform *)0x0) goto LAB_000ca0b2;
                pEStack_6c0 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position(&UStack_7ec,pUVar41);
                pEStack_6c0 = (Enemy *)0xffffffff;
                UVar49 = UnityEngine.Vector3::get_up(auStack_7f8,(void *)0x0);
                pEStack_6c0 = (Enemy *)0xffffffff;
                UVar49 = UnityEngine.Vector3::op_Multiply(auStack_804,UVar49,d_03,(void *)0x0);
                pEStack_6c0 = (Enemy *)0xffffffff;
                b_05.y = (float)extraout_s4_14;
                b_05.x = (float)extraout_s3_10;
                b_05.z = extraout_s5_14;
                UnityEngine.Vector3::op_Addition
                          (&UStack_81c.m_UnityRuntimeReferenceData.cachedPtr,UVar49,b_05,(void *)0x0
                          );
                (pDStack_6d0->hitpoint).z = fStack_808;
                (pDStack_6d0->hitpoint).x = (float)UStack_81c.m_UnityRuntimeReferenceData.cachedPtr;
                (pDStack_6d0->hitpoint).y = fStack_80c;
                pEStack_6c0 = (Enemy *)0xffffffff;
                Enemy::HitEnemy(pEStack_6c8,pDVar47,(void *)0x0);
                __this_14 = pPStack_800;
                goto LAB_000c9850;
              }
              goto LAB_000ca0ac;
            }
          }
        }
        else {
LAB_000c9850:
          __this_11 = (ProjectileScript *)0xffffffff;
          pEStack_6c0 = (Enemy *)0xffffffff;
          iVar18 = UnityEngine.GameObject::get_layer
                             ((UnityEngine_GameObject *)pEStack_6cc,(void *)0x0);
          __this_13 = (Enemy *)PTR_DAT_0127cc1c;
          iVar28 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
            pEStack_6c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar28 = *(int *)__this_13;
          }
          if (iVar18 == *(int *)(*(int *)(iVar28 + 0x50) + 0x24)) {
            pEStack_6c0 = (Enemy *)0xffffffff;
            pSVar24 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_6cc,(void *)0x0);
            pEStack_6c0 = (Enemy *)0xffffffff;
            iVar18 = System.Int32::Parse((void *)0x0,pSVar24,(void *)0x0);
            pEStack_6c0 = (Enemy *)0xffffffff;
            pRVar29 = GameWorld::GetRemotePlayerByUserID(pGStack_6d8,iVar18,(void *)0x0);
            if (pRVar29 != (RemotePlayer *)0x0) {
              pEStack_6c0 = (Enemy *)0xffffffff;
              DoPenetrateDamage(pPStack_6dc,pRVar29,method_04);
            }
          }
          pEStack_6c0 = (Enemy *)0xffffffff;
          pGVar26 = (GameWorld *)
                    UnityEngine.GameObject::get_layer
                              ((UnityEngine_GameObject *)pEStack_6cc,(void *)0x0);
          iVar18 = *(int *)__this_13;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            pEStack_6c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar18 = *(int *)__this_13;
          }
          if (pGVar26 != *(GameWorld **)(*(int *)(iVar18 + 0x50) + 0x40)) goto LAB_000c99be;
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            pEStack_6c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pGVar26 = (GameWorld *)0xffffffff;
          pEStack_6c0 = (Enemy *)0xffffffff;
          pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pDVar35 = pDVar47;
          pPVar34 = __this_11;
          if (pGVar25 == (GameApp *)0x0) goto LAB_000ca0a6;
          pEStack_6c0 = (Enemy *)0xffffffff;
          pGVar30 = GameApp::GetGameMode(pGVar25,(void *)0x0);
          if (pGVar30 != (GameMode *)0x0) {
            pEStack_6c0 = (Enemy *)0xffffffff;
            iVar18 = GameMode::get_ModePlay(pGVar30,(void *)0x0);
            if ((iVar18 == 9) && (pPStack_6dc->isLocal != false)) {
              pEStack_6c0 = (Enemy *)0xffffffff;
              pSVar24 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_6cc,(void *)0x0);
              pEStack_6c0 = (Enemy *)0xffffffff;
              pGVar26 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar24,(void *)0x0);
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                pEStack_6c0 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_6c0 = (Enemy *)0xffffffff;
              pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              __this_13 = (Enemy *)0xffffffff;
              if (pGVar25 == (GameApp *)0x0) goto LAB_000ca09c;
              __this_13 = (Enemy *)0xffffffff;
              pEStack_6c0 = (Enemy *)0xffffffff;
              pGVar31 = GameApp::GetGameWorld(pGVar25,(void *)0x0);
              if (pGVar31 == (GameWorld *)0x0) goto LAB_000ca0b2;
              pEStack_6c0 = (Enemy *)0xffffffff;
              pCVar32 = GameWorld::GetGiftWithId(pGVar31,(int)pGVar26,(void *)0x0);
              if (pCVar32 != (CMIGift *)0x0) {
                pEStack_6c0 = (Enemy *)0xffffffff;
                DoGiftDamage(pPStack_6dc,pCVar32,(void *)0xffffffff);
              }
            }
LAB_000c99be:
            if (cStack_6d4 != '\x01') goto LAB_000ca068;
            goto LAB_000c99c8;
          }
        }
        goto LAB_000ca09c;
      }
LAB_000c99c8:
      if (pPStack_6dc->weapon == (Weapon *)0x0) {
LAB_000c9a36:
        if ((ThirdPersonStandardCameraScript *)pPStack_6dc->proTransform !=
            (ThirdPersonStandardCameraScript *)0x0) {
          pEStack_6c0 = (Enemy *)0xffffffff;
          auVar74._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_834 + 0xc),
                          (ThirdPersonStandardCameraScript *)pPStack_6dc->proTransform);
          pDVar47 = (DamageProperty *)PTR_DAT_0127cc1c;
          auVar74._12_4_ = extraout_s3_11;
          iVar18 = *(int *)PTR_DAT_0127cc1c;
          unaff_d8._0_4_ = (CMIGift *)pPStack_6dc->explodeRadius;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            pEStack_6c0 = (Enemy *)0xffffffff;
            auVar74._0_4_ = func_0x00e97f1c();
            auVar74._4_12_ = extraout_var_12;
            iVar18 = *(int *)pDVar47;
          }
          uVar37 = *(uint *)(*(int *)(iVar18 + 0x50) + 0x40);
          pEStack_6c0 = (Enemy *)0xffffffff;
          __this_14 = (ProjectileScript *)(1 << (*(uint *)(*(int *)(iVar18 + 0x50) + 0xc) & 0x1f));
          pvVar22 = UnityEngine.Physics::OverlapSphere
                              ((void *)0x0,auVar74._0_12_,auVar74._12_4_,auStack_834._12_4_,
                               pvStack_824);
          pDVar35 = pDStack_6d0;
          puVar6 = PTR_DAT_0127d374;
          puVar4 = PTR_DAT_0127d268;
          puVar3 = PTR_DAT_0127cf98;
          puVar2 = PTR_DAT_0127cac4;
          pGVar26 = (GameWorld *)(1 << (uVar37 & 0x1f) | (uint)__this_14);
          __this_13 = (Enemy *)0x0;
          if (pvVar22 != (void *)0x0) {
            pUVar39 = &pDStack_6d0->hitpoint;
            pGVar31 = (GameWorld *)0x0;
            while( true ) {
              __this_11 = (ProjectileScript *)0xffffffff;
              if ((int)*(GameWorld **)((int)pvVar22 + 0xc) <= (int)pGVar31) break;
              if (*(GameWorld **)((int)pvVar22 + 0xc) <= pGVar31) {
                pEStack_6c0 = (Enemy *)0xffffffff;
                func_0x00e89b48();
                pEStack_6c0 = (Enemy *)0xffffffff;
                func_0x00e89944();
              }
              pEVar44 = *(Enemy **)((int)pvVar22 + (int)pGVar31 * 4 + 0x10);
              pEStack_6c0 = (Enemy *)0xffffffff;
              pUVar41 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPStack_6dc,(void *)0x0);
              pGVar26 = pGVar31;
              __this_13 = pEVar44;
              if (pUVar41 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_6c0 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_834,pUVar41);
              if (pEVar44 == (Enemy *)0x0) goto LAB_000ca09c;
              pEStack_6c0 = (Enemy *)0xffffffff;
              pUVar41 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar44,(void *)0x0);
              pPVar34 = pPStack_6dc;
              if (pUVar41 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_6c0 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_84c + 0xc),pUVar41);
              pEStack_6c0 = (Enemy *)0xffffffff;
              pUVar41 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar34,(void *)0x0);
              pPVar36 = pPStack_6dc;
              __this_14 = pPVar34;
              if (pUVar41 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_6c0 = (Enemy *)0xffffffff;
              UVar49 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_84c,pUVar41);
              __this_14 = (ProjectileScript *)0x0;
              pEStack_6c0 = (Enemy *)0xffffffff;
              b_06.y = (float)extraout_s4_15;
              b_06.x = (float)extraout_s3_12;
              b_06.z = extraout_s5_15;
              UVar49 = UnityEngine.Vector3::op_Subtraction(&pvStack_858,UVar49,b_06,(void *)0x0);
              pGVar26 = pGStack_850;
              __this_13 = pEStack_854;
              pEStack_6c0 = (Enemy *)0xffffffff;
              __this_02.m_Direction.z = (float)pEStack_854;
              __this_02.m_Direction.y = (float)pvStack_858;
              __this_02.m_Origin.y = (float)auStack_834._0_4_;
              __this_02.m_Origin.x = (float)&pvStack_70c;
              __this_02.m_Origin.z = (float)auStack_834._4_4_;
              __this_02.m_Direction.x = (float)auStack_834._8_4_;
              direction.y = (float)b_06.y;
              direction.x = (float)extraout_s3_13;
              direction.z = b_06.z;
              UnityEngine.Ray::_ctor(__this_02,UVar49,direction,pGStack_850);
              pEStack_6c0 = (Enemy *)0xffffffff;
              pUVar41 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar36,(void *)0x0);
              unaff_r8 = pPVar36;
              if (pUVar41 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_6c0 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_870 + 0xc),pUVar41);
              pEStack_6c0 = (Enemy *)0xffffffff;
              pUVar41 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar44,(void *)0x0);
              if (pUVar41 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_6c0 = (Enemy *)0xffffffff;
              UVar49 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_870,pUVar41);
              pEStack_6c0 = (Enemy *)0xffffffff;
              b_07.y = (float)extraout_s4_16;
              b_07.x = (float)extraout_s3_14;
              b_07.z = extraout_s5_16;
              UVar49 = UnityEngine.Vector3::op_Subtraction
                                 (&UStack_888.m_UnityRuntimeReferenceData.cachedPtr,UVar49,b_07,
                                  (void *)0x0);
              uStack_73c._0_1_ = bStack_874;
              uStack_73c._1_3_ = uStack_873;
              pVStack_744 = UStack_888.m_UnityRuntimeReferenceData.cachedPtr;
              pPStack_740 = pPStack_878;
              pEStack_6c0 = (Enemy *)0xffffffff;
              UnityEngine.Vector3::get_sqrMagnitude(UVar49,&pVStack_744);
              fVar42 = fStack_6f8;
              pPVar34 = pPStack_6fc;
              pUVar19 = pUStack_700;
              iVar18 = *(int *)pDVar47;
              ray_00.m_Origin.y = (float)pUStack_708;
              ray_00.m_Origin.x = (float)pvStack_70c;
              ray_00.m_Origin.z = (float)pLStack_704;
              if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
                 (unaff_r8 = pPVar34, *(int *)(iVar18 + 0x60) == 0)) {
                pEStack_6c0 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
                iVar18 = *(int *)pDVar47;
              }
              iVar18 = *(int *)(iVar18 + 0x50);
              fVar48 = SQRT(extraout_r0_19);
              pEStack_6c0 = (Enemy *)0xffffffff;
              uVar16 = 0;
              pUVar83 = &UStack_738;
              __this_14 = (ProjectileScript *)0x1;
              __this_11 = (ProjectileScript *)0xffffffff;
              pGVar26 = (GameWorld *)
                        (1 << (*(uint *)(iVar18 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar18 + 4) & 0x1f));
              __this_13 = (Enemy *)(1 << (*(uint *)(iVar18 + 0xc) & 0x1f) | (uint)pGVar26);
              pvVar21 = (void *)(1 << (*(uint *)(iVar18 + 0x40) & 0x1f) | (uint)__this_13);
              ray_00.m_Direction.y = (float)pPVar34;
              ray_00.m_Direction.x = (float)pUVar19;
              ray_00.m_Direction.z = fVar42;
              bVar14 = UnityEngine.Physics::Raycast
                                 ((void *)0x0,ray_00,pUVar83,fVar48,(int)fVar48,pvVar21);
              if (bVar14) {
                pEStack_6c0 = (Enemy *)0xffffffff;
                __this_03.m_Normal.z = (float)pPVar34;
                __this_03.m_Normal.y = (float)pUVar19;
                __this_03.m_FaceID = (int)fVar42;
                __this_03.m_Distance = (float)pUVar83;
                __this_03.m_UV.x = fVar48;
                __this_03.m_UV.y = (float)pvVar21;
                __this_03.m_Collider = (UnityEngine_Collider *)uVar16;
                __this_03.m_Point.y = 0.0;
                __this_03.m_Point.x = (float)&UStack_738;
                __this_03.m_Normal.x = (float)extraout_r3_04;
                __this_03.m_Point.z = (float)extraout_r2_00;
                pUVar38 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffff71c);
                if (pUVar38 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_6c0 = (Enemy *)0xffffffff;
                __this_10 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar38,(void *)0x0);
                if (__this_10 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_6c0 = (Enemy *)0xffffffff;
                __this_14 = (ProjectileScript *)
                            UnityEngine.GameObject::get_layer(__this_10,(void *)0x0);
                iVar18 = *(int *)pDVar47;
                uVar87 = extraout_r2_01;
                uVar85 = extraout_r3_05;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  pEStack_6c0 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar18 = *(int *)pDVar47;
                  uVar87 = extraout_r2_02;
                  uVar85 = extraout_r3_06;
                }
                if (__this_14 == *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 0xc))
                goto LAB_000c9db2;
                pEStack_6c0 = (Enemy *)0xffffffff;
                __this_04.m_Normal.z = (float)pPVar34;
                __this_04.m_Normal.y = (float)pUVar19;
                __this_04.m_FaceID = (int)fVar42;
                __this_04.m_Distance = (float)pUVar83;
                __this_04.m_UV.x = fVar48;
                __this_04.m_UV.y = (float)pvVar21;
                __this_04.m_Collider = (UnityEngine_Collider *)uVar16;
                __this_04.m_Point.y = 0.0;
                __this_04.m_Point.x = (float)&UStack_738;
                __this_04.m_Normal.x = (float)uVar85;
                __this_04.m_Point.z = (float)uVar87;
                pUVar38 = UnityEngine.RaycastHit::get_collider(__this_04,in_stack_fffff71c);
                if (pUVar38 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_6c0 = (Enemy *)0xffffffff;
                pUVar19 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar38,(void *)0x0);
                if (pUVar19 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_6c0 = (Enemy *)0xffffffff;
                __this_14 = (ProjectileScript *)
                            UnityEngine.GameObject::get_layer(pUVar19,(void *)0x0);
                iVar18 = *(int *)pDVar47;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  pEStack_6c0 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar18 = *(int *)pDVar47;
                }
                if (__this_14 == *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 0x40))
                goto LAB_000c9db2;
              }
              else {
LAB_000c9db2:
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  pEStack_6c0 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                }
                pEStack_6c0 = (Enemy *)0xffffffff;
                __this_13 = (Enemy *)Enemy::GetEnemyByCollider
                                               ((void *)0x0,(UnityEngine_Collider *)pEVar44,
                                                (void *)0x0);
                if (__this_13 == (Enemy *)0x0) goto LAB_000ca09c;
                pEStack_6c0 = (Enemy *)0xffffffff;
                pSVar24 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_13,(void *)0x0);
                if (pSVar24 == (System_String *)0x0) goto LAB_000ca09c;
                pEStack_6c0 = (Enemy *)0xffffffff;
                bVar14 = System.String::StartsWith(pSVar24,*(System_String **)puVar3,(void *)0x0);
                if (bVar14) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    pEStack_6c0 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pEStack_6c0 = (Enemy *)0xffffffff;
                  pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar25 == (GameApp *)0x0) goto LAB_000ca09c;
                  pEStack_6c0 = (Enemy *)0xffffffff;
                  __this_14 = (ProjectileScript *)GameApp::GetGameWorld(pGVar25,(void *)0x0);
                  pEStack_6c0 = (Enemy *)0xffffffff;
                  pSVar24 = UnityEngine.Object::get_name
                                      ((UnityEngine_Object *)__this_13,(void *)0x0);
                  if (__this_14 == (ProjectileScript *)0x0) goto LAB_000ca09c;
                  pEStack_6c0 = (Enemy *)0xffffffff;
                  __this_13 = GameWorld::GetEnemyByID((GameWorld *)__this_14,pSVar24,(void *)0x0);
                  if (__this_13 != (Enemy *)0x0) {
                    if (pPStack_6dc->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                    pEStack_6c0 = (Enemy *)0xffffffff;
                    func_0x00e97d5c(&pTStack_6e4,8);
                    pEStack_6c0 = (Enemy *)0xffffffff;
                    iVar18 = (*pUStack_6e0->klass)(pTStack_6e4,__this_13);
                    if (iVar18 == 0) {
                      pEStack_6c0 = (Enemy *)0xffffffff;
                      pUVar41 = Enemy::GetTransform(__this_13,(void *)0x0);
                      pDVar46 = pDStack_6d0;
                      if (pUVar41 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
                      pEStack_6c0 = (Enemy *)0xffffffff;
                      UnityEngine.Transform::get_position(&UStack_888,pUVar41);
                      pEStack_6c0 = (Enemy *)0xffffffff;
                      UVar49 = UnityEngine.Vector3::get_up(auStack_894,(void *)0x0);
                      unaff_r8 = (ProjectileScript *)0xffffffff;
                      pEStack_6c0 = (Enemy *)0xffffffff;
                      UVar49 = UnityEngine.Vector3::op_Multiply(auStack_8a0,UVar49,d_04,(void *)0x0)
                      ;
                      __this_14 = pPStack_898;
                      pGVar26 = pGStack_89c;
                      pEStack_6c0 = (Enemy *)0xffffffff;
                      __this_11 = (ProjectileScript *)0xffffffff;
                      b_08.y = (float)extraout_s4_17;
                      b_08.x = (float)extraout_s3_15;
                      b_08.z = extraout_s5_17;
                      UnityEngine.Vector3::op_Addition(&fStack_8ac,UVar49,b_08,(void *)0x0);
                      (pDVar35->hitpoint).z = fStack_8a4;
                      pUVar39->x = fStack_8ac;
                      (pDVar35->hitpoint).y = fStack_8a8;
                      pEStack_6c0 = (Enemy *)0xffffffff;
                      Enemy::HitEnemy(__this_13,pDVar46,(void *)0x0);
                      if (pPStack_6dc->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                      pEStack_6c0 = (Enemy *)0xffffffff;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (pPStack_6dc->enemyhitSet,(PenerateHitInfo *)__this_13,
                                 *(void **)puVar4);
                    }
                  }
                }
                else {
                  pEStack_6c0 = (Enemy *)0xffffffff;
                  __this_14 = (ProjectileScript *)
                              UnityEngine.GameObject::get_layer
                                        ((UnityEngine_GameObject *)__this_13,(void *)0x0);
                  iVar18 = *(int *)pDVar47;
                  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                    pEStack_6c0 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                    iVar18 = *(int *)pDVar47;
                  }
                  if (__this_14 == *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 0x40)) {
                    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                      pEStack_6c0 = (Enemy *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    pEStack_6c0 = (Enemy *)0xffffffff;
                    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar25 == (GameApp *)0x0) goto LAB_000ca09c;
                    pEStack_6c0 = (Enemy *)0xffffffff;
                    pGVar30 = GameApp::GetGameMode(pGVar25,(void *)0x0);
                    if (pGVar30 == (GameMode *)0x0) goto LAB_000ca09c;
                    pEStack_6c0 = (Enemy *)0xffffffff;
                    iVar18 = GameMode::get_ModePlay(pGVar30,(void *)0x0);
                    if ((iVar18 == 9) && (pPStack_6dc->isLocal != false)) {
                      pEStack_6c0 = (Enemy *)0xffffffff;
                      pSVar24 = UnityEngine.Object::get_name
                                          ((UnityEngine_Object *)__this_13,(void *)0x0);
                      pEStack_6c0 = (Enemy *)0xffffffff;
                      __this_14 = (ProjectileScript *)
                                  CMIGift::GetIdByName((void *)0x0,pSVar24,(void *)0x0);
                      sVar15 = *(short *)&pPStack_6dc->damage;
                      __this_13 = (Enemy *)(int)sVar15;
                      bVar1 = *(byte *)&pPStack_6dc->gunType;
                      pGVar26 = (GameWorld *)(uint)bVar1;
                      pEStack_6c0 = (Enemy *)0xffffffff;
                      unaff_r8 = (ProjectileScript *)func_0x00e919f4(*(undefined4 *)puVar6);
                      pEStack_6c0 = (Enemy *)0xffffffff;
                      PlayerHitItemRequest::_ctor
                                ((PlayerHitItemRequest *)unaff_r8,sVar15,(int)__this_14,false,bVar1,
                                 (void *)0x0);
                      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                        pEStack_6c0 = (Enemy *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      pEStack_6c0 = (Enemy *)0xffffffff;
                      pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar25 == (GameApp *)0x0) goto LAB_000ca09c;
                      pEStack_6c0 = (Enemy *)0xffffffff;
                      pNVar33 = GameApp::GetNetworkManager(pGVar25,(void *)0x0);
                      if (pNVar33 == (NetworkManager *)0x0) goto LAB_000ca09c;
                      pEStack_6c0 = (Enemy *)0xffffffff;
                      NetworkManager::SendRequest(pNVar33,unaff_r8,(void *)0x0);
                    }
                  }
                }
              }
              pGVar31 = (GameWorld *)((int)&pGVar31->klass + 1);
            }
            pEStack_6c0 = (Enemy *)0xffffffff;
            DoVSDamage(pPStack_6dc,(void *)0xffffffff);
LAB_000ca068:
            __Unwind_SjLj_Unregister(auStack_6c4);
            return;
          }
        }
        goto LAB_000ca09c;
      }
      __this_14 = (ProjectileScript *)0xffffffff;
      pEStack_6c0 = (Enemy *)0xffffffff;
      pGVar26 = (GameWorld *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pDVar35 = pDVar47;
      pPVar34 = __this_11;
      if (pPStack_6dc->weapon != (Weapon *)0x0) {
        pEStack_6c0 = (Enemy *)0xffffffff;
        __this_13 = (Enemy *)Weapon::get_ExplodeSoundName(pPStack_6dc->weapon,(void *)0x0);
        pEStack_6c0 = (Enemy *)0xffffffff;
        pUVar41 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)pPStack_6dc,(void *)0x0);
        if (pUVar41 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
        __this_14 = (ProjectileScript *)0xffffffff;
        pEStack_6c0 = (Enemy *)0xffffffff;
        pPVar34 = (ProjectileScript *)0x0;
        UVar49 = UnityEngine.Transform::get_position(&UStack_81c,pUVar41);
        if (pGVar26 != (GameWorld *)0x0) {
          pEStack_6c0 = (Enemy *)0xffffffff;
          AudioManager::PlaySoundAt
                    ((AudioManager *)pGVar26,(System_String *)__this_13,UVar49,UStack_81c.klass);
          pDVar47 = (DamageProperty *)UStack_81c.m_UnityRuntimeReferenceData.instanceID;
          __this_11 = pPVar34;
          goto LAB_000c9a36;
        }
      }
      goto LAB_000ca0ac;
    }
    if (__this_11 == (ProjectileScript *)0x0) goto LAB_000ca09c;
    pGVar26 = (GameWorld *)0xffffffff;
    pEStack_6c0 = (Enemy *)0xffffffff;
    pUVar19 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_11,(void *)0x0);
    pDVar35 = pDVar47;
    pPVar34 = __this_11;
    if (pUVar19 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
    pEStack_6c0 = (Enemy *)0xffffffff;
    __this_14 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar19,(void *)0x0);
    pGVar26 = (GameWorld *)PTR_DAT_0127cc1c;
    iVar18 = *(int *)PTR_DAT_0127cc1c;
    pvVar22 = (void *)(uint)*(byte *)(iVar18 + 0xad);
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
       (pvVar22 = *(void **)(iVar18 + 0x60), pvVar22 == (void *)0x0)) {
      pEStack_6c0 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
      iVar18 = *(int *)pGVar26;
      pvVar22 = extraout_r1_00;
    }
    if (__this_14 == *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 4)) {
LAB_000c919c:
      pEStack_6c0 = (Enemy *)0xffffffff;
      bVar14 = ReflectBackForTime(pPStack_6dc,pvVar22);
      if (bVar14) goto LAB_000ca068;
      pEStack_6c0 = (Enemy *)0xffffffff;
      pDVar35 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_8b0,(void *)0x0);
      pDVar47 = (DamageProperty *)0x0;
      if ((pDVar35 != (DamageProperty *)0x0) && (pDVar35->klass == *(void **)PTR_DAT_0127c750)) {
        pDVar47 = pDVar35;
      }
      pGVar26 = (GameWorld *)0xffffffff;
      unaff_r8 = __this_11;
      if ((ThirdPersonStandardCameraScript *)pPStack_6dc->proTransform !=
          (ThirdPersonStandardCameraScript *)0x0) {
        pEStack_6c0 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  (&UStack_794,(ThirdPersonStandardCameraScript *)pPStack_6dc->proTransform);
        pEStack_6c0 = (Enemy *)0xffffffff;
        UVar56 = UnityEngine.Quaternion::get_identity(apvStack_7a4,(void *)0x0);
        pEStack_6c0 = (Enemy *)0xffffffff;
        rotation_00.x = UVar56.w;
        rotation_00.y = (float)extraout_s4_11;
        rotation_00.w = (float)extraout_s6_03;
        rotation_00.z = (float)extraout_s5_11;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)pDVar47,UVar56._0_12_,rotation_00,
                   UStack_794.klass);
        pEStack_6c0 = (Enemy *)0xffffffff;
        pUVar19 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_6dc,(void *)0x0);
        pEStack_6c0 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar19,(void *)0x0);
        pDVar47 = (DamageProperty *)0x1;
        pPStack_6dc->destroyed = true;
        pGVar26 = (GameWorld *)UStack_794.m_UnityRuntimeReferenceData.instanceID;
        __this_13 = pEStack_79c;
        __this_14 = pPStack_798;
        goto LAB_000c9248;
      }
      goto LAB_000ca09c;
    }
    __this_13 = (Enemy *)0xffffffff;
    pEStack_6c0 = (Enemy *)0xffffffff;
    pUVar19 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_11,(void *)0x0);
    if (pUVar19 != (UnityEngine_GameObject *)0x0) {
      pEStack_6c0 = (Enemy *)0xffffffff;
      pPVar36 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar19,(void *)0x0);
      iVar18 = *(int *)pGVar26;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        pEStack_6c0 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar18 = *(int *)pGVar26;
      }
      __this_13 = (Enemy *)0xffffffff;
      __this_14 = (ProjectileScript *)0x0;
      unaff_r8 = *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 0x10);
      pEStack_6c0 = (Enemy *)0xffffffff;
      pUVar19 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_11,(void *)0x0);
      if (pUVar19 != (UnityEngine_GameObject *)0x0) {
        pEStack_6c0 = (Enemy *)0xffffffff;
        pvVar21 = (void *)UnityEngine.GameObject::get_layer(pUVar19,(void *)0x0);
        pvVar22 = *(void **)(*(int *)(*(int *)pGVar26 + 0x50) + 8);
        __this_14 = (ProjectileScript *)(uint)(pvVar21 == pvVar22);
        if (__this_14 == (ProjectileScript *)0x0 && pPVar36 != unaff_r8) goto LAB_000c9248;
        goto LAB_000c919c;
      }
    }
  }
LAB_000ca0b2:
  pEStack_6c0 = __this_13;
  func_0x00e899f0();
  pEStack_6c0 = (Enemy *)0xffffffff;
  func_0x00085808(unaff_r8);
  pEStack_6c0 = (Enemy *)0xffffffff;
  pUVar20 = (UnityEngine_Component *)__Unwind_SjLj_Resume();
  uStack_904 = 0xca0cf;
  pPStack_920 = unaff_r8;
  pDStack_91c = pDVar35;
  pPStack_918 = pPVar34;
  pGStack_914 = pGVar26;
  pEStack_910 = __this_13;
  pPStack_90c = __this_14;
  ppCStack_908 = &pCStack_638;
  if (cRam0141cad0 == '\0') {
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    uVar16 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar16;
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uVar16 = func_0x00e8f1d0(0x62e);
    cRam0141cad0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar16;
  }
  UStack_964.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_964.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_964.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_938 = 0;
  UStack_964.m_Normal.y = 0.0;
  UStack_964.m_Point.x = 0.0;
  fStack_924 = 0.0;
  uStack_970 = 0;
  uStack_928 = 0;
  uStack_968 = 0;
  UStack_964.m_Normal.z = UStack_964.m_Point.y;
  UStack_964.m_FaceID = (int)UStack_964.m_Point.z;
  UStack_964.m_Distance = UStack_964.m_Normal.x;
  UStack_964.m_UV.x = UStack_964.m_Point.y;
  UStack_964.m_UV.y = UStack_964.m_Point.z;
  UStack_964.m_Collider = (UnityEngine_Collider *)UStack_964.m_Normal.x;
  fStack_934 = UStack_964.m_Point.y;
  fStack_930 = UStack_964.m_Point.z;
  pUStack_92c = (UnityEngine_Collider *)UStack_964.m_Normal.x;
  pUVar41 = UnityEngine.Component::get_transform(pUVar20,(void *)0x0);
  if (pUVar41 != (UnityEngine_Transform *)0x0) {
    auVar75._0_12_ =
         UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_97c,pUVar41);
    pUVar86 = &pUVar20[4].m_UnityRuntimeReferenceData;
    __this_05.m_Origin.y = (float)auStack_97c._0_4_;
    __this_05.m_Origin.x = (float)&uStack_938;
    __this_05.m_Origin.z = (float)auStack_97c._4_4_;
    __this_05.m_Direction.x = (float)auStack_97c._8_4_;
    __this_05.m_Direction.y = (float)pUVar86->instanceID;
    __this_05.m_Direction.z = (float)pUVar86->cachedPtr;
    direction_00.y = (float)extraout_s4_18;
    direction_00.x = (float)extraout_s3_16;
    direction_00.z = extraout_s5_18;
    auVar75._12_4_ = extraout_s3_16;
    UnityEngine.Ray::_ctor(__this_05,auVar75._0_12_,direction_00,pUVar20[5].klass);
    fVar42 = fStack_924;
    uVar16 = uStack_928;
    pUVar38 = pUStack_92c;
    puVar5 = PTR_DAT_0127cc1c;
    fVar48 = auVar75._0_4_;
    iVar18 = *(int *)PTR_DAT_0127cc1c;
    ray_01.m_Origin.y = fStack_934;
    ray_01.m_Origin.x = (float)uStack_938;
    ray_01.m_Origin.z = fStack_930;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      fVar48 = (float)func_0x00e97f1c();
      iVar18 = *(int *)puVar5;
    }
    iVar18 = *(int *)(iVar18 + 0x50);
    pvVar22 = (void *)(1 << (*(uint *)(iVar18 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar18 + 4) & 0x1f)
                      | 1 << (*(uint *)(iVar18 + 8) & 0x1f));
    pUVar83 = &UStack_964;
    uVar87 = 0x40000000;
    uVar85 = 0;
    ray_01.m_Direction.y = (float)uVar16;
    ray_01.m_Direction.x = (float)pUVar38;
    ray_01.m_Direction.z = fVar42;
    bVar14 = UnityEngine.Physics::Raycast((void *)0x0,ray_01,pUVar83,fVar48,0x40000000,pvVar22);
    if (!bVar14) {
      return;
    }
    __this_06.m_Normal.z = (float)uVar16;
    __this_06.m_Normal.y = (float)pUVar38;
    __this_06.m_FaceID = (int)fVar42;
    __this_06.m_Distance = (float)pUVar83;
    __this_06.m_UV.x = (float)uVar87;
    __this_06.m_UV.y = (float)pvVar22;
    __this_06.m_Collider = (UnityEngine_Collider *)uVar85;
    __this_06.m_Point.y = (float)&UStack_964;
    __this_06.m_Point.x = (float)auStack_988;
    __this_06.m_Point.z = (float)(int)((ulonglong)extraout_r3_07 << 0x20);
    __this_06.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_07 << 0x20) >> 0x20);
    UVar49 = UnityEngine.RaycastHit::get_normal(__this_06,pUVar86);
    to_02.y = (float)extraout_s4_19;
    to_02.x = (float)extraout_s3_17;
    to_02.z = extraout_s5_19;
    UnityEngine.Vector3::Angle
              ((void *)0x0,UVar49,to_02,(void *)pUVar20[4].m_UnityRuntimeReferenceData.instanceID);
    auVar76._4_12_ = extraout_var_13;
    auVar76._0_4_ = 0x431b0000;
    auVar77._0_8_ = auVar76._0_8_;
    auVar77._12_4_ = extraout_r0_20;
    auVar77._8_4_ = extraout_r0_20;
    if (155.0 <= extraout_r0_20) {
      return;
    }
    if (pUVar20[7].m_UnityRuntimeReferenceData.instanceID <=
        (int)pUVar20[7].m_UnityRuntimeReferenceData.cachedPtr) {
      return;
    }
    inNormal_00.y = (float)to_02.y;
    inNormal_00.x = extraout_r0_20;
    inNormal_00.z = to_02.z;
    UVar49 = UnityEngine.Vector3::Reflect(&uStack_994,auVar77._0_12_,inNormal_00,(void *)0x0);
    uStack_968 = uStack_98c;
    uStack_970 = uStack_994;
    UnityEngine.Vector3::get_normalized(UVar49,&UStack_9a0);
    pUVar86[1].instanceID = iStack_998;
    *pUVar86 = UStack_9a0;
    pUVar41 = pUVar20[3].klass;
    if (pUVar41 != (UnityEngine_Transform *)0x0) {
      UVar49 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_9ac,pUVar41);
      UVar49 = UnityEngine.Vector3::op_Multiply(auStack_9b8,UVar49,d_05,(void *)0x0);
      b_09.y = (float)extraout_s4_20;
      b_09.x = (float)extraout_s3_18;
      b_09.z = extraout_s5_20;
      UVar49 = UnityEngine.Vector3::op_Addition(apvStack_9c4,UVar49,b_09,(void *)0x0);
      UnityEngine.Transform::LookAt(pUVar41,UVar49,apvStack_9c4[0]);
      pvVar22 = (void *)UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      pAVar23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      UStack_9d4.m_UnityRuntimeReferenceData.cachedPtr = pvVar22;
      pvVar22 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                        &UStack_9d4.m_UnityRuntimeReferenceData.cachedPtr);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar24 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d50c,pvVar22,(void *)0x0);
      if ((pUVar20[3].klass != (void *)0x0) &&
         (UVar49 = UnityEngine.Transform::get_position(&UStack_9d4,pUVar20[3].klass),
         pAVar23 != (AudioManager *)0x0)) {
        AudioManager::PlaySoundAt(pAVar23,pSVar24,UVar49,UStack_9d4.klass);
        pUVar20[7].m_UnityRuntimeReferenceData.cachedPtr =
             (void *)((int)pUVar20[7].m_UnityRuntimeReferenceData.cachedPtr + 1);
        return;
      }
    }
  }
  iStack_ab0 = func_0x00e899f0();
  cVar13 = cRam0141cad8;
  uStack_a00 = 0xca3d1;
  ppppCStack_a74 = &pppCStack_a04;
  puStack_a6c = auStackY_cc0 + 0x80;
  puStack_a7c = PTR____gxx_personality_sj0_0127c070;
  puStack_a78 = &UNK_01258bf4;
  puStack_a70 = &UNK_000ca82f;
  uStack_a60 = unaff_d8;
  pppCStack_a04 = &ppCStack_908;
  __Unwind_SjLj_Register(auStack_a94,&UNK_000ca82f,&UNK_01258bf4,extraout_r3_08);
  if (cVar13 == '\0') {
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar16;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar16;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar16;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar16;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar16;
    cRam0141cad8 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  UStack_b24.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_b24.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_b24.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_ae0 = (void *)0x0;
  puVar45 = &uStack_ad0;
  uStack_af8 = 0;
  fStack_ae4 = 0.0;
  uStack_b30 = 0;
  uStack_ae8 = 0;
  uStack_b28 = 0;
  UStack_b24.m_Normal.y = 0.0;
  uStack_ad0 = 0;
  UStack_b24.m_Point.x = 0.0;
  UStack_b24.m_Normal.z = UStack_b24.m_Point.y;
  UStack_b24.m_FaceID = (int)UStack_b24.m_Point.z;
  UStack_b24.m_Distance = UStack_b24.m_Normal.x;
  UStack_b24.m_UV.x = UStack_b24.m_Point.y;
  UStack_b24.m_UV.y = UStack_b24.m_Point.z;
  UStack_b24.m_Collider = (UnityEngine_Collider *)UStack_b24.m_Normal.x;
  fStack_af4 = UStack_b24.m_Point.y;
  fStack_af0 = UStack_b24.m_Point.z;
  pUStack_aec = (UnityEngine_Collider *)UStack_b24.m_Normal.x;
  fStack_adc = UStack_b24.m_Point.y;
  fStack_ad8 = UStack_b24.m_Point.z;
  pUStack_ad4 = (UnityEngine_Collider *)UStack_b24.m_Normal.x;
  fStack_acc = UStack_b24.m_Point.y;
  fStack_ac8 = UStack_b24.m_Point.z;
  pUStack_ac4 = (UnityEngine_Collider *)UStack_b24.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_a90 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_a90 = (undefined4 *)0xffffffff;
  pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar25 == (GameApp *)0x0) {
LAB_000caf5c:
    puStack_a90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_a90 = (undefined4 *)0xffffffff;
    pGStack_aac = GameApp::GetGameWorld(pGVar25,(void *)0x0);
    if (pGStack_aac != (GameWorld *)0x0) {
      puStack_a90 = (undefined4 *)0xffffffff;
      pLStack_aa8 = GameWorld::GetPlayer(pGStack_aac,(void *)0x0);
      puStack_a90 = (undefined4 *)0xffffffff;
      pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar25 != (GameApp *)0x0) {
        puStack_a90 = (undefined4 *)0xffffffff;
        pGVar30 = GameApp::GetGameMode(pGVar25,(void *)0x0);
        if (pGVar30 == (GameMode *)0x0) goto LAB_000caf62;
        puStack_a90 = (undefined4 *)0xffffffff;
        bVar14 = GameMode::IsVSMode(pGVar30,(void *)0x0);
        if ((!bVar14) || (*(char *)(iStack_ab0 + 0x74) == '\0')) {
LAB_000caf3a:
          __Unwind_SjLj_Unregister(auStack_a94);
          return;
        }
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          puStack_a90 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_a90 = (undefined4 *)0xffffffff;
        pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar25 != (GameApp *)0x0) {
          puStack_a90 = (undefined4 *)0xffffffff;
          pGVar26 = GameApp::GetGameWorld(pGVar25,(void *)0x0);
          if (pGVar26 == (GameWorld *)0x0) goto LAB_000caf62;
          puStack_a90 = (undefined4 *)0xffffffff;
          pvVar22 = GameWorld::GetRemotePlayers(pGVar26,(void *)0x0);
          if (pvVar22 != (void *)0x0) {
            puStack_a90 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b40,pvVar22);
            puVar12 = PTR_DAT_0127d368;
            puVar11 = PTR_DAT_0127d26c;
            puVar10 = PTR_DAT_0127d210;
            puVar9 = PTR_DAT_0127d1c4;
            puVar8 = PTR_DAT_0127d178;
            puVar7 = PTR_DAT_0127cc34;
            puVar6 = PTR_DAT_0127cc1c;
            puVar4 = PTR_DAT_0127cae0;
            puVar3 = PTR_DAT_0127cacc;
            puVar2 = PTR_DAT_0127c314;
            uVar16 = 0;
            uStack_ad0 = uStack_b40;
            fStack_acc = fStack_b3c;
            fStack_ac8 = fStack_b38;
            pUStack_ac4 = pUStack_b34;
            uStack_bf0 = 0;
LAB_000caea2:
            puStack_a90 = (undefined4 *)0x41;
            uStack_aa4 = uVar16;
            uStack_a98 = uVar16;
            bVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&uStack_ad0,*(void **)puVar3);
            if (bVar14) {
              uStack_a98 = uStack_aa4;
              puStack_a90 = (undefined4 *)0x42;
              pPStack_aa0 = (Player *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_ad0,*(void **)puVar4);
              pvVar22 = *(void **)(iStack_ab0 + 0xbc);
              if (pvVar22 == (void *)0x0) {
                uStack_a9c = uStack_aa4;
                puStack_a90 = (undefined4 *)0x1;
                func_0x00e899f0();
                pvVar22 = extraout_r1_01;
              }
              uStack_a98 = uStack_aa4;
              puStack_a90 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&pvStack_b50,pvVar22);
              pvStack_ae0 = pvStack_b50;
              fStack_adc = fStack_b4c;
              fStack_ad8 = fStack_b48;
              pUStack_ad4 = pUStack_b44;
              do {
                puStack_a90 = (undefined4 *)0x7;
                bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pvStack_ae0,*(void **)puVar8);
                if (!bVar14) {
                  pPStack_bd8 = (PenerateHitInfo *)0x0;
                  break;
                }
                puStack_a90 = (undefined4 *)0x8;
                pPStack_bd8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                              get_Current(&pvStack_ae0,*(void **)puVar9);
                if (pPStack_aa0 == (Player *)0x0) {
                  puStack_a90 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_a90 = (undefined4 *)0x4;
                iVar18 = Player::GetUserID(pPStack_aa0,(void *)0x0);
                uVar81 = CONCAT44(pPStack_bd8,iVar18);
                if (pPStack_bd8 == (PenerateHitInfo *)0x0) {
                  puStack_a90 = (undefined4 *)0x5;
                  uVar81 = func_0x00e899f0();
                }
              } while ((int)uVar81 != *(int *)((int)((ulonglong)uVar81 >> 0x20) + 8));
              uStack_bd4 = 0xad;
              UStack_b6c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_ae0;
              fStack_b5c = fStack_adc;
              fStack_b58 = fStack_ad8;
              pUStack_b54 = pUStack_ad4;
              uStack_a98 = 0xad;
              puStack_a90 = (undefined4 *)0x9;
              iVar18 = func_0x00e91990(*(undefined4 *)puVar10);
              if (iVar18 == 0) {
                uStack_a9c = 0xad;
                puStack_a90 = (undefined4 *)0xa;
                func_0x00e899f0();
                uStack_bd4 = extraout_r1_02;
              }
              puStack_a90 = (undefined4 *)0xb;
              uStack_a98 = uStack_bd4;
              func_0x00e97d9c(&uStack_ac0,0,*(undefined4 *)puVar2);
              uStack_a98 = 0xad;
              puStack_a90 = (undefined4 *)0xc;
              (*(code *)*puStack_abc)(uStack_ac0);
              uVar16 = 0;
              if (pPStack_bd8 != (PenerateHitInfo *)0x0) goto code_r0x000ca94a;
              iVar18 = iStack_ab0;
              if (pPStack_aa0 == (Player *)0x0) {
                puStack_a90 = (undefined4 *)0xe;
                uStack_a9c = uVar16;
                iVar18 = func_0x00e899f0();
                uVar16 = extraout_r2_03;
              }
              pvVar22 = *(void **)(iVar18 + 0xbc);
              puStack_a90 = (undefined4 *)0xf;
              uStack_a98 = uVar16;
              iVar18 = Player::GetUserID(pPStack_aa0,(void *)0x0);
              puStack_a90 = (undefined4 *)0x10;
              uStack_a98 = uVar16;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              puStack_a90 = (undefined4 *)0x11;
              uStack_a98 = uVar16;
              pPVar43 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)puVar12);
              puStack_a90 = (undefined4 *)0x12;
              uStack_a98 = uVar16;
              System.Object::_ctor(pPVar43,(void *)0x0);
              pPVar43->enemyID = iVar18;
              pPVar43->lastHitTime = extraout_r0_21;
              if (pvVar22 == (void *)0x0) {
                puStack_a90 = (undefined4 *)0x13;
                uStack_a9c = uVar16;
                func_0x00e899f0();
                pPVar43 = extraout_r1_03;
                pvVar22 = extraout_r3_10;
              }
              puStack_a90 = (undefined4 *)0x14;
              uStack_a98 = uVar16;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar22,pPVar43,*(void **)puVar11);
              goto LAB_000ca9ea;
            }
            puVar45 = (undefined4 *)0xffffffff;
            puStack_a90 = (undefined4 *)0xffffffff;
            iVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar18 != 0) {
              puStack_a90 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_ab8,0,*(undefined4 *)puVar2);
              puStack_a90 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_ab4)(uStack_ab8);
              goto LAB_000caf3a;
            }
            goto LAB_000caf76;
          }
        }
      }
      goto LAB_000caf5c;
    }
  }
LAB_000caf62:
  puStack_a90 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_a90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_a90 = puVar45;
  func_0x00e899f0();
  puStack_a90 = (undefined4 *)0xffffffff;
  func_0x00085808(uStack_bf0);
  return;
code_r0x000ca94a:
  puStack_a90 = (undefined4 *)0x15;
  uStack_a98 = uVar16;
  bVar14 = PenerateHitInfo::CouldHit(pPStack_bd8,pPStack_bd8);
  if (bVar14) {
LAB_000ca9ea:
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      puStack_a90 = (undefined4 *)0x16;
      uStack_a98 = uVar16;
      func_0x00e97f1c();
    }
    puStack_a90 = (undefined4 *)0x17;
    uStack_a98 = uVar16;
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar81 = CONCAT44(uVar16,pGVar25);
    if (pGVar25 == (GameApp *)0x0) {
      puStack_a90 = (undefined4 *)0x18;
      uStack_a9c = uVar16;
      uVar81 = func_0x00e899f0();
    }
    uStack_a98 = (undefined4)((ulonglong)uVar81 >> 0x20);
    puStack_a90 = (undefined4 *)0x19;
    pGVar30 = GameApp::GetGameMode((GameApp *)uVar81,(void *)0x0);
    uVar81 = CONCAT44(uVar16,pGVar30);
    if (pGVar30 == (GameMode *)0x0) {
      puStack_a90 = (undefined4 *)0x1a;
      uStack_a9c = uVar16;
      uVar81 = func_0x00e899f0();
    }
    uStack_a98 = (undefined4)((ulonglong)uVar81 >> 0x20);
    puStack_a90 = (undefined4 *)0x1b;
    bVar14 = GameMode::IsTeamMode((GameMode *)uVar81,(void *)0x0);
    if (bVar14) {
      uVar87 = uVar16;
      if (pPStack_aa0 == (Player *)0x0) {
        puStack_a90 = (undefined4 *)0x1c;
        uStack_a9c = uVar16;
        func_0x00e899f0();
        uVar87 = extraout_r1_05;
      }
      puStack_a90 = (undefined4 *)0x1d;
      uStack_a98 = uVar87;
      iVar18 = Player::GetUserID(pPStack_aa0,(void *)0x0);
      puStack_a90 = (undefined4 *)0x1e;
      uStack_a98 = uVar16;
      pRVar29 = GameWorld::GetRemotePlayerByUserID(pGStack_aac,iVar18,(void *)0x0);
      if (pRVar29 == (RemotePlayer *)0x0) goto LAB_000caea2;
      puStack_a90 = (undefined4 *)0x1f;
      uStack_a98 = uVar16;
      bVar14 = Player::IsSameTeam((Player *)pRVar29,(Player *)pLStack_aa8,(void *)0x0);
      if (bVar14) goto LAB_000caea2;
    }
    if (pPStack_aa0 == (Player *)0x0) {
      puStack_a90 = (undefined4 *)0x20;
      uStack_a9c = uVar16;
      func_0x00e899f0();
      uVar16 = extraout_r1_04;
    }
    puStack_a90 = (undefined4 *)0x21;
    uStack_a98 = uVar16;
    pUVar41 = Player::GetTransform(pPStack_aa0,(void *)0x0);
    uVar81 = CONCAT44(pUVar41,uVar16);
    if (pUVar41 == (UnityEngine_Transform *)0x0) {
      puStack_a90 = (undefined4 *)0x22;
      uStack_a9c = uVar16;
      uVar81 = func_0x00e899f0();
    }
    uStack_a98 = (undefined4)uVar81;
    puStack_a90 = (undefined4 *)0x23;
    auVar78._0_12_ =
         UnityEngine.Transform::get_position(&UStack_b6c,(void *)((ulonglong)uVar81 >> 0x20));
    auVar78._12_4_ = x;
    uStack_b74 = 0;
    uStack_b78 = 0;
    uStack_b70 = 0;
    puStack_a90 = (undefined4 *)0x24;
    uStack_a98 = uVar16;
    UnityEngine.Vector3::_ctor(auVar78._0_12_,x,y,z,&uStack_b78);
    puStack_a90 = (undefined4 *)0x25;
    b_10.x = auVar78._12_4_;
    b_10.y = (float)extraout_s4_21;
    b_10.z = extraout_s5_21;
    uStack_a98 = uVar16;
    UnityEngine.Vector3::op_Addition
              (&UStack_b90.m_UnityRuntimeReferenceData.cachedPtr,auVar78._0_12_,b_10,(void *)0x0);
    pvVar22 = *(void **)(iStack_ab0 + 0x30);
    uVar87 = uVar16;
    if (pvVar22 == (void *)0x0) {
      puStack_a90 = (undefined4 *)0x26;
      uStack_a9c = uVar16;
      func_0x00e899f0();
      pvVar22 = extraout_r1_06;
      uVar87 = extraout_r2_04;
    }
    puStack_a90 = (undefined4 *)0x27;
    uStack_a98 = uVar87;
    UVar49 = UnityEngine.Transform::get_position(&UStack_b90,pvVar22);
    puStack_a90 = (undefined4 *)0x28;
    b_11.y = (float)extraout_s4_22;
    b_11.x = (float)extraout_s3_19;
    b_11.z = extraout_s5_22;
    uStack_a98 = uVar16;
    UVar49 = UnityEngine.Vector3::op_Subtraction(&uStack_b9c,UVar49,b_11,(void *)0x0);
    uStack_b28 = uStack_b94;
    uStack_b30 = uStack_b9c;
    puStack_a90 = (undefined4 *)0x29;
    uStack_a98 = uVar16;
    UnityEngine.Vector3::get_sqrMagnitude(UVar49,&uStack_b30);
    auVar79._4_4_ = extraout_r0_22;
    auVar79._0_4_ = extraout_r0_22;
    auVar79._12_4_ = extraout_var_14._8_4_;
    auVar79._8_4_ = *(undefined4 *)(iStack_ab0 + 0x58);
    uVar81 = FloatVectorMult(auVar79._8_8_,auVar79._8_8_,2,0x20);
    if (extraout_r0_22 < (float)uVar81) {
      pvVar22 = *(void **)(iStack_ab0 + 0x30);
      uVar87 = uVar16;
      if (pvVar22 == (void *)0x0) {
        puStack_a90 = (undefined4 *)0x2a;
        uStack_a9c = uVar16;
        func_0x00e899f0();
        pvVar22 = extraout_r1_07;
        uVar87 = extraout_r2_05;
      }
      puStack_a90 = (undefined4 *)0x2b;
      uStack_a98 = uVar87;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_bb4 + 0xc),pvVar22);
      pvVar22 = *(void **)(iStack_ab0 + 0x30);
      uVar87 = uVar16;
      if (pvVar22 == (void *)0x0) {
        puStack_a90 = (undefined4 *)0x2c;
        uStack_a9c = uVar16;
        func_0x00e899f0();
        pvVar22 = extraout_r1_08;
        uVar87 = extraout_r2_06;
      }
      puStack_a90 = (undefined4 *)0x2d;
      uStack_a98 = uVar87;
      UVar49 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_bb4,pvVar22);
      puStack_a90 = (undefined4 *)0x2e;
      b_12.y = (float)extraout_s4_23;
      b_12.x = (float)extraout_s3_20;
      b_12.z = extraout_s5_23;
      uStack_a98 = uVar16;
      auVar80._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_bc0,UVar49,b_12,(void *)0x0);
      puStack_a90 = (undefined4 *)0x2f;
      __this_07.m_Direction.z = (float)uStack_bbc;
      __this_07.m_Direction.y = (float)uStack_bc0;
      __this_07.m_Origin.y = (float)auStack_bb4._12_4_;
      __this_07.m_Origin.x = (float)&uStack_af8;
      __this_07.m_Origin.z = (float)(undefined4)uStack_ba4;
      __this_07.m_Direction.x = (float)uStack_ba4._4_4_;
      direction_01.y = (float)b_12.y;
      direction_01.x = (float)extraout_s3_21;
      direction_01.z = b_12.z;
      auVar80._12_4_ = extraout_s3_21;
      uStack_a98 = uVar16;
      UnityEngine.Ray::_ctor(__this_07,auVar80._0_12_,direction_01,pvStack_bb8);
      fVar82 = fStack_ae4;
      uVar85 = uStack_ae8;
      pUVar38 = pUStack_aec;
      fVar48 = fStack_af0;
      fVar42 = fStack_af4;
      uVar87 = uStack_af8;
      distance = auVar80._0_4_;
      iVar28 = *(int *)(iStack_ab0 + 0x58);
      iVar18 = *(int *)puVar6;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        puStack_a90 = (undefined4 *)0x30;
        uStack_a98 = uVar16;
        distance = (float)func_0x00e97f1c();
        iVar18 = *(int *)puVar6;
      }
      pUVar83 = &UStack_b24;
      iVar18 = *(int *)(iVar18 + 0x50);
      puStack_a90 = (undefined4 *)0x31;
      uVar84 = 0;
      pvVar22 = (void *)(1 << (*(uint *)(iVar18 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar18 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar18 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar18 + 4) & 0x1f)
                        );
      ray_02.m_Direction.y = (float)uVar85;
      ray_02.m_Direction.x = (float)pUVar38;
      ray_02.m_Direction.z = fVar82;
      ray_02.m_Origin.y = fVar42;
      ray_02.m_Origin.x = (float)uVar87;
      ray_02.m_Origin.z = fVar48;
      uStack_a98 = uVar16;
      bVar14 = UnityEngine.Physics::Raycast((void *)0x0,ray_02,pUVar83,distance,iVar28,pvVar22);
      if (bVar14) {
        puStack_a90 = (undefined4 *)0x32;
        __this_08.m_Normal.z = (float)uVar85;
        __this_08.m_Normal.y = (float)pUVar38;
        __this_08.m_FaceID = (int)fVar82;
        __this_08.m_Distance = (float)pUVar83;
        __this_08.m_UV.x = (float)iVar28;
        __this_08.m_UV.y = (float)pvVar22;
        __this_08.m_Collider = (UnityEngine_Collider *)uVar84;
        __this_08.m_Point.y = 0.0;
        __this_08.m_Point.x = (float)&UStack_b24;
        __this_08.m_Normal.x = (float)extraout_r3_09;
        __this_08.m_Point.z = (float)uVar16;
        uStack_a98 = uVar16;
        pUVar38 = UnityEngine.RaycastHit::get_collider(__this_08,in_stack_fffff3dc);
        uVar81 = CONCAT44(uVar16,pUVar38);
        if (pUVar38 == (UnityEngine_Collider *)0x0) {
          puStack_a90 = (undefined4 *)0x33;
          uStack_a9c = uVar16;
          uVar81 = func_0x00e899f0();
        }
        uStack_a98 = (undefined4)((ulonglong)uVar81 >> 0x20);
        puStack_a90 = (undefined4 *)0x34;
        pUVar19 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar81,(void *)0x0)
        ;
        uVar81 = CONCAT44(uVar16,pUVar19);
        if (pUVar19 == (UnityEngine_GameObject *)0x0) {
          puStack_a90 = (undefined4 *)0x35;
          uStack_a9c = uVar16;
          uVar81 = func_0x00e899f0();
        }
        uStack_a98 = (undefined4)((ulonglong)uVar81 >> 0x20);
        puStack_a90 = (undefined4 *)0x36;
        iVar18 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)uVar81,(void *)0x0);
        iVar28 = *(int *)puVar6;
        if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
          puStack_a90 = (undefined4 *)0x37;
          uStack_a98 = uVar16;
          func_0x00e97f1c();
          iVar28 = *(int *)puVar6;
        }
        if (iVar18 == *(int *)(*(int *)(iVar28 + 0x50) + 0x24)) {
          uVar85 = *(undefined4 *)(iStack_ab0 + 0x70);
          puStack_a90 = (undefined4 *)0x38;
          uStack_a98 = uVar16;
          iVar18 = Player::GetUserID(pPStack_aa0,(void *)0x0);
          uVar87 = *(undefined4 *)(iStack_ab0 + 0x44);
          puStack_a90 = (undefined4 *)0x39;
          uStack_a98 = uVar16;
          pPVar40 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar7);
          puStack_a90 = (undefined4 *)0x3a;
          uStack_a98 = uVar16;
          PlayerHitPlayerRequest::_ctor(pPVar40,(short)uVar85,iVar18,false,(byte)uVar87,(void *)0x0)
          ;
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            puStack_a90 = (undefined4 *)0x3b;
            uStack_a98 = uVar16;
            func_0x00e97f1c();
          }
          puStack_a90 = (undefined4 *)0x3c;
          uStack_a98 = uVar16;
          pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar81 = CONCAT44(uVar16,pGVar25);
          if (pGVar25 == (GameApp *)0x0) {
            puStack_a90 = (undefined4 *)0x3d;
            uStack_a9c = uVar16;
            uVar81 = func_0x00e899f0();
          }
          uStack_a98 = (undefined4)((ulonglong)uVar81 >> 0x20);
          puStack_a90 = (undefined4 *)0x3e;
          pNVar33 = GameApp::GetNetworkManager((GameApp *)uVar81,(void *)0x0);
          uVar81 = CONCAT44(uVar16,pNVar33);
          if (pNVar33 == (NetworkManager *)0x0) {
            puStack_a90 = (undefined4 *)0x3f;
            uStack_a9c = uVar16;
            uVar81 = func_0x00e899f0();
          }
          uStack_a98 = (undefined4)((ulonglong)uVar81 >> 0x20);
          puStack_a90 = (undefined4 *)0x40;
          NetworkManager::SendRequest((NetworkManager *)uVar81,pPVar40,(void *)0x0);
        }
      }
    }
  }
  goto LAB_000caea2;
}
