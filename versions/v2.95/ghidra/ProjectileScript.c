// ProjectileScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ProjectileScript__set_GunType (ProjectileScript_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xa5df4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::set_GunType(ProjectileScript *__this,int value,void *method)

{
  __this->gunType = value;
  return;
}



// void ProjectileScript___ctor (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0xc2d98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::_ctor(ProjectileScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Timer *__this_00;
  void *pvVar3;
  
  if (cRam0141cab8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x49a);
    *(undefined4 *)PTR_DAT_0127d280 = uVar2;
    uVar2 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar2;
    uVar2 = func_0x00e8e864(0x800002ad);
    *(undefined4 *)PTR_DAT_0127d278 = uVar2;
    uVar2 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar2;
    cRam0141cab8 = '\x01';
  }
  __this->life = 2.0;
  __this->isLocal = true;
  puVar1 = PTR_DAT_0127ccb4;
  __this->gravity = 16.0;
  __this->initAngel = 50.0;
  __this->trackingAngelRotateTime = 2.0;
  __this->trackingFlyAcceleration = 3.0;
  __this->trackingDuration = 5.1;
  __this->trackingUpdateTargetPosInterval = 0.5;
  __this_00 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->trackingUpdateTargetPosTimer = __this_00;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d280);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar3,*(void **)PTR_DAT_0127d278);
  __this->penetratingTargets = pvVar3;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar3,*(void **)PTR_DAT_0127d274);
  __this->enemyhitSet = pvVar3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void ProjectileScript__Start (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0xc2ee4
// decompile failed: Exception while decompiling 000c6ee4: process: timeout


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



// bool ProjectileScript__ReflectBack (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0xc3744

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Removing unreachable block (ram,0x000ca93c) */
/* WARNING: Removing unreachable block (ram,0x000cac7c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ProjectileScript::ReflectBack(ProjectileScript *__this,void *method)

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
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  char cVar15;
  bool bVar16;
  undefined1 uVar17;
  short sVar18;
  undefined4 uVar19;
  UnityEngine_Transform *pUVar20;
  int iVar21;
  void *pvVar22;
  float extraout_r0;
  void *pvVar23;
  AudioManager *pAVar24;
  System_String *pSVar25;
  GameApp *pGVar26;
  GameWorld *pGVar27;
  LocalPlayer *pLVar28;
  float extraout_r0_00;
  int iVar29;
  RemotePlayer *pRVar30;
  GameMode *pGVar31;
  GameWorld *pGVar32;
  CMIGift *pCVar33;
  float extraout_r0_01;
  NetworkManager *pNVar34;
  float extraout_r0_02;
  PlayerHitItemRequest *__this_09;
  CMIGift *extraout_r0_03;
  UnityEngine_GameObject *pUVar35;
  ProjectileScript *pPVar36;
  DamageProperty *pDVar37;
  ProjectileScript *pPVar38;
  ProjectileScript *extraout_r0_04;
  uint uVar39;
  float extraout_r0_05;
  UnityEngine_Collider *pUVar40;
  UnityEngine_GameObject *__this_10;
  UnityEngine_Component *__this_11;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  void *method_00;
  void *method_01;
  ProjectileScript *__this_12;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  UnityEngine_Vector3 *pUVar41;
  void *extraout_r1_01;
  undefined4 extraout_r1_02;
  PenerateHitInfo *extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  ProjectileScript *extraout_r2;
  void *method_03;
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
  PlayerHitPlayerRequest *pPVar42;
  PenerateHitInfo *pPVar43;
  PenerateHitInfo *__this_13;
  Enemy *__this_14;
  Enemy *pEVar44;
  undefined4 *puVar45;
  ProjectileScript *__this_15;
  ProjectileScript *unaff_r8;
  DamageProperty *pDVar46;
  DamageProperty *pDVar47;
  float fVar48;
  float distance;
  UnityEngine_Vector3 UVar49;
  undefined4 extraout_s3;
  undefined1 auVar50 [16];
  undefined4 extraout_s3_00;
  undefined1 extraout_var [12];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float d;
  undefined4 extraout_s3_01;
  float d_00;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar53;
  float d_01;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar54 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  float d_02;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined1 auVar55 [16];
  undefined4 extraout_s3_10;
  undefined1 extraout_var_01 [12];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  float d_03;
  undefined4 extraout_s3_11;
  float x;
  undefined1 auVar58 [16];
  undefined4 extraout_s3_12;
  undefined1 extraout_var_02 [12];
  undefined1 auVar59 [16];
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined1 auVar60 [16];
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
  float y;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float z;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined8 unaff_d8;
  undefined8 uVar61;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 inNormal;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 to_00;
  UnityEngine_Vector3 inNormal_00;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  undefined1 auStackY_ac0 [128];
  float fVar62;
  UnityEngine_RaycastHit *pUVar63;
  undefined4 uVar64;
  void *in_stack_fffff5dc;
  undefined4 uStack_9f0;
  PenerateHitInfo *pPStack_9d8;
  undefined4 uStack_9d4;
  undefined4 uStack_9c0;
  undefined4 uStack_9bc;
  void *pvStack_9b8;
  undefined1 auStack_9b4 [16];
  undefined8 uStack_9a4;
  undefined8 uStack_99c;
  undefined4 uStack_994;
  UnityEngine_Transform UStack_990;
  undefined4 uStack_978;
  undefined4 uStack_974;
  undefined4 uStack_970;
  UnityEngine_Transform UStack_96c;
  float fStack_95c;
  float fStack_958;
  UnityEngine_Collider *pUStack_954;
  void *pvStack_950;
  float fStack_94c;
  float fStack_948;
  UnityEngine_Collider *pUStack_944;
  undefined4 uStack_940;
  float fStack_93c;
  float fStack_938;
  UnityEngine_Collider *pUStack_934;
  undefined8 uStack_930;
  undefined4 uStack_928;
  UnityEngine_RaycastHit UStack_924;
  undefined4 uStack_8f8;
  float fStack_8f4;
  float fStack_8f0;
  UnityEngine_Collider *pUStack_8ec;
  undefined4 uStack_8e8;
  float fStack_8e4;
  void *pvStack_8e0;
  float fStack_8dc;
  float fStack_8d8;
  UnityEngine_Collider *pUStack_8d4;
  undefined4 uStack_8d0;
  float fStack_8cc;
  float fStack_8c8;
  UnityEngine_Collider *pUStack_8c4;
  undefined4 uStack_8c0;
  undefined4 *puStack_8bc;
  undefined4 uStack_8b8;
  undefined4 *puStack_8b4;
  int iStack_8b0;
  GameWorld *pGStack_8ac;
  LocalPlayer *pLStack_8a8;
  undefined4 uStack_8a4;
  Player *pPStack_8a0;
  undefined4 uStack_89c;
  undefined4 uStack_898;
  undefined1 auStack_894 [4];
  undefined4 *puStack_890;
  undefined *puStack_87c;
  undefined *puStack_878;
  CMIGift ****ppppCStack_874;
  undefined *puStack_870;
  undefined1 *puStack_86c;
  undefined8 uStack_860;
  CMIGift ***pppCStack_804;
  undefined4 uStack_800;
  float fVar65;
  undefined4 uVar66;
  UnityEngine_ReferenceData *method_04;
  UnityEngine_Transform UStack_7d4;
  void *apvStack_7c4 [3];
  undefined1 auStack_7b8 [12];
  undefined1 auStack_7ac [12];
  UnityEngine_ReferenceData UStack_7a0;
  int iStack_798;
  undefined8 uStack_794;
  undefined4 uStack_78c;
  undefined1 auStack_788 [12];
  undefined1 auStack_77c [12];
  undefined8 uStack_770;
  undefined4 uStack_768;
  UnityEngine_RaycastHit UStack_764;
  undefined4 uStack_738;
  float fStack_734;
  float fStack_730;
  UnityEngine_Collider *pUStack_72c;
  undefined4 uStack_728;
  float fStack_724;
  ProjectileScript *pPStack_720;
  DamageProperty *pDStack_71c;
  ProjectileScript *pPStack_718;
  GameWorld *pGStack_714;
  Enemy *pEStack_710;
  ProjectileScript *pPStack_70c;
  CMIGift **ppCStack_708;
  undefined4 uStack_704;
  void *in_stack_fffff91c;
  System_String *pSStack_6b0;
  float fStack_6ac;
  float fStack_6a8;
  float fStack_6a4;
  undefined1 auStack_6a0 [4];
  GameWorld *pGStack_69c;
  ProjectileScript *pPStack_698;
  undefined1 auStack_694 [12];
  UnityEngine_Transform UStack_688;
  PVPRewardInfo *pPStack_678;
  bool bStack_674;
  undefined3 uStack_673;
  undefined1 auStack_670 [24];
  void *pvStack_658;
  Enemy *pEStack_654;
  GameWorld *pGStack_650;
  undefined1 auStack_64c [24];
  undefined1 auStack_634 [16];
  void *pvStack_624;
  UnityEngine_Transform UStack_61c;
  float fStack_60c;
  float fStack_608;
  undefined1 auStack_604 [4];
  ProjectileScript *pPStack_600;
  undefined1 auStack_5f8 [12];
  UnityEngine_Transform UStack_5ec;
  UnityEngine_GameObject *pUStack_5dc;
  LocalPlayer *pLStack_5d8;
  UnityEngine_GameObject *pUStack_5d4;
  undefined1 auStack_5d0 [44];
  void *apvStack_5a4 [2];
  Enemy *pEStack_59c;
  ProjectileScript *pPStack_598;
  UnityEngine_Transform UStack_594;
  Enemy *pEStack_580;
  ProjectileScript *pPStack_57c;
  UnityEngine_Transform UStack_578;
  GameWorld *pGStack_564;
  ProjectileScript *pPStack_560;
  undefined1 auStack_55c [24];
  VSBattleInformation *pVStack_544;
  PVPRewardInfo *pPStack_540;
  undefined4 uStack_53c;
  UnityEngine_RaycastHit UStack_538;
  void *pvStack_50c;
  UnityEngine_GameObject *pUStack_508;
  LocalPlayer *pLStack_504;
  UnityEngine_GameObject *pUStack_500;
  ProjectileScript *pPStack_4fc;
  float fStack_4f8;
  Timer *pTStack_4f4;
  UnityEngine_GameObject *pUStack_4f0;
  LocalPlayer *pLStack_4ec;
  UnityEngine_GameObject *pUStack_4e8;
  Timer *pTStack_4e4;
  UnityEngine_GameObject *pUStack_4e0;
  ProjectileScript *pPStack_4dc;
  GameWorld *pGStack_4d8;
  char cStack_4d4;
  DamageProperty *pDStack_4d0;
  Enemy *pEStack_4cc;
  Enemy *pEStack_4c8;
  undefined1 auStack_4c4 [4];
  Enemy *pEStack_4c0;
  undefined *puStack_4ac;
  undefined *puStack_4a8;
  CMIGift **ppCStack_4a4;
  undefined *puStack_4a0;
  undefined1 *puStack_49c;
  CMIGift *pCStack_438;
  undefined4 uStack_434;
  void *pvStack_404;
  void *pvStack_400;
  int iStack_3fc;
  void *pvStack_3f8;
  void *pvStack_3f4;
  void *pvStack_3f0;
  int iStack_3ec;
  void *pvStack_3e8;
  UnityEngine_GameObject *pUStack_3e4;
  UnityEngine_GameObject *pUStack_3e0;
  UnityEngine_GameObject *pUStack_3dc;
  CMIGift *pCStack_3d8;
  undefined1 auStack_3d4 [4];
  ProjectileScript *pPStack_3d0;
  Enemy *pEStack_3bc;
  Player *pPStack_3b8;
  CMIGift *pCStack_3b4;
  undefined *puStack_3b0;
  undefined1 *puStack_3ac;
  undefined1 ***pppuStack_348;
  undefined4 uStack_344;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  int iStack_2e4;
  Player *pPStack_2e0;
  GameWorld *pGStack_2dc;
  LocalPlayer *pLStack_2d8;
  undefined1 auStack_2d4 [4];
  PlayerHitPlayerRequest *pPStack_2d0;
  undefined *puStack_2bc;
  undefined *puStack_2b8;
  undefined1 ***pppuStack_2b4;
  undefined *puStack_2b0;
  undefined1 *puStack_2ac;
  undefined1 **ppuStack_248;
  undefined4 uStack_244;
  int iStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  DamageProperty *pDStack_220;
  undefined4 *puStack_21c;
  undefined4 *puStack_218;
  ProjectileScript *pPStack_214;
  undefined8 uStack_210;
  float fStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [8];
  int iStack_1f0;
  UnityEngine_Transform UStack_1ec;
  void *pvStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  void *pvStack_1d0;
  void *pvStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  undefined1 auStack_1c0 [44];
  undefined1 auStack_194 [4];
  GameWorld *pGStack_190;
  undefined *puStack_17c;
  undefined *puStack_178;
  undefined1 **ppuStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  undefined1 *puStack_104;
  undefined4 uStack_100;
  undefined4 uVar67;
  void *in_stack_ffffff20;
  UnityEngine_Transform UStack_d4;
  void *apvStack_c4 [3];
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  undefined8 uStack_a0;
  float fStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  undefined8 uStack_70;
  undefined4 uStack_68;
  UnityEngine_RaycastHit UStack_64;
  undefined4 uStack_38;
  float fStack_34;
  float fStack_30;
  UnityEngine_Collider *pUStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  
  if (cRam0141cacc == '\0') {
    uVar19 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar19;
    uVar19 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8f1d0(0x62e);
    cRam0141cacc = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar19;
  }
  UStack_64.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_64.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_64.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  UStack_64.m_Normal.y = 0.0;
  UStack_64.m_Point.x = 0.0;
  uStack_24 = 0.0;
  uStack_70 = 0;
  pvStack_28 = (void *)0x0;
  uStack_68 = 0;
  UStack_64.m_Normal.z = UStack_64.m_Point.y;
  UStack_64.m_FaceID = (int)UStack_64.m_Point.z;
  UStack_64.m_Distance = UStack_64.m_Normal.x;
  UStack_64.m_UV.x = UStack_64.m_Point.y;
  UStack_64.m_UV.y = UStack_64.m_Point.z;
  UStack_64.m_Collider = (UnityEngine_Collider *)UStack_64.m_Normal.x;
  fStack_34 = UStack_64.m_Point.y;
  fStack_30 = UStack_64.m_Point.z;
  pUStack_2c = (UnityEngine_Collider *)UStack_64.m_Normal.x;
  pUVar20 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar20 != (UnityEngine_Transform *)0x0) {
    auVar50._0_12_ =
         UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_7c,pUVar20);
    pUVar41 = &__this->dir;
    uVar2 = pUVar41->x;
    uVar3 = pUVar41->y;
    __this_00.m_Direction.z = (float)uVar3;
    __this_00.m_Direction.y = (float)uVar2;
    __this_00.m_Origin.y = (float)auStack_7c._0_4_;
    __this_00.m_Origin.x = (float)&uStack_38;
    __this_00.m_Origin.z = (float)auStack_7c._4_4_;
    __this_00.m_Direction.x = (float)auStack_7c._8_4_;
    UVar49.y = (float)extraout_s4;
    UVar49.x = (float)extraout_s3;
    UVar49.z = extraout_s5;
    auVar50._12_4_ = extraout_s3;
    UnityEngine.Ray::_ctor(__this_00,auVar50._0_12_,UVar49,(void *)(__this->dir).z);
    fVar65 = uStack_24;
    pUVar40 = pUStack_2c;
    puVar7 = PTR_DAT_0127cc1c;
    fVar48 = auVar50._0_4_;
    iVar21 = *(int *)PTR_DAT_0127cc1c;
    ray.m_Origin.y = fStack_34;
    ray.m_Origin.x = (float)uStack_38;
    ray.m_Origin.z = fStack_30;
    pvVar23 = pvStack_28;
    if ((*(byte *)(iVar21 + 0xad) & 1) != 0) {
      if (*(int *)(iVar21 + 0x60) == 0) {
        fVar48 = (float)func_0x00e97f1c();
        iVar21 = *(int *)puVar7;
      }
      in_stack_ffffff20 = pvVar23;
    }
    iVar21 = *(int *)(iVar21 + 0x50);
    pvVar22 = (void *)(1 << (*(uint *)(iVar21 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar21 + 4) & 0x1f)
                      | 1 << (*(uint *)(iVar21 + 8) & 0x1f));
    pUVar63 = &UStack_64;
    uVar19 = 0x40000000;
    uVar67 = 0;
    ray.m_Direction.y = (float)pvVar23;
    ray.m_Direction.x = (float)pUVar40;
    ray.m_Direction.z = fVar65;
    bVar16 = UnityEngine.Physics::Raycast((void *)0x0,ray,pUVar63,fVar48,0x40000000,pvVar22);
    if (!bVar16) {
      return false;
    }
    __this_01.m_Normal.z = (float)pvVar23;
    __this_01.m_Normal.y = (float)pUVar40;
    __this_01.m_FaceID = (int)fVar65;
    __this_01.m_Distance = (float)pUVar63;
    __this_01.m_UV.x = (float)uVar19;
    __this_01.m_UV.y = (float)pvVar22;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar67;
    __this_01.m_Point.y = (float)&UStack_64;
    __this_01.m_Point.x = (float)auStack_88;
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UVar49 = UnityEngine.RaycastHit::get_normal(__this_01,in_stack_ffffff20);
    to.y = (float)extraout_s4_00;
    to.x = (float)extraout_s3_00;
    to.z = extraout_s5_00;
    UnityEngine.Vector3::Angle((void *)0x0,UVar49,to,(void *)(__this->dir).x);
    auVar51._4_12_ = extraout_var;
    auVar51._0_4_ = 0x431b0000;
    auVar52._0_8_ = auVar51._0_8_;
    auVar52._12_4_ = extraout_r0;
    auVar52._8_4_ = extraout_r0;
    if (155.0 <= extraout_r0) {
      return false;
    }
    unaff_r8 = (ProjectileScript *)0x0;
    inNormal.y = (float)to.y;
    inNormal.x = extraout_r0;
    inNormal.z = to.z;
    UVar49 = UnityEngine.Vector3::Reflect(&uStack_94,auVar52._0_12_,inNormal,(void *)0x0);
    uStack_68 = uStack_8c;
    uStack_70 = uStack_94;
    UnityEngine.Vector3::get_normalized(UVar49,&uStack_a0);
    (__this->dir).z = fStack_98;
    pUVar41->x = (float)(undefined4)uStack_a0;
    pUVar41->y = (float)uStack_a0._4_4_;
    pUVar20 = __this->proTransform;
    if (pUVar20 != (UnityEngine_Transform *)0x0) {
      UVar49 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_ac,pUVar20);
      UVar49 = UnityEngine.Vector3::op_Multiply(auStack_b8,UVar49,d,(void *)0x0);
      b.y = (float)extraout_s4_01;
      b.x = (float)extraout_s3_01;
      b.z = extraout_s5_01;
      UVar49 = UnityEngine.Vector3::op_Addition(apvStack_c4,UVar49,b,(void *)0x0);
      UnityEngine.Transform::LookAt(pUVar20,UVar49,apvStack_c4[0]);
      pvVar23 = (void *)UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      pAVar24 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      UStack_d4.m_UnityRuntimeReferenceData.cachedPtr = pvVar23;
      pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                        &UStack_d4.m_UnityRuntimeReferenceData.cachedPtr);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar25 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d50c,pvVar23,(void *)0x0);
      if ((__this->proTransform != (UnityEngine_Transform *)0x0) &&
         (UVar49 = UnityEngine.Transform::get_position(&UStack_d4,__this->proTransform),
         pAVar24 != (AudioManager *)0x0)) {
        AudioManager::PlaySoundAt(pAVar24,pSVar25,UVar49,UStack_d4.klass);
        return true;
      }
    }
  }
  uVar61 = func_0x00e899f0();
  cVar15 = cRam0141cac4;
  auStack_1c0._24_4_ = SUB84(uVar61,0);
  uStack_100 = 0xc7a3f;
  puStack_16c = (undefined1 *)&iStack_240;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  puStack_178 = &UNK_01258ba0;
  puStack_170 = &UNK_000c7e0b;
  ppuStack_174 = &puStack_104;
  puStack_104 = auStack_7c + 0x74;
  __Unwind_SjLj_Register(auStack_194,&UNK_000c7e0b,&UNK_01258ba0,extraout_r3_00);
  if (cVar15 == '\0') {
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar19;
    pGStack_190 = (GameWorld *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar19;
    cRam0141cac4 = '\x01';
  }
  pDVar37 = (DamageProperty *)PTR_DAT_0127cb14;
  auStack_1c0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_1c0._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_1c0._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pDVar46 = (DamageProperty *)auStack_1c0;
  auStack_1c0._0_4_ = (void *)0x0;
  if (*(bool *)(auStack_1c0._24_4_ + 0x76) == false) goto LAB_000c811a;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pGStack_190 = (GameWorld *)0xffffffff;
    func_0x00e97f1c();
  }
  pPVar43 = (PenerateHitInfo *)0xffffffff;
  pGStack_190 = (GameWorld *)0xffffffff;
  pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pDVar47 = pDVar46;
  if (pGVar26 != (GameApp *)0x0) {
    pGStack_190 = (GameWorld *)0xffffffff;
    auStack_1c0._28_4_ = GameApp::GetGameWorld(pGVar26,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      pGStack_190 = (GameWorld *)0xffffffff;
      func_0x00e97f1c();
    }
    uVar19 = 0xffffffff;
    pGStack_190 = (GameWorld *)0xffffffff;
    pPVar43 = (PenerateHitInfo *)0x0;
    auStack_1c0._32_4_ =
         Enemy::GetEnemyByCollider
                   ((void *)0x0,(UnityEngine_Collider *)((ulonglong)uVar61 >> 0x20),(void *)0x0);
    pGStack_190 = (GameWorld *)0xffffffff;
    pGVar27 = (GameWorld *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pGStack_190 = (GameWorld *)0xffffffff;
    auStack_1c0._36_4_ = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    pGStack_190 = (GameWorld *)0xffffffff;
    DamageProperty::_ctor((DamageProperty *)auStack_1c0._36_4_,(void *)0x0);
    if ((DamageProperty *)auStack_1c0._36_4_ == (DamageProperty *)0x0) goto LAB_000c8160;
    *(int *)(auStack_1c0._36_4_ + 0x14) = *(int *)(auStack_1c0._24_4_ + 0x70);
    pPVar43 = (PenerateHitInfo *)(uint)((int)pGVar27 < 0x50);
    *(bool *)(auStack_1c0._36_4_ + 0x28) = (int)pGVar27 < 0x50;
    *(bool *)(auStack_1c0._36_4_ + 0x29) = *(bool *)(auStack_1c0._24_4_ + 0x74);
    *(int *)(auStack_1c0._36_4_ + 0x18) = *(int *)(auStack_1c0._24_4_ + 0x44);
    __this_13 = pPVar43;
    if ((PenerateHitInfo *)auStack_1c0._32_4_ == (PenerateHitInfo *)0x0) goto LAB_000c8150;
    pGVar27 = (GameWorld *)0xffffffff;
    pGStack_190 = (GameWorld *)0xffffffff;
    pSVar25 = UnityEngine.Object::get_name((UnityEngine_Object *)auStack_1c0._32_4_,(void *)0x0);
    if (pSVar25 == (System_String *)0x0) {
LAB_000c815a:
      pGStack_190 = pGVar27;
      func_0x00e899f0();
    }
    else {
      pGStack_190 = (GameWorld *)0xffffffff;
      bVar16 = System.String::StartsWith(pSVar25,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
      if (!bVar16) {
LAB_000c7faa:
        pGStack_190 = (GameWorld *)0xffffffff;
        iVar21 = UnityEngine.GameObject::get_layer
                           ((UnityEngine_GameObject *)auStack_1c0._32_4_,(void *)0x0);
        __this_13 = (PenerateHitInfo *)PTR_DAT_0127cc1c;
        iVar29 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
          pGStack_190 = (GameWorld *)0xffffffff;
          func_0x00e97f1c();
          iVar29 = *(int *)__this_13;
        }
        pDVar47 = pDVar46;
        pPVar43 = __this_13;
        if (iVar21 == *(int *)(*(int *)(iVar29 + 0x50) + 0x24)) {
          pGVar27 = (GameWorld *)0xffffffff;
          pGStack_190 = (GameWorld *)0xffffffff;
          pSVar25 = UnityEngine.Object::get_name
                              ((UnityEngine_Object *)auStack_1c0._32_4_,(void *)0x0);
          pGStack_190 = (GameWorld *)0xffffffff;
          iVar21 = System.Int32::Parse((void *)0x0,pSVar25,(void *)0x0);
          if ((GameWorld *)auStack_1c0._28_4_ == (GameWorld *)0x0) goto LAB_000c815a;
          pGStack_190 = (GameWorld *)0xffffffff;
          pRVar30 = GameWorld::GetRemotePlayerByUserID
                              ((GameWorld *)auStack_1c0._28_4_,iVar21,(void *)0x0);
          if (pRVar30 != (RemotePlayer *)0x0) {
            pGStack_190 = (GameWorld *)0xffffffff;
            DoPenetrateDamage((ProjectileScript *)auStack_1c0._24_4_,pRVar30,(void *)0xffffffff);
          }
        }
        pGStack_190 = (GameWorld *)0xffffffff;
        iVar21 = UnityEngine.GameObject::get_layer
                           ((UnityEngine_GameObject *)auStack_1c0._32_4_,(void *)0x0);
        iVar29 = *(int *)__this_13;
        if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
          pGStack_190 = (GameWorld *)0xffffffff;
          func_0x00e97f1c();
          iVar29 = *(int *)__this_13;
        }
        if (iVar21 != *(int *)(*(int *)(iVar29 + 0x50) + 0x40)) goto LAB_000c811a;
        if (((*(byte *)((int)pDVar37->klass + 0xad) & 1) != 0) &&
           (*(int *)((int)pDVar37->klass + 0x60) == 0)) {
          pGStack_190 = (GameWorld *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar27 = (GameWorld *)0xffffffff;
        pGStack_190 = (GameWorld *)0xffffffff;
        pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar26 != (GameApp *)0x0) {
          pGStack_190 = (GameWorld *)0xffffffff;
          pGVar31 = GameApp::GetGameMode(pGVar26,(void *)0x0);
          if (pGVar31 != (GameMode *)0x0) {
            pGStack_190 = (GameWorld *)0xffffffff;
            iVar21 = GameMode::get_ModePlay(pGVar31,(void *)0x0);
            if ((iVar21 != 9) || (*(bool *)(auStack_1c0._24_4_ + 0x74) == false)) {
LAB_000c811a:
              uVar17 = __Unwind_SjLj_Unregister(auStack_194);
              return (bool)uVar17;
            }
            __this_13 = (PenerateHitInfo *)0xffffffff;
            pGStack_190 = (GameWorld *)0xffffffff;
            pSVar25 = UnityEngine.Object::get_name
                                ((UnityEngine_Object *)auStack_1c0._32_4_,(void *)0x0);
            pGStack_190 = (GameWorld *)0xffffffff;
            pGVar27 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar25,(void *)0x0);
            if (((*(byte *)((int)pDVar37->klass + 0xad) & 1) != 0) &&
               (*(int *)((int)pDVar37->klass + 0x60) == 0)) {
              pGStack_190 = (GameWorld *)0xffffffff;
              func_0x00e97f1c();
            }
            pGStack_190 = (GameWorld *)0xffffffff;
            pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar26 != (GameApp *)0x0) {
              pPVar43 = (PenerateHitInfo *)0xffffffff;
              pGStack_190 = (GameWorld *)0xffffffff;
              pGVar32 = GameApp::GetGameWorld(pGVar26,(void *)0x0);
              if (pGVar32 != (GameWorld *)0x0) {
                pGStack_190 = (GameWorld *)0xffffffff;
                pCVar33 = GameWorld::GetGiftWithId(pGVar32,(int)pGVar27,(void *)0x0);
                if (pCVar33 != (CMIGift *)0x0) {
                  pGStack_190 = (GameWorld *)0xffffffff;
                  DoGiftDamage((ProjectileScript *)auStack_1c0._24_4_,pCVar33,(void *)0xffffffff);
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
      if (((*(byte *)(*(int *)pDVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)pDVar37 + 0x60) == 0))
      {
        pGStack_190 = (GameWorld *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar19 = 0xffffffff;
      pGStack_190 = (GameWorld *)0xffffffff;
      pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_13 = (PenerateHitInfo *)auStack_1c0._32_4_;
      if (pGVar26 == (GameApp *)0x0) goto LAB_000c8160;
      pGStack_190 = (GameWorld *)0xffffffff;
      pGVar27 = GameApp::GetGameWorld(pGVar26,(void *)0x0);
      pGStack_190 = (GameWorld *)0xffffffff;
      pSVar25 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_13,(void *)0x0);
      if (pGVar27 == (GameWorld *)0x0) {
LAB_000c8150:
        pGStack_190 = (GameWorld *)0xffffffff;
        func_0x00e899f0();
        pPVar43 = __this_13;
        goto LAB_000c815a;
      }
      pGStack_190 = (GameWorld *)0xffffffff;
      auStack_1c0._40_4_ = GameWorld::GetEnemyByID(pGVar27,pSVar25,(void *)0x0);
      if ((Enemy *)auStack_1c0._40_4_ == (Enemy *)0x0) goto LAB_000c7faa;
      pDStack_220 = pDVar37;
      if (*(void **)(auStack_1c0._24_4_ + 0xbc) == (void *)0x0) goto LAB_000c8150;
      pGStack_190 = (GameWorld *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                (&pvStack_1d0,*(void **)(auStack_1c0._24_4_ + 0xbc));
      auStack_1c0._0_4_ = pvStack_1d0;
      auStack_1c0._4_4_ = pvStack_1cc;
      auStack_1c0._8_4_ = fStack_1c8;
      auStack_1c0._12_4_ = fStack_1c4;
      puStack_21c = (undefined4 *)PTR_DAT_0127d178;
      puStack_218 = (undefined4 *)PTR_DAT_0127d1c4;
      do {
        pGStack_190 = (GameWorld *)0x3;
        bVar16 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                           (auStack_1c0,(void *)*puStack_21c);
        if (!bVar16) {
          unaff_r8 = (ProjectileScript *)0x0;
          break;
        }
        pGStack_190 = (GameWorld *)0x4;
        pPStack_214 = (ProjectileScript *)
                      System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                                (auStack_1c0,(void *)*puStack_218);
        pGStack_190 = (GameWorld *)0x1;
        sVar18 = Enemy::get_EnemyID((Enemy *)auStack_1c0._40_4_,(void *)0x0);
        pLVar28 = (LocalPlayer *)(int)sVar18;
        unaff_r8 = pPStack_214;
        if (pPStack_214 == (ProjectileScript *)0x0) {
          pGStack_190 = (GameWorld *)0x2;
          pLVar28 = (LocalPlayer *)func_0x00e899f0();
          unaff_r8 = extraout_r2;
        }
      } while (pLVar28 != (LocalPlayer *)(unaff_r8->m_UnityRuntimeReferenceData).instanceID);
      pDVar46 = (DamageProperty *)auStack_1c0;
      pPVar43 = (PenerateHitInfo *)0x0;
      uVar19 = 0xffffffff;
      UStack_1ec.m_UnityRuntimeReferenceData.cachedPtr = (void *)auStack_1c0._0_4_;
      pvStack_1dc = (void *)auStack_1c0._4_4_;
      fStack_1d8 = (float)auStack_1c0._8_4_;
      fStack_1d4 = (float)auStack_1c0._12_4_;
      pGStack_190 = (GameWorld *)0xffffffff;
      iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
      pDVar47 = pDVar46;
      if (iVar21 != 0) {
        pGStack_190 = (GameWorld *)0xffffffff;
        func_0x00e97d9c(auStack_1c0 + 0x10,0,*(undefined4 *)PTR_DAT_0127c314);
        pGStack_190 = (GameWorld *)0xffffffff;
        (**(code **)auStack_1c0._20_4_)(auStack_1c0._16_4_);
        pDVar47 = pDStack_220;
        pDVar37 = pDVar47;
        if (unaff_r8 == (ProjectileScript *)0x0) {
          uVar19 = 0xffffffff;
          pvVar23 = *(void **)(auStack_1c0._24_4_ + 0xbc);
          pGStack_190 = (GameWorld *)0xffffffff;
          sVar18 = Enemy::get_EnemyID((Enemy *)auStack_1c0._40_4_,(void *)0x0);
          unaff_r8 = (ProjectileScript *)(int)sVar18;
          pGStack_190 = (GameWorld *)0xffffffff;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pGStack_190 = (GameWorld *)0xffffffff;
          pPVar43 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
          pGStack_190 = (GameWorld *)0xffffffff;
          System.Object::_ctor(pPVar43,(void *)0x0);
          pPVar43->enemyID = (int)unaff_r8;
          pPVar43->lastHitTime = extraout_r0_00;
          if (pvVar23 == (void *)0x0) goto LAB_000c8160;
          pGStack_190 = (GameWorld *)0xffffffff;
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar23,pPVar43,*(void **)PTR_DAT_0127d26c);
        }
        else {
          pGStack_190 = (GameWorld *)0xffffffff;
          bVar16 = PenerateHitInfo::CouldHit((PenerateHitInfo *)unaff_r8,(void *)0xffffffff);
          pDVar47 = pDVar46;
          if (!bVar16) goto LAB_000c7faa;
        }
        pPVar43 = (PenerateHitInfo *)0xffffffff;
        pGStack_190 = (GameWorld *)0xffffffff;
        unaff_r8 = (ProjectileScript *)0x0;
        pUVar20 = Enemy::GetTransform((Enemy *)auStack_1c0._40_4_,(void *)0x0);
        pDVar46 = (DamageProperty *)auStack_1c0._36_4_;
        if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000c8166;
        pGStack_190 = (GameWorld *)0xffffffff;
        UnityEngine.Transform::get_position(&UStack_1ec,pUVar20);
        pGStack_190 = (GameWorld *)0xffffffff;
        UVar49 = UnityEngine.Vector3::get_up(auStack_1f8,(void *)0x0);
        pGStack_190 = (GameWorld *)0xffffffff;
        iStack_240 = iStack_1f0;
        uStack_23c = 0x40000000;
        uStack_238 = 0;
        UVar49 = UnityEngine.Vector3::op_Multiply(&uStack_204,UVar49,d_00,(void *)0x0);
        pGStack_190 = (GameWorld *)0xffffffff;
        iStack_240 = UStack_1ec.m_UnityRuntimeReferenceData.instanceID;
        uStack_23c = uStack_204;
        uStack_238 = uStack_200;
        uStack_234 = uStack_1fc;
        uStack_230 = 0;
        b_00.y = (float)extraout_s4_02;
        b_00.x = (float)extraout_s3_02;
        b_00.z = extraout_s5_02;
        UnityEngine.Vector3::op_Addition(&uStack_210,UVar49,b_00,(void *)0x0);
        ((UnityEngine_Vector3 *)(auStack_1c0._36_4_ + 0x1c))->z = fStack_208;
        ((UnityEngine_Vector3 *)(auStack_1c0._36_4_ + 0x1c))->x = (float)(undefined4)uStack_210;
        ((UnityEngine_Vector3 *)(auStack_1c0._36_4_ + 0x1c))->y = (float)uStack_210._4_4_;
        pGStack_190 = (GameWorld *)0xffffffff;
        Enemy::HitEnemy((Enemy *)auStack_1c0._40_4_,pDVar46,(void *)0x0);
        uVar19 = uStack_200;
        goto LAB_000c7faa;
      }
    }
LAB_000c8160:
    pGStack_190 = (GameWorld *)uVar19;
    func_0x00e899f0();
  }
LAB_000c8166:
  pGStack_190 = (GameWorld *)pPVar43;
  uVar19 = func_0x00e899f0();
  pGStack_190 = (GameWorld *)0xffffffff;
  func_0x00085808(uVar19);
  pGStack_190 = (GameWorld *)0xffffffff;
  iStack_2e4 = __Unwind_SjLj_Resume();
  cVar15 = cRam0141cad4;
  pPStack_2e0 = (Player *)(extraout_r3_01 << 4);
  uStack_244 = 0xc8181;
  puStack_2ac = auStack_2d4 + -0x6c;
  puStack_2bc = PTR____gxx_personality_sj0_0127c070;
  puStack_2b8 = &UNK_01258bb4;
  puStack_2b0 = &UNK_000c8437;
  pppuStack_2b4 = &ppuStack_248;
  ppuStack_248 = &puStack_104;
  __Unwind_SjLj_Register(auStack_2d4);
  if (cVar15 == '\0') {
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar19;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar19;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar19;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar19;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar19;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar19;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar19;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x619);
    *(undefined4 *)PTR_DAT_0127d4b8 = uVar19;
    cRam0141cad4 = '\x01';
  }
  puVar7 = PTR_DAT_0127cb14;
  uStack_2f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar45 = &uStack_2fc;
  uStack_2fc = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00e97f1c();
  }
  pPVar42 = (PlayerHitPlayerRequest *)0xffffffff;
  pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
  pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pPVar43 = (PenerateHitInfo *)puVar7;
  if (pGVar26 == (GameApp *)0x0) {
LAB_000c86c4:
    pPStack_2d0 = pPVar42;
    func_0x00e899f0();
LAB_000c86ca:
    pPStack_2d0 = (PlayerHitPlayerRequest *)puVar45;
    func_0x00e899f0();
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00085808(unaff_r8);
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGStack_2dc = GameApp::GetGameWorld(pGVar26,(void *)0x0);
    if (pGStack_2dc == (GameWorld *)0x0) goto LAB_000c86ba;
    pPVar42 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pLStack_2d8 = GameWorld::GetPlayer(pGStack_2dc,(void *)0x0);
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar26 == (GameApp *)0x0) goto LAB_000c86c4;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar31 = GameApp::GetGameMode(pGVar26,(void *)0x0);
    if (pGVar31 == (GameMode *)0x0) goto LAB_000c86ba;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    bVar16 = GameMode::IsVSMode(pGVar31,(void *)0x0);
    if ((!bVar16) || (*(char *)(iStack_2e4 + 0x74) == '\0')) goto LAB_000c8686;
    if (*(void **)(iStack_2e4 + 0xbc) == (void *)0x0) goto LAB_000c86ba;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&uStack_30c,*(void **)(iStack_2e4 + 0xbc));
    puVar5 = PTR_DAT_0127d1c4;
    puVar4 = PTR_DAT_0127d178;
    uStack_2fc = uStack_30c;
    uStack_2f8 = uStack_308;
    uStack_2f4 = uStack_304;
    uStack_2f0 = uStack_300;
    do {
      pPStack_2d0 = (PlayerHitPlayerRequest *)0x4;
      bVar16 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                         (&uStack_2fc,*(void **)puVar4);
      if (!bVar16) {
        pPVar43 = (PenerateHitInfo *)0x0;
        break;
      }
      pPStack_2d0 = (PlayerHitPlayerRequest *)0x5;
      pPVar43 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                          (&uStack_2fc,*(void **)puVar5);
      if (pPStack_2e0 == (Player *)0x0) {
        pPStack_2d0 = (PlayerHitPlayerRequest *)0x1;
        func_0x00e899f0();
      }
      pPStack_2d0 = (PlayerHitPlayerRequest *)0x2;
      iVar21 = Player::GetUserID(pPStack_2e0,(void *)0x0);
      if (pPVar43 == (PenerateHitInfo *)0x0) {
        pPStack_2d0 = (PlayerHitPlayerRequest *)0x3;
        iVar21 = func_0x00e899f0();
      }
    } while (iVar21 != pPVar43->enemyID);
    pDVar47 = (DamageProperty *)0x1;
    unaff_r8 = (ProjectileScript *)0x0;
    puVar45 = (undefined4 *)0xffffffff;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar21 == 0) goto LAB_000c86ca;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00e97d9c(&uStack_2ec,0,*(undefined4 *)PTR_DAT_0127c314);
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    (*(code *)*puStack_2e8)(uStack_2ec);
    pPVar42 = (PlayerHitPlayerRequest *)0x1;
    if (pPVar43 == (PenerateHitInfo *)0x0) {
      if (pPStack_2e0 == (Player *)0x0) goto LAB_000c86ba;
      pvVar23 = *(void **)(iStack_2e4 + 0xbc);
      puVar45 = (undefined4 *)0xffffffff;
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      unaff_r8 = (ProjectileScript *)Player::GetUserID(pPStack_2e0,(void *)0x0);
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      pPVar43 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      System.Object::_ctor(pPVar43,(void *)0x0);
      pPVar43->enemyID = (int)unaff_r8;
      pPVar43->lastHitTime = extraout_r0_01;
      if (pvVar23 == (void *)0x0) goto LAB_000c86ca;
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (pvVar23,pPVar43,*(void **)PTR_DAT_0127d26c);
    }
    else {
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      bVar16 = PenerateHitInfo::CouldHit(pPVar43,method_00);
      if (!bVar16) goto LAB_000c8686;
    }
    puVar45 = (undefined4 *)0xffffffff;
    pPVar42 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d4b8,(void *)0x0);
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar43 = (PenerateHitInfo *)puVar7;
    if (pGVar26 == (GameApp *)0x0) {
LAB_000c86ba:
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e899f0();
      goto LAB_000c86c4;
    }
    pPVar42 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar31 = GameApp::GetGameMode(pGVar26,(void *)0x0);
    if (pGVar31 == (GameMode *)0x0) goto LAB_000c86c4;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    bVar16 = GameMode::IsTeamMode(pGVar31,(void *)0x0);
    if (bVar16) {
      if (pPStack_2e0 == (Player *)0x0) goto LAB_000c86ba;
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      iVar21 = Player::GetUserID(pPStack_2e0,(void *)0x0);
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      pRVar30 = GameWorld::GetRemotePlayerByUserID(pGStack_2dc,iVar21,(void *)0x0);
      if (pRVar30 == (RemotePlayer *)0x0) goto LAB_000c8686;
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      bVar16 = Player::IsSameTeam((Player *)pRVar30,(Player *)pLStack_2d8,(void *)0x0);
      if (bVar16) goto LAB_000c8686;
    }
    pPVar42 = (PlayerHitPlayerRequest *)0xffffffff;
    if (pPStack_2e0 == (Player *)0x0) goto LAB_000c86ba;
    unaff_r8 = (ProjectileScript *)0xffffffff;
    sVar18 = *(short *)(iStack_2e4 + 0x70);
    pPVar43 = (PenerateHitInfo *)(int)sVar18;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    puVar45 = (undefined4 *)Player::GetUserID(pPStack_2e0,(void *)0x0);
    bVar1 = *(byte *)(iStack_2e4 + 0x44);
    pDVar47 = (DamageProperty *)(uint)bVar1;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pPVar42 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    PlayerHitPlayerRequest::_ctor(pPVar42,sVar18,(int)puVar45,false,bVar1,(void *)0x0);
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar26 == (GameApp *)0x0) goto LAB_000c86ba;
    pPVar43 = (PenerateHitInfo *)0xffffffff;
    pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pNVar34 = GameApp::GetNetworkManager(pGVar26,(void *)0x0);
    if (pNVar34 != (NetworkManager *)0x0) {
      pPStack_2d0 = (PlayerHitPlayerRequest *)0xffffffff;
      NetworkManager::SendRequest(pNVar34,pPVar42,(void *)0x0);
LAB_000c8686:
      uVar17 = __Unwind_SjLj_Unregister(auStack_2d4);
      return (bool)uVar17;
    }
  }
  pPStack_2d0 = (PlayerHitPlayerRequest *)pPVar43;
  func_0x00e899f0();
  pUStack_3dc = (UnityEngine_GameObject *)((uint)puVar45 >> 7);
  pCStack_3d8 = (CMIGift *)(extraout_r3_02 << 4);
  uStack_344 = 1.150428e-39;
  puStack_3ac = auStack_3d4 + -0x5c;
  pPVar43 = (PenerateHitInfo *)(uint)bRam0141cadc;
  pEStack_3bc = (Enemy *)PTR____gxx_personality_sj0_0127c070;
  pPStack_3b8 = (Player *)&UNK_01258bcc;
  puStack_3b0 = &UNK_000c892f;
  pCStack_3b4 = (CMIGift *)&pppuStack_348;
  pppuStack_348 = &ppuStack_248;
  __Unwind_SjLj_Register(auStack_3d4);
  if (pPVar43 == (PenerateHitInfo *)0x0) {
    pPVar43 = (PenerateHitInfo *)0xffffffff;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar19;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar19;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar19;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar19;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar19;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar19;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar19;
    bRam0141cadc = 1;
  }
  puVar7 = PTR_DAT_0127cb14;
  pvStack_3f0 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_3ec = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_3e8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_15 = (ProjectileScript *)&pvStack_3f4;
  pvStack_3f4 = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    func_0x00e97f1c();
  }
  pPStack_3d0 = (ProjectileScript *)0xffffffff;
  pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar26 == (GameApp *)0x0) {
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b06:
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b10:
    pPStack_3d0 = __this_15;
    func_0x00e899f0();
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    func_0x00085808(unaff_r8);
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    GameApp::GetGameWorld(pGVar26,(void *)0x0);
    if (pCStack_3d8 == (CMIGift *)0x0) goto LAB_000c8acc;
    pvVar23 = pUStack_3dc[0xb].m_UnityRuntimeReferenceData.cachedPtr;
    if (pvVar23 == (void *)0x0) goto LAB_000c8b06;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator(&pvStack_404,pvVar23);
    puVar5 = PTR_DAT_0127d1c4;
    puVar4 = PTR_DAT_0127d178;
    pvStack_3f4 = pvStack_404;
    pvStack_3f0 = pvStack_400;
    iStack_3ec = iStack_3fc;
    pvStack_3e8 = pvStack_3f8;
    do {
      pPStack_3d0 = (ProjectileScript *)0x3;
      bVar16 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                         (&pvStack_3f4,*(void **)puVar4);
      if (!bVar16) {
        pPVar43 = (PenerateHitInfo *)0x0;
        break;
      }
      pPStack_3d0 = (ProjectileScript *)0x4;
      pPVar43 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                          (&pvStack_3f4,*(void **)puVar5);
      pPStack_3d0 = (ProjectileScript *)0x1;
      iVar21 = CMIGift::GetId(pCStack_3d8,(void *)0x0);
      if (pPVar43 == (PenerateHitInfo *)0x0) {
        pPStack_3d0 = (ProjectileScript *)0x2;
        iVar21 = func_0x00e899f0();
      }
    } while (iVar21 != pPVar43->enemyID);
    pDVar47 = (DamageProperty *)0x1;
    unaff_r8 = (ProjectileScript *)0x0;
    __this_15 = (ProjectileScript *)0xffffffff;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar21 == 0) goto LAB_000c8b10;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    func_0x00e97d9c(&pUStack_3e4,0,*(undefined4 *)PTR_DAT_0127c314);
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    (*pUStack_3e0->klass)(pUStack_3e4);
    if (pPVar43 == (PenerateHitInfo *)0x0) {
      __this_15 = (ProjectileScript *)0xffffffff;
      pvVar23 = pUStack_3dc[0xb].m_UnityRuntimeReferenceData.cachedPtr;
      pPStack_3d0 = (ProjectileScript *)0xffffffff;
      unaff_r8 = (ProjectileScript *)CMIGift::GetId(pCStack_3d8,(void *)0x0);
      pPStack_3d0 = (ProjectileScript *)0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pPStack_3d0 = (ProjectileScript *)0xffffffff;
      pPVar43 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      pPStack_3d0 = (ProjectileScript *)0xffffffff;
      System.Object::_ctor(pPVar43,(void *)0x0);
      pPVar43->enemyID = (int)unaff_r8;
      pPVar43->lastHitTime = extraout_r0_02;
      if (pvVar23 == (void *)0x0) goto LAB_000c8b10;
      pPStack_3d0 = (ProjectileScript *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (pvVar23,pPVar43,*(void **)PTR_DAT_0127d26c);
    }
    else {
      pPStack_3d0 = (ProjectileScript *)0xffffffff;
      bVar16 = PenerateHitInfo::CouldHit(pPVar43,method_01);
      if (!bVar16) goto LAB_000c8acc;
    }
    unaff_r8 = (ProjectileScript *)0xffffffff;
    sVar18 = *(short *)&pUStack_3dc[7].klass;
    pPVar43 = (PenerateHitInfo *)(int)sVar18;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    __this_15 = (ProjectileScript *)CMIGift::GetId(pCStack_3d8,(void *)0x0);
    bVar1 = *(byte *)&pUStack_3dc[4].monitor;
    pDVar47 = (DamageProperty *)(uint)bVar1;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    __this_09 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    PlayerHitItemRequest::_ctor(__this_09,sVar18,(int)__this_15,false,bVar1,(void *)0x0);
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      pPStack_3d0 = (ProjectileScript *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar26 == (GameApp *)0x0) goto LAB_000c8b06;
    pPVar43 = (PenerateHitInfo *)0xffffffff;
    pPStack_3d0 = (ProjectileScript *)0xffffffff;
    pNVar34 = GameApp::GetNetworkManager(pGVar26,(void *)0x0);
    if (pNVar34 != (NetworkManager *)0x0) {
      pPStack_3d0 = (ProjectileScript *)0xffffffff;
      NetworkManager::SendRequest(pNVar34,__this_09,(void *)0x0);
LAB_000c8acc:
      uVar17 = __Unwind_SjLj_Unregister(auStack_3d4);
      return (bool)uVar17;
    }
  }
  pPStack_3d0 = (ProjectileScript *)pPVar43;
  pPStack_4dc = (ProjectileScript *)func_0x00e899f0();
  cVar15 = cRam0141cac8;
  __this_12 = (ProjectileScript *)(extraout_r3_03 * 0x10);
  uStack_434 = (void *)0xc8b33;
  puStack_49c = auStack_6a0 + -0x60;
  __this_14 = (Enemy *)0x141cac8;
  puStack_4ac = PTR____gxx_personality_sj0_0127c070;
  puStack_4a8 = &UNK_01258be0;
  puStack_4a0 = &UNK_000c96ab;
  ppCStack_4a4 = &pCStack_438;
  pCStack_438 = (CMIGift *)&pppuStack_348;
  __Unwind_SjLj_Register(auStack_4c4);
  if (cVar15 == '\0') {
    __this_15 = (ProjectileScript *)0xffffffff;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x618);
    *(undefined4 *)PTR_DAT_0127d4b4 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x62c);
    *(undefined4 *)PTR_DAT_0127d504 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x62d);
    *(undefined4 *)PTR_DAT_0127d508 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar19;
    pEStack_4c0 = (Enemy *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar19;
    cRam0141cac8 = '\x01';
  }
  UStack_538.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_538.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_538.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pTStack_4f4 = (Timer *)0x0;
  pvStack_50c = (void *)0x0;
  fStack_4f8 = 0.0;
  UStack_538.m_Normal.y = 0.0;
  pPStack_540 = (PVPRewardInfo *)0x0;
  pVStack_544 = (VSBattleInformation *)0x0;
  pPStack_4fc = (ProjectileScript *)0x0;
  UStack_538.m_Point.x = 0.0;
  uStack_53c._0_1_ = false;
  uStack_53c._1_3_ = 0;
  UStack_538.m_Normal.z = UStack_538.m_Point.y;
  UStack_538.m_FaceID = (int)UStack_538.m_Point.z;
  UStack_538.m_Distance = UStack_538.m_Normal.x;
  UStack_538.m_UV.x = UStack_538.m_Point.y;
  UStack_538.m_UV.y = UStack_538.m_Point.z;
  UStack_538.m_Collider = (UnityEngine_Collider *)UStack_538.m_Normal.x;
  pUStack_508 = (UnityEngine_GameObject *)UStack_538.m_Point.y;
  pLStack_504 = (LocalPlayer *)UStack_538.m_Point.z;
  pUStack_500 = (UnityEngine_GameObject *)UStack_538.m_Normal.x;
  pUStack_4f0 = (UnityEngine_GameObject *)UStack_538.m_Point.y;
  pLStack_4ec = (LocalPlayer *)UStack_538.m_Point.z;
  pUStack_4e8 = (UnityEngine_GameObject *)UStack_538.m_Normal.x;
  if (pPStack_4dc->destroyed != false) goto LAB_000ca068;
  pDVar37 = pDVar47;
  pPVar36 = __this_12;
  if ((void *)pPStack_4dc->gunType == (void *)0xa || (void *)pPStack_4dc->gunType == (void *)0x28) {
    pGVar27 = (GameWorld *)0xffffffff;
    pEStack_4c0 = (Enemy *)0xffffffff;
    __this_14 = (Enemy *)0x0;
    pUVar20 = UnityEngine.Component::get_transform((UnityEngine_Component *)pPStack_4dc,(void *)0x0)
    ;
    if (pUVar20 != (UnityEngine_Transform *)0x0) {
      pEStack_4c0 = (Enemy *)0xffffffff;
      UVar49 = UnityEngine.Transform::get_localScale
                         ((UnityEngine_Transform *)(auStack_55c + 0xc),pUVar20);
      __this_15 = pPStack_4dc;
      pPStack_4dc->explodeRadius = (float)auStack_55c._12_4_;
      pEStack_4c0 = (Enemy *)0xffffffff;
      UnityEngine.Mathf::Clamp
                ((void *)0x0,(float)auStack_55c._12_4_,UVar49.y,UVar49.z,(void *)auStack_55c._12_4_)
      ;
      __this_15->explodeRadius = (float)extraout_r0_03;
      goto LAB_000c8e24;
    }
LAB_000ca0a6:
    pEStack_4c0 = (Enemy *)pGVar27;
    func_0x00e899f0();
LAB_000ca0ac:
    pEStack_4c0 = (Enemy *)__this_15;
    func_0x00e899f0();
  }
  else {
LAB_000c8e24:
    puVar7 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pEStack_4c0 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar27 = (GameWorld *)0xffffffff;
    pEStack_4c0 = (Enemy *)0xffffffff;
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar26 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_4c0 = (Enemy *)0xffffffff;
    pGStack_4d8 = GameApp::GetGameWorld(pGVar26,(void *)0x0);
    if (pGStack_4d8 == (GameWorld *)0x0) goto LAB_000ca09c;
    pGVar27 = (GameWorld *)0xffffffff;
    pEStack_4c0 = (Enemy *)0xffffffff;
    GameWorld::GetPlayer(pGStack_4d8,(void *)0x0);
    pEStack_4c0 = (Enemy *)0xffffffff;
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar26 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_4c0 = (Enemy *)0xffffffff;
    pGVar31 = GameApp::GetGameMode(pGVar26,(void *)0x0);
    if (pGVar31 == (GameMode *)0x0) {
LAB_000ca09c:
      pEStack_4c0 = (Enemy *)0xffffffff;
      func_0x00e899f0();
      pDVar37 = pDVar47;
      pPVar36 = __this_12;
      goto LAB_000ca0a6;
    }
    pEStack_4c0 = (Enemy *)0xffffffff;
    bVar16 = GameMode::IsVSMode(pGVar31,(void *)0x0);
    if ((bVar16) && (pPStack_4dc->isLocal != false)) {
      if (__this_12 == (ProjectileScript *)0x0) goto LAB_000ca09c;
      pGVar27 = (GameWorld *)0xffffffff;
      pEStack_4c0 = (Enemy *)0xffffffff;
      pUVar35 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_12,(void *)0x0);
      if (pUVar35 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
      pEStack_4c0 = (Enemy *)0xffffffff;
      __this_14 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
      pGVar27 = (GameWorld *)PTR_DAT_0127cc1c;
      iVar21 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        pEStack_4c0 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar21 = *(int *)pGVar27;
      }
      if (__this_14 == *(Enemy **)(*(int *)(iVar21 + 0x50) + 0x14)) goto LAB_000ca068;
    }
    pvVar23 = (void *)pPStack_4dc->gunType;
    if (pvVar23 == (void *)0x3 || pvVar23 == (void *)0xe) {
      pSStack_6b0 = *(System_String **)PTR_DAT_0127d534;
    }
    else {
      puVar45 = (undefined4 *)PTR_DAT_0127d4b4;
      if (pvVar23 == (void *)0x13) {
        puVar45 = (undefined4 *)PTR_DAT_0127d504;
      }
      if (pvVar23 == (void *)0x15) {
        puVar45 = (undefined4 *)PTR_DAT_0127d508;
      }
      pSStack_6b0 = (System_String *)*puVar45;
      if (pvVar23 == (void *)0x10) {
        pEStack_4c0 = (Enemy *)0xffffffff;
        pDVar37 = (DamageProperty *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d530,(void *)0x0);
        pDVar47 = (DamageProperty *)0x0;
        if ((pDVar37 != (DamageProperty *)0x0) && (pDVar37->klass == *(void **)PTR_DAT_0127c750)) {
          pDVar47 = pDVar37;
        }
        unaff_r8 = __this_12;
        if ((ThirdPersonStandardCameraScript *)pPStack_4dc->proTransform ==
            (ThirdPersonStandardCameraScript *)0x0) goto LAB_000ca09c;
        pEStack_4c0 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_55c,
                   (ThirdPersonStandardCameraScript *)pPStack_4dc->proTransform);
        pEStack_4c0 = (Enemy *)0xffffffff;
        UVar53 = UnityEngine.Quaternion::get_identity
                           (&UStack_578.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pEStack_4c0 = (Enemy *)0xffffffff;
        rotation_01.x = UVar53.w;
        rotation_01.y = (float)extraout_s4_05;
        rotation_01.w = (float)extraout_s6_01;
        rotation_01.z = (float)extraout_s5_05;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)pDVar47,UVar53._0_12_,rotation_01,
                   (void *)auStack_55c._0_4_);
        pGVar27 = pGStack_564;
        __this_14 = (Enemy *)auStack_55c._8_4_;
        __this_15 = pPStack_560;
      }
    }
    if (pPStack_4dc->isReflecting != false) {
      if (__this_12 != (ProjectileScript *)0x0) {
        pGVar27 = (GameWorld *)0xffffffff;
        pEStack_4c0 = (Enemy *)0xffffffff;
        pUVar35 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_12,(void *)0x0);
        pDVar37 = pDVar47;
        if (pUVar35 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_4c0 = (Enemy *)0xffffffff;
        __this_15 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
        pGVar27 = (GameWorld *)PTR_DAT_0127cc1c;
        iVar21 = *(int *)PTR_DAT_0127cc1c;
        pvVar23 = (void *)(uint)*(byte *)(iVar21 + 0xad);
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
           (pvVar23 = *(void **)(iVar21 + 0x60), pvVar23 == (void *)0x0)) {
          pEStack_4c0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar21 = *(int *)pGVar27;
          pvVar23 = extraout_r1;
        }
        if (__this_15 != *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 4)) {
          __this_14 = (Enemy *)0xffffffff;
          pEStack_4c0 = (Enemy *)0xffffffff;
          pUVar35 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_12,(void *)0x0);
          unaff_r8 = __this_12;
          if (pUVar35 != (UnityEngine_GameObject *)0x0) {
            pEStack_4c0 = (Enemy *)0xffffffff;
            pPVar36 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
            iVar21 = *(int *)pGVar27;
            if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
              pEStack_4c0 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar21 = *(int *)pGVar27;
            }
            __this_14 = (Enemy *)0xffffffff;
            pDVar47 = (DamageProperty *)0x0;
            __this_15 = *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x10);
            pEStack_4c0 = (Enemy *)0xffffffff;
            pUVar35 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_12,(void *)0x0);
            pDVar37 = pDVar47;
            if (pUVar35 != (UnityEngine_GameObject *)0x0) {
              pEStack_4c0 = (Enemy *)0xffffffff;
              pvVar22 = (void *)UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
              pvVar23 = *(void **)(*(int *)(*(int *)pGVar27 + 0x50) + 8);
              if (pvVar22 != pvVar23 && pPVar36 != __this_15) goto LAB_000c90c0;
              goto LAB_000c900e;
            }
          }
          goto LAB_000ca0b2;
        }
LAB_000c900e:
        pEStack_4c0 = (Enemy *)0xffffffff;
        bVar16 = ReflectBack(pPStack_4dc,pvVar23);
        if (bVar16) goto LAB_000ca068;
        pEStack_4c0 = (Enemy *)0xffffffff;
        pDVar37 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_6b0,(void *)0x0)
        ;
        pDVar47 = (DamageProperty *)0x0;
        if ((pDVar37 != (DamageProperty *)0x0) && (pDVar37->klass == *(void **)PTR_DAT_0127c750)) {
          pDVar47 = pDVar37;
        }
        pGVar27 = (GameWorld *)0xffffffff;
        unaff_r8 = __this_12;
        if ((ThirdPersonStandardCameraScript *)pPStack_4dc->proTransform !=
            (ThirdPersonStandardCameraScript *)0x0) {
          pEStack_4c0 = (Enemy *)0xffffffff;
          UnityEngine.Transform::get_position
                    (&UStack_578,(ThirdPersonStandardCameraScript *)pPStack_4dc->proTransform);
          pEStack_4c0 = (Enemy *)0xffffffff;
          UVar53 = UnityEngine.Quaternion::get_identity
                             (&UStack_594.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          pEStack_4c0 = (Enemy *)0xffffffff;
          rotation.x = UVar53.w;
          rotation.y = (float)extraout_s4_03;
          rotation.w = (float)extraout_s6;
          rotation.z = (float)extraout_s5_03;
          UnityEngine.Object::Instantiate
                    ((void *)0x0,(UnityEngine_Object *)pDVar47,UVar53._0_12_,rotation,
                     UStack_578.klass);
          pEStack_4c0 = (Enemy *)0xffffffff;
          pUVar35 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pPStack_4dc,(void *)0x0);
          pEStack_4c0 = (Enemy *)0xffffffff;
          UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar35,(void *)0x0);
          pDVar47 = (DamageProperty *)0x1;
          pPStack_4dc->destroyed = true;
          pGVar27 = (GameWorld *)UStack_578.m_UnityRuntimeReferenceData.instanceID;
          __this_14 = pEStack_580;
          __this_15 = pPStack_57c;
          goto LAB_000c90c0;
        }
      }
      goto LAB_000ca09c;
    }
    pDVar47 = (DamageProperty *)0x0;
LAB_000c90c0:
    if (pPStack_4dc->NeedReflectTime == 0) {
LAB_000c9248:
      cStack_4d4 = (char)pDVar47;
      if (pPStack_4dc->isPenerating == false) {
        pEStack_4c0 = (Enemy *)0xffffffff;
        pDVar37 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_6b0,(void *)0x0)
        ;
        pDVar47 = (DamageProperty *)0x0;
        if ((pDVar37 != (DamageProperty *)0x0) && (pDVar37->klass == *(void **)PTR_DAT_0127c750)) {
          pDVar47 = pDVar37;
        }
        unaff_r8 = __this_12;
        if ((ThirdPersonStandardCameraScript *)pPStack_4dc->proTransform ==
            (ThirdPersonStandardCameraScript *)0x0) goto LAB_000ca09c;
        pEStack_4c0 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_5d0 + 0x20),
                   (ThirdPersonStandardCameraScript *)pPStack_4dc->proTransform);
        pEStack_4c0 = (Enemy *)0xffffffff;
        UVar53 = UnityEngine.Quaternion::get_identity(auStack_5d0 + 0x10,(void *)0x0);
        pEStack_4c0 = (Enemy *)0xffffffff;
        rotation_02.x = UVar53.w;
        rotation_02.y = (float)extraout_s4_06;
        rotation_02.w = (float)extraout_s6_02;
        rotation_02.z = (float)extraout_s5_06;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)pDVar47,UVar53._0_12_,rotation_02,
                   (void *)auStack_5d0._32_4_);
        pEStack_4c0 = (Enemy *)0xffffffff;
        pUVar35 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_4dc,(void *)0x0);
        pEStack_4c0 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar35,(void *)0x0);
        pPStack_4dc->destroyed = true;
      }
      else if (pPStack_4dc->isReflecting == false) {
        if (__this_12 == (ProjectileScript *)0x0) goto LAB_000ca09c;
        pGVar27 = (GameWorld *)0xffffffff;
        pEStack_4c0 = (Enemy *)0xffffffff;
        pUVar35 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_12,(void *)0x0);
        pDVar37 = pDVar47;
        pPVar36 = __this_12;
        if (pUVar35 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_4c0 = (Enemy *)0xffffffff;
        __this_14 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
        __this_15 = (ProjectileScript *)PTR_DAT_0127cc1c;
        iVar21 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
          pEStack_4c0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar21 = *(int *)__this_15;
        }
        if (__this_14 != *(Enemy **)(*(int *)(iVar21 + 0x50) + 4)) {
          pGVar27 = (GameWorld *)0xffffffff;
          pEStack_4c0 = (Enemy *)0xffffffff;
          pUVar35 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_12,(void *)0x0);
          if (pUVar35 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
          pEStack_4c0 = (Enemy *)0xffffffff;
          __this_14 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
          iVar21 = *(int *)__this_15;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            pEStack_4c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar21 = *(int *)__this_15;
          }
          if (__this_14 != *(Enemy **)(*(int *)(iVar21 + 0x50) + 0x10)) {
            pGVar27 = (GameWorld *)0xffffffff;
            pEStack_4c0 = (Enemy *)0xffffffff;
            pUVar35 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_12,(void *)0x0);
            if (pUVar35 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
            pEStack_4c0 = (Enemy *)0xffffffff;
            iVar21 = UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
            iVar29 = *(int *)__this_15;
            if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
              pEStack_4c0 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar29 = *(int *)__this_15;
            }
            if (iVar21 != *(int *)(*(int *)(iVar29 + 0x50) + 8)) goto LAB_000c94be;
          }
        }
        pEStack_4c0 = (Enemy *)0xffffffff;
        pUVar35 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_4dc,(void *)0x0);
        pEStack_4c0 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar35,(void *)0x0);
        pPStack_4dc->destroyed = true;
      }
LAB_000c94be:
      __this_15 = (ProjectileScript *)0xffffffff;
      pEStack_4c0 = (Enemy *)0xffffffff;
      pGVar27 = (GameWorld *)0x0;
      __this_14 = (Enemy *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      pEStack_4c0 = (Enemy *)0xffffffff;
      pDStack_4d0 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      pEStack_4c0 = (Enemy *)0xffffffff;
      DamageProperty::_ctor(pDStack_4d0,(void *)0x0);
      unaff_r8 = (ProjectileScript *)&pTStack_4f4;
      pDVar37 = pDVar47;
      pPVar36 = __this_12;
      if (pDStack_4d0 == (DamageProperty *)0x0) goto LAB_000ca0ac;
      pDStack_4d0->damage = (int)pPStack_4dc->damage;
      pGVar27 = (GameWorld *)(uint)((int)__this_14 < 0x50);
      pDStack_4d0->criticalAttack = (int)__this_14 < 0x50;
      pDStack_4d0->isLocal = pPStack_4dc->isLocal;
      pDStack_4d0->wType = (int)pPStack_4dc->gunType;
      if (pPStack_4dc->isPenerating != false) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          pEStack_4c0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar27 = (GameWorld *)0xffffffff;
        pEStack_4c0 = (Enemy *)0xffffffff;
        pEStack_4cc = (Enemy *)Enemy::GetEnemyByCollider
                                         ((void *)0x0,(UnityEngine_Collider *)__this_12,(void *)0x0)
        ;
        if (pEStack_4cc == (Enemy *)0x0) goto LAB_000ca0a6;
        pEStack_4c0 = (Enemy *)0xffffffff;
        pSVar25 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_4cc,(void *)0x0);
        if (pSVar25 == (System_String *)0x0) goto LAB_000ca09c;
        __this_12 = (ProjectileScript *)0xffffffff;
        pEStack_4c0 = (Enemy *)0xffffffff;
        bVar16 = System.String::StartsWith(pSVar25,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
        if (bVar16) {
          if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
            pEStack_4c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          __this_15 = (ProjectileScript *)0xffffffff;
          pEStack_4c0 = (Enemy *)0xffffffff;
          pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pEVar44 = pEStack_4cc;
          pPVar36 = __this_12;
          if (pGVar26 == (GameApp *)0x0) goto LAB_000ca0ac;
          pEStack_4c0 = (Enemy *)0xffffffff;
          pGVar27 = GameApp::GetGameWorld(pGVar26,(void *)0x0);
          pEStack_4c0 = (Enemy *)0xffffffff;
          pSVar25 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar44,(void *)0x0);
          __this_14 = pEVar44;
          if (pGVar27 != (GameWorld *)0x0) {
            pEStack_4c0 = (Enemy *)0xffffffff;
            pEStack_4c8 = GameWorld::GetEnemyByID(pGVar27,pSVar25,(void *)0x0);
            if (pEStack_4c8 == (Enemy *)0x0) goto LAB_000c9850;
            if (pPStack_4dc->penetratingTargets != (void *)0x0) {
              pGVar27 = (GameWorld *)auStack_5d0;
              pEStack_4c0 = (Enemy *)0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (pGVar27,pPStack_4dc->penetratingTargets);
              puVar5 = PTR_DAT_0127d1c4;
              puVar4 = PTR_DAT_0127d178;
              pTStack_4f4 = (Timer *)auStack_5d0._0_4_;
              pUStack_4f0 = (UnityEngine_GameObject *)auStack_5d0._4_4_;
              pLStack_4ec = (LocalPlayer *)auStack_5d0._8_4_;
              pUStack_4e8 = (UnityEngine_GameObject *)auStack_5d0._12_4_;
              do {
                pEStack_4c0 = (Enemy *)0x3;
                bVar16 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pTStack_4f4,*(void **)puVar4);
                if (!bVar16) {
                  __this_14 = (Enemy *)0x0;
                  break;
                }
                pEStack_4c0 = (Enemy *)0x4;
                __this_14 = (Enemy *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>
                                     ::get_Current(&pTStack_4f4,*(void **)puVar5);
                pEStack_4c0 = (Enemy *)0x1;
                sVar18 = Enemy::get_EnemyID(pEStack_4c8,(void *)0x0);
                pUVar35 = (UnityEngine_GameObject *)(int)sVar18;
                if (__this_14 == (Enemy *)0x0) {
                  pEStack_4c0 = (Enemy *)0x2;
                  pUVar35 = (UnityEngine_GameObject *)func_0x00e899f0();
                }
              } while (pUVar35 != __this_14->enemyObject);
              pDVar37 = (DamageProperty *)0x1;
              unaff_r8 = (ProjectileScript *)0x0;
              __this_15 = (ProjectileScript *)0xffffffff;
              UStack_5ec.m_UnityRuntimeReferenceData.cachedPtr = pTStack_4f4;
              pUStack_5dc = pUStack_4f0;
              pLStack_5d8 = pLStack_4ec;
              pUStack_5d4 = pUStack_4e8;
              pEStack_4c0 = (Enemy *)0xffffffff;
              iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
              if (iVar21 != 0) {
                pEStack_4c0 = (Enemy *)0xffffffff;
                func_0x00e97d9c(&pTStack_4e4,0,*(undefined4 *)PTR_DAT_0127c314);
                pEStack_4c0 = (Enemy *)0xffffffff;
                (*pUStack_4e0->klass)(pTStack_4e4);
                pGVar27 = (GameWorld *)0x1;
                if (__this_14 == (Enemy *)0x0) {
                  __this_15 = (ProjectileScript *)0xffffffff;
                  pGVar27 = pPStack_4dc->penetratingTargets;
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  sVar18 = Enemy::get_EnemyID(pEStack_4c8,(void *)0x0);
                  unaff_r8 = (ProjectileScript *)(int)sVar18;
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  __this_14 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  System.Object::_ctor(__this_14,(void *)0x0);
                  __this_14->enemyObject = (UnityEngine_GameObject *)unaff_r8;
                  __this_14->enemyTransform = (UnityEngine_Transform *)extraout_r0_04;
                  pPVar36 = extraout_r0_04;
                  if (pGVar27 == (GameWorld *)0x0) goto LAB_000ca0ac;
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                            (pGVar27,(PenerateHitInfo *)__this_14,*(void **)PTR_DAT_0127d26c);
                }
                else {
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  bVar16 = PenerateHitInfo::CouldHit((PenerateHitInfo *)__this_14,method_02);
                  pDVar47 = pDVar37;
                  if (!bVar16) goto LAB_000c9850;
                }
                __this_15 = (ProjectileScript *)0xffffffff;
                __this_14 = (Enemy *)0xffffffff;
                pEStack_4c0 = (Enemy *)0xffffffff;
                unaff_r8 = (ProjectileScript *)0x0;
                pUVar20 = Enemy::GetTransform(pEStack_4c8,(void *)0x0);
                pDVar47 = pDStack_4d0;
                pPVar36 = (ProjectileScript *)0xffffffff;
                if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca0b2;
                pEStack_4c0 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position(&UStack_5ec,pUVar20);
                pEStack_4c0 = (Enemy *)0xffffffff;
                UVar49 = UnityEngine.Vector3::get_up(auStack_5f8,(void *)0x0);
                pEStack_4c0 = (Enemy *)0xffffffff;
                UVar49 = UnityEngine.Vector3::op_Multiply(auStack_604,UVar49,d_01,(void *)0x0);
                pEStack_4c0 = (Enemy *)0xffffffff;
                b_01.y = (float)extraout_s4_07;
                b_01.x = (float)extraout_s3_03;
                b_01.z = extraout_s5_07;
                UnityEngine.Vector3::op_Addition
                          (&UStack_61c.m_UnityRuntimeReferenceData.cachedPtr,UVar49,b_01,(void *)0x0
                          );
                (pDStack_4d0->hitpoint).z = fStack_608;
                (pDStack_4d0->hitpoint).x = (float)UStack_61c.m_UnityRuntimeReferenceData.cachedPtr;
                (pDStack_4d0->hitpoint).y = fStack_60c;
                pEStack_4c0 = (Enemy *)0xffffffff;
                Enemy::HitEnemy(pEStack_4c8,pDVar47,(void *)0x0);
                __this_15 = pPStack_600;
                goto LAB_000c9850;
              }
              goto LAB_000ca0ac;
            }
          }
        }
        else {
LAB_000c9850:
          __this_12 = (ProjectileScript *)0xffffffff;
          pEStack_4c0 = (Enemy *)0xffffffff;
          iVar21 = UnityEngine.GameObject::get_layer
                             ((UnityEngine_GameObject *)pEStack_4cc,(void *)0x0);
          __this_14 = (Enemy *)PTR_DAT_0127cc1c;
          iVar29 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
            pEStack_4c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar29 = *(int *)__this_14;
          }
          if (iVar21 == *(int *)(*(int *)(iVar29 + 0x50) + 0x24)) {
            pEStack_4c0 = (Enemy *)0xffffffff;
            pSVar25 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_4cc,(void *)0x0);
            pEStack_4c0 = (Enemy *)0xffffffff;
            iVar21 = System.Int32::Parse((void *)0x0,pSVar25,(void *)0x0);
            pEStack_4c0 = (Enemy *)0xffffffff;
            pRVar30 = GameWorld::GetRemotePlayerByUserID(pGStack_4d8,iVar21,(void *)0x0);
            if (pRVar30 != (RemotePlayer *)0x0) {
              pEStack_4c0 = (Enemy *)0xffffffff;
              DoPenetrateDamage(pPStack_4dc,pRVar30,method_03);
            }
          }
          pEStack_4c0 = (Enemy *)0xffffffff;
          pGVar27 = (GameWorld *)
                    UnityEngine.GameObject::get_layer
                              ((UnityEngine_GameObject *)pEStack_4cc,(void *)0x0);
          iVar21 = *(int *)__this_14;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            pEStack_4c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar21 = *(int *)__this_14;
          }
          if (pGVar27 != *(GameWorld **)(*(int *)(iVar21 + 0x50) + 0x40)) goto LAB_000c99be;
          if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
            pEStack_4c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pGVar27 = (GameWorld *)0xffffffff;
          pEStack_4c0 = (Enemy *)0xffffffff;
          pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pDVar37 = pDVar47;
          pPVar36 = __this_12;
          if (pGVar26 == (GameApp *)0x0) goto LAB_000ca0a6;
          pEStack_4c0 = (Enemy *)0xffffffff;
          pGVar31 = GameApp::GetGameMode(pGVar26,(void *)0x0);
          if (pGVar31 != (GameMode *)0x0) {
            pEStack_4c0 = (Enemy *)0xffffffff;
            iVar21 = GameMode::get_ModePlay(pGVar31,(void *)0x0);
            if ((iVar21 == 9) && (pPStack_4dc->isLocal != false)) {
              pEStack_4c0 = (Enemy *)0xffffffff;
              pSVar25 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_4cc,(void *)0x0);
              pEStack_4c0 = (Enemy *)0xffffffff;
              pGVar27 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar25,(void *)0x0);
              if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                pEStack_4c0 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_4c0 = (Enemy *)0xffffffff;
              pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              __this_14 = (Enemy *)0xffffffff;
              if (pGVar26 == (GameApp *)0x0) goto LAB_000ca09c;
              __this_14 = (Enemy *)0xffffffff;
              pEStack_4c0 = (Enemy *)0xffffffff;
              pGVar32 = GameApp::GetGameWorld(pGVar26,(void *)0x0);
              if (pGVar32 == (GameWorld *)0x0) goto LAB_000ca0b2;
              pEStack_4c0 = (Enemy *)0xffffffff;
              pCVar33 = GameWorld::GetGiftWithId(pGVar32,(int)pGVar27,(void *)0x0);
              if (pCVar33 != (CMIGift *)0x0) {
                pEStack_4c0 = (Enemy *)0xffffffff;
                DoGiftDamage(pPStack_4dc,pCVar33,(void *)0xffffffff);
              }
            }
LAB_000c99be:
            if (cStack_4d4 != '\x01') goto LAB_000ca068;
            goto LAB_000c99c8;
          }
        }
        goto LAB_000ca09c;
      }
LAB_000c99c8:
      if (pPStack_4dc->weapon == (Weapon *)0x0) {
LAB_000c9a36:
        if ((ThirdPersonStandardCameraScript *)pPStack_4dc->proTransform !=
            (ThirdPersonStandardCameraScript *)0x0) {
          pEStack_4c0 = (Enemy *)0xffffffff;
          auVar54._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_634 + 0xc),
                          (ThirdPersonStandardCameraScript *)pPStack_4dc->proTransform);
          pDVar47 = (DamageProperty *)PTR_DAT_0127cc1c;
          auVar54._12_4_ = extraout_s3_04;
          iVar21 = *(int *)PTR_DAT_0127cc1c;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                              (CMIGift *)pPStack_4dc->explodeRadius);
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            pEStack_4c0 = (Enemy *)0xffffffff;
            auVar54._0_4_ = func_0x00e97f1c();
            auVar54._4_12_ = extraout_var_00;
            iVar21 = *(int *)pDVar47;
          }
          uVar39 = *(uint *)(*(int *)(iVar21 + 0x50) + 0x40);
          pEStack_4c0 = (Enemy *)0xffffffff;
          __this_15 = (ProjectileScript *)(1 << (*(uint *)(*(int *)(iVar21 + 0x50) + 0xc) & 0x1f));
          pvVar23 = UnityEngine.Physics::OverlapSphere
                              ((void *)0x0,auVar54._0_12_,auVar54._12_4_,auStack_634._12_4_,
                               pvStack_624);
          pDVar37 = pDStack_4d0;
          puVar8 = PTR_DAT_0127d374;
          puVar6 = PTR_DAT_0127d268;
          puVar5 = PTR_DAT_0127cf98;
          puVar4 = PTR_DAT_0127cac4;
          pGVar27 = (GameWorld *)(1 << (uVar39 & 0x1f) | (uint)__this_15);
          __this_14 = (Enemy *)0x0;
          if (pvVar23 != (void *)0x0) {
            pUVar41 = &pDStack_4d0->hitpoint;
            pGVar32 = (GameWorld *)0x0;
            while( true ) {
              __this_12 = (ProjectileScript *)0xffffffff;
              if ((int)*(GameWorld **)((int)pvVar23 + 0xc) <= (int)pGVar32) break;
              if (*(GameWorld **)((int)pvVar23 + 0xc) <= pGVar32) {
                pEStack_4c0 = (Enemy *)0xffffffff;
                func_0x00e89b48();
                pEStack_4c0 = (Enemy *)0xffffffff;
                func_0x00e89944();
              }
              pEVar44 = *(Enemy **)((int)pvVar23 + (int)pGVar32 * 4 + 0x10);
              pEStack_4c0 = (Enemy *)0xffffffff;
              pUVar20 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPStack_4dc,(void *)0x0);
              pGVar27 = pGVar32;
              __this_14 = pEVar44;
              if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_4c0 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_634,pUVar20);
              if (pEVar44 == (Enemy *)0x0) goto LAB_000ca09c;
              pEStack_4c0 = (Enemy *)0xffffffff;
              pUVar20 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar44,(void *)0x0);
              pPVar36 = pPStack_4dc;
              if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_4c0 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_64c + 0xc),pUVar20);
              pEStack_4c0 = (Enemy *)0xffffffff;
              pUVar20 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar36,(void *)0x0);
              pPVar38 = pPStack_4dc;
              __this_15 = pPVar36;
              if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_4c0 = (Enemy *)0xffffffff;
              UVar49 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_64c,pUVar20);
              __this_15 = (ProjectileScript *)0x0;
              pEStack_4c0 = (Enemy *)0xffffffff;
              b_02.y = (float)extraout_s4_08;
              b_02.x = (float)extraout_s3_05;
              b_02.z = extraout_s5_08;
              UVar49 = UnityEngine.Vector3::op_Subtraction(&pvStack_658,UVar49,b_02,(void *)0x0);
              pGVar27 = pGStack_650;
              __this_14 = pEStack_654;
              pEStack_4c0 = (Enemy *)0xffffffff;
              __this_02.m_Direction.z = (float)pEStack_654;
              __this_02.m_Direction.y = (float)pvStack_658;
              __this_02.m_Origin.y = (float)auStack_634._0_4_;
              __this_02.m_Origin.x = (float)&pvStack_50c;
              __this_02.m_Origin.z = (float)auStack_634._4_4_;
              __this_02.m_Direction.x = (float)auStack_634._8_4_;
              direction.y = (float)b_02.y;
              direction.x = (float)extraout_s3_06;
              direction.z = b_02.z;
              UnityEngine.Ray::_ctor(__this_02,UVar49,direction,pGStack_650);
              pEStack_4c0 = (Enemy *)0xffffffff;
              pUVar20 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar38,(void *)0x0);
              unaff_r8 = pPVar38;
              if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_4c0 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_670 + 0xc),pUVar20);
              pEStack_4c0 = (Enemy *)0xffffffff;
              pUVar20 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar44,(void *)0x0);
              if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_4c0 = (Enemy *)0xffffffff;
              UVar49 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_670,pUVar20);
              pEStack_4c0 = (Enemy *)0xffffffff;
              b_03.y = (float)extraout_s4_09;
              b_03.x = (float)extraout_s3_07;
              b_03.z = extraout_s5_09;
              UVar49 = UnityEngine.Vector3::op_Subtraction
                                 (&UStack_688.m_UnityRuntimeReferenceData.cachedPtr,UVar49,b_03,
                                  (void *)0x0);
              uStack_53c._0_1_ = bStack_674;
              uStack_53c._1_3_ = uStack_673;
              pVStack_544 = UStack_688.m_UnityRuntimeReferenceData.cachedPtr;
              pPStack_540 = pPStack_678;
              pEStack_4c0 = (Enemy *)0xffffffff;
              UnityEngine.Vector3::get_sqrMagnitude(UVar49,&pVStack_544);
              fVar65 = fStack_4f8;
              pPVar36 = pPStack_4fc;
              pUVar35 = pUStack_500;
              iVar21 = *(int *)pDVar47;
              ray_00.m_Origin.y = (float)pUStack_508;
              ray_00.m_Origin.x = (float)pvStack_50c;
              ray_00.m_Origin.z = (float)pLStack_504;
              if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
                 (unaff_r8 = pPVar36, *(int *)(iVar21 + 0x60) == 0)) {
                pEStack_4c0 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
                iVar21 = *(int *)pDVar47;
              }
              iVar21 = *(int *)(iVar21 + 0x50);
              fVar48 = SQRT(extraout_r0_05);
              pEStack_4c0 = (Enemy *)0xffffffff;
              uVar19 = 0;
              pUVar63 = &UStack_538;
              __this_15 = (ProjectileScript *)0x1;
              __this_12 = (ProjectileScript *)0xffffffff;
              pGVar27 = (GameWorld *)
                        (1 << (*(uint *)(iVar21 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar21 + 4) & 0x1f));
              __this_14 = (Enemy *)(1 << (*(uint *)(iVar21 + 0xc) & 0x1f) | (uint)pGVar27);
              pvVar22 = (void *)(1 << (*(uint *)(iVar21 + 0x40) & 0x1f) | (uint)__this_14);
              ray_00.m_Direction.y = (float)pPVar36;
              ray_00.m_Direction.x = (float)pUVar35;
              ray_00.m_Direction.z = fVar65;
              bVar16 = UnityEngine.Physics::Raycast
                                 ((void *)0x0,ray_00,pUVar63,fVar48,(int)fVar48,pvVar22);
              if (bVar16) {
                pEStack_4c0 = (Enemy *)0xffffffff;
                __this_03.m_Normal.z = (float)pPVar36;
                __this_03.m_Normal.y = (float)pUVar35;
                __this_03.m_FaceID = (int)fVar65;
                __this_03.m_Distance = (float)pUVar63;
                __this_03.m_UV.x = fVar48;
                __this_03.m_UV.y = (float)pvVar22;
                __this_03.m_Collider = (UnityEngine_Collider *)uVar19;
                __this_03.m_Point.y = 0.0;
                __this_03.m_Point.x = (float)&UStack_538;
                __this_03.m_Normal.x = (float)extraout_r3_04;
                __this_03.m_Point.z = (float)extraout_r2_00;
                pUVar40 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffff91c);
                if (pUVar40 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_4c0 = (Enemy *)0xffffffff;
                __this_10 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar40,(void *)0x0);
                if (__this_10 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_4c0 = (Enemy *)0xffffffff;
                __this_15 = (ProjectileScript *)
                            UnityEngine.GameObject::get_layer(__this_10,(void *)0x0);
                iVar21 = *(int *)pDVar47;
                uVar67 = extraout_r2_01;
                uVar66 = extraout_r3_05;
                if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar21 = *(int *)pDVar47;
                  uVar67 = extraout_r2_02;
                  uVar66 = extraout_r3_06;
                }
                if (__this_15 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0xc))
                goto LAB_000c9db2;
                pEStack_4c0 = (Enemy *)0xffffffff;
                __this_04.m_Normal.z = (float)pPVar36;
                __this_04.m_Normal.y = (float)pUVar35;
                __this_04.m_FaceID = (int)fVar65;
                __this_04.m_Distance = (float)pUVar63;
                __this_04.m_UV.x = fVar48;
                __this_04.m_UV.y = (float)pvVar22;
                __this_04.m_Collider = (UnityEngine_Collider *)uVar19;
                __this_04.m_Point.y = 0.0;
                __this_04.m_Point.x = (float)&UStack_538;
                __this_04.m_Normal.x = (float)uVar66;
                __this_04.m_Point.z = (float)uVar67;
                pUVar40 = UnityEngine.RaycastHit::get_collider(__this_04,in_stack_fffff91c);
                if (pUVar40 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_4c0 = (Enemy *)0xffffffff;
                pUVar35 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar40,(void *)0x0);
                if (pUVar35 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_4c0 = (Enemy *)0xffffffff;
                __this_15 = (ProjectileScript *)
                            UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
                iVar21 = *(int *)pDVar47;
                if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar21 = *(int *)pDVar47;
                }
                if (__this_15 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x40))
                goto LAB_000c9db2;
              }
              else {
LAB_000c9db2:
                if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                }
                pEStack_4c0 = (Enemy *)0xffffffff;
                __this_14 = (Enemy *)Enemy::GetEnemyByCollider
                                               ((void *)0x0,(UnityEngine_Collider *)pEVar44,
                                                (void *)0x0);
                if (__this_14 == (Enemy *)0x0) goto LAB_000ca09c;
                pEStack_4c0 = (Enemy *)0xffffffff;
                pSVar25 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_14,(void *)0x0);
                if (pSVar25 == (System_String *)0x0) goto LAB_000ca09c;
                pEStack_4c0 = (Enemy *)0xffffffff;
                bVar16 = System.String::StartsWith(pSVar25,*(System_String **)puVar5,(void *)0x0);
                if (bVar16) {
                  if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                    pEStack_4c0 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar26 == (GameApp *)0x0) goto LAB_000ca09c;
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  __this_15 = (ProjectileScript *)GameApp::GetGameWorld(pGVar26,(void *)0x0);
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  pSVar25 = UnityEngine.Object::get_name
                                      ((UnityEngine_Object *)__this_14,(void *)0x0);
                  if (__this_15 == (ProjectileScript *)0x0) goto LAB_000ca09c;
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  __this_14 = GameWorld::GetEnemyByID((GameWorld *)__this_15,pSVar25,(void *)0x0);
                  if (__this_14 != (Enemy *)0x0) {
                    if (pPStack_4dc->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                    pEStack_4c0 = (Enemy *)0xffffffff;
                    func_0x00e97d5c(&pTStack_4e4,8);
                    pEStack_4c0 = (Enemy *)0xffffffff;
                    iVar21 = (*pUStack_4e0->klass)(pTStack_4e4,__this_14);
                    if (iVar21 == 0) {
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      pUVar20 = Enemy::GetTransform(__this_14,(void *)0x0);
                      pDVar46 = pDStack_4d0;
                      if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      UnityEngine.Transform::get_position(&UStack_688,pUVar20);
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      UVar49 = UnityEngine.Vector3::get_up(auStack_694,(void *)0x0);
                      unaff_r8 = (ProjectileScript *)0xffffffff;
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      UVar49 = UnityEngine.Vector3::op_Multiply(auStack_6a0,UVar49,d_02,(void *)0x0)
                      ;
                      __this_15 = pPStack_698;
                      pGVar27 = pGStack_69c;
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      __this_12 = (ProjectileScript *)0xffffffff;
                      b_04.y = (float)extraout_s4_10;
                      b_04.x = (float)extraout_s3_08;
                      b_04.z = extraout_s5_10;
                      UnityEngine.Vector3::op_Addition(&fStack_6ac,UVar49,b_04,(void *)0x0);
                      (pDVar37->hitpoint).z = fStack_6a4;
                      pUVar41->x = fStack_6ac;
                      (pDVar37->hitpoint).y = fStack_6a8;
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      Enemy::HitEnemy(__this_14,pDVar46,(void *)0x0);
                      if (pPStack_4dc->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (pPStack_4dc->enemyhitSet,(PenerateHitInfo *)__this_14,
                                 *(void **)puVar6);
                    }
                  }
                }
                else {
                  pEStack_4c0 = (Enemy *)0xffffffff;
                  __this_15 = (ProjectileScript *)
                              UnityEngine.GameObject::get_layer
                                        ((UnityEngine_GameObject *)__this_14,(void *)0x0);
                  iVar21 = *(int *)pDVar47;
                  if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                    pEStack_4c0 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                    iVar21 = *(int *)pDVar47;
                  }
                  if (__this_15 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x40)) {
                    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    pEStack_4c0 = (Enemy *)0xffffffff;
                    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar26 == (GameApp *)0x0) goto LAB_000ca09c;
                    pEStack_4c0 = (Enemy *)0xffffffff;
                    pGVar31 = GameApp::GetGameMode(pGVar26,(void *)0x0);
                    if (pGVar31 == (GameMode *)0x0) goto LAB_000ca09c;
                    pEStack_4c0 = (Enemy *)0xffffffff;
                    iVar21 = GameMode::get_ModePlay(pGVar31,(void *)0x0);
                    if ((iVar21 == 9) && (pPStack_4dc->isLocal != false)) {
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      pSVar25 = UnityEngine.Object::get_name
                                          ((UnityEngine_Object *)__this_14,(void *)0x0);
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      __this_15 = (ProjectileScript *)
                                  CMIGift::GetIdByName((void *)0x0,pSVar25,(void *)0x0);
                      sVar18 = *(short *)&pPStack_4dc->damage;
                      __this_14 = (Enemy *)(int)sVar18;
                      bVar1 = *(byte *)&pPStack_4dc->gunType;
                      pGVar27 = (GameWorld *)(uint)bVar1;
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      unaff_r8 = (ProjectileScript *)func_0x00e919f4(*(undefined4 *)puVar8);
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      PlayerHitItemRequest::_ctor
                                ((PlayerHitItemRequest *)unaff_r8,sVar18,(int)__this_15,false,bVar1,
                                 (void *)0x0);
                      if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                        pEStack_4c0 = (Enemy *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar26 == (GameApp *)0x0) goto LAB_000ca09c;
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      pNVar34 = GameApp::GetNetworkManager(pGVar26,(void *)0x0);
                      if (pNVar34 == (NetworkManager *)0x0) goto LAB_000ca09c;
                      pEStack_4c0 = (Enemy *)0xffffffff;
                      NetworkManager::SendRequest(pNVar34,unaff_r8,(void *)0x0);
                    }
                  }
                }
              }
              pGVar32 = (GameWorld *)((int)&pGVar32->klass + 1);
            }
            pEStack_4c0 = (Enemy *)0xffffffff;
            DoVSDamage(pPStack_4dc,(void *)0xffffffff);
LAB_000ca068:
            uVar17 = __Unwind_SjLj_Unregister(auStack_4c4);
            return (bool)uVar17;
          }
        }
        goto LAB_000ca09c;
      }
      __this_15 = (ProjectileScript *)0xffffffff;
      pEStack_4c0 = (Enemy *)0xffffffff;
      pGVar27 = (GameWorld *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pDVar37 = pDVar47;
      pPVar36 = __this_12;
      if (pPStack_4dc->weapon != (Weapon *)0x0) {
        pEStack_4c0 = (Enemy *)0xffffffff;
        __this_14 = (Enemy *)Weapon::get_ExplodeSoundName(pPStack_4dc->weapon,(void *)0x0);
        pEStack_4c0 = (Enemy *)0xffffffff;
        pUVar20 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)pPStack_4dc,(void *)0x0);
        if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
        __this_15 = (ProjectileScript *)0xffffffff;
        pEStack_4c0 = (Enemy *)0xffffffff;
        pPVar36 = (ProjectileScript *)0x0;
        UVar49 = UnityEngine.Transform::get_position(&UStack_61c,pUVar20);
        if (pGVar27 != (GameWorld *)0x0) {
          pEStack_4c0 = (Enemy *)0xffffffff;
          AudioManager::PlaySoundAt
                    ((AudioManager *)pGVar27,(System_String *)__this_14,UVar49,UStack_61c.klass);
          pDVar47 = (DamageProperty *)UStack_61c.m_UnityRuntimeReferenceData.instanceID;
          __this_12 = pPVar36;
          goto LAB_000c9a36;
        }
      }
      goto LAB_000ca0ac;
    }
    if (__this_12 == (ProjectileScript *)0x0) goto LAB_000ca09c;
    pGVar27 = (GameWorld *)0xffffffff;
    pEStack_4c0 = (Enemy *)0xffffffff;
    pUVar35 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_12,(void *)0x0);
    pDVar37 = pDVar47;
    pPVar36 = __this_12;
    if (pUVar35 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
    pEStack_4c0 = (Enemy *)0xffffffff;
    __this_15 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
    pGVar27 = (GameWorld *)PTR_DAT_0127cc1c;
    iVar21 = *(int *)PTR_DAT_0127cc1c;
    pvVar23 = (void *)(uint)*(byte *)(iVar21 + 0xad);
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
       (pvVar23 = *(void **)(iVar21 + 0x60), pvVar23 == (void *)0x0)) {
      pEStack_4c0 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
      iVar21 = *(int *)pGVar27;
      pvVar23 = extraout_r1_00;
    }
    if (__this_15 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 4)) {
LAB_000c919c:
      pEStack_4c0 = (Enemy *)0xffffffff;
      bVar16 = ReflectBackForTime(pPStack_4dc,pvVar23);
      if (bVar16) goto LAB_000ca068;
      pEStack_4c0 = (Enemy *)0xffffffff;
      pDVar37 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_6b0,(void *)0x0);
      pDVar47 = (DamageProperty *)0x0;
      if ((pDVar37 != (DamageProperty *)0x0) && (pDVar37->klass == *(void **)PTR_DAT_0127c750)) {
        pDVar47 = pDVar37;
      }
      pGVar27 = (GameWorld *)0xffffffff;
      unaff_r8 = __this_12;
      if ((ThirdPersonStandardCameraScript *)pPStack_4dc->proTransform !=
          (ThirdPersonStandardCameraScript *)0x0) {
        pEStack_4c0 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  (&UStack_594,(ThirdPersonStandardCameraScript *)pPStack_4dc->proTransform);
        pEStack_4c0 = (Enemy *)0xffffffff;
        UVar53 = UnityEngine.Quaternion::get_identity(apvStack_5a4,(void *)0x0);
        pEStack_4c0 = (Enemy *)0xffffffff;
        rotation_00.x = UVar53.w;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_04;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)pDVar47,UVar53._0_12_,rotation_00,
                   UStack_594.klass);
        pEStack_4c0 = (Enemy *)0xffffffff;
        pUVar35 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_4dc,(void *)0x0);
        pEStack_4c0 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar35,(void *)0x0);
        pDVar47 = (DamageProperty *)0x1;
        pPStack_4dc->destroyed = true;
        pGVar27 = (GameWorld *)UStack_594.m_UnityRuntimeReferenceData.instanceID;
        __this_14 = pEStack_59c;
        __this_15 = pPStack_598;
        goto LAB_000c9248;
      }
      goto LAB_000ca09c;
    }
    __this_14 = (Enemy *)0xffffffff;
    pEStack_4c0 = (Enemy *)0xffffffff;
    pUVar35 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_12,(void *)0x0);
    if (pUVar35 != (UnityEngine_GameObject *)0x0) {
      pEStack_4c0 = (Enemy *)0xffffffff;
      pPVar38 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
      iVar21 = *(int *)pGVar27;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        pEStack_4c0 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar21 = *(int *)pGVar27;
      }
      __this_14 = (Enemy *)0xffffffff;
      __this_15 = (ProjectileScript *)0x0;
      unaff_r8 = *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x10);
      pEStack_4c0 = (Enemy *)0xffffffff;
      pUVar35 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_12,(void *)0x0);
      if (pUVar35 != (UnityEngine_GameObject *)0x0) {
        pEStack_4c0 = (Enemy *)0xffffffff;
        pvVar22 = (void *)UnityEngine.GameObject::get_layer(pUVar35,(void *)0x0);
        pvVar23 = *(void **)(*(int *)(*(int *)pGVar27 + 0x50) + 8);
        __this_15 = (ProjectileScript *)(uint)(pvVar22 == pvVar23);
        if (__this_15 == (ProjectileScript *)0x0 && pPVar38 != unaff_r8) goto LAB_000c9248;
        goto LAB_000c919c;
      }
    }
  }
LAB_000ca0b2:
  pEStack_4c0 = __this_14;
  func_0x00e899f0();
  pEStack_4c0 = (Enemy *)0xffffffff;
  func_0x00085808(unaff_r8);
  pEStack_4c0 = (Enemy *)0xffffffff;
  __this_11 = (UnityEngine_Component *)__Unwind_SjLj_Resume();
  uStack_704 = 0xca0cf;
  pPStack_720 = unaff_r8;
  pDStack_71c = pDVar37;
  pPStack_718 = pPVar36;
  pGStack_714 = pGVar27;
  pEStack_710 = __this_14;
  pPStack_70c = __this_15;
  ppCStack_708 = &pCStack_438;
  if (cRam0141cad0 == '\0') {
    uVar19 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar19;
    uVar19 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8f1d0(0x62e);
    cRam0141cad0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar19;
  }
  UStack_764.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_764.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_764.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_738 = 0;
  UStack_764.m_Normal.y = 0.0;
  UStack_764.m_Point.x = 0.0;
  fStack_724 = 0.0;
  uStack_770 = 0;
  uStack_728 = 0;
  uStack_768 = 0;
  UStack_764.m_Normal.z = UStack_764.m_Point.y;
  UStack_764.m_FaceID = (int)UStack_764.m_Point.z;
  UStack_764.m_Distance = UStack_764.m_Normal.x;
  UStack_764.m_UV.x = UStack_764.m_Point.y;
  UStack_764.m_UV.y = UStack_764.m_Point.z;
  UStack_764.m_Collider = (UnityEngine_Collider *)UStack_764.m_Normal.x;
  fStack_734 = UStack_764.m_Point.y;
  fStack_730 = UStack_764.m_Point.z;
  pUStack_72c = (UnityEngine_Collider *)UStack_764.m_Normal.x;
  pUVar20 = UnityEngine.Component::get_transform(__this_11,(void *)0x0);
  if (pUVar20 != (UnityEngine_Transform *)0x0) {
    auVar55._0_12_ =
         UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_77c,pUVar20);
    method_04 = &__this_11[4].m_UnityRuntimeReferenceData;
    __this_05.m_Origin.y = (float)auStack_77c._0_4_;
    __this_05.m_Origin.x = (float)&uStack_738;
    __this_05.m_Origin.z = (float)auStack_77c._4_4_;
    __this_05.m_Direction.x = (float)auStack_77c._8_4_;
    __this_05.m_Direction.y = (float)method_04->instanceID;
    __this_05.m_Direction.z = (float)method_04->cachedPtr;
    direction_00.y = (float)extraout_s4_11;
    direction_00.x = (float)extraout_s3_09;
    direction_00.z = extraout_s5_11;
    auVar55._12_4_ = extraout_s3_09;
    UnityEngine.Ray::_ctor(__this_05,auVar55._0_12_,direction_00,__this_11[5].klass);
    fVar65 = fStack_724;
    uVar19 = uStack_728;
    pUVar40 = pUStack_72c;
    puVar7 = PTR_DAT_0127cc1c;
    fVar48 = auVar55._0_4_;
    iVar21 = *(int *)PTR_DAT_0127cc1c;
    ray_01.m_Origin.y = fStack_734;
    ray_01.m_Origin.x = (float)uStack_738;
    ray_01.m_Origin.z = fStack_730;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      fVar48 = (float)func_0x00e97f1c();
      iVar21 = *(int *)puVar7;
    }
    iVar21 = *(int *)(iVar21 + 0x50);
    pvVar23 = (void *)(1 << (*(uint *)(iVar21 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar21 + 4) & 0x1f)
                      | 1 << (*(uint *)(iVar21 + 8) & 0x1f));
    pUVar63 = &UStack_764;
    uVar67 = 0x40000000;
    uVar66 = 0;
    ray_01.m_Direction.y = (float)uVar19;
    ray_01.m_Direction.x = (float)pUVar40;
    ray_01.m_Direction.z = fVar65;
    bVar16 = UnityEngine.Physics::Raycast((void *)0x0,ray_01,pUVar63,fVar48,0x40000000,pvVar23);
    if (!bVar16) {
      return false;
    }
    __this_06.m_Normal.z = (float)uVar19;
    __this_06.m_Normal.y = (float)pUVar40;
    __this_06.m_FaceID = (int)fVar65;
    __this_06.m_Distance = (float)pUVar63;
    __this_06.m_UV.x = (float)uVar67;
    __this_06.m_UV.y = (float)pvVar23;
    __this_06.m_Collider = (UnityEngine_Collider *)uVar66;
    __this_06.m_Point.y = (float)&UStack_764;
    __this_06.m_Point.x = (float)auStack_788;
    __this_06.m_Point.z = (float)(int)((ulonglong)extraout_r3_07 << 0x20);
    __this_06.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_07 << 0x20) >> 0x20);
    UVar49 = UnityEngine.RaycastHit::get_normal(__this_06,method_04);
    to_00.y = (float)extraout_s4_12;
    to_00.x = (float)extraout_s3_10;
    to_00.z = extraout_s5_12;
    UnityEngine.Vector3::Angle
              ((void *)0x0,UVar49,to_00,(void *)__this_11[4].m_UnityRuntimeReferenceData.instanceID)
    ;
    auVar56._4_12_ = extraout_var_01;
    auVar56._0_4_ = 0x431b0000;
    auVar57._0_8_ = auVar56._0_8_;
    auVar57._12_4_ = extraout_r0_06;
    auVar57._8_4_ = extraout_r0_06;
    if (155.0 <= extraout_r0_06) {
      return false;
    }
    if (__this_11[7].m_UnityRuntimeReferenceData.instanceID <=
        (int)__this_11[7].m_UnityRuntimeReferenceData.cachedPtr) {
      return false;
    }
    inNormal_00.y = (float)to_00.y;
    inNormal_00.x = extraout_r0_06;
    inNormal_00.z = to_00.z;
    UVar49 = UnityEngine.Vector3::Reflect(&uStack_794,auVar57._0_12_,inNormal_00,(void *)0x0);
    uStack_768 = uStack_78c;
    uStack_770 = uStack_794;
    UnityEngine.Vector3::get_normalized(UVar49,&UStack_7a0);
    method_04[1].instanceID = iStack_798;
    *method_04 = UStack_7a0;
    pUVar20 = __this_11[3].klass;
    if (pUVar20 != (UnityEngine_Transform *)0x0) {
      UVar49 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_7ac,pUVar20);
      UVar49 = UnityEngine.Vector3::op_Multiply(auStack_7b8,UVar49,d_03,(void *)0x0);
      b_05.y = (float)extraout_s4_13;
      b_05.x = (float)extraout_s3_11;
      b_05.z = extraout_s5_13;
      UVar49 = UnityEngine.Vector3::op_Addition(apvStack_7c4,UVar49,b_05,(void *)0x0);
      UnityEngine.Transform::LookAt(pUVar20,UVar49,apvStack_7c4[0]);
      pvVar23 = (void *)UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      pAVar24 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      UStack_7d4.m_UnityRuntimeReferenceData.cachedPtr = pvVar23;
      pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                        &UStack_7d4.m_UnityRuntimeReferenceData.cachedPtr);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar25 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d50c,pvVar23,(void *)0x0);
      if ((__this_11[3].klass != (void *)0x0) &&
         (UVar49 = UnityEngine.Transform::get_position(&UStack_7d4,__this_11[3].klass),
         pAVar24 != (AudioManager *)0x0)) {
        AudioManager::PlaySoundAt(pAVar24,pSVar25,UVar49,UStack_7d4.klass);
        __this_11[7].m_UnityRuntimeReferenceData.cachedPtr =
             (void *)((int)__this_11[7].m_UnityRuntimeReferenceData.cachedPtr + 1);
        return true;
      }
    }
  }
  iStack_8b0 = func_0x00e899f0();
  cVar15 = cRam0141cad8;
  uStack_800 = 0xca3d1;
  ppppCStack_874 = &pppCStack_804;
  puStack_86c = auStackY_ac0 + 0x80;
  puStack_87c = PTR____gxx_personality_sj0_0127c070;
  puStack_878 = &UNK_01258bf4;
  puStack_870 = &UNK_000ca82f;
  uStack_860 = unaff_d8;
  pppCStack_804 = &ppCStack_708;
  __Unwind_SjLj_Register(auStack_894,&UNK_000ca82f,&UNK_01258bf4,extraout_r3_08);
  if (cVar15 == '\0') {
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar19;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar19;
    cRam0141cad8 = '\x01';
  }
  puVar7 = PTR_DAT_0127cb14;
  UStack_924.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_924.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_924.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_8e0 = (void *)0x0;
  puVar45 = &uStack_8d0;
  uStack_8f8 = 0;
  fStack_8e4 = 0.0;
  uStack_930 = 0;
  uStack_8e8 = 0;
  uStack_928 = 0;
  UStack_924.m_Normal.y = 0.0;
  uStack_8d0 = 0;
  UStack_924.m_Point.x = 0.0;
  UStack_924.m_Normal.z = UStack_924.m_Point.y;
  UStack_924.m_FaceID = (int)UStack_924.m_Point.z;
  UStack_924.m_Distance = UStack_924.m_Normal.x;
  UStack_924.m_UV.x = UStack_924.m_Point.y;
  UStack_924.m_UV.y = UStack_924.m_Point.z;
  UStack_924.m_Collider = (UnityEngine_Collider *)UStack_924.m_Normal.x;
  fStack_8f4 = UStack_924.m_Point.y;
  fStack_8f0 = UStack_924.m_Point.z;
  pUStack_8ec = (UnityEngine_Collider *)UStack_924.m_Normal.x;
  fStack_8dc = UStack_924.m_Point.y;
  fStack_8d8 = UStack_924.m_Point.z;
  pUStack_8d4 = (UnityEngine_Collider *)UStack_924.m_Normal.x;
  fStack_8cc = UStack_924.m_Point.y;
  fStack_8c8 = UStack_924.m_Point.z;
  pUStack_8c4 = (UnityEngine_Collider *)UStack_924.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_890 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_890 = (undefined4 *)0xffffffff;
  pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar26 == (GameApp *)0x0) {
LAB_000caf5c:
    puStack_890 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_890 = (undefined4 *)0xffffffff;
    pGStack_8ac = GameApp::GetGameWorld(pGVar26,(void *)0x0);
    if (pGStack_8ac != (GameWorld *)0x0) {
      puStack_890 = (undefined4 *)0xffffffff;
      pLStack_8a8 = GameWorld::GetPlayer(pGStack_8ac,(void *)0x0);
      puStack_890 = (undefined4 *)0xffffffff;
      pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar26 != (GameApp *)0x0) {
        puStack_890 = (undefined4 *)0xffffffff;
        pGVar31 = GameApp::GetGameMode(pGVar26,(void *)0x0);
        if (pGVar31 == (GameMode *)0x0) goto LAB_000caf62;
        puStack_890 = (undefined4 *)0xffffffff;
        bVar16 = GameMode::IsVSMode(pGVar31,(void *)0x0);
        if ((!bVar16) || (*(char *)(iStack_8b0 + 0x74) == '\0')) {
LAB_000caf3a:
          uVar17 = __Unwind_SjLj_Unregister(auStack_894);
          return (bool)uVar17;
        }
        if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0))
        {
          puStack_890 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_890 = (undefined4 *)0xffffffff;
        pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar26 != (GameApp *)0x0) {
          puStack_890 = (undefined4 *)0xffffffff;
          pGVar27 = GameApp::GetGameWorld(pGVar26,(void *)0x0);
          if (pGVar27 == (GameWorld *)0x0) goto LAB_000caf62;
          puStack_890 = (undefined4 *)0xffffffff;
          pvVar23 = GameWorld::GetRemotePlayers(pGVar27,(void *)0x0);
          if (pvVar23 != (void *)0x0) {
            puStack_890 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_940,pvVar23);
            puVar14 = PTR_DAT_0127d368;
            puVar13 = PTR_DAT_0127d26c;
            puVar12 = PTR_DAT_0127d210;
            puVar11 = PTR_DAT_0127d1c4;
            puVar10 = PTR_DAT_0127d178;
            puVar9 = PTR_DAT_0127cc34;
            puVar8 = PTR_DAT_0127cc1c;
            puVar6 = PTR_DAT_0127cae0;
            puVar5 = PTR_DAT_0127cacc;
            puVar4 = PTR_DAT_0127c314;
            uVar19 = 0;
            uStack_8d0 = uStack_940;
            fStack_8cc = fStack_93c;
            fStack_8c8 = fStack_938;
            pUStack_8c4 = pUStack_934;
            uStack_9f0 = 0;
LAB_000caea2:
            puStack_890 = (undefined4 *)0x41;
            uStack_8a4 = uVar19;
            uStack_898 = uVar19;
            bVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&uStack_8d0,*(void **)puVar5);
            if (bVar16) {
              uStack_898 = uStack_8a4;
              puStack_890 = (undefined4 *)0x42;
              pPStack_8a0 = (Player *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_8d0,*(void **)puVar6);
              pvVar23 = *(void **)(iStack_8b0 + 0xbc);
              if (pvVar23 == (void *)0x0) {
                uStack_89c = uStack_8a4;
                puStack_890 = (undefined4 *)0x1;
                func_0x00e899f0();
                pvVar23 = extraout_r1_01;
              }
              uStack_898 = uStack_8a4;
              puStack_890 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&pvStack_950,pvVar23);
              pvStack_8e0 = pvStack_950;
              fStack_8dc = fStack_94c;
              fStack_8d8 = fStack_948;
              pUStack_8d4 = pUStack_944;
              do {
                puStack_890 = (undefined4 *)0x7;
                bVar16 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pvStack_8e0,*(void **)puVar10);
                if (!bVar16) {
                  pPStack_9d8 = (PenerateHitInfo *)0x0;
                  break;
                }
                puStack_890 = (undefined4 *)0x8;
                pPStack_9d8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                              get_Current(&pvStack_8e0,*(void **)puVar11);
                if (pPStack_8a0 == (Player *)0x0) {
                  puStack_890 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_890 = (undefined4 *)0x4;
                iVar21 = Player::GetUserID(pPStack_8a0,(void *)0x0);
                uVar61 = CONCAT44(pPStack_9d8,iVar21);
                if (pPStack_9d8 == (PenerateHitInfo *)0x0) {
                  puStack_890 = (undefined4 *)0x5;
                  uVar61 = func_0x00e899f0();
                }
              } while ((int)uVar61 != *(int *)((int)((ulonglong)uVar61 >> 0x20) + 8));
              uStack_9d4 = 0xad;
              UStack_96c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_8e0;
              fStack_95c = fStack_8dc;
              fStack_958 = fStack_8d8;
              pUStack_954 = pUStack_8d4;
              uStack_898 = 0xad;
              puStack_890 = (undefined4 *)0x9;
              iVar21 = func_0x00e91990(*(undefined4 *)puVar12);
              if (iVar21 == 0) {
                uStack_89c = 0xad;
                puStack_890 = (undefined4 *)0xa;
                func_0x00e899f0();
                uStack_9d4 = extraout_r1_02;
              }
              puStack_890 = (undefined4 *)0xb;
              uStack_898 = uStack_9d4;
              func_0x00e97d9c(&uStack_8c0,0,*(undefined4 *)puVar4);
              uStack_898 = 0xad;
              puStack_890 = (undefined4 *)0xc;
              (*(code *)*puStack_8bc)(uStack_8c0);
              uVar19 = 0;
              if (pPStack_9d8 != (PenerateHitInfo *)0x0) goto code_r0x000ca94a;
              iVar21 = iStack_8b0;
              if (pPStack_8a0 == (Player *)0x0) {
                puStack_890 = (undefined4 *)0xe;
                uStack_89c = uVar19;
                iVar21 = func_0x00e899f0();
                uVar19 = extraout_r2_03;
              }
              pvVar23 = *(void **)(iVar21 + 0xbc);
              puStack_890 = (undefined4 *)0xf;
              uStack_898 = uVar19;
              iVar21 = Player::GetUserID(pPStack_8a0,(void *)0x0);
              puStack_890 = (undefined4 *)0x10;
              uStack_898 = uVar19;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              puStack_890 = (undefined4 *)0x11;
              uStack_898 = uVar19;
              pPVar43 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)puVar14);
              puStack_890 = (undefined4 *)0x12;
              uStack_898 = uVar19;
              System.Object::_ctor(pPVar43,(void *)0x0);
              pPVar43->enemyID = iVar21;
              pPVar43->lastHitTime = extraout_r0_07;
              if (pvVar23 == (void *)0x0) {
                puStack_890 = (undefined4 *)0x13;
                uStack_89c = uVar19;
                func_0x00e899f0();
                pPVar43 = extraout_r1_03;
                pvVar23 = extraout_r3_10;
              }
              puStack_890 = (undefined4 *)0x14;
              uStack_898 = uVar19;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar23,pPVar43,*(void **)puVar13);
              goto LAB_000ca9ea;
            }
            puVar45 = (undefined4 *)0xffffffff;
            puStack_890 = (undefined4 *)0xffffffff;
            iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar21 != 0) {
              puStack_890 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_8b8,0,*(undefined4 *)puVar4);
              puStack_890 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_8b4)(uStack_8b8);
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
  puStack_890 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_890 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_890 = puVar45;
  func_0x00e899f0();
  puStack_890 = (undefined4 *)0xffffffff;
  uVar17 = func_0x00085808(uStack_9f0);
  return (bool)uVar17;
code_r0x000ca94a:
  puStack_890 = (undefined4 *)0x15;
  uStack_898 = uVar19;
  bVar16 = PenerateHitInfo::CouldHit(pPStack_9d8,pPStack_9d8);
  if (bVar16) {
LAB_000ca9ea:
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      puStack_890 = (undefined4 *)0x16;
      uStack_898 = uVar19;
      func_0x00e97f1c();
    }
    puStack_890 = (undefined4 *)0x17;
    uStack_898 = uVar19;
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar61 = CONCAT44(uVar19,pGVar26);
    if (pGVar26 == (GameApp *)0x0) {
      puStack_890 = (undefined4 *)0x18;
      uStack_89c = uVar19;
      uVar61 = func_0x00e899f0();
    }
    uStack_898 = (undefined4)((ulonglong)uVar61 >> 0x20);
    puStack_890 = (undefined4 *)0x19;
    pGVar31 = GameApp::GetGameMode((GameApp *)uVar61,(void *)0x0);
    uVar61 = CONCAT44(uVar19,pGVar31);
    if (pGVar31 == (GameMode *)0x0) {
      puStack_890 = (undefined4 *)0x1a;
      uStack_89c = uVar19;
      uVar61 = func_0x00e899f0();
    }
    uStack_898 = (undefined4)((ulonglong)uVar61 >> 0x20);
    puStack_890 = (undefined4 *)0x1b;
    bVar16 = GameMode::IsTeamMode((GameMode *)uVar61,(void *)0x0);
    if (bVar16) {
      uVar67 = uVar19;
      if (pPStack_8a0 == (Player *)0x0) {
        puStack_890 = (undefined4 *)0x1c;
        uStack_89c = uVar19;
        func_0x00e899f0();
        uVar67 = extraout_r1_05;
      }
      puStack_890 = (undefined4 *)0x1d;
      uStack_898 = uVar67;
      iVar21 = Player::GetUserID(pPStack_8a0,(void *)0x0);
      puStack_890 = (undefined4 *)0x1e;
      uStack_898 = uVar19;
      pRVar30 = GameWorld::GetRemotePlayerByUserID(pGStack_8ac,iVar21,(void *)0x0);
      if (pRVar30 == (RemotePlayer *)0x0) goto LAB_000caea2;
      puStack_890 = (undefined4 *)0x1f;
      uStack_898 = uVar19;
      bVar16 = Player::IsSameTeam((Player *)pRVar30,(Player *)pLStack_8a8,(void *)0x0);
      if (bVar16) goto LAB_000caea2;
    }
    if (pPStack_8a0 == (Player *)0x0) {
      puStack_890 = (undefined4 *)0x20;
      uStack_89c = uVar19;
      func_0x00e899f0();
      uVar19 = extraout_r1_04;
    }
    puStack_890 = (undefined4 *)0x21;
    uStack_898 = uVar19;
    pUVar20 = Player::GetTransform(pPStack_8a0,(void *)0x0);
    uVar61 = CONCAT44(pUVar20,uVar19);
    if (pUVar20 == (UnityEngine_Transform *)0x0) {
      puStack_890 = (undefined4 *)0x22;
      uStack_89c = uVar19;
      uVar61 = func_0x00e899f0();
    }
    uStack_898 = (undefined4)uVar61;
    puStack_890 = (undefined4 *)0x23;
    auVar58._0_12_ =
         UnityEngine.Transform::get_position(&UStack_96c,(void *)((ulonglong)uVar61 >> 0x20));
    auVar58._12_4_ = x;
    uStack_974 = 0;
    uStack_978 = 0;
    uStack_970 = 0;
    puStack_890 = (undefined4 *)0x24;
    uStack_898 = uVar19;
    UnityEngine.Vector3::_ctor(auVar58._0_12_,x,y,z,&uStack_978);
    puStack_890 = (undefined4 *)0x25;
    b_06.x = auVar58._12_4_;
    b_06.y = (float)extraout_s4_14;
    b_06.z = extraout_s5_14;
    uStack_898 = uVar19;
    UnityEngine.Vector3::op_Addition
              (&UStack_990.m_UnityRuntimeReferenceData.cachedPtr,auVar58._0_12_,b_06,(void *)0x0);
    pvVar23 = *(void **)(iStack_8b0 + 0x30);
    uVar67 = uVar19;
    if (pvVar23 == (void *)0x0) {
      puStack_890 = (undefined4 *)0x26;
      uStack_89c = uVar19;
      func_0x00e899f0();
      pvVar23 = extraout_r1_06;
      uVar67 = extraout_r2_04;
    }
    puStack_890 = (undefined4 *)0x27;
    uStack_898 = uVar67;
    UVar49 = UnityEngine.Transform::get_position(&UStack_990,pvVar23);
    puStack_890 = (undefined4 *)0x28;
    b_07.y = (float)extraout_s4_15;
    b_07.x = (float)extraout_s3_12;
    b_07.z = extraout_s5_15;
    uStack_898 = uVar19;
    UVar49 = UnityEngine.Vector3::op_Subtraction(&uStack_99c,UVar49,b_07,(void *)0x0);
    uStack_928 = uStack_994;
    uStack_930 = uStack_99c;
    puStack_890 = (undefined4 *)0x29;
    uStack_898 = uVar19;
    UnityEngine.Vector3::get_sqrMagnitude(UVar49,&uStack_930);
    auVar59._4_4_ = extraout_r0_08;
    auVar59._0_4_ = extraout_r0_08;
    auVar59._12_4_ = extraout_var_02._8_4_;
    auVar59._8_4_ = *(undefined4 *)(iStack_8b0 + 0x58);
    uVar61 = FloatVectorMult(auVar59._8_8_,auVar59._8_8_,2,0x20);
    if (extraout_r0_08 < (float)uVar61) {
      pvVar23 = *(void **)(iStack_8b0 + 0x30);
      uVar67 = uVar19;
      if (pvVar23 == (void *)0x0) {
        puStack_890 = (undefined4 *)0x2a;
        uStack_89c = uVar19;
        func_0x00e899f0();
        pvVar23 = extraout_r1_07;
        uVar67 = extraout_r2_05;
      }
      puStack_890 = (undefined4 *)0x2b;
      uStack_898 = uVar67;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_9b4 + 0xc),pvVar23);
      pvVar23 = *(void **)(iStack_8b0 + 0x30);
      uVar67 = uVar19;
      if (pvVar23 == (void *)0x0) {
        puStack_890 = (undefined4 *)0x2c;
        uStack_89c = uVar19;
        func_0x00e899f0();
        pvVar23 = extraout_r1_08;
        uVar67 = extraout_r2_06;
      }
      puStack_890 = (undefined4 *)0x2d;
      uStack_898 = uVar67;
      UVar49 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_9b4,pvVar23);
      puStack_890 = (undefined4 *)0x2e;
      b_08.y = (float)extraout_s4_16;
      b_08.x = (float)extraout_s3_13;
      b_08.z = extraout_s5_16;
      uStack_898 = uVar19;
      auVar60._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_9c0,UVar49,b_08,(void *)0x0);
      puStack_890 = (undefined4 *)0x2f;
      __this_07.m_Direction.z = (float)uStack_9bc;
      __this_07.m_Direction.y = (float)uStack_9c0;
      __this_07.m_Origin.y = (float)auStack_9b4._12_4_;
      __this_07.m_Origin.x = (float)&uStack_8f8;
      __this_07.m_Origin.z = (float)(undefined4)uStack_9a4;
      __this_07.m_Direction.x = (float)uStack_9a4._4_4_;
      direction_01.y = (float)b_08.y;
      direction_01.x = (float)extraout_s3_14;
      direction_01.z = b_08.z;
      auVar60._12_4_ = extraout_s3_14;
      uStack_898 = uVar19;
      UnityEngine.Ray::_ctor(__this_07,auVar60._0_12_,direction_01,pvStack_9b8);
      fVar62 = fStack_8e4;
      uVar66 = uStack_8e8;
      pUVar40 = pUStack_8ec;
      fVar48 = fStack_8f0;
      fVar65 = fStack_8f4;
      uVar67 = uStack_8f8;
      distance = auVar60._0_4_;
      iVar29 = *(int *)(iStack_8b0 + 0x58);
      iVar21 = *(int *)puVar8;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        puStack_890 = (undefined4 *)0x30;
        uStack_898 = uVar19;
        distance = (float)func_0x00e97f1c();
        iVar21 = *(int *)puVar8;
      }
      pUVar63 = &UStack_924;
      iVar21 = *(int *)(iVar21 + 0x50);
      puStack_890 = (undefined4 *)0x31;
      uVar64 = 0;
      pvVar23 = (void *)(1 << (*(uint *)(iVar21 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar21 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar21 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar21 + 4) & 0x1f)
                        );
      ray_02.m_Direction.y = (float)uVar66;
      ray_02.m_Direction.x = (float)pUVar40;
      ray_02.m_Direction.z = fVar62;
      ray_02.m_Origin.y = fVar65;
      ray_02.m_Origin.x = (float)uVar67;
      ray_02.m_Origin.z = fVar48;
      uStack_898 = uVar19;
      bVar16 = UnityEngine.Physics::Raycast((void *)0x0,ray_02,pUVar63,distance,iVar29,pvVar23);
      if (bVar16) {
        puStack_890 = (undefined4 *)0x32;
        __this_08.m_Normal.z = (float)uVar66;
        __this_08.m_Normal.y = (float)pUVar40;
        __this_08.m_FaceID = (int)fVar62;
        __this_08.m_Distance = (float)pUVar63;
        __this_08.m_UV.x = (float)iVar29;
        __this_08.m_UV.y = (float)pvVar23;
        __this_08.m_Collider = (UnityEngine_Collider *)uVar64;
        __this_08.m_Point.y = 0.0;
        __this_08.m_Point.x = (float)&UStack_924;
        __this_08.m_Normal.x = (float)extraout_r3_09;
        __this_08.m_Point.z = (float)uVar19;
        uStack_898 = uVar19;
        pUVar40 = UnityEngine.RaycastHit::get_collider(__this_08,in_stack_fffff5dc);
        uVar61 = CONCAT44(uVar19,pUVar40);
        if (pUVar40 == (UnityEngine_Collider *)0x0) {
          puStack_890 = (undefined4 *)0x33;
          uStack_89c = uVar19;
          uVar61 = func_0x00e899f0();
        }
        uStack_898 = (undefined4)((ulonglong)uVar61 >> 0x20);
        puStack_890 = (undefined4 *)0x34;
        pUVar35 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar61,(void *)0x0)
        ;
        uVar61 = CONCAT44(uVar19,pUVar35);
        if (pUVar35 == (UnityEngine_GameObject *)0x0) {
          puStack_890 = (undefined4 *)0x35;
          uStack_89c = uVar19;
          uVar61 = func_0x00e899f0();
        }
        uStack_898 = (undefined4)((ulonglong)uVar61 >> 0x20);
        puStack_890 = (undefined4 *)0x36;
        iVar21 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)uVar61,(void *)0x0);
        iVar29 = *(int *)puVar8;
        if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
          puStack_890 = (undefined4 *)0x37;
          uStack_898 = uVar19;
          func_0x00e97f1c();
          iVar29 = *(int *)puVar8;
        }
        if (iVar21 == *(int *)(*(int *)(iVar29 + 0x50) + 0x24)) {
          uVar66 = *(undefined4 *)(iStack_8b0 + 0x70);
          puStack_890 = (undefined4 *)0x38;
          uStack_898 = uVar19;
          iVar21 = Player::GetUserID(pPStack_8a0,(void *)0x0);
          uVar67 = *(undefined4 *)(iStack_8b0 + 0x44);
          puStack_890 = (undefined4 *)0x39;
          uStack_898 = uVar19;
          pPVar42 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar9);
          puStack_890 = (undefined4 *)0x3a;
          uStack_898 = uVar19;
          PlayerHitPlayerRequest::_ctor(pPVar42,(short)uVar66,iVar21,false,(byte)uVar67,(void *)0x0)
          ;
          if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
            puStack_890 = (undefined4 *)0x3b;
            uStack_898 = uVar19;
            func_0x00e97f1c();
          }
          puStack_890 = (undefined4 *)0x3c;
          uStack_898 = uVar19;
          pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar61 = CONCAT44(uVar19,pGVar26);
          if (pGVar26 == (GameApp *)0x0) {
            puStack_890 = (undefined4 *)0x3d;
            uStack_89c = uVar19;
            uVar61 = func_0x00e899f0();
          }
          uStack_898 = (undefined4)((ulonglong)uVar61 >> 0x20);
          puStack_890 = (undefined4 *)0x3e;
          pNVar34 = GameApp::GetNetworkManager((GameApp *)uVar61,(void *)0x0);
          uVar61 = CONCAT44(uVar19,pNVar34);
          if (pNVar34 == (NetworkManager *)0x0) {
            puStack_890 = (undefined4 *)0x3f;
            uStack_89c = uVar19;
            uVar61 = func_0x00e899f0();
          }
          uStack_898 = (undefined4)((ulonglong)uVar61 >> 0x20);
          puStack_890 = (undefined4 *)0x40;
          NetworkManager::SendRequest((NetworkManager *)uVar61,pPVar42,(void *)0x0);
        }
      }
    }
  }
  goto LAB_000caea2;
}



// void ProjectileScript__OnTriggerStay (ProjectileScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xc3a44

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Removing unreachable block (ram,0x000ca93c) */
/* WARNING: Removing unreachable block (ram,0x000cac7c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::OnTriggerStay
               (ProjectileScript *__this,UnityEngine_Collider *other,void *method)

{
  byte bVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_Ray __this_05;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_06;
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
  GameApp *pGVar17;
  GameWorld *pGVar18;
  System_String *pSVar19;
  LocalPlayer *pLVar20;
  int iVar21;
  float extraout_r0;
  UnityEngine_Transform *pUVar22;
  int iVar23;
  RemotePlayer *pRVar24;
  GameMode *pGVar25;
  GameWorld *pGVar26;
  CMIGift *pCVar27;
  float extraout_r0_00;
  NetworkManager *pNVar28;
  float extraout_r0_01;
  PlayerHitItemRequest *__this_07;
  CMIGift *extraout_r0_02;
  UnityEngine_GameObject *pUVar29;
  ProjectileScript *pPVar30;
  void *pvVar31;
  DamageProperty *pDVar32;
  ProjectileScript *pPVar33;
  ProjectileScript *extraout_r0_03;
  uint uVar34;
  float extraout_r0_04;
  UnityEngine_Collider *pUVar35;
  UnityEngine_GameObject *__this_08;
  UnityEngine_Component *__this_09;
  float extraout_r0_05;
  AudioManager *__this_10;
  float extraout_r0_06;
  float extraout_r0_07;
  void *method_00;
  void *pvVar36;
  void *method_01;
  ProjectileScript *__this_11;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  UnityEngine_Vector3 *pUVar37;
  void *extraout_r1_01;
  undefined4 extraout_r1_02;
  PenerateHitInfo *extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  ProjectileScript *extraout_r2;
  void *method_03;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  uint extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  void *extraout_r3_08;
  PlayerHitPlayerRequest *pPVar38;
  PenerateHitInfo *pPVar39;
  PenerateHitInfo *__this_12;
  Enemy *__this_13;
  Enemy *pEVar40;
  undefined4 *puVar41;
  ProjectileScript *__this_14;
  ProjectileScript *unaff_r8;
  DamageProperty *pDVar42;
  DamageProperty *pDVar43;
  float fVar44;
  float distance;
  UnityEngine_Vector3 UVar45;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar46;
  float d_00;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar47 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float d_01;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar48 [16];
  undefined4 extraout_s3_07;
  undefined1 extraout_var_00 [12];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  float d_02;
  undefined4 extraout_s3_08;
  float x;
  undefined1 auVar51 [16];
  undefined4 extraout_s3_09;
  undefined1 extraout_var_01 [12];
  undefined1 auVar52 [16];
  undefined8 uVar54;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined1 auVar53 [16];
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
  float y;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float z;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined8 unaff_d8;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 inNormal;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 direction_00;
  undefined1 auStackY_9c0 [128];
  float fVar55;
  UnityEngine_RaycastHit *pUVar56;
  undefined4 uVar57;
  void *in_stack_fffff6dc;
  undefined4 uStack_8f0;
  PenerateHitInfo *pPStack_8d8;
  undefined4 uStack_8d4;
  undefined4 uStack_8c0;
  undefined4 uStack_8bc;
  void *pvStack_8b8;
  undefined1 auStack_8b4 [16];
  undefined8 uStack_8a4;
  undefined8 uStack_89c;
  undefined4 uStack_894;
  UnityEngine_Transform UStack_890;
  undefined4 uStack_878;
  undefined4 uStack_874;
  undefined4 uStack_870;
  UnityEngine_Transform UStack_86c;
  float fStack_85c;
  float fStack_858;
  UnityEngine_Collider *pUStack_854;
  void *pvStack_850;
  float fStack_84c;
  float fStack_848;
  UnityEngine_Collider *pUStack_844;
  undefined4 uStack_840;
  float fStack_83c;
  float fStack_838;
  UnityEngine_Collider *pUStack_834;
  undefined8 uStack_830;
  undefined4 uStack_828;
  UnityEngine_RaycastHit UStack_824;
  undefined4 uStack_7f8;
  float fStack_7f4;
  float fStack_7f0;
  UnityEngine_Collider *pUStack_7ec;
  undefined4 uStack_7e8;
  float fStack_7e4;
  void *pvStack_7e0;
  float fStack_7dc;
  float fStack_7d8;
  UnityEngine_Collider *pUStack_7d4;
  undefined4 uStack_7d0;
  float fStack_7cc;
  float fStack_7c8;
  UnityEngine_Collider *pUStack_7c4;
  undefined4 uStack_7c0;
  undefined4 *puStack_7bc;
  undefined4 uStack_7b8;
  undefined4 *puStack_7b4;
  int iStack_7b0;
  GameWorld *pGStack_7ac;
  LocalPlayer *pLStack_7a8;
  undefined4 uStack_7a4;
  Player *pPStack_7a0;
  undefined4 uStack_79c;
  undefined4 uStack_798;
  undefined1 auStack_794 [4];
  undefined4 *puStack_790;
  undefined *puStack_77c;
  undefined *puStack_778;
  CMIGift ****ppppCStack_774;
  undefined *puStack_770;
  undefined1 *puStack_76c;
  undefined8 uStack_760;
  CMIGift ***pppCStack_704;
  undefined4 uStack_700;
  float fVar58;
  undefined4 uVar59;
  undefined4 uVar60;
  UnityEngine_ReferenceData *method_04;
  UnityEngine_Transform UStack_6d4;
  void *apvStack_6c4 [3];
  undefined1 auStack_6b8 [12];
  undefined1 auStack_6ac [12];
  UnityEngine_ReferenceData UStack_6a0;
  int iStack_698;
  undefined8 uStack_694;
  undefined4 uStack_68c;
  undefined1 auStack_688 [12];
  undefined1 auStack_67c [12];
  undefined8 uStack_670;
  undefined4 uStack_668;
  UnityEngine_RaycastHit UStack_664;
  undefined4 uStack_638;
  float fStack_634;
  float fStack_630;
  UnityEngine_Collider *pUStack_62c;
  undefined4 uStack_628;
  float fStack_624;
  ProjectileScript *pPStack_620;
  DamageProperty *pDStack_61c;
  ProjectileScript *pPStack_618;
  GameWorld *pGStack_614;
  Enemy *pEStack_610;
  ProjectileScript *pPStack_60c;
  CMIGift **ppCStack_608;
  undefined4 uStack_604;
  void *in_stack_fffffa1c;
  System_String *pSStack_5b0;
  float fStack_5ac;
  float fStack_5a8;
  float fStack_5a4;
  undefined1 auStack_5a0 [4];
  GameWorld *pGStack_59c;
  ProjectileScript *pPStack_598;
  undefined1 auStack_594 [12];
  UnityEngine_Transform UStack_588;
  PVPRewardInfo *pPStack_578;
  bool bStack_574;
  undefined3 uStack_573;
  undefined1 auStack_570 [24];
  void *pvStack_558;
  Enemy *pEStack_554;
  GameWorld *pGStack_550;
  undefined1 auStack_54c [24];
  undefined1 auStack_534 [16];
  void *pvStack_524;
  UnityEngine_Transform UStack_51c;
  float fStack_50c;
  float fStack_508;
  undefined1 auStack_504 [4];
  ProjectileScript *pPStack_500;
  undefined1 auStack_4f8 [12];
  UnityEngine_Transform UStack_4ec;
  UnityEngine_GameObject *pUStack_4dc;
  LocalPlayer *pLStack_4d8;
  UnityEngine_GameObject *pUStack_4d4;
  undefined1 auStack_4d0 [44];
  void *apvStack_4a4 [2];
  Enemy *pEStack_49c;
  ProjectileScript *pPStack_498;
  UnityEngine_Transform UStack_494;
  Enemy *pEStack_480;
  ProjectileScript *pPStack_47c;
  UnityEngine_Transform UStack_478;
  GameWorld *pGStack_464;
  ProjectileScript *pPStack_460;
  undefined1 auStack_45c [24];
  VSBattleInformation *pVStack_444;
  PVPRewardInfo *pPStack_440;
  undefined4 uStack_43c;
  UnityEngine_RaycastHit UStack_438;
  void *pvStack_40c;
  UnityEngine_GameObject *pUStack_408;
  LocalPlayer *pLStack_404;
  UnityEngine_GameObject *pUStack_400;
  ProjectileScript *pPStack_3fc;
  float fStack_3f8;
  Timer *pTStack_3f4;
  UnityEngine_GameObject *pUStack_3f0;
  LocalPlayer *pLStack_3ec;
  UnityEngine_GameObject *pUStack_3e8;
  Timer *pTStack_3e4;
  UnityEngine_GameObject *pUStack_3e0;
  ProjectileScript *pPStack_3dc;
  GameWorld *pGStack_3d8;
  char cStack_3d4;
  DamageProperty *pDStack_3d0;
  Enemy *pEStack_3cc;
  Enemy *pEStack_3c8;
  undefined1 auStack_3c4 [4];
  Enemy *pEStack_3c0;
  undefined *puStack_3ac;
  undefined *puStack_3a8;
  CMIGift **ppCStack_3a4;
  undefined *puStack_3a0;
  undefined1 *puStack_39c;
  CMIGift *pCStack_338;
  undefined4 uStack_334;
  void *pvStack_304;
  void *pvStack_300;
  int iStack_2fc;
  void *pvStack_2f8;
  void *pvStack_2f4;
  void *pvStack_2f0;
  int iStack_2ec;
  void *pvStack_2e8;
  UnityEngine_GameObject *pUStack_2e4;
  UnityEngine_GameObject *pUStack_2e0;
  UnityEngine_GameObject *pUStack_2dc;
  CMIGift *pCStack_2d8;
  undefined1 auStack_2d4 [4];
  ProjectileScript *pPStack_2d0;
  Enemy *pEStack_2bc;
  Player *pPStack_2b8;
  CMIGift *pCStack_2b4;
  undefined *puStack_2b0;
  undefined1 *puStack_2ac;
  undefined1 **ppuStack_248;
  undefined4 uStack_244;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  int iStack_1e4;
  Player *pPStack_1e0;
  GameWorld *pGStack_1dc;
  LocalPlayer *pLStack_1d8;
  undefined1 auStack_1d4 [4];
  PlayerHitPlayerRequest *pPStack_1d0;
  undefined *puStack_1bc;
  undefined *puStack_1b8;
  undefined1 **ppuStack_1b4;
  undefined *puStack_1b0;
  undefined1 *puStack_1ac;
  undefined1 *puStack_148;
  undefined4 uStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  DamageProperty *pDStack_120;
  undefined4 *puStack_11c;
  undefined4 *puStack_118;
  ProjectileScript *pPStack_114;
  undefined8 uStack_110;
  float fStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [8];
  int iStack_f0;
  UnityEngine_Transform UStack_ec;
  void *pvStack_dc;
  float fStack_d8;
  float fStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined1 auStack_c0 [44];
  undefined1 auStack_94 [4];
  GameWorld *pGStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  cVar13 = cRam0141cac4;
  piStack_6c = &iStack_140;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258ba0;
  puStack_70 = &UNK_000c7e0b;
  auStack_c0._24_4_ = __this;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar13 == '\0') {
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar16;
    cRam0141cac4 = '\x01';
  }
  pDVar32 = (DamageProperty *)PTR_DAT_0127cb14;
  auStack_c0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_c0._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_c0._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pDVar42 = (DamageProperty *)auStack_c0;
  auStack_c0._0_4_ = (void *)0x0;
  if (*(bool *)(auStack_c0._24_4_ + 0x76) == false) goto LAB_000c811a;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pGStack_90 = (GameWorld *)0xffffffff;
    func_0x00e97f1c();
  }
  pPVar39 = (PenerateHitInfo *)0xffffffff;
  pGStack_90 = (GameWorld *)0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pDVar43 = pDVar42;
  if (pGVar17 != (GameApp *)0x0) {
    pGStack_90 = (GameWorld *)0xffffffff;
    auStack_c0._28_4_ = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      pGStack_90 = (GameWorld *)0xffffffff;
      func_0x00e97f1c();
    }
    uVar16 = 0xffffffff;
    pGStack_90 = (GameWorld *)0xffffffff;
    pPVar39 = (PenerateHitInfo *)0x0;
    auStack_c0._32_4_ = Enemy::GetEnemyByCollider((void *)0x0,other,(void *)0x0);
    pGStack_90 = (GameWorld *)0xffffffff;
    pGVar18 = (GameWorld *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pGStack_90 = (GameWorld *)0xffffffff;
    auStack_c0._36_4_ = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    pGStack_90 = (GameWorld *)0xffffffff;
    DamageProperty::_ctor((DamageProperty *)auStack_c0._36_4_,(void *)0x0);
    if ((DamageProperty *)auStack_c0._36_4_ == (DamageProperty *)0x0) goto LAB_000c8160;
    *(int *)(auStack_c0._36_4_ + 0x14) = *(int *)(auStack_c0._24_4_ + 0x70);
    pPVar39 = (PenerateHitInfo *)(uint)((int)pGVar18 < 0x50);
    *(bool *)(auStack_c0._36_4_ + 0x28) = (int)pGVar18 < 0x50;
    *(bool *)(auStack_c0._36_4_ + 0x29) = *(bool *)(auStack_c0._24_4_ + 0x74);
    *(int *)(auStack_c0._36_4_ + 0x18) = *(int *)(auStack_c0._24_4_ + 0x44);
    __this_12 = pPVar39;
    if ((PenerateHitInfo *)auStack_c0._32_4_ == (PenerateHitInfo *)0x0) goto LAB_000c8150;
    pGVar18 = (GameWorld *)0xffffffff;
    pGStack_90 = (GameWorld *)0xffffffff;
    pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)auStack_c0._32_4_,(void *)0x0);
    if (pSVar19 == (System_String *)0x0) {
LAB_000c815a:
      pGStack_90 = pGVar18;
      func_0x00e899f0();
    }
    else {
      pGStack_90 = (GameWorld *)0xffffffff;
      bVar14 = System.String::StartsWith(pSVar19,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
      if (!bVar14) {
LAB_000c7faa:
        pGStack_90 = (GameWorld *)0xffffffff;
        iVar21 = UnityEngine.GameObject::get_layer
                           ((UnityEngine_GameObject *)auStack_c0._32_4_,(void *)0x0);
        __this_12 = (PenerateHitInfo *)PTR_DAT_0127cc1c;
        iVar23 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          pGStack_90 = (GameWorld *)0xffffffff;
          func_0x00e97f1c();
          iVar23 = *(int *)__this_12;
        }
        pDVar43 = pDVar42;
        pPVar39 = __this_12;
        if (iVar21 == *(int *)(*(int *)(iVar23 + 0x50) + 0x24)) {
          pGVar18 = (GameWorld *)0xffffffff;
          pGStack_90 = (GameWorld *)0xffffffff;
          pSVar19 = UnityEngine.Object::get_name
                              ((UnityEngine_Object *)auStack_c0._32_4_,(void *)0x0);
          pGStack_90 = (GameWorld *)0xffffffff;
          iVar21 = System.Int32::Parse((void *)0x0,pSVar19,(void *)0x0);
          if ((GameWorld *)auStack_c0._28_4_ == (GameWorld *)0x0) goto LAB_000c815a;
          pGStack_90 = (GameWorld *)0xffffffff;
          pRVar24 = GameWorld::GetRemotePlayerByUserID
                              ((GameWorld *)auStack_c0._28_4_,iVar21,(void *)0x0);
          if (pRVar24 != (RemotePlayer *)0x0) {
            pGStack_90 = (GameWorld *)0xffffffff;
            DoPenetrateDamage((ProjectileScript *)auStack_c0._24_4_,pRVar24,(void *)0xffffffff);
          }
        }
        pGStack_90 = (GameWorld *)0xffffffff;
        iVar21 = UnityEngine.GameObject::get_layer
                           ((UnityEngine_GameObject *)auStack_c0._32_4_,(void *)0x0);
        iVar23 = *(int *)__this_12;
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          pGStack_90 = (GameWorld *)0xffffffff;
          func_0x00e97f1c();
          iVar23 = *(int *)__this_12;
        }
        if (iVar21 != *(int *)(*(int *)(iVar23 + 0x50) + 0x40)) goto LAB_000c811a;
        if (((*(byte *)((int)pDVar32->klass + 0xad) & 1) != 0) &&
           (*(int *)((int)pDVar32->klass + 0x60) == 0)) {
          pGStack_90 = (GameWorld *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar18 = (GameWorld *)0xffffffff;
        pGStack_90 = (GameWorld *)0xffffffff;
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar17 != (GameApp *)0x0) {
          pGStack_90 = (GameWorld *)0xffffffff;
          pGVar25 = GameApp::GetGameMode(pGVar17,(void *)0x0);
          if (pGVar25 != (GameMode *)0x0) {
            pGStack_90 = (GameWorld *)0xffffffff;
            iVar21 = GameMode::get_ModePlay(pGVar25,(void *)0x0);
            if ((iVar21 != 9) || (*(bool *)(auStack_c0._24_4_ + 0x74) == false)) {
LAB_000c811a:
              __Unwind_SjLj_Unregister(auStack_94);
              return;
            }
            __this_12 = (PenerateHitInfo *)0xffffffff;
            pGStack_90 = (GameWorld *)0xffffffff;
            pSVar19 = UnityEngine.Object::get_name
                                ((UnityEngine_Object *)auStack_c0._32_4_,(void *)0x0);
            pGStack_90 = (GameWorld *)0xffffffff;
            pGVar18 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar19,(void *)0x0);
            if (((*(byte *)((int)pDVar32->klass + 0xad) & 1) != 0) &&
               (*(int *)((int)pDVar32->klass + 0x60) == 0)) {
              pGStack_90 = (GameWorld *)0xffffffff;
              func_0x00e97f1c();
            }
            pGStack_90 = (GameWorld *)0xffffffff;
            pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar17 != (GameApp *)0x0) {
              pPVar39 = (PenerateHitInfo *)0xffffffff;
              pGStack_90 = (GameWorld *)0xffffffff;
              pGVar26 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
              if (pGVar26 != (GameWorld *)0x0) {
                pGStack_90 = (GameWorld *)0xffffffff;
                pCVar27 = GameWorld::GetGiftWithId(pGVar26,(int)pGVar18,(void *)0x0);
                if (pCVar27 != (CMIGift *)0x0) {
                  pGStack_90 = (GameWorld *)0xffffffff;
                  DoGiftDamage((ProjectileScript *)auStack_c0._24_4_,pCVar27,(void *)0xffffffff);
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
      if (((*(byte *)(*(int *)pDVar32 + 0xad) & 1) != 0) && (*(int *)(*(int *)pDVar32 + 0x60) == 0))
      {
        pGStack_90 = (GameWorld *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar16 = 0xffffffff;
      pGStack_90 = (GameWorld *)0xffffffff;
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_12 = (PenerateHitInfo *)auStack_c0._32_4_;
      if (pGVar17 == (GameApp *)0x0) goto LAB_000c8160;
      pGStack_90 = (GameWorld *)0xffffffff;
      pGVar18 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
      pGStack_90 = (GameWorld *)0xffffffff;
      pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_12,(void *)0x0);
      if (pGVar18 == (GameWorld *)0x0) {
LAB_000c8150:
        pGStack_90 = (GameWorld *)0xffffffff;
        func_0x00e899f0();
        pPVar39 = __this_12;
        goto LAB_000c815a;
      }
      pGStack_90 = (GameWorld *)0xffffffff;
      auStack_c0._40_4_ = GameWorld::GetEnemyByID(pGVar18,pSVar19,(void *)0x0);
      if ((Enemy *)auStack_c0._40_4_ == (Enemy *)0x0) goto LAB_000c7faa;
      pDStack_120 = pDVar32;
      if (*(void **)(auStack_c0._24_4_ + 0xbc) == (void *)0x0) goto LAB_000c8150;
      pGStack_90 = (GameWorld *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                (&pvStack_d0,*(void **)(auStack_c0._24_4_ + 0xbc));
      auStack_c0._0_4_ = pvStack_d0;
      auStack_c0._4_4_ = pvStack_cc;
      auStack_c0._8_4_ = fStack_c8;
      auStack_c0._12_4_ = fStack_c4;
      puStack_11c = (undefined4 *)PTR_DAT_0127d178;
      puStack_118 = (undefined4 *)PTR_DAT_0127d1c4;
      do {
        pGStack_90 = (GameWorld *)0x3;
        bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                           (auStack_c0,(void *)*puStack_11c);
        if (!bVar14) {
          unaff_r8 = (ProjectileScript *)0x0;
          break;
        }
        pGStack_90 = (GameWorld *)0x4;
        pPStack_114 = (ProjectileScript *)
                      System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                                (auStack_c0,(void *)*puStack_118);
        pGStack_90 = (GameWorld *)0x1;
        sVar15 = Enemy::get_EnemyID((Enemy *)auStack_c0._40_4_,(void *)0x0);
        pLVar20 = (LocalPlayer *)(int)sVar15;
        unaff_r8 = pPStack_114;
        if (pPStack_114 == (ProjectileScript *)0x0) {
          pGStack_90 = (GameWorld *)0x2;
          pLVar20 = (LocalPlayer *)func_0x00e899f0();
          unaff_r8 = extraout_r2;
        }
      } while (pLVar20 != (LocalPlayer *)(unaff_r8->m_UnityRuntimeReferenceData).instanceID);
      pDVar42 = (DamageProperty *)auStack_c0;
      pPVar39 = (PenerateHitInfo *)0x0;
      uVar16 = 0xffffffff;
      UStack_ec.m_UnityRuntimeReferenceData.cachedPtr = (void *)auStack_c0._0_4_;
      pvStack_dc = (void *)auStack_c0._4_4_;
      fStack_d8 = (float)auStack_c0._8_4_;
      fStack_d4 = (float)auStack_c0._12_4_;
      pGStack_90 = (GameWorld *)0xffffffff;
      iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
      pDVar43 = pDVar42;
      if (iVar21 != 0) {
        pGStack_90 = (GameWorld *)0xffffffff;
        func_0x00e97d9c(auStack_c0 + 0x10,0,*(undefined4 *)PTR_DAT_0127c314);
        pGStack_90 = (GameWorld *)0xffffffff;
        (**(code **)auStack_c0._20_4_)(auStack_c0._16_4_);
        pDVar43 = pDStack_120;
        pDVar32 = pDVar43;
        if (unaff_r8 == (ProjectileScript *)0x0) {
          uVar16 = 0xffffffff;
          pvVar36 = *(void **)(auStack_c0._24_4_ + 0xbc);
          pGStack_90 = (GameWorld *)0xffffffff;
          sVar15 = Enemy::get_EnemyID((Enemy *)auStack_c0._40_4_,(void *)0x0);
          unaff_r8 = (ProjectileScript *)(int)sVar15;
          pGStack_90 = (GameWorld *)0xffffffff;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pGStack_90 = (GameWorld *)0xffffffff;
          pPVar39 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
          pGStack_90 = (GameWorld *)0xffffffff;
          System.Object::_ctor(pPVar39,(void *)0x0);
          pPVar39->enemyID = (int)unaff_r8;
          pPVar39->lastHitTime = extraout_r0;
          if (pvVar36 == (void *)0x0) goto LAB_000c8160;
          pGStack_90 = (GameWorld *)0xffffffff;
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar36,pPVar39,*(void **)PTR_DAT_0127d26c);
        }
        else {
          pGStack_90 = (GameWorld *)0xffffffff;
          bVar14 = PenerateHitInfo::CouldHit((PenerateHitInfo *)unaff_r8,(void *)0xffffffff);
          pDVar43 = pDVar42;
          if (!bVar14) goto LAB_000c7faa;
        }
        pPVar39 = (PenerateHitInfo *)0xffffffff;
        pGStack_90 = (GameWorld *)0xffffffff;
        unaff_r8 = (ProjectileScript *)0x0;
        pUVar22 = Enemy::GetTransform((Enemy *)auStack_c0._40_4_,(void *)0x0);
        pDVar42 = (DamageProperty *)auStack_c0._36_4_;
        if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000c8166;
        pGStack_90 = (GameWorld *)0xffffffff;
        UnityEngine.Transform::get_position(&UStack_ec,pUVar22);
        pGStack_90 = (GameWorld *)0xffffffff;
        UVar45 = UnityEngine.Vector3::get_up(auStack_f8,(void *)0x0);
        pGStack_90 = (GameWorld *)0xffffffff;
        iStack_140 = iStack_f0;
        uStack_13c = 0x40000000;
        uStack_138 = 0;
        UVar45 = UnityEngine.Vector3::op_Multiply(&uStack_104,UVar45,d,(void *)0x0);
        pGStack_90 = (GameWorld *)0xffffffff;
        iStack_140 = UStack_ec.m_UnityRuntimeReferenceData.instanceID;
        uStack_13c = uStack_104;
        uStack_138 = uStack_100;
        uStack_134 = uStack_fc;
        uStack_130 = 0;
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::op_Addition(&uStack_110,UVar45,b,(void *)0x0);
        ((UnityEngine_Vector3 *)(auStack_c0._36_4_ + 0x1c))->z = fStack_108;
        ((UnityEngine_Vector3 *)(auStack_c0._36_4_ + 0x1c))->x = (float)(undefined4)uStack_110;
        ((UnityEngine_Vector3 *)(auStack_c0._36_4_ + 0x1c))->y = (float)uStack_110._4_4_;
        pGStack_90 = (GameWorld *)0xffffffff;
        Enemy::HitEnemy((Enemy *)auStack_c0._40_4_,pDVar42,(void *)0x0);
        uVar16 = uStack_100;
        goto LAB_000c7faa;
      }
    }
LAB_000c8160:
    pGStack_90 = (GameWorld *)uVar16;
    func_0x00e899f0();
  }
LAB_000c8166:
  pGStack_90 = (GameWorld *)pPVar39;
  uVar16 = func_0x00e899f0();
  pGStack_90 = (GameWorld *)0xffffffff;
  func_0x00085808(uVar16);
  pGStack_90 = (GameWorld *)0xffffffff;
  iStack_1e4 = __Unwind_SjLj_Resume();
  cVar13 = cRam0141cad4;
  pPStack_1e0 = (Player *)(extraout_r3 << 4);
  uStack_144 = 0xc8181;
  puStack_1ac = auStack_1d4 + -0x6c;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  puStack_1b8 = &UNK_01258bb4;
  puStack_1b0 = &UNK_000c8437;
  ppuStack_1b4 = &puStack_148;
  puStack_148 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_1d4);
  if (cVar13 == '\0') {
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar16;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x619);
    *(undefined4 *)PTR_DAT_0127d4b8 = uVar16;
    cRam0141cad4 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  uStack_1f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar41 = &uStack_1fc;
  uStack_1fc = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00e97f1c();
  }
  pPVar38 = (PlayerHitPlayerRequest *)0xffffffff;
  pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pPVar39 = (PenerateHitInfo *)puVar5;
  if (pGVar17 == (GameApp *)0x0) {
LAB_000c86c4:
    pPStack_1d0 = pPVar38;
    func_0x00e899f0();
LAB_000c86ca:
    pPStack_1d0 = (PlayerHitPlayerRequest *)puVar41;
    func_0x00e899f0();
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00085808(unaff_r8);
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGStack_1dc = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGStack_1dc == (GameWorld *)0x0) goto LAB_000c86ba;
    pPVar38 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pLStack_1d8 = GameWorld::GetPlayer(pGStack_1dc,(void *)0x0);
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000c86c4;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar25 = GameApp::GetGameMode(pGVar17,(void *)0x0);
    if (pGVar25 == (GameMode *)0x0) goto LAB_000c86ba;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    bVar14 = GameMode::IsVSMode(pGVar25,(void *)0x0);
    if ((!bVar14) || (*(char *)(iStack_1e4 + 0x74) == '\0')) goto LAB_000c8686;
    if (*(void **)(iStack_1e4 + 0xbc) == (void *)0x0) goto LAB_000c86ba;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&uStack_20c,*(void **)(iStack_1e4 + 0xbc));
    puVar3 = PTR_DAT_0127d1c4;
    puVar2 = PTR_DAT_0127d178;
    uStack_1fc = uStack_20c;
    uStack_1f8 = uStack_208;
    uStack_1f4 = uStack_204;
    uStack_1f0 = uStack_200;
    do {
      pPStack_1d0 = (PlayerHitPlayerRequest *)0x4;
      bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                         (&uStack_1fc,*(void **)puVar2);
      if (!bVar14) {
        pPVar39 = (PenerateHitInfo *)0x0;
        break;
      }
      pPStack_1d0 = (PlayerHitPlayerRequest *)0x5;
      pPVar39 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                          (&uStack_1fc,*(void **)puVar3);
      if (pPStack_1e0 == (Player *)0x0) {
        pPStack_1d0 = (PlayerHitPlayerRequest *)0x1;
        func_0x00e899f0();
      }
      pPStack_1d0 = (PlayerHitPlayerRequest *)0x2;
      iVar21 = Player::GetUserID(pPStack_1e0,(void *)0x0);
      if (pPVar39 == (PenerateHitInfo *)0x0) {
        pPStack_1d0 = (PlayerHitPlayerRequest *)0x3;
        iVar21 = func_0x00e899f0();
      }
    } while (iVar21 != pPVar39->enemyID);
    pDVar43 = (DamageProperty *)0x1;
    unaff_r8 = (ProjectileScript *)0x0;
    puVar41 = (undefined4 *)0xffffffff;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar21 == 0) goto LAB_000c86ca;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00e97d9c(&uStack_1ec,0,*(undefined4 *)PTR_DAT_0127c314);
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    (*(code *)*puStack_1e8)(uStack_1ec);
    pPVar38 = (PlayerHitPlayerRequest *)0x1;
    if (pPVar39 == (PenerateHitInfo *)0x0) {
      if (pPStack_1e0 == (Player *)0x0) goto LAB_000c86ba;
      pvVar36 = *(void **)(iStack_1e4 + 0xbc);
      puVar41 = (undefined4 *)0xffffffff;
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      unaff_r8 = (ProjectileScript *)Player::GetUserID(pPStack_1e0,(void *)0x0);
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      pPVar39 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      System.Object::_ctor(pPVar39,(void *)0x0);
      pPVar39->enemyID = (int)unaff_r8;
      pPVar39->lastHitTime = extraout_r0_00;
      if (pvVar36 == (void *)0x0) goto LAB_000c86ca;
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (pvVar36,pPVar39,*(void **)PTR_DAT_0127d26c);
    }
    else {
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      bVar14 = PenerateHitInfo::CouldHit(pPVar39,method_00);
      if (!bVar14) goto LAB_000c8686;
    }
    puVar41 = (undefined4 *)0xffffffff;
    pPVar38 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d4b8,(void *)0x0);
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar39 = (PenerateHitInfo *)puVar5;
    if (pGVar17 == (GameApp *)0x0) {
LAB_000c86ba:
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e899f0();
      goto LAB_000c86c4;
    }
    pPVar38 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar25 = GameApp::GetGameMode(pGVar17,(void *)0x0);
    if (pGVar25 == (GameMode *)0x0) goto LAB_000c86c4;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    bVar14 = GameMode::IsTeamMode(pGVar25,(void *)0x0);
    if (bVar14) {
      if (pPStack_1e0 == (Player *)0x0) goto LAB_000c86ba;
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      iVar21 = Player::GetUserID(pPStack_1e0,(void *)0x0);
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      pRVar24 = GameWorld::GetRemotePlayerByUserID(pGStack_1dc,iVar21,(void *)0x0);
      if (pRVar24 == (RemotePlayer *)0x0) goto LAB_000c8686;
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      bVar14 = Player::IsSameTeam((Player *)pRVar24,(Player *)pLStack_1d8,(void *)0x0);
      if (bVar14) goto LAB_000c8686;
    }
    pPVar38 = (PlayerHitPlayerRequest *)0xffffffff;
    if (pPStack_1e0 == (Player *)0x0) goto LAB_000c86ba;
    unaff_r8 = (ProjectileScript *)0xffffffff;
    sVar15 = *(short *)(iStack_1e4 + 0x70);
    pPVar39 = (PenerateHitInfo *)(int)sVar15;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    puVar41 = (undefined4 *)Player::GetUserID(pPStack_1e0,(void *)0x0);
    bVar1 = *(byte *)(iStack_1e4 + 0x44);
    pDVar43 = (DamageProperty *)(uint)bVar1;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pPVar38 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    PlayerHitPlayerRequest::_ctor(pPVar38,sVar15,(int)puVar41,false,bVar1,(void *)0x0);
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000c86ba;
    pPVar39 = (PenerateHitInfo *)0xffffffff;
    pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
    pNVar28 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
    if (pNVar28 != (NetworkManager *)0x0) {
      pPStack_1d0 = (PlayerHitPlayerRequest *)0xffffffff;
      NetworkManager::SendRequest(pNVar28,pPVar38,(void *)0x0);
LAB_000c8686:
      __Unwind_SjLj_Unregister(auStack_1d4);
      return;
    }
  }
  pPStack_1d0 = (PlayerHitPlayerRequest *)pPVar39;
  func_0x00e899f0();
  pUStack_2dc = (UnityEngine_GameObject *)((uint)puVar41 >> 7);
  pCStack_2d8 = (CMIGift *)(extraout_r3_00 << 4);
  uStack_244 = 1.150428e-39;
  puStack_2ac = auStack_2d4 + -0x5c;
  pPVar39 = (PenerateHitInfo *)(uint)bRam0141cadc;
  pEStack_2bc = (Enemy *)PTR____gxx_personality_sj0_0127c070;
  pPStack_2b8 = (Player *)&UNK_01258bcc;
  puStack_2b0 = &UNK_000c892f;
  pCStack_2b4 = (CMIGift *)&ppuStack_248;
  ppuStack_248 = &puStack_148;
  __Unwind_SjLj_Register(auStack_2d4);
  if (pPVar39 == (PenerateHitInfo *)0x0) {
    pPVar39 = (PenerateHitInfo *)0xffffffff;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar16;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    bRam0141cadc = 1;
  }
  puVar5 = PTR_DAT_0127cb14;
  pvStack_2f0 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_2ec = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_2e8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_14 = (ProjectileScript *)&pvStack_2f4;
  pvStack_2f4 = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    func_0x00e97f1c();
  }
  pPStack_2d0 = (ProjectileScript *)0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 == (GameApp *)0x0) {
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b06:
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b10:
    pPStack_2d0 = __this_14;
    func_0x00e899f0();
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    func_0x00085808(unaff_r8);
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pCStack_2d8 == (CMIGift *)0x0) goto LAB_000c8acc;
    pvVar36 = pUStack_2dc[0xb].m_UnityRuntimeReferenceData.cachedPtr;
    if (pvVar36 == (void *)0x0) goto LAB_000c8b06;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator(&pvStack_304,pvVar36);
    puVar3 = PTR_DAT_0127d1c4;
    puVar2 = PTR_DAT_0127d178;
    pvStack_2f4 = pvStack_304;
    pvStack_2f0 = pvStack_300;
    iStack_2ec = iStack_2fc;
    pvStack_2e8 = pvStack_2f8;
    do {
      pPStack_2d0 = (ProjectileScript *)0x3;
      bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                         (&pvStack_2f4,*(void **)puVar2);
      if (!bVar14) {
        pPVar39 = (PenerateHitInfo *)0x0;
        break;
      }
      pPStack_2d0 = (ProjectileScript *)0x4;
      pPVar39 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                          (&pvStack_2f4,*(void **)puVar3);
      pPStack_2d0 = (ProjectileScript *)0x1;
      iVar21 = CMIGift::GetId(pCStack_2d8,(void *)0x0);
      if (pPVar39 == (PenerateHitInfo *)0x0) {
        pPStack_2d0 = (ProjectileScript *)0x2;
        iVar21 = func_0x00e899f0();
      }
    } while (iVar21 != pPVar39->enemyID);
    pDVar43 = (DamageProperty *)0x1;
    unaff_r8 = (ProjectileScript *)0x0;
    __this_14 = (ProjectileScript *)0xffffffff;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar21 == 0) goto LAB_000c8b10;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    func_0x00e97d9c(&pUStack_2e4,0,*(undefined4 *)PTR_DAT_0127c314);
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    (*pUStack_2e0->klass)(pUStack_2e4);
    if (pPVar39 == (PenerateHitInfo *)0x0) {
      __this_14 = (ProjectileScript *)0xffffffff;
      pvVar36 = pUStack_2dc[0xb].m_UnityRuntimeReferenceData.cachedPtr;
      pPStack_2d0 = (ProjectileScript *)0xffffffff;
      unaff_r8 = (ProjectileScript *)CMIGift::GetId(pCStack_2d8,(void *)0x0);
      pPStack_2d0 = (ProjectileScript *)0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pPStack_2d0 = (ProjectileScript *)0xffffffff;
      pPVar39 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      pPStack_2d0 = (ProjectileScript *)0xffffffff;
      System.Object::_ctor(pPVar39,(void *)0x0);
      pPVar39->enemyID = (int)unaff_r8;
      pPVar39->lastHitTime = extraout_r0_01;
      if (pvVar36 == (void *)0x0) goto LAB_000c8b10;
      pPStack_2d0 = (ProjectileScript *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (pvVar36,pPVar39,*(void **)PTR_DAT_0127d26c);
    }
    else {
      pPStack_2d0 = (ProjectileScript *)0xffffffff;
      bVar14 = PenerateHitInfo::CouldHit(pPVar39,method_01);
      if (!bVar14) goto LAB_000c8acc;
    }
    unaff_r8 = (ProjectileScript *)0xffffffff;
    sVar15 = *(short *)&pUStack_2dc[7].klass;
    pPVar39 = (PenerateHitInfo *)(int)sVar15;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    __this_14 = (ProjectileScript *)CMIGift::GetId(pCStack_2d8,(void *)0x0);
    bVar1 = *(byte *)&pUStack_2dc[4].monitor;
    pDVar43 = (DamageProperty *)(uint)bVar1;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    __this_07 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    PlayerHitItemRequest::_ctor(__this_07,sVar15,(int)__this_14,false,bVar1,(void *)0x0);
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      pPStack_2d0 = (ProjectileScript *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000c8b06;
    pPVar39 = (PenerateHitInfo *)0xffffffff;
    pPStack_2d0 = (ProjectileScript *)0xffffffff;
    pNVar28 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
    if (pNVar28 != (NetworkManager *)0x0) {
      pPStack_2d0 = (ProjectileScript *)0xffffffff;
      NetworkManager::SendRequest(pNVar28,__this_07,(void *)0x0);
LAB_000c8acc:
      __Unwind_SjLj_Unregister(auStack_2d4);
      return;
    }
  }
  pPStack_2d0 = (ProjectileScript *)pPVar39;
  pPStack_3dc = (ProjectileScript *)func_0x00e899f0();
  cVar13 = cRam0141cac8;
  __this_11 = (ProjectileScript *)(extraout_r3_01 * 0x10);
  uStack_334 = (void *)0xc8b33;
  puStack_39c = auStack_5a0 + -0x60;
  __this_13 = (Enemy *)0x141cac8;
  puStack_3ac = PTR____gxx_personality_sj0_0127c070;
  puStack_3a8 = &UNK_01258be0;
  puStack_3a0 = &UNK_000c96ab;
  ppCStack_3a4 = &pCStack_338;
  pCStack_338 = (CMIGift *)&ppuStack_248;
  __Unwind_SjLj_Register(auStack_3c4);
  if (cVar13 == '\0') {
    __this_14 = (ProjectileScript *)0xffffffff;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x618);
    *(undefined4 *)PTR_DAT_0127d4b4 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x62c);
    *(undefined4 *)PTR_DAT_0127d504 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x62d);
    *(undefined4 *)PTR_DAT_0127d508 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar16;
    pEStack_3c0 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar16;
    cRam0141cac8 = '\x01';
  }
  UStack_438.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_438.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_438.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pTStack_3f4 = (Timer *)0x0;
  pvStack_40c = (void *)0x0;
  fStack_3f8 = 0.0;
  UStack_438.m_Normal.y = 0.0;
  pPStack_440 = (PVPRewardInfo *)0x0;
  pVStack_444 = (VSBattleInformation *)0x0;
  pPStack_3fc = (ProjectileScript *)0x0;
  UStack_438.m_Point.x = 0.0;
  uStack_43c._0_1_ = false;
  uStack_43c._1_3_ = 0;
  UStack_438.m_Normal.z = UStack_438.m_Point.y;
  UStack_438.m_FaceID = (int)UStack_438.m_Point.z;
  UStack_438.m_Distance = UStack_438.m_Normal.x;
  UStack_438.m_UV.x = UStack_438.m_Point.y;
  UStack_438.m_UV.y = UStack_438.m_Point.z;
  UStack_438.m_Collider = (UnityEngine_Collider *)UStack_438.m_Normal.x;
  pUStack_408 = (UnityEngine_GameObject *)UStack_438.m_Point.y;
  pLStack_404 = (LocalPlayer *)UStack_438.m_Point.z;
  pUStack_400 = (UnityEngine_GameObject *)UStack_438.m_Normal.x;
  pUStack_3f0 = (UnityEngine_GameObject *)UStack_438.m_Point.y;
  pLStack_3ec = (LocalPlayer *)UStack_438.m_Point.z;
  pUStack_3e8 = (UnityEngine_GameObject *)UStack_438.m_Normal.x;
  if (pPStack_3dc->destroyed != false) goto LAB_000ca068;
  pDVar32 = pDVar43;
  pPVar30 = __this_11;
  if ((void *)pPStack_3dc->gunType == (void *)0xa || (void *)pPStack_3dc->gunType == (void *)0x28) {
    pGVar18 = (GameWorld *)0xffffffff;
    pEStack_3c0 = (Enemy *)0xffffffff;
    __this_13 = (Enemy *)0x0;
    pUVar22 = UnityEngine.Component::get_transform((UnityEngine_Component *)pPStack_3dc,(void *)0x0)
    ;
    if (pUVar22 != (UnityEngine_Transform *)0x0) {
      pEStack_3c0 = (Enemy *)0xffffffff;
      UVar45 = UnityEngine.Transform::get_localScale
                         ((UnityEngine_Transform *)(auStack_45c + 0xc),pUVar22);
      __this_14 = pPStack_3dc;
      pPStack_3dc->explodeRadius = (float)auStack_45c._12_4_;
      pEStack_3c0 = (Enemy *)0xffffffff;
      UnityEngine.Mathf::Clamp
                ((void *)0x0,(float)auStack_45c._12_4_,UVar45.y,UVar45.z,(void *)auStack_45c._12_4_)
      ;
      __this_14->explodeRadius = (float)extraout_r0_02;
      goto LAB_000c8e24;
    }
LAB_000ca0a6:
    pEStack_3c0 = (Enemy *)pGVar18;
    func_0x00e899f0();
LAB_000ca0ac:
    pEStack_3c0 = (Enemy *)__this_14;
    func_0x00e899f0();
  }
  else {
LAB_000c8e24:
    puVar5 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pEStack_3c0 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar18 = (GameWorld *)0xffffffff;
    pEStack_3c0 = (Enemy *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_3c0 = (Enemy *)0xffffffff;
    pGStack_3d8 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGStack_3d8 == (GameWorld *)0x0) goto LAB_000ca09c;
    pGVar18 = (GameWorld *)0xffffffff;
    pEStack_3c0 = (Enemy *)0xffffffff;
    GameWorld::GetPlayer(pGStack_3d8,(void *)0x0);
    pEStack_3c0 = (Enemy *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_3c0 = (Enemy *)0xffffffff;
    pGVar25 = GameApp::GetGameMode(pGVar17,(void *)0x0);
    if (pGVar25 == (GameMode *)0x0) {
LAB_000ca09c:
      pEStack_3c0 = (Enemy *)0xffffffff;
      func_0x00e899f0();
      pDVar32 = pDVar43;
      pPVar30 = __this_11;
      goto LAB_000ca0a6;
    }
    pEStack_3c0 = (Enemy *)0xffffffff;
    bVar14 = GameMode::IsVSMode(pGVar25,(void *)0x0);
    if ((bVar14) && (pPStack_3dc->isLocal != false)) {
      if (__this_11 == (ProjectileScript *)0x0) goto LAB_000ca09c;
      pGVar18 = (GameWorld *)0xffffffff;
      pEStack_3c0 = (Enemy *)0xffffffff;
      pUVar29 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_11,(void *)0x0);
      if (pUVar29 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
      pEStack_3c0 = (Enemy *)0xffffffff;
      __this_13 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
      pGVar18 = (GameWorld *)PTR_DAT_0127cc1c;
      iVar21 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        pEStack_3c0 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar21 = *(int *)pGVar18;
      }
      if (__this_13 == *(Enemy **)(*(int *)(iVar21 + 0x50) + 0x14)) goto LAB_000ca068;
    }
    pvVar36 = (void *)pPStack_3dc->gunType;
    if (pvVar36 == (void *)0x3 || pvVar36 == (void *)0xe) {
      pSStack_5b0 = *(System_String **)PTR_DAT_0127d534;
    }
    else {
      puVar41 = (undefined4 *)PTR_DAT_0127d4b4;
      if (pvVar36 == (void *)0x13) {
        puVar41 = (undefined4 *)PTR_DAT_0127d504;
      }
      if (pvVar36 == (void *)0x15) {
        puVar41 = (undefined4 *)PTR_DAT_0127d508;
      }
      pSStack_5b0 = (System_String *)*puVar41;
      if (pvVar36 == (void *)0x10) {
        pEStack_3c0 = (Enemy *)0xffffffff;
        pDVar32 = (DamageProperty *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d530,(void *)0x0);
        pDVar43 = (DamageProperty *)0x0;
        if ((pDVar32 != (DamageProperty *)0x0) && (pDVar32->klass == *(void **)PTR_DAT_0127c750)) {
          pDVar43 = pDVar32;
        }
        unaff_r8 = __this_11;
        if ((ThirdPersonStandardCameraScript *)pPStack_3dc->proTransform ==
            (ThirdPersonStandardCameraScript *)0x0) goto LAB_000ca09c;
        pEStack_3c0 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_45c,
                   (ThirdPersonStandardCameraScript *)pPStack_3dc->proTransform);
        pEStack_3c0 = (Enemy *)0xffffffff;
        UVar46 = UnityEngine.Quaternion::get_identity
                           (&UStack_478.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pEStack_3c0 = (Enemy *)0xffffffff;
        rotation_01.x = UVar46.w;
        rotation_01.y = (float)extraout_s4_02;
        rotation_01.w = (float)extraout_s6_01;
        rotation_01.z = (float)extraout_s5_02;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)pDVar43,UVar46._0_12_,rotation_01,
                   (void *)auStack_45c._0_4_);
        pGVar18 = pGStack_464;
        __this_13 = (Enemy *)auStack_45c._8_4_;
        __this_14 = pPStack_460;
      }
    }
    if (pPStack_3dc->isReflecting != false) {
      if (__this_11 != (ProjectileScript *)0x0) {
        pGVar18 = (GameWorld *)0xffffffff;
        pEStack_3c0 = (Enemy *)0xffffffff;
        pUVar29 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_11,(void *)0x0);
        pDVar32 = pDVar43;
        if (pUVar29 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_3c0 = (Enemy *)0xffffffff;
        __this_14 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
        pGVar18 = (GameWorld *)PTR_DAT_0127cc1c;
        iVar21 = *(int *)PTR_DAT_0127cc1c;
        pvVar36 = (void *)(uint)*(byte *)(iVar21 + 0xad);
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
           (pvVar36 = *(void **)(iVar21 + 0x60), pvVar36 == (void *)0x0)) {
          pEStack_3c0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar21 = *(int *)pGVar18;
          pvVar36 = extraout_r1;
        }
        if (__this_14 != *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 4)) {
          __this_13 = (Enemy *)0xffffffff;
          pEStack_3c0 = (Enemy *)0xffffffff;
          pUVar29 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_11,(void *)0x0);
          unaff_r8 = __this_11;
          if (pUVar29 != (UnityEngine_GameObject *)0x0) {
            pEStack_3c0 = (Enemy *)0xffffffff;
            pPVar30 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
            iVar21 = *(int *)pGVar18;
            if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
              pEStack_3c0 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar21 = *(int *)pGVar18;
            }
            __this_13 = (Enemy *)0xffffffff;
            pDVar43 = (DamageProperty *)0x0;
            __this_14 = *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x10);
            pEStack_3c0 = (Enemy *)0xffffffff;
            pUVar29 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_11,(void *)0x0);
            pDVar32 = pDVar43;
            if (pUVar29 != (UnityEngine_GameObject *)0x0) {
              pEStack_3c0 = (Enemy *)0xffffffff;
              pvVar31 = (void *)UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
              pvVar36 = *(void **)(*(int *)(*(int *)pGVar18 + 0x50) + 8);
              if (pvVar31 != pvVar36 && pPVar30 != __this_14) goto LAB_000c90c0;
              goto LAB_000c900e;
            }
          }
          goto LAB_000ca0b2;
        }
LAB_000c900e:
        pEStack_3c0 = (Enemy *)0xffffffff;
        bVar14 = ReflectBack(pPStack_3dc,pvVar36);
        if (bVar14) goto LAB_000ca068;
        pEStack_3c0 = (Enemy *)0xffffffff;
        pDVar32 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_5b0,(void *)0x0)
        ;
        pDVar43 = (DamageProperty *)0x0;
        if ((pDVar32 != (DamageProperty *)0x0) && (pDVar32->klass == *(void **)PTR_DAT_0127c750)) {
          pDVar43 = pDVar32;
        }
        pGVar18 = (GameWorld *)0xffffffff;
        unaff_r8 = __this_11;
        if ((ThirdPersonStandardCameraScript *)pPStack_3dc->proTransform !=
            (ThirdPersonStandardCameraScript *)0x0) {
          pEStack_3c0 = (Enemy *)0xffffffff;
          UnityEngine.Transform::get_position
                    (&UStack_478,(ThirdPersonStandardCameraScript *)pPStack_3dc->proTransform);
          pEStack_3c0 = (Enemy *)0xffffffff;
          UVar46 = UnityEngine.Quaternion::get_identity
                             (&UStack_494.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          pEStack_3c0 = (Enemy *)0xffffffff;
          rotation.x = UVar46.w;
          rotation.y = (float)extraout_s4_00;
          rotation.w = (float)extraout_s6;
          rotation.z = (float)extraout_s5_00;
          UnityEngine.Object::Instantiate
                    ((void *)0x0,(UnityEngine_Object *)pDVar43,UVar46._0_12_,rotation,
                     UStack_478.klass);
          pEStack_3c0 = (Enemy *)0xffffffff;
          pUVar29 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pPStack_3dc,(void *)0x0);
          pEStack_3c0 = (Enemy *)0xffffffff;
          UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar29,(void *)0x0);
          pDVar43 = (DamageProperty *)0x1;
          pPStack_3dc->destroyed = true;
          pGVar18 = (GameWorld *)UStack_478.m_UnityRuntimeReferenceData.instanceID;
          __this_13 = pEStack_480;
          __this_14 = pPStack_47c;
          goto LAB_000c90c0;
        }
      }
      goto LAB_000ca09c;
    }
    pDVar43 = (DamageProperty *)0x0;
LAB_000c90c0:
    if (pPStack_3dc->NeedReflectTime == 0) {
LAB_000c9248:
      cStack_3d4 = (char)pDVar43;
      if (pPStack_3dc->isPenerating == false) {
        pEStack_3c0 = (Enemy *)0xffffffff;
        pDVar32 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_5b0,(void *)0x0)
        ;
        pDVar43 = (DamageProperty *)0x0;
        if ((pDVar32 != (DamageProperty *)0x0) && (pDVar32->klass == *(void **)PTR_DAT_0127c750)) {
          pDVar43 = pDVar32;
        }
        unaff_r8 = __this_11;
        if ((ThirdPersonStandardCameraScript *)pPStack_3dc->proTransform ==
            (ThirdPersonStandardCameraScript *)0x0) goto LAB_000ca09c;
        pEStack_3c0 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_4d0 + 0x20),
                   (ThirdPersonStandardCameraScript *)pPStack_3dc->proTransform);
        pEStack_3c0 = (Enemy *)0xffffffff;
        UVar46 = UnityEngine.Quaternion::get_identity(auStack_4d0 + 0x10,(void *)0x0);
        pEStack_3c0 = (Enemy *)0xffffffff;
        rotation_02.x = UVar46.w;
        rotation_02.y = (float)extraout_s4_03;
        rotation_02.w = (float)extraout_s6_02;
        rotation_02.z = (float)extraout_s5_03;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)pDVar43,UVar46._0_12_,rotation_02,
                   (void *)auStack_4d0._32_4_);
        pEStack_3c0 = (Enemy *)0xffffffff;
        pUVar29 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_3dc,(void *)0x0);
        pEStack_3c0 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar29,(void *)0x0);
        pPStack_3dc->destroyed = true;
      }
      else if (pPStack_3dc->isReflecting == false) {
        if (__this_11 == (ProjectileScript *)0x0) goto LAB_000ca09c;
        pGVar18 = (GameWorld *)0xffffffff;
        pEStack_3c0 = (Enemy *)0xffffffff;
        pUVar29 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_11,(void *)0x0);
        pDVar32 = pDVar43;
        pPVar30 = __this_11;
        if (pUVar29 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_3c0 = (Enemy *)0xffffffff;
        __this_13 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
        __this_14 = (ProjectileScript *)PTR_DAT_0127cc1c;
        iVar21 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
          pEStack_3c0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar21 = *(int *)__this_14;
        }
        if (__this_13 != *(Enemy **)(*(int *)(iVar21 + 0x50) + 4)) {
          pGVar18 = (GameWorld *)0xffffffff;
          pEStack_3c0 = (Enemy *)0xffffffff;
          pUVar29 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_11,(void *)0x0);
          if (pUVar29 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
          pEStack_3c0 = (Enemy *)0xffffffff;
          __this_13 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
          iVar21 = *(int *)__this_14;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            pEStack_3c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar21 = *(int *)__this_14;
          }
          if (__this_13 != *(Enemy **)(*(int *)(iVar21 + 0x50) + 0x10)) {
            pGVar18 = (GameWorld *)0xffffffff;
            pEStack_3c0 = (Enemy *)0xffffffff;
            pUVar29 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_11,(void *)0x0);
            if (pUVar29 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
            pEStack_3c0 = (Enemy *)0xffffffff;
            iVar21 = UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
            iVar23 = *(int *)__this_14;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              pEStack_3c0 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar23 = *(int *)__this_14;
            }
            if (iVar21 != *(int *)(*(int *)(iVar23 + 0x50) + 8)) goto LAB_000c94be;
          }
        }
        pEStack_3c0 = (Enemy *)0xffffffff;
        pUVar29 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_3dc,(void *)0x0);
        pEStack_3c0 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar29,(void *)0x0);
        pPStack_3dc->destroyed = true;
      }
LAB_000c94be:
      __this_14 = (ProjectileScript *)0xffffffff;
      pEStack_3c0 = (Enemy *)0xffffffff;
      pGVar18 = (GameWorld *)0x0;
      __this_13 = (Enemy *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      pEStack_3c0 = (Enemy *)0xffffffff;
      pDStack_3d0 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      pEStack_3c0 = (Enemy *)0xffffffff;
      DamageProperty::_ctor(pDStack_3d0,(void *)0x0);
      unaff_r8 = (ProjectileScript *)&pTStack_3f4;
      pDVar32 = pDVar43;
      pPVar30 = __this_11;
      if (pDStack_3d0 == (DamageProperty *)0x0) goto LAB_000ca0ac;
      pDStack_3d0->damage = (int)pPStack_3dc->damage;
      pGVar18 = (GameWorld *)(uint)((int)__this_13 < 0x50);
      pDStack_3d0->criticalAttack = (int)__this_13 < 0x50;
      pDStack_3d0->isLocal = pPStack_3dc->isLocal;
      pDStack_3d0->wType = (int)pPStack_3dc->gunType;
      if (pPStack_3dc->isPenerating != false) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          pEStack_3c0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar18 = (GameWorld *)0xffffffff;
        pEStack_3c0 = (Enemy *)0xffffffff;
        pEStack_3cc = (Enemy *)Enemy::GetEnemyByCollider
                                         ((void *)0x0,(UnityEngine_Collider *)__this_11,(void *)0x0)
        ;
        if (pEStack_3cc == (Enemy *)0x0) goto LAB_000ca0a6;
        pEStack_3c0 = (Enemy *)0xffffffff;
        pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_3cc,(void *)0x0);
        if (pSVar19 == (System_String *)0x0) goto LAB_000ca09c;
        __this_11 = (ProjectileScript *)0xffffffff;
        pEStack_3c0 = (Enemy *)0xffffffff;
        bVar14 = System.String::StartsWith(pSVar19,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
        if (bVar14) {
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            pEStack_3c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          __this_14 = (ProjectileScript *)0xffffffff;
          pEStack_3c0 = (Enemy *)0xffffffff;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pEVar40 = pEStack_3cc;
          pPVar30 = __this_11;
          if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0ac;
          pEStack_3c0 = (Enemy *)0xffffffff;
          pGVar18 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
          pEStack_3c0 = (Enemy *)0xffffffff;
          pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar40,(void *)0x0);
          __this_13 = pEVar40;
          if (pGVar18 != (GameWorld *)0x0) {
            pEStack_3c0 = (Enemy *)0xffffffff;
            pEStack_3c8 = GameWorld::GetEnemyByID(pGVar18,pSVar19,(void *)0x0);
            if (pEStack_3c8 == (Enemy *)0x0) goto LAB_000c9850;
            if (pPStack_3dc->penetratingTargets != (void *)0x0) {
              pGVar18 = (GameWorld *)auStack_4d0;
              pEStack_3c0 = (Enemy *)0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (pGVar18,pPStack_3dc->penetratingTargets);
              puVar3 = PTR_DAT_0127d1c4;
              puVar2 = PTR_DAT_0127d178;
              pTStack_3f4 = (Timer *)auStack_4d0._0_4_;
              pUStack_3f0 = (UnityEngine_GameObject *)auStack_4d0._4_4_;
              pLStack_3ec = (LocalPlayer *)auStack_4d0._8_4_;
              pUStack_3e8 = (UnityEngine_GameObject *)auStack_4d0._12_4_;
              do {
                pEStack_3c0 = (Enemy *)0x3;
                bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pTStack_3f4,*(void **)puVar2);
                if (!bVar14) {
                  __this_13 = (Enemy *)0x0;
                  break;
                }
                pEStack_3c0 = (Enemy *)0x4;
                __this_13 = (Enemy *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>
                                     ::get_Current(&pTStack_3f4,*(void **)puVar3);
                pEStack_3c0 = (Enemy *)0x1;
                sVar15 = Enemy::get_EnemyID(pEStack_3c8,(void *)0x0);
                pUVar29 = (UnityEngine_GameObject *)(int)sVar15;
                if (__this_13 == (Enemy *)0x0) {
                  pEStack_3c0 = (Enemy *)0x2;
                  pUVar29 = (UnityEngine_GameObject *)func_0x00e899f0();
                }
              } while (pUVar29 != __this_13->enemyObject);
              pDVar32 = (DamageProperty *)0x1;
              unaff_r8 = (ProjectileScript *)0x0;
              __this_14 = (ProjectileScript *)0xffffffff;
              UStack_4ec.m_UnityRuntimeReferenceData.cachedPtr = pTStack_3f4;
              pUStack_4dc = pUStack_3f0;
              pLStack_4d8 = pLStack_3ec;
              pUStack_4d4 = pUStack_3e8;
              pEStack_3c0 = (Enemy *)0xffffffff;
              iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
              if (iVar21 != 0) {
                pEStack_3c0 = (Enemy *)0xffffffff;
                func_0x00e97d9c(&pTStack_3e4,0,*(undefined4 *)PTR_DAT_0127c314);
                pEStack_3c0 = (Enemy *)0xffffffff;
                (*pUStack_3e0->klass)(pTStack_3e4);
                pGVar18 = (GameWorld *)0x1;
                if (__this_13 == (Enemy *)0x0) {
                  __this_14 = (ProjectileScript *)0xffffffff;
                  pGVar18 = pPStack_3dc->penetratingTargets;
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  sVar15 = Enemy::get_EnemyID(pEStack_3c8,(void *)0x0);
                  unaff_r8 = (ProjectileScript *)(int)sVar15;
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  __this_13 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  System.Object::_ctor(__this_13,(void *)0x0);
                  __this_13->enemyObject = (UnityEngine_GameObject *)unaff_r8;
                  __this_13->enemyTransform = (UnityEngine_Transform *)extraout_r0_03;
                  pPVar30 = extraout_r0_03;
                  if (pGVar18 == (GameWorld *)0x0) goto LAB_000ca0ac;
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                            (pGVar18,(PenerateHitInfo *)__this_13,*(void **)PTR_DAT_0127d26c);
                }
                else {
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  bVar14 = PenerateHitInfo::CouldHit((PenerateHitInfo *)__this_13,method_02);
                  pDVar43 = pDVar32;
                  if (!bVar14) goto LAB_000c9850;
                }
                __this_14 = (ProjectileScript *)0xffffffff;
                __this_13 = (Enemy *)0xffffffff;
                pEStack_3c0 = (Enemy *)0xffffffff;
                unaff_r8 = (ProjectileScript *)0x0;
                pUVar22 = Enemy::GetTransform(pEStack_3c8,(void *)0x0);
                pDVar43 = pDStack_3d0;
                pPVar30 = (ProjectileScript *)0xffffffff;
                if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000ca0b2;
                pEStack_3c0 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position(&UStack_4ec,pUVar22);
                pEStack_3c0 = (Enemy *)0xffffffff;
                UVar45 = UnityEngine.Vector3::get_up(auStack_4f8,(void *)0x0);
                pEStack_3c0 = (Enemy *)0xffffffff;
                UVar45 = UnityEngine.Vector3::op_Multiply(auStack_504,UVar45,d_00,(void *)0x0);
                pEStack_3c0 = (Enemy *)0xffffffff;
                b_00.y = (float)extraout_s4_04;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_04;
                UnityEngine.Vector3::op_Addition
                          (&UStack_51c.m_UnityRuntimeReferenceData.cachedPtr,UVar45,b_00,(void *)0x0
                          );
                (pDStack_3d0->hitpoint).z = fStack_508;
                (pDStack_3d0->hitpoint).x = (float)UStack_51c.m_UnityRuntimeReferenceData.cachedPtr;
                (pDStack_3d0->hitpoint).y = fStack_50c;
                pEStack_3c0 = (Enemy *)0xffffffff;
                Enemy::HitEnemy(pEStack_3c8,pDVar43,(void *)0x0);
                __this_14 = pPStack_500;
                goto LAB_000c9850;
              }
              goto LAB_000ca0ac;
            }
          }
        }
        else {
LAB_000c9850:
          __this_11 = (ProjectileScript *)0xffffffff;
          pEStack_3c0 = (Enemy *)0xffffffff;
          iVar21 = UnityEngine.GameObject::get_layer
                             ((UnityEngine_GameObject *)pEStack_3cc,(void *)0x0);
          __this_13 = (Enemy *)PTR_DAT_0127cc1c;
          iVar23 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            pEStack_3c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar23 = *(int *)__this_13;
          }
          if (iVar21 == *(int *)(*(int *)(iVar23 + 0x50) + 0x24)) {
            pEStack_3c0 = (Enemy *)0xffffffff;
            pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_3cc,(void *)0x0);
            pEStack_3c0 = (Enemy *)0xffffffff;
            iVar21 = System.Int32::Parse((void *)0x0,pSVar19,(void *)0x0);
            pEStack_3c0 = (Enemy *)0xffffffff;
            pRVar24 = GameWorld::GetRemotePlayerByUserID(pGStack_3d8,iVar21,(void *)0x0);
            if (pRVar24 != (RemotePlayer *)0x0) {
              pEStack_3c0 = (Enemy *)0xffffffff;
              DoPenetrateDamage(pPStack_3dc,pRVar24,method_03);
            }
          }
          pEStack_3c0 = (Enemy *)0xffffffff;
          pGVar18 = (GameWorld *)
                    UnityEngine.GameObject::get_layer
                              ((UnityEngine_GameObject *)pEStack_3cc,(void *)0x0);
          iVar21 = *(int *)__this_13;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            pEStack_3c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar21 = *(int *)__this_13;
          }
          if (pGVar18 != *(GameWorld **)(*(int *)(iVar21 + 0x50) + 0x40)) goto LAB_000c99be;
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            pEStack_3c0 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pGVar18 = (GameWorld *)0xffffffff;
          pEStack_3c0 = (Enemy *)0xffffffff;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pDVar32 = pDVar43;
          pPVar30 = __this_11;
          if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0a6;
          pEStack_3c0 = (Enemy *)0xffffffff;
          pGVar25 = GameApp::GetGameMode(pGVar17,(void *)0x0);
          if (pGVar25 != (GameMode *)0x0) {
            pEStack_3c0 = (Enemy *)0xffffffff;
            iVar21 = GameMode::get_ModePlay(pGVar25,(void *)0x0);
            if ((iVar21 == 9) && (pPStack_3dc->isLocal != false)) {
              pEStack_3c0 = (Enemy *)0xffffffff;
              pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_3cc,(void *)0x0);
              pEStack_3c0 = (Enemy *)0xffffffff;
              pGVar18 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar19,(void *)0x0);
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                pEStack_3c0 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_3c0 = (Enemy *)0xffffffff;
              pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              __this_13 = (Enemy *)0xffffffff;
              if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
              __this_13 = (Enemy *)0xffffffff;
              pEStack_3c0 = (Enemy *)0xffffffff;
              pGVar26 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
              if (pGVar26 == (GameWorld *)0x0) goto LAB_000ca0b2;
              pEStack_3c0 = (Enemy *)0xffffffff;
              pCVar27 = GameWorld::GetGiftWithId(pGVar26,(int)pGVar18,(void *)0x0);
              if (pCVar27 != (CMIGift *)0x0) {
                pEStack_3c0 = (Enemy *)0xffffffff;
                DoGiftDamage(pPStack_3dc,pCVar27,(void *)0xffffffff);
              }
            }
LAB_000c99be:
            if (cStack_3d4 != '\x01') goto LAB_000ca068;
            goto LAB_000c99c8;
          }
        }
        goto LAB_000ca09c;
      }
LAB_000c99c8:
      if (pPStack_3dc->weapon == (Weapon *)0x0) {
LAB_000c9a36:
        if ((ThirdPersonStandardCameraScript *)pPStack_3dc->proTransform !=
            (ThirdPersonStandardCameraScript *)0x0) {
          pEStack_3c0 = (Enemy *)0xffffffff;
          auVar47._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_534 + 0xc),
                          (ThirdPersonStandardCameraScript *)pPStack_3dc->proTransform);
          pDVar43 = (DamageProperty *)PTR_DAT_0127cc1c;
          auVar47._12_4_ = extraout_s3_01;
          iVar21 = *(int *)PTR_DAT_0127cc1c;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                              (CMIGift *)pPStack_3dc->explodeRadius);
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            pEStack_3c0 = (Enemy *)0xffffffff;
            auVar47._0_4_ = func_0x00e97f1c();
            auVar47._4_12_ = extraout_var;
            iVar21 = *(int *)pDVar43;
          }
          uVar34 = *(uint *)(*(int *)(iVar21 + 0x50) + 0x40);
          pEStack_3c0 = (Enemy *)0xffffffff;
          __this_14 = (ProjectileScript *)(1 << (*(uint *)(*(int *)(iVar21 + 0x50) + 0xc) & 0x1f));
          pvVar36 = UnityEngine.Physics::OverlapSphere
                              ((void *)0x0,auVar47._0_12_,auVar47._12_4_,auStack_534._12_4_,
                               pvStack_524);
          pDVar32 = pDStack_3d0;
          puVar6 = PTR_DAT_0127d374;
          puVar4 = PTR_DAT_0127d268;
          puVar3 = PTR_DAT_0127cf98;
          puVar2 = PTR_DAT_0127cac4;
          pGVar18 = (GameWorld *)(1 << (uVar34 & 0x1f) | (uint)__this_14);
          __this_13 = (Enemy *)0x0;
          if (pvVar36 != (void *)0x0) {
            pUVar37 = &pDStack_3d0->hitpoint;
            pGVar26 = (GameWorld *)0x0;
            while( true ) {
              __this_11 = (ProjectileScript *)0xffffffff;
              if ((int)*(GameWorld **)((int)pvVar36 + 0xc) <= (int)pGVar26) break;
              if (*(GameWorld **)((int)pvVar36 + 0xc) <= pGVar26) {
                pEStack_3c0 = (Enemy *)0xffffffff;
                func_0x00e89b48();
                pEStack_3c0 = (Enemy *)0xffffffff;
                func_0x00e89944();
              }
              pEVar40 = *(Enemy **)((int)pvVar36 + (int)pGVar26 * 4 + 0x10);
              pEStack_3c0 = (Enemy *)0xffffffff;
              pUVar22 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPStack_3dc,(void *)0x0);
              pGVar18 = pGVar26;
              __this_13 = pEVar40;
              if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_3c0 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_534,pUVar22);
              if (pEVar40 == (Enemy *)0x0) goto LAB_000ca09c;
              pEStack_3c0 = (Enemy *)0xffffffff;
              pUVar22 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar40,(void *)0x0);
              pPVar30 = pPStack_3dc;
              if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_3c0 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_54c + 0xc),pUVar22);
              pEStack_3c0 = (Enemy *)0xffffffff;
              pUVar22 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar30,(void *)0x0);
              pPVar33 = pPStack_3dc;
              __this_14 = pPVar30;
              if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_3c0 = (Enemy *)0xffffffff;
              UVar45 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_54c,pUVar22);
              __this_14 = (ProjectileScript *)0x0;
              pEStack_3c0 = (Enemy *)0xffffffff;
              b_01.y = (float)extraout_s4_05;
              b_01.x = (float)extraout_s3_02;
              b_01.z = extraout_s5_05;
              UVar45 = UnityEngine.Vector3::op_Subtraction(&pvStack_558,UVar45,b_01,(void *)0x0);
              pGVar18 = pGStack_550;
              __this_13 = pEStack_554;
              pEStack_3c0 = (Enemy *)0xffffffff;
              __this_00.m_Direction.z = (float)pEStack_554;
              __this_00.m_Direction.y = (float)pvStack_558;
              __this_00.m_Origin.y = (float)auStack_534._0_4_;
              __this_00.m_Origin.x = (float)&pvStack_40c;
              __this_00.m_Origin.z = (float)auStack_534._4_4_;
              __this_00.m_Direction.x = (float)auStack_534._8_4_;
              direction.y = (float)b_01.y;
              direction.x = (float)extraout_s3_03;
              direction.z = b_01.z;
              UnityEngine.Ray::_ctor(__this_00,UVar45,direction,pGStack_550);
              pEStack_3c0 = (Enemy *)0xffffffff;
              pUVar22 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar33,(void *)0x0);
              unaff_r8 = pPVar33;
              if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_3c0 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_570 + 0xc),pUVar22);
              pEStack_3c0 = (Enemy *)0xffffffff;
              pUVar22 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar40,(void *)0x0);
              if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_3c0 = (Enemy *)0xffffffff;
              UVar45 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_570,pUVar22);
              pEStack_3c0 = (Enemy *)0xffffffff;
              b_02.y = (float)extraout_s4_06;
              b_02.x = (float)extraout_s3_04;
              b_02.z = extraout_s5_06;
              UVar45 = UnityEngine.Vector3::op_Subtraction
                                 (&UStack_588.m_UnityRuntimeReferenceData.cachedPtr,UVar45,b_02,
                                  (void *)0x0);
              uStack_43c._0_1_ = bStack_574;
              uStack_43c._1_3_ = uStack_573;
              pVStack_444 = UStack_588.m_UnityRuntimeReferenceData.cachedPtr;
              pPStack_440 = pPStack_578;
              pEStack_3c0 = (Enemy *)0xffffffff;
              UnityEngine.Vector3::get_sqrMagnitude(UVar45,&pVStack_444);
              fVar58 = fStack_3f8;
              pPVar30 = pPStack_3fc;
              pUVar29 = pUStack_400;
              iVar21 = *(int *)pDVar43;
              ray.m_Origin.y = (float)pUStack_408;
              ray.m_Origin.x = (float)pvStack_40c;
              ray.m_Origin.z = (float)pLStack_404;
              if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
                 (unaff_r8 = pPVar30, *(int *)(iVar21 + 0x60) == 0)) {
                pEStack_3c0 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
                iVar21 = *(int *)pDVar43;
              }
              iVar21 = *(int *)(iVar21 + 0x50);
              fVar44 = SQRT(extraout_r0_04);
              pEStack_3c0 = (Enemy *)0xffffffff;
              uVar16 = 0;
              pUVar56 = &UStack_438;
              __this_14 = (ProjectileScript *)0x1;
              __this_11 = (ProjectileScript *)0xffffffff;
              pGVar18 = (GameWorld *)
                        (1 << (*(uint *)(iVar21 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar21 + 4) & 0x1f));
              __this_13 = (Enemy *)(1 << (*(uint *)(iVar21 + 0xc) & 0x1f) | (uint)pGVar18);
              pvVar31 = (void *)(1 << (*(uint *)(iVar21 + 0x40) & 0x1f) | (uint)__this_13);
              ray.m_Direction.y = (float)pPVar30;
              ray.m_Direction.x = (float)pUVar29;
              ray.m_Direction.z = fVar58;
              bVar14 = UnityEngine.Physics::Raycast
                                 ((void *)0x0,ray,pUVar56,fVar44,(int)fVar44,pvVar31);
              if (bVar14) {
                pEStack_3c0 = (Enemy *)0xffffffff;
                __this_01.m_Normal.z = (float)pPVar30;
                __this_01.m_Normal.y = (float)pUVar29;
                __this_01.m_FaceID = (int)fVar58;
                __this_01.m_Distance = (float)pUVar56;
                __this_01.m_UV.x = fVar44;
                __this_01.m_UV.y = (float)pvVar31;
                __this_01.m_Collider = (UnityEngine_Collider *)uVar16;
                __this_01.m_Point.y = 0.0;
                __this_01.m_Point.x = (float)&UStack_438;
                __this_01.m_Normal.x = (float)extraout_r3_02;
                __this_01.m_Point.z = (float)extraout_r2_00;
                pUVar35 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffa1c);
                if (pUVar35 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_3c0 = (Enemy *)0xffffffff;
                __this_08 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar35,(void *)0x0);
                if (__this_08 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_3c0 = (Enemy *)0xffffffff;
                __this_14 = (ProjectileScript *)
                            UnityEngine.GameObject::get_layer(__this_08,(void *)0x0);
                iVar21 = *(int *)pDVar43;
                uVar59 = extraout_r2_01;
                uVar60 = extraout_r3_03;
                if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar21 = *(int *)pDVar43;
                  uVar59 = extraout_r2_02;
                  uVar60 = extraout_r3_04;
                }
                if (__this_14 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0xc))
                goto LAB_000c9db2;
                pEStack_3c0 = (Enemy *)0xffffffff;
                __this_02.m_Normal.z = (float)pPVar30;
                __this_02.m_Normal.y = (float)pUVar29;
                __this_02.m_FaceID = (int)fVar58;
                __this_02.m_Distance = (float)pUVar56;
                __this_02.m_UV.x = fVar44;
                __this_02.m_UV.y = (float)pvVar31;
                __this_02.m_Collider = (UnityEngine_Collider *)uVar16;
                __this_02.m_Point.y = 0.0;
                __this_02.m_Point.x = (float)&UStack_438;
                __this_02.m_Normal.x = (float)uVar60;
                __this_02.m_Point.z = (float)uVar59;
                pUVar35 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffa1c);
                if (pUVar35 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_3c0 = (Enemy *)0xffffffff;
                pUVar29 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar35,(void *)0x0);
                if (pUVar29 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_3c0 = (Enemy *)0xffffffff;
                __this_14 = (ProjectileScript *)
                            UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
                iVar21 = *(int *)pDVar43;
                if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar21 = *(int *)pDVar43;
                }
                if (__this_14 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x40))
                goto LAB_000c9db2;
              }
              else {
LAB_000c9db2:
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                }
                pEStack_3c0 = (Enemy *)0xffffffff;
                __this_13 = (Enemy *)Enemy::GetEnemyByCollider
                                               ((void *)0x0,(UnityEngine_Collider *)pEVar40,
                                                (void *)0x0);
                if (__this_13 == (Enemy *)0x0) goto LAB_000ca09c;
                pEStack_3c0 = (Enemy *)0xffffffff;
                pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_13,(void *)0x0);
                if (pSVar19 == (System_String *)0x0) goto LAB_000ca09c;
                pEStack_3c0 = (Enemy *)0xffffffff;
                bVar14 = System.String::StartsWith(pSVar19,*(System_String **)puVar3,(void *)0x0);
                if (bVar14) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    pEStack_3c0 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  __this_14 = (ProjectileScript *)GameApp::GetGameWorld(pGVar17,(void *)0x0);
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  pSVar19 = UnityEngine.Object::get_name
                                      ((UnityEngine_Object *)__this_13,(void *)0x0);
                  if (__this_14 == (ProjectileScript *)0x0) goto LAB_000ca09c;
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  __this_13 = GameWorld::GetEnemyByID((GameWorld *)__this_14,pSVar19,(void *)0x0);
                  if (__this_13 != (Enemy *)0x0) {
                    if (pPStack_3dc->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                    pEStack_3c0 = (Enemy *)0xffffffff;
                    func_0x00e97d5c(&pTStack_3e4,8);
                    pEStack_3c0 = (Enemy *)0xffffffff;
                    iVar21 = (*pUStack_3e0->klass)(pTStack_3e4,__this_13);
                    if (iVar21 == 0) {
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      pUVar22 = Enemy::GetTransform(__this_13,(void *)0x0);
                      pDVar42 = pDStack_3d0;
                      if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      UnityEngine.Transform::get_position(&UStack_588,pUVar22);
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      UVar45 = UnityEngine.Vector3::get_up(auStack_594,(void *)0x0);
                      unaff_r8 = (ProjectileScript *)0xffffffff;
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      UVar45 = UnityEngine.Vector3::op_Multiply(auStack_5a0,UVar45,d_01,(void *)0x0)
                      ;
                      __this_14 = pPStack_598;
                      pGVar18 = pGStack_59c;
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      __this_11 = (ProjectileScript *)0xffffffff;
                      b_03.y = (float)extraout_s4_07;
                      b_03.x = (float)extraout_s3_05;
                      b_03.z = extraout_s5_07;
                      UnityEngine.Vector3::op_Addition(&fStack_5ac,UVar45,b_03,(void *)0x0);
                      (pDVar32->hitpoint).z = fStack_5a4;
                      pUVar37->x = fStack_5ac;
                      (pDVar32->hitpoint).y = fStack_5a8;
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      Enemy::HitEnemy(__this_13,pDVar42,(void *)0x0);
                      if (pPStack_3dc->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (pPStack_3dc->enemyhitSet,(PenerateHitInfo *)__this_13,
                                 *(void **)puVar4);
                    }
                  }
                }
                else {
                  pEStack_3c0 = (Enemy *)0xffffffff;
                  __this_14 = (ProjectileScript *)
                              UnityEngine.GameObject::get_layer
                                        ((UnityEngine_GameObject *)__this_13,(void *)0x0);
                  iVar21 = *(int *)pDVar43;
                  if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                    pEStack_3c0 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                    iVar21 = *(int *)pDVar43;
                  }
                  if (__this_14 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x40)) {
                    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    pEStack_3c0 = (Enemy *)0xffffffff;
                    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
                    pEStack_3c0 = (Enemy *)0xffffffff;
                    pGVar25 = GameApp::GetGameMode(pGVar17,(void *)0x0);
                    if (pGVar25 == (GameMode *)0x0) goto LAB_000ca09c;
                    pEStack_3c0 = (Enemy *)0xffffffff;
                    iVar21 = GameMode::get_ModePlay(pGVar25,(void *)0x0);
                    if ((iVar21 == 9) && (pPStack_3dc->isLocal != false)) {
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      pSVar19 = UnityEngine.Object::get_name
                                          ((UnityEngine_Object *)__this_13,(void *)0x0);
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      __this_14 = (ProjectileScript *)
                                  CMIGift::GetIdByName((void *)0x0,pSVar19,(void *)0x0);
                      sVar15 = *(short *)&pPStack_3dc->damage;
                      __this_13 = (Enemy *)(int)sVar15;
                      bVar1 = *(byte *)&pPStack_3dc->gunType;
                      pGVar18 = (GameWorld *)(uint)bVar1;
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      unaff_r8 = (ProjectileScript *)func_0x00e919f4(*(undefined4 *)puVar6);
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      PlayerHitItemRequest::_ctor
                                ((PlayerHitItemRequest *)unaff_r8,sVar15,(int)__this_14,false,bVar1,
                                 (void *)0x0);
                      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                        pEStack_3c0 = (Enemy *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      pNVar28 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
                      if (pNVar28 == (NetworkManager *)0x0) goto LAB_000ca09c;
                      pEStack_3c0 = (Enemy *)0xffffffff;
                      NetworkManager::SendRequest(pNVar28,unaff_r8,(void *)0x0);
                    }
                  }
                }
              }
              pGVar26 = (GameWorld *)((int)&pGVar26->klass + 1);
            }
            pEStack_3c0 = (Enemy *)0xffffffff;
            DoVSDamage(pPStack_3dc,(void *)0xffffffff);
LAB_000ca068:
            __Unwind_SjLj_Unregister(auStack_3c4);
            return;
          }
        }
        goto LAB_000ca09c;
      }
      __this_14 = (ProjectileScript *)0xffffffff;
      pEStack_3c0 = (Enemy *)0xffffffff;
      pGVar18 = (GameWorld *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pDVar32 = pDVar43;
      pPVar30 = __this_11;
      if (pPStack_3dc->weapon != (Weapon *)0x0) {
        pEStack_3c0 = (Enemy *)0xffffffff;
        __this_13 = (Enemy *)Weapon::get_ExplodeSoundName(pPStack_3dc->weapon,(void *)0x0);
        pEStack_3c0 = (Enemy *)0xffffffff;
        pUVar22 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)pPStack_3dc,(void *)0x0);
        if (pUVar22 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
        __this_14 = (ProjectileScript *)0xffffffff;
        pEStack_3c0 = (Enemy *)0xffffffff;
        pPVar30 = (ProjectileScript *)0x0;
        UVar45 = UnityEngine.Transform::get_position(&UStack_51c,pUVar22);
        if (pGVar18 != (GameWorld *)0x0) {
          pEStack_3c0 = (Enemy *)0xffffffff;
          AudioManager::PlaySoundAt
                    ((AudioManager *)pGVar18,(System_String *)__this_13,UVar45,UStack_51c.klass);
          pDVar43 = (DamageProperty *)UStack_51c.m_UnityRuntimeReferenceData.instanceID;
          __this_11 = pPVar30;
          goto LAB_000c9a36;
        }
      }
      goto LAB_000ca0ac;
    }
    if (__this_11 == (ProjectileScript *)0x0) goto LAB_000ca09c;
    pGVar18 = (GameWorld *)0xffffffff;
    pEStack_3c0 = (Enemy *)0xffffffff;
    pUVar29 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_11,(void *)0x0);
    pDVar32 = pDVar43;
    pPVar30 = __this_11;
    if (pUVar29 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
    pEStack_3c0 = (Enemy *)0xffffffff;
    __this_14 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
    pGVar18 = (GameWorld *)PTR_DAT_0127cc1c;
    iVar21 = *(int *)PTR_DAT_0127cc1c;
    pvVar36 = (void *)(uint)*(byte *)(iVar21 + 0xad);
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
       (pvVar36 = *(void **)(iVar21 + 0x60), pvVar36 == (void *)0x0)) {
      pEStack_3c0 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
      iVar21 = *(int *)pGVar18;
      pvVar36 = extraout_r1_00;
    }
    if (__this_14 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 4)) {
LAB_000c919c:
      pEStack_3c0 = (Enemy *)0xffffffff;
      bVar14 = ReflectBackForTime(pPStack_3dc,pvVar36);
      if (bVar14) goto LAB_000ca068;
      pEStack_3c0 = (Enemy *)0xffffffff;
      pDVar32 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_5b0,(void *)0x0);
      pDVar43 = (DamageProperty *)0x0;
      if ((pDVar32 != (DamageProperty *)0x0) && (pDVar32->klass == *(void **)PTR_DAT_0127c750)) {
        pDVar43 = pDVar32;
      }
      pGVar18 = (GameWorld *)0xffffffff;
      unaff_r8 = __this_11;
      if ((ThirdPersonStandardCameraScript *)pPStack_3dc->proTransform !=
          (ThirdPersonStandardCameraScript *)0x0) {
        pEStack_3c0 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  (&UStack_494,(ThirdPersonStandardCameraScript *)pPStack_3dc->proTransform);
        pEStack_3c0 = (Enemy *)0xffffffff;
        UVar46 = UnityEngine.Quaternion::get_identity(apvStack_4a4,(void *)0x0);
        pEStack_3c0 = (Enemy *)0xffffffff;
        rotation_00.x = UVar46.w;
        rotation_00.y = (float)extraout_s4_01;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_01;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)pDVar43,UVar46._0_12_,rotation_00,
                   UStack_494.klass);
        pEStack_3c0 = (Enemy *)0xffffffff;
        pUVar29 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_3dc,(void *)0x0);
        pEStack_3c0 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar29,(void *)0x0);
        pDVar43 = (DamageProperty *)0x1;
        pPStack_3dc->destroyed = true;
        pGVar18 = (GameWorld *)UStack_494.m_UnityRuntimeReferenceData.instanceID;
        __this_13 = pEStack_49c;
        __this_14 = pPStack_498;
        goto LAB_000c9248;
      }
      goto LAB_000ca09c;
    }
    __this_13 = (Enemy *)0xffffffff;
    pEStack_3c0 = (Enemy *)0xffffffff;
    pUVar29 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_11,(void *)0x0);
    if (pUVar29 != (UnityEngine_GameObject *)0x0) {
      pEStack_3c0 = (Enemy *)0xffffffff;
      pPVar33 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
      iVar21 = *(int *)pGVar18;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        pEStack_3c0 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar21 = *(int *)pGVar18;
      }
      __this_13 = (Enemy *)0xffffffff;
      __this_14 = (ProjectileScript *)0x0;
      unaff_r8 = *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x10);
      pEStack_3c0 = (Enemy *)0xffffffff;
      pUVar29 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_11,(void *)0x0);
      if (pUVar29 != (UnityEngine_GameObject *)0x0) {
        pEStack_3c0 = (Enemy *)0xffffffff;
        pvVar31 = (void *)UnityEngine.GameObject::get_layer(pUVar29,(void *)0x0);
        pvVar36 = *(void **)(*(int *)(*(int *)pGVar18 + 0x50) + 8);
        __this_14 = (ProjectileScript *)(uint)(pvVar31 == pvVar36);
        if (__this_14 == (ProjectileScript *)0x0 && pPVar33 != unaff_r8) goto LAB_000c9248;
        goto LAB_000c919c;
      }
    }
  }
LAB_000ca0b2:
  pEStack_3c0 = __this_13;
  func_0x00e899f0();
  pEStack_3c0 = (Enemy *)0xffffffff;
  func_0x00085808(unaff_r8);
  pEStack_3c0 = (Enemy *)0xffffffff;
  __this_09 = (UnityEngine_Component *)__Unwind_SjLj_Resume();
  uStack_604 = 0xca0cf;
  pPStack_620 = unaff_r8;
  pDStack_61c = pDVar32;
  pPStack_618 = pPVar30;
  pGStack_614 = pGVar18;
  pEStack_610 = __this_13;
  pPStack_60c = __this_14;
  ppCStack_608 = &pCStack_338;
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
  UStack_664.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_664.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_664.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_638 = 0;
  UStack_664.m_Normal.y = 0.0;
  UStack_664.m_Point.x = 0.0;
  fStack_624 = 0.0;
  uStack_670 = 0;
  uStack_628 = 0;
  uStack_668 = 0;
  UStack_664.m_Normal.z = UStack_664.m_Point.y;
  UStack_664.m_FaceID = (int)UStack_664.m_Point.z;
  UStack_664.m_Distance = UStack_664.m_Normal.x;
  UStack_664.m_UV.x = UStack_664.m_Point.y;
  UStack_664.m_UV.y = UStack_664.m_Point.z;
  UStack_664.m_Collider = (UnityEngine_Collider *)UStack_664.m_Normal.x;
  fStack_634 = UStack_664.m_Point.y;
  fStack_630 = UStack_664.m_Point.z;
  pUStack_62c = (UnityEngine_Collider *)UStack_664.m_Normal.x;
  pUVar22 = UnityEngine.Component::get_transform(__this_09,(void *)0x0);
  if (pUVar22 != (UnityEngine_Transform *)0x0) {
    auVar48._0_12_ =
         UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_67c,pUVar22);
    method_04 = &__this_09[4].m_UnityRuntimeReferenceData;
    __this_03.m_Origin.y = (float)auStack_67c._0_4_;
    __this_03.m_Origin.x = (float)&uStack_638;
    __this_03.m_Origin.z = (float)auStack_67c._4_4_;
    __this_03.m_Direction.x = (float)auStack_67c._8_4_;
    __this_03.m_Direction.y = (float)method_04->instanceID;
    __this_03.m_Direction.z = (float)method_04->cachedPtr;
    UVar45.y = (float)extraout_s4_08;
    UVar45.x = (float)extraout_s3_06;
    UVar45.z = extraout_s5_08;
    auVar48._12_4_ = extraout_s3_06;
    UnityEngine.Ray::_ctor(__this_03,auVar48._0_12_,UVar45,__this_09[5].klass);
    fVar58 = fStack_624;
    uVar16 = uStack_628;
    pUVar35 = pUStack_62c;
    puVar5 = PTR_DAT_0127cc1c;
    fVar44 = auVar48._0_4_;
    iVar21 = *(int *)PTR_DAT_0127cc1c;
    ray_00.m_Origin.y = fStack_634;
    ray_00.m_Origin.x = (float)uStack_638;
    ray_00.m_Origin.z = fStack_630;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      fVar44 = (float)func_0x00e97f1c();
      iVar21 = *(int *)puVar5;
    }
    iVar21 = *(int *)(iVar21 + 0x50);
    pvVar36 = (void *)(1 << (*(uint *)(iVar21 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar21 + 4) & 0x1f)
                      | 1 << (*(uint *)(iVar21 + 8) & 0x1f));
    pUVar56 = &UStack_664;
    uVar59 = 0x40000000;
    uVar60 = 0;
    ray_00.m_Direction.y = (float)uVar16;
    ray_00.m_Direction.x = (float)pUVar35;
    ray_00.m_Direction.z = fVar58;
    bVar14 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,pUVar56,fVar44,0x40000000,pvVar36);
    if (!bVar14) {
      return;
    }
    __this_04.m_Normal.z = (float)uVar16;
    __this_04.m_Normal.y = (float)pUVar35;
    __this_04.m_FaceID = (int)fVar58;
    __this_04.m_Distance = (float)pUVar56;
    __this_04.m_UV.x = (float)uVar59;
    __this_04.m_UV.y = (float)pvVar36;
    __this_04.m_Collider = (UnityEngine_Collider *)uVar60;
    __this_04.m_Point.y = (float)&UStack_664;
    __this_04.m_Point.x = (float)auStack_688;
    __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_05 << 0x20);
    __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_05 << 0x20) >> 0x20);
    UVar45 = UnityEngine.RaycastHit::get_normal(__this_04,method_04);
    to.y = (float)extraout_s4_09;
    to.x = (float)extraout_s3_07;
    to.z = extraout_s5_09;
    UnityEngine.Vector3::Angle
              ((void *)0x0,UVar45,to,(void *)__this_09[4].m_UnityRuntimeReferenceData.instanceID);
    auVar49._4_12_ = extraout_var_00;
    auVar49._0_4_ = 0x431b0000;
    auVar50._0_8_ = auVar49._0_8_;
    auVar50._12_4_ = extraout_r0_05;
    auVar50._8_4_ = extraout_r0_05;
    if (155.0 <= extraout_r0_05) {
      return;
    }
    if (__this_09[7].m_UnityRuntimeReferenceData.instanceID <=
        (int)__this_09[7].m_UnityRuntimeReferenceData.cachedPtr) {
      return;
    }
    inNormal.y = (float)to.y;
    inNormal.x = extraout_r0_05;
    inNormal.z = to.z;
    UVar45 = UnityEngine.Vector3::Reflect(&uStack_694,auVar50._0_12_,inNormal,(void *)0x0);
    uStack_668 = uStack_68c;
    uStack_670 = uStack_694;
    UnityEngine.Vector3::get_normalized(UVar45,&UStack_6a0);
    method_04[1].instanceID = iStack_698;
    *method_04 = UStack_6a0;
    pUVar22 = __this_09[3].klass;
    if (pUVar22 != (UnityEngine_Transform *)0x0) {
      UVar45 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_6ac,pUVar22);
      UVar45 = UnityEngine.Vector3::op_Multiply(auStack_6b8,UVar45,d_02,(void *)0x0);
      b_04.y = (float)extraout_s4_10;
      b_04.x = (float)extraout_s3_08;
      b_04.z = extraout_s5_10;
      UVar45 = UnityEngine.Vector3::op_Addition(apvStack_6c4,UVar45,b_04,(void *)0x0);
      UnityEngine.Transform::LookAt(pUVar22,UVar45,apvStack_6c4[0]);
      pvVar36 = (void *)UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      __this_10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      UStack_6d4.m_UnityRuntimeReferenceData.cachedPtr = pvVar36;
      pvVar36 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                        &UStack_6d4.m_UnityRuntimeReferenceData.cachedPtr);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar19 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d50c,pvVar36,(void *)0x0);
      if ((__this_09[3].klass != (void *)0x0) &&
         (UVar45 = UnityEngine.Transform::get_position(&UStack_6d4,__this_09[3].klass),
         __this_10 != (AudioManager *)0x0)) {
        AudioManager::PlaySoundAt(__this_10,pSVar19,UVar45,UStack_6d4.klass);
        __this_09[7].m_UnityRuntimeReferenceData.cachedPtr =
             (void *)((int)__this_09[7].m_UnityRuntimeReferenceData.cachedPtr + 1);
        return;
      }
    }
  }
  iStack_7b0 = func_0x00e899f0();
  cVar13 = cRam0141cad8;
  uStack_700 = 0xca3d1;
  ppppCStack_774 = &pppCStack_704;
  puStack_76c = auStackY_9c0 + 0x80;
  puStack_77c = PTR____gxx_personality_sj0_0127c070;
  puStack_778 = &UNK_01258bf4;
  puStack_770 = &UNK_000ca82f;
  uStack_760 = unaff_d8;
  pppCStack_704 = &ppCStack_608;
  __Unwind_SjLj_Register(auStack_794,&UNK_000ca82f,&UNK_01258bf4,extraout_r3_06);
  if (cVar13 == '\0') {
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar16;
    cRam0141cad8 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  UStack_824.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_824.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_824.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_7e0 = (void *)0x0;
  puVar41 = &uStack_7d0;
  uStack_7f8 = 0;
  fStack_7e4 = 0.0;
  uStack_830 = 0;
  uStack_7e8 = 0;
  uStack_828 = 0;
  UStack_824.m_Normal.y = 0.0;
  uStack_7d0 = 0;
  UStack_824.m_Point.x = 0.0;
  UStack_824.m_Normal.z = UStack_824.m_Point.y;
  UStack_824.m_FaceID = (int)UStack_824.m_Point.z;
  UStack_824.m_Distance = UStack_824.m_Normal.x;
  UStack_824.m_UV.x = UStack_824.m_Point.y;
  UStack_824.m_UV.y = UStack_824.m_Point.z;
  UStack_824.m_Collider = (UnityEngine_Collider *)UStack_824.m_Normal.x;
  fStack_7f4 = UStack_824.m_Point.y;
  fStack_7f0 = UStack_824.m_Point.z;
  pUStack_7ec = (UnityEngine_Collider *)UStack_824.m_Normal.x;
  fStack_7dc = UStack_824.m_Point.y;
  fStack_7d8 = UStack_824.m_Point.z;
  pUStack_7d4 = (UnityEngine_Collider *)UStack_824.m_Normal.x;
  fStack_7cc = UStack_824.m_Point.y;
  fStack_7c8 = UStack_824.m_Point.z;
  pUStack_7c4 = (UnityEngine_Collider *)UStack_824.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_790 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_790 = (undefined4 *)0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 == (GameApp *)0x0) {
LAB_000caf5c:
    puStack_790 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_790 = (undefined4 *)0xffffffff;
    pGStack_7ac = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGStack_7ac != (GameWorld *)0x0) {
      puStack_790 = (undefined4 *)0xffffffff;
      pLStack_7a8 = GameWorld::GetPlayer(pGStack_7ac,(void *)0x0);
      puStack_790 = (undefined4 *)0xffffffff;
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar17 != (GameApp *)0x0) {
        puStack_790 = (undefined4 *)0xffffffff;
        pGVar25 = GameApp::GetGameMode(pGVar17,(void *)0x0);
        if (pGVar25 == (GameMode *)0x0) goto LAB_000caf62;
        puStack_790 = (undefined4 *)0xffffffff;
        bVar14 = GameMode::IsVSMode(pGVar25,(void *)0x0);
        if ((!bVar14) || (*(char *)(iStack_7b0 + 0x74) == '\0')) {
LAB_000caf3a:
          __Unwind_SjLj_Unregister(auStack_794);
          return;
        }
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          puStack_790 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_790 = (undefined4 *)0xffffffff;
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar17 != (GameApp *)0x0) {
          puStack_790 = (undefined4 *)0xffffffff;
          pGVar18 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
          if (pGVar18 == (GameWorld *)0x0) goto LAB_000caf62;
          puStack_790 = (undefined4 *)0xffffffff;
          pvVar36 = GameWorld::GetRemotePlayers(pGVar18,(void *)0x0);
          if (pvVar36 != (void *)0x0) {
            puStack_790 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_840,pvVar36);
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
            uStack_7d0 = uStack_840;
            fStack_7cc = fStack_83c;
            fStack_7c8 = fStack_838;
            pUStack_7c4 = pUStack_834;
            uStack_8f0 = 0;
LAB_000caea2:
            puStack_790 = (undefined4 *)0x41;
            uStack_7a4 = uVar16;
            uStack_798 = uVar16;
            bVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&uStack_7d0,*(void **)puVar3);
            if (bVar14) {
              uStack_798 = uStack_7a4;
              puStack_790 = (undefined4 *)0x42;
              pPStack_7a0 = (Player *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_7d0,*(void **)puVar4);
              pvVar36 = *(void **)(iStack_7b0 + 0xbc);
              if (pvVar36 == (void *)0x0) {
                uStack_79c = uStack_7a4;
                puStack_790 = (undefined4 *)0x1;
                func_0x00e899f0();
                pvVar36 = extraout_r1_01;
              }
              uStack_798 = uStack_7a4;
              puStack_790 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&pvStack_850,pvVar36);
              pvStack_7e0 = pvStack_850;
              fStack_7dc = fStack_84c;
              fStack_7d8 = fStack_848;
              pUStack_7d4 = pUStack_844;
              do {
                puStack_790 = (undefined4 *)0x7;
                bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pvStack_7e0,*(void **)puVar8);
                if (!bVar14) {
                  pPStack_8d8 = (PenerateHitInfo *)0x0;
                  break;
                }
                puStack_790 = (undefined4 *)0x8;
                pPStack_8d8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                              get_Current(&pvStack_7e0,*(void **)puVar9);
                if (pPStack_7a0 == (Player *)0x0) {
                  puStack_790 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_790 = (undefined4 *)0x4;
                iVar21 = Player::GetUserID(pPStack_7a0,(void *)0x0);
                uVar54 = CONCAT44(pPStack_8d8,iVar21);
                if (pPStack_8d8 == (PenerateHitInfo *)0x0) {
                  puStack_790 = (undefined4 *)0x5;
                  uVar54 = func_0x00e899f0();
                }
              } while ((int)uVar54 != *(int *)((int)((ulonglong)uVar54 >> 0x20) + 8));
              uStack_8d4 = 0xad;
              UStack_86c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_7e0;
              fStack_85c = fStack_7dc;
              fStack_858 = fStack_7d8;
              pUStack_854 = pUStack_7d4;
              uStack_798 = 0xad;
              puStack_790 = (undefined4 *)0x9;
              iVar21 = func_0x00e91990(*(undefined4 *)puVar10);
              if (iVar21 == 0) {
                uStack_79c = 0xad;
                puStack_790 = (undefined4 *)0xa;
                func_0x00e899f0();
                uStack_8d4 = extraout_r1_02;
              }
              puStack_790 = (undefined4 *)0xb;
              uStack_798 = uStack_8d4;
              func_0x00e97d9c(&uStack_7c0,0,*(undefined4 *)puVar2);
              uStack_798 = 0xad;
              puStack_790 = (undefined4 *)0xc;
              (*(code *)*puStack_7bc)(uStack_7c0);
              uVar16 = 0;
              if (pPStack_8d8 != (PenerateHitInfo *)0x0) goto code_r0x000ca94a;
              iVar21 = iStack_7b0;
              if (pPStack_7a0 == (Player *)0x0) {
                puStack_790 = (undefined4 *)0xe;
                uStack_79c = uVar16;
                iVar21 = func_0x00e899f0();
                uVar16 = extraout_r2_03;
              }
              pvVar36 = *(void **)(iVar21 + 0xbc);
              puStack_790 = (undefined4 *)0xf;
              uStack_798 = uVar16;
              iVar21 = Player::GetUserID(pPStack_7a0,(void *)0x0);
              puStack_790 = (undefined4 *)0x10;
              uStack_798 = uVar16;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              puStack_790 = (undefined4 *)0x11;
              uStack_798 = uVar16;
              pPVar39 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)puVar12);
              puStack_790 = (undefined4 *)0x12;
              uStack_798 = uVar16;
              System.Object::_ctor(pPVar39,(void *)0x0);
              pPVar39->enemyID = iVar21;
              pPVar39->lastHitTime = extraout_r0_06;
              if (pvVar36 == (void *)0x0) {
                puStack_790 = (undefined4 *)0x13;
                uStack_79c = uVar16;
                func_0x00e899f0();
                pPVar39 = extraout_r1_03;
                pvVar36 = extraout_r3_08;
              }
              puStack_790 = (undefined4 *)0x14;
              uStack_798 = uVar16;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar36,pPVar39,*(void **)puVar11);
              goto LAB_000ca9ea;
            }
            puVar41 = (undefined4 *)0xffffffff;
            puStack_790 = (undefined4 *)0xffffffff;
            iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar21 != 0) {
              puStack_790 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_7b8,0,*(undefined4 *)puVar2);
              puStack_790 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_7b4)(uStack_7b8);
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
  puStack_790 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_790 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_790 = puVar41;
  func_0x00e899f0();
  puStack_790 = (undefined4 *)0xffffffff;
  func_0x00085808(uStack_8f0);
  return;
code_r0x000ca94a:
  puStack_790 = (undefined4 *)0x15;
  uStack_798 = uVar16;
  bVar14 = PenerateHitInfo::CouldHit(pPStack_8d8,pPStack_8d8);
  if (bVar14) {
LAB_000ca9ea:
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      puStack_790 = (undefined4 *)0x16;
      uStack_798 = uVar16;
      func_0x00e97f1c();
    }
    puStack_790 = (undefined4 *)0x17;
    uStack_798 = uVar16;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar54 = CONCAT44(uVar16,pGVar17);
    if (pGVar17 == (GameApp *)0x0) {
      puStack_790 = (undefined4 *)0x18;
      uStack_79c = uVar16;
      uVar54 = func_0x00e899f0();
    }
    uStack_798 = (undefined4)((ulonglong)uVar54 >> 0x20);
    puStack_790 = (undefined4 *)0x19;
    pGVar25 = GameApp::GetGameMode((GameApp *)uVar54,(void *)0x0);
    uVar54 = CONCAT44(uVar16,pGVar25);
    if (pGVar25 == (GameMode *)0x0) {
      puStack_790 = (undefined4 *)0x1a;
      uStack_79c = uVar16;
      uVar54 = func_0x00e899f0();
    }
    uStack_798 = (undefined4)((ulonglong)uVar54 >> 0x20);
    puStack_790 = (undefined4 *)0x1b;
    bVar14 = GameMode::IsTeamMode((GameMode *)uVar54,(void *)0x0);
    if (bVar14) {
      uVar59 = uVar16;
      if (pPStack_7a0 == (Player *)0x0) {
        puStack_790 = (undefined4 *)0x1c;
        uStack_79c = uVar16;
        func_0x00e899f0();
        uVar59 = extraout_r1_05;
      }
      puStack_790 = (undefined4 *)0x1d;
      uStack_798 = uVar59;
      iVar21 = Player::GetUserID(pPStack_7a0,(void *)0x0);
      puStack_790 = (undefined4 *)0x1e;
      uStack_798 = uVar16;
      pRVar24 = GameWorld::GetRemotePlayerByUserID(pGStack_7ac,iVar21,(void *)0x0);
      if (pRVar24 == (RemotePlayer *)0x0) goto LAB_000caea2;
      puStack_790 = (undefined4 *)0x1f;
      uStack_798 = uVar16;
      bVar14 = Player::IsSameTeam((Player *)pRVar24,(Player *)pLStack_7a8,(void *)0x0);
      if (bVar14) goto LAB_000caea2;
    }
    if (pPStack_7a0 == (Player *)0x0) {
      puStack_790 = (undefined4 *)0x20;
      uStack_79c = uVar16;
      func_0x00e899f0();
      uVar16 = extraout_r1_04;
    }
    puStack_790 = (undefined4 *)0x21;
    uStack_798 = uVar16;
    pUVar22 = Player::GetTransform(pPStack_7a0,(void *)0x0);
    uVar54 = CONCAT44(pUVar22,uVar16);
    if (pUVar22 == (UnityEngine_Transform *)0x0) {
      puStack_790 = (undefined4 *)0x22;
      uStack_79c = uVar16;
      uVar54 = func_0x00e899f0();
    }
    uStack_798 = (undefined4)uVar54;
    puStack_790 = (undefined4 *)0x23;
    auVar51._0_12_ =
         UnityEngine.Transform::get_position(&UStack_86c,(void *)((ulonglong)uVar54 >> 0x20));
    auVar51._12_4_ = x;
    uStack_874 = 0;
    uStack_878 = 0;
    uStack_870 = 0;
    puStack_790 = (undefined4 *)0x24;
    uStack_798 = uVar16;
    UnityEngine.Vector3::_ctor(auVar51._0_12_,x,y,z,&uStack_878);
    puStack_790 = (undefined4 *)0x25;
    b_05.x = auVar51._12_4_;
    b_05.y = (float)extraout_s4_11;
    b_05.z = extraout_s5_11;
    uStack_798 = uVar16;
    UnityEngine.Vector3::op_Addition
              (&UStack_890.m_UnityRuntimeReferenceData.cachedPtr,auVar51._0_12_,b_05,(void *)0x0);
    pvVar36 = *(void **)(iStack_7b0 + 0x30);
    uVar59 = uVar16;
    if (pvVar36 == (void *)0x0) {
      puStack_790 = (undefined4 *)0x26;
      uStack_79c = uVar16;
      func_0x00e899f0();
      pvVar36 = extraout_r1_06;
      uVar59 = extraout_r2_04;
    }
    puStack_790 = (undefined4 *)0x27;
    uStack_798 = uVar59;
    UVar45 = UnityEngine.Transform::get_position(&UStack_890,pvVar36);
    puStack_790 = (undefined4 *)0x28;
    b_06.y = (float)extraout_s4_12;
    b_06.x = (float)extraout_s3_09;
    b_06.z = extraout_s5_12;
    uStack_798 = uVar16;
    UVar45 = UnityEngine.Vector3::op_Subtraction(&uStack_89c,UVar45,b_06,(void *)0x0);
    uStack_828 = uStack_894;
    uStack_830 = uStack_89c;
    puStack_790 = (undefined4 *)0x29;
    uStack_798 = uVar16;
    UnityEngine.Vector3::get_sqrMagnitude(UVar45,&uStack_830);
    auVar52._4_4_ = extraout_r0_07;
    auVar52._0_4_ = extraout_r0_07;
    auVar52._12_4_ = extraout_var_01._8_4_;
    auVar52._8_4_ = *(undefined4 *)(iStack_7b0 + 0x58);
    uVar54 = FloatVectorMult(auVar52._8_8_,auVar52._8_8_,2,0x20);
    if (extraout_r0_07 < (float)uVar54) {
      pvVar36 = *(void **)(iStack_7b0 + 0x30);
      uVar59 = uVar16;
      if (pvVar36 == (void *)0x0) {
        puStack_790 = (undefined4 *)0x2a;
        uStack_79c = uVar16;
        func_0x00e899f0();
        pvVar36 = extraout_r1_07;
        uVar59 = extraout_r2_05;
      }
      puStack_790 = (undefined4 *)0x2b;
      uStack_798 = uVar59;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_8b4 + 0xc),pvVar36);
      pvVar36 = *(void **)(iStack_7b0 + 0x30);
      uVar59 = uVar16;
      if (pvVar36 == (void *)0x0) {
        puStack_790 = (undefined4 *)0x2c;
        uStack_79c = uVar16;
        func_0x00e899f0();
        pvVar36 = extraout_r1_08;
        uVar59 = extraout_r2_06;
      }
      puStack_790 = (undefined4 *)0x2d;
      uStack_798 = uVar59;
      UVar45 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_8b4,pvVar36);
      puStack_790 = (undefined4 *)0x2e;
      b_07.y = (float)extraout_s4_13;
      b_07.x = (float)extraout_s3_10;
      b_07.z = extraout_s5_13;
      uStack_798 = uVar16;
      auVar53._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_8c0,UVar45,b_07,(void *)0x0);
      puStack_790 = (undefined4 *)0x2f;
      __this_05.m_Direction.z = (float)uStack_8bc;
      __this_05.m_Direction.y = (float)uStack_8c0;
      __this_05.m_Origin.y = (float)auStack_8b4._12_4_;
      __this_05.m_Origin.x = (float)&uStack_7f8;
      __this_05.m_Origin.z = (float)(undefined4)uStack_8a4;
      __this_05.m_Direction.x = (float)uStack_8a4._4_4_;
      direction_00.y = (float)b_07.y;
      direction_00.x = (float)extraout_s3_11;
      direction_00.z = b_07.z;
      auVar53._12_4_ = extraout_s3_11;
      uStack_798 = uVar16;
      UnityEngine.Ray::_ctor(__this_05,auVar53._0_12_,direction_00,pvStack_8b8);
      fVar55 = fStack_7e4;
      uVar60 = uStack_7e8;
      pUVar35 = pUStack_7ec;
      fVar44 = fStack_7f0;
      fVar58 = fStack_7f4;
      uVar59 = uStack_7f8;
      distance = auVar53._0_4_;
      iVar23 = *(int *)(iStack_7b0 + 0x58);
      iVar21 = *(int *)puVar6;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        puStack_790 = (undefined4 *)0x30;
        uStack_798 = uVar16;
        distance = (float)func_0x00e97f1c();
        iVar21 = *(int *)puVar6;
      }
      pUVar56 = &UStack_824;
      iVar21 = *(int *)(iVar21 + 0x50);
      puStack_790 = (undefined4 *)0x31;
      uVar57 = 0;
      pvVar36 = (void *)(1 << (*(uint *)(iVar21 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar21 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar21 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar21 + 4) & 0x1f)
                        );
      ray_01.m_Direction.y = (float)uVar60;
      ray_01.m_Direction.x = (float)pUVar35;
      ray_01.m_Direction.z = fVar55;
      ray_01.m_Origin.y = fVar58;
      ray_01.m_Origin.x = (float)uVar59;
      ray_01.m_Origin.z = fVar44;
      uStack_798 = uVar16;
      bVar14 = UnityEngine.Physics::Raycast((void *)0x0,ray_01,pUVar56,distance,iVar23,pvVar36);
      if (bVar14) {
        puStack_790 = (undefined4 *)0x32;
        __this_06.m_Normal.z = (float)uVar60;
        __this_06.m_Normal.y = (float)pUVar35;
        __this_06.m_FaceID = (int)fVar55;
        __this_06.m_Distance = (float)pUVar56;
        __this_06.m_UV.x = (float)iVar23;
        __this_06.m_UV.y = (float)pvVar36;
        __this_06.m_Collider = (UnityEngine_Collider *)uVar57;
        __this_06.m_Point.y = 0.0;
        __this_06.m_Point.x = (float)&UStack_824;
        __this_06.m_Normal.x = (float)extraout_r3_07;
        __this_06.m_Point.z = (float)uVar16;
        uStack_798 = uVar16;
        pUVar35 = UnityEngine.RaycastHit::get_collider(__this_06,in_stack_fffff6dc);
        uVar54 = CONCAT44(uVar16,pUVar35);
        if (pUVar35 == (UnityEngine_Collider *)0x0) {
          puStack_790 = (undefined4 *)0x33;
          uStack_79c = uVar16;
          uVar54 = func_0x00e899f0();
        }
        uStack_798 = (undefined4)((ulonglong)uVar54 >> 0x20);
        puStack_790 = (undefined4 *)0x34;
        pUVar29 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar54,(void *)0x0)
        ;
        uVar54 = CONCAT44(uVar16,pUVar29);
        if (pUVar29 == (UnityEngine_GameObject *)0x0) {
          puStack_790 = (undefined4 *)0x35;
          uStack_79c = uVar16;
          uVar54 = func_0x00e899f0();
        }
        uStack_798 = (undefined4)((ulonglong)uVar54 >> 0x20);
        puStack_790 = (undefined4 *)0x36;
        iVar21 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)uVar54,(void *)0x0);
        iVar23 = *(int *)puVar6;
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          puStack_790 = (undefined4 *)0x37;
          uStack_798 = uVar16;
          func_0x00e97f1c();
          iVar23 = *(int *)puVar6;
        }
        if (iVar21 == *(int *)(*(int *)(iVar23 + 0x50) + 0x24)) {
          uVar60 = *(undefined4 *)(iStack_7b0 + 0x70);
          puStack_790 = (undefined4 *)0x38;
          uStack_798 = uVar16;
          iVar21 = Player::GetUserID(pPStack_7a0,(void *)0x0);
          uVar59 = *(undefined4 *)(iStack_7b0 + 0x44);
          puStack_790 = (undefined4 *)0x39;
          uStack_798 = uVar16;
          pPVar38 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar7);
          puStack_790 = (undefined4 *)0x3a;
          uStack_798 = uVar16;
          PlayerHitPlayerRequest::_ctor(pPVar38,(short)uVar60,iVar21,false,(byte)uVar59,(void *)0x0)
          ;
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            puStack_790 = (undefined4 *)0x3b;
            uStack_798 = uVar16;
            func_0x00e97f1c();
          }
          puStack_790 = (undefined4 *)0x3c;
          uStack_798 = uVar16;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar54 = CONCAT44(uVar16,pGVar17);
          if (pGVar17 == (GameApp *)0x0) {
            puStack_790 = (undefined4 *)0x3d;
            uStack_79c = uVar16;
            uVar54 = func_0x00e899f0();
          }
          uStack_798 = (undefined4)((ulonglong)uVar54 >> 0x20);
          puStack_790 = (undefined4 *)0x3e;
          pNVar28 = GameApp::GetNetworkManager((GameApp *)uVar54,(void *)0x0);
          uVar54 = CONCAT44(uVar16,pNVar28);
          if (pNVar28 == (NetworkManager *)0x0) {
            puStack_790 = (undefined4 *)0x3f;
            uStack_79c = uVar16;
            uVar54 = func_0x00e899f0();
          }
          uStack_798 = (undefined4)((ulonglong)uVar54 >> 0x20);
          puStack_790 = (undefined4 *)0x40;
          NetworkManager::SendRequest((NetworkManager *)uVar54,pPVar38,(void *)0x0);
        }
      }
    }
  }
  goto LAB_000caea2;
}



// void ProjectileScript__DoPenetrateDamage (ProjectileScript_o* __this, RemotePlayer_o* peneratePlayer, const MethodInfo* method);
// RVA 0xc4188

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Removing unreachable block (ram,0x000ca93c) */
/* WARNING: Removing unreachable block (ram,0x000cac7c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::DoPenetrateDamage
               (ProjectileScript *__this,RemotePlayer *peneratePlayer,void *method)

{
  byte bVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_Ray __this_05;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_06;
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
  DamageProperty *dp;
  bool bVar14;
  short sVar15;
  undefined4 uVar16;
  GameApp *pGVar17;
  GameMode *pGVar18;
  PenerateHitInfo *pPVar19;
  int iVar20;
  float extraout_r0;
  RemotePlayer *pRVar21;
  NetworkManager *pNVar22;
  float extraout_r0_00;
  PlayerHitItemRequest *__this_07;
  UnityEngine_Transform *pUVar23;
  CMIGift *extraout_r0_01;
  UnityEngine_GameObject *pUVar24;
  ProjectileScript *pPVar25;
  void *pvVar26;
  DamageProperty *pDVar27;
  ProjectileScript *pPVar28;
  int iVar29;
  System_String *pSVar30;
  ProjectileScript *extraout_r0_02;
  GameWorld *pGVar31;
  CMIGift *gift;
  uint uVar32;
  float extraout_r0_03;
  UnityEngine_Collider *pUVar33;
  UnityEngine_GameObject *__this_08;
  UnityEngine_Component *__this_09;
  float extraout_r0_04;
  AudioManager *__this_10;
  float extraout_r0_05;
  float extraout_r0_06;
  void *method_00;
  void *pvVar34;
  void *method_01;
  ProjectileScript *__this_11;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  UnityEngine_Vector3 *pUVar35;
  void *extraout_r1_01;
  undefined4 extraout_r1_02;
  PenerateHitInfo *extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *method_03;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  uint extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  void *extraout_r3_07;
  PlayerHitPlayerRequest *pPVar36;
  GameWorld *pGVar37;
  Enemy *__this_12;
  Enemy *pEVar38;
  undefined4 *puVar39;
  ProjectileScript *__this_13;
  ProjectileScript *unaff_r8;
  DamageProperty *unaff_r10;
  float fVar40;
  float distance;
  UnityEngine_Vector3 UVar41;
  UnityEngine_Quaternion UVar42;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar43 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float d_00;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined1 auVar44 [16];
  undefined4 extraout_s3_06;
  undefined1 extraout_var_00 [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float d_01;
  undefined4 extraout_s3_07;
  float x;
  undefined1 auVar47 [16];
  undefined4 extraout_s3_08;
  undefined1 extraout_var_01 [12];
  undefined1 auVar48 [16];
  undefined8 uVar50;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar49 [16];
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
  float y;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float z;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 inNormal;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  undefined1 auStackY_880 [128];
  float fVar51;
  UnityEngine_RaycastHit *pUVar52;
  undefined4 uVar53;
  void *in_stack_fffff81c;
  undefined4 uStack_7b0;
  PenerateHitInfo *pPStack_798;
  undefined4 uStack_794;
  undefined4 uStack_780;
  undefined4 uStack_77c;
  void *pvStack_778;
  undefined1 auStack_774 [16];
  undefined8 uStack_764;
  undefined8 uStack_75c;
  undefined4 uStack_754;
  UnityEngine_Transform UStack_750;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  UnityEngine_Transform UStack_72c;
  float fStack_71c;
  float fStack_718;
  UnityEngine_Collider *pUStack_714;
  void *pvStack_710;
  float fStack_70c;
  float fStack_708;
  UnityEngine_Collider *pUStack_704;
  undefined4 uStack_700;
  float fStack_6fc;
  float fStack_6f8;
  UnityEngine_Collider *pUStack_6f4;
  undefined8 uStack_6f0;
  undefined4 uStack_6e8;
  UnityEngine_RaycastHit UStack_6e4;
  undefined4 uStack_6b8;
  float fStack_6b4;
  float fStack_6b0;
  UnityEngine_Collider *pUStack_6ac;
  undefined4 uStack_6a8;
  float fStack_6a4;
  void *pvStack_6a0;
  float fStack_69c;
  float fStack_698;
  UnityEngine_Collider *pUStack_694;
  undefined4 uStack_690;
  float fStack_68c;
  float fStack_688;
  UnityEngine_Collider *pUStack_684;
  undefined4 uStack_680;
  undefined4 *puStack_67c;
  undefined4 uStack_678;
  undefined4 *puStack_674;
  int iStack_670;
  GameWorld *pGStack_66c;
  LocalPlayer *pLStack_668;
  undefined4 uStack_664;
  Player *pPStack_660;
  undefined4 uStack_65c;
  undefined4 uStack_658;
  undefined1 auStack_654 [4];
  undefined4 *puStack_650;
  undefined *puStack_63c;
  undefined *puStack_638;
  CMIGift ****ppppCStack_634;
  undefined *puStack_630;
  undefined1 *puStack_62c;
  undefined8 uStack_620;
  CMIGift ***pppCStack_5c4;
  undefined4 uStack_5c0;
  float fVar54;
  undefined4 uVar55;
  undefined4 uVar56;
  UnityEngine_ReferenceData *method_04;
  UnityEngine_Transform UStack_594;
  void *apvStack_584 [3];
  undefined1 auStack_578 [12];
  undefined1 auStack_56c [12];
  UnityEngine_ReferenceData UStack_560;
  int iStack_558;
  undefined8 uStack_554;
  undefined4 uStack_54c;
  undefined1 auStack_548 [12];
  undefined1 auStack_53c [12];
  undefined8 uStack_530;
  undefined4 uStack_528;
  UnityEngine_RaycastHit UStack_524;
  undefined4 uStack_4f8;
  float fStack_4f4;
  float fStack_4f0;
  UnityEngine_Collider *pUStack_4ec;
  undefined4 uStack_4e8;
  float fStack_4e4;
  ProjectileScript *pPStack_4e0;
  DamageProperty *pDStack_4dc;
  ProjectileScript *pPStack_4d8;
  GameWorld *pGStack_4d4;
  Enemy *pEStack_4d0;
  ProjectileScript *pPStack_4cc;
  CMIGift **ppCStack_4c8;
  undefined4 uStack_4c4;
  void *in_stack_fffffb5c;
  System_String *pSStack_470;
  float fStack_46c;
  float fStack_468;
  float fStack_464;
  undefined1 auStack_460 [4];
  GameWorld *pGStack_45c;
  ProjectileScript *pPStack_458;
  undefined1 auStack_454 [12];
  UnityEngine_Transform UStack_448;
  PVPRewardInfo *pPStack_438;
  bool bStack_434;
  undefined3 uStack_433;
  undefined1 auStack_430 [24];
  void *pvStack_418;
  Enemy *pEStack_414;
  GameWorld *pGStack_410;
  undefined1 auStack_40c [24];
  undefined1 auStack_3f4 [16];
  void *pvStack_3e4;
  UnityEngine_Transform UStack_3dc;
  float fStack_3cc;
  float fStack_3c8;
  undefined1 auStack_3c4 [4];
  ProjectileScript *pPStack_3c0;
  undefined1 auStack_3b8 [12];
  UnityEngine_Transform UStack_3ac;
  UnityEngine_GameObject *pUStack_39c;
  LocalPlayer *pLStack_398;
  UnityEngine_GameObject *pUStack_394;
  undefined1 auStack_390 [44];
  void *apvStack_364 [2];
  Enemy *pEStack_35c;
  ProjectileScript *pPStack_358;
  UnityEngine_Transform UStack_354;
  Enemy *pEStack_340;
  ProjectileScript *pPStack_33c;
  UnityEngine_Transform UStack_338;
  GameWorld *pGStack_324;
  ProjectileScript *pPStack_320;
  undefined1 auStack_31c [24];
  VSBattleInformation *pVStack_304;
  PVPRewardInfo *pPStack_300;
  undefined4 uStack_2fc;
  UnityEngine_RaycastHit UStack_2f8;
  void *pvStack_2cc;
  UnityEngine_GameObject *pUStack_2c8;
  LocalPlayer *pLStack_2c4;
  UnityEngine_GameObject *pUStack_2c0;
  ProjectileScript *pPStack_2bc;
  float fStack_2b8;
  Timer *pTStack_2b4;
  UnityEngine_GameObject *pUStack_2b0;
  LocalPlayer *pLStack_2ac;
  UnityEngine_GameObject *pUStack_2a8;
  Timer *pTStack_2a4;
  UnityEngine_GameObject *pUStack_2a0;
  ProjectileScript *pPStack_29c;
  GameWorld *pGStack_298;
  char cStack_294;
  DamageProperty *pDStack_290;
  Enemy *pEStack_28c;
  Enemy *pEStack_288;
  undefined1 auStack_284 [4];
  Enemy *pEStack_280;
  undefined *puStack_26c;
  undefined *puStack_268;
  CMIGift **ppCStack_264;
  undefined *puStack_260;
  undefined1 *puStack_25c;
  CMIGift *pCStack_1f8;
  undefined4 uStack_1f4;
  void *pvStack_1c4;
  void *pvStack_1c0;
  int iStack_1bc;
  void *pvStack_1b8;
  void *pvStack_1b4;
  void *pvStack_1b0;
  int iStack_1ac;
  void *pvStack_1a8;
  UnityEngine_GameObject *pUStack_1a4;
  UnityEngine_GameObject *pUStack_1a0;
  UnityEngine_GameObject *pUStack_19c;
  CMIGift *pCStack_198;
  undefined1 auStack_194 [4];
  ProjectileScript *pPStack_190;
  Enemy *pEStack_17c;
  Player *pPStack_178;
  CMIGift *pCStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  undefined1 *puStack_108;
  undefined4 uStack_104;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  ProjectileScript *pPStack_a4;
  RemotePlayer *pRStack_a0;
  GameWorld *pGStack_9c;
  LocalPlayer *pLStack_98;
  undefined1 auStack_94 [4];
  PlayerHitPlayerRequest *pPStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar13 = cRam0141cad4;
  puStack_6c = auStack_94 + -0x6c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258bb4;
  puStack_70 = &UNK_000c8437;
  pPStack_a4 = __this;
  pRStack_a0 = peneratePlayer;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar13 == '\0') {
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar16;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x619);
    *(undefined4 *)PTR_DAT_0127d4b8 = uVar16;
    cRam0141cad4 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar39 = &uStack_bc;
  uStack_bc = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00e97f1c();
  }
  pPVar36 = (PlayerHitPlayerRequest *)0xffffffff;
  pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pPVar19 = (PenerateHitInfo *)puVar5;
  if (pGVar17 == (GameApp *)0x0) {
LAB_000c86c4:
    pPStack_90 = pPVar36;
    func_0x00e899f0();
LAB_000c86ca:
    pPStack_90 = (PlayerHitPlayerRequest *)puVar39;
    func_0x00e899f0();
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00085808(unaff_r8);
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    pGStack_9c = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGStack_9c == (GameWorld *)0x0) goto LAB_000c86ba;
    pPVar36 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    pLStack_98 = GameWorld::GetPlayer(pGStack_9c,(void *)0x0);
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000c86c4;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
    if (pGVar18 == (GameMode *)0x0) goto LAB_000c86ba;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    bVar14 = GameMode::IsVSMode(pGVar18,(void *)0x0);
    if ((!bVar14) || (pPStack_a4->isLocal == false)) goto LAB_000c8686;
    if (pPStack_a4->penetratingTargets == (void *)0x0) goto LAB_000c86ba;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&uStack_cc,pPStack_a4->penetratingTargets);
    puVar3 = PTR_DAT_0127d1c4;
    puVar2 = PTR_DAT_0127d178;
    uStack_bc = uStack_cc;
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    do {
      pPStack_90 = (PlayerHitPlayerRequest *)0x4;
      bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                         (&uStack_bc,*(void **)puVar2);
      if (!bVar14) {
        pPVar19 = (PenerateHitInfo *)0x0;
        break;
      }
      pPStack_90 = (PlayerHitPlayerRequest *)0x5;
      pPVar19 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                          (&uStack_bc,*(void **)puVar3);
      if (pRStack_a0 == (RemotePlayer *)0x0) {
        pPStack_90 = (PlayerHitPlayerRequest *)0x1;
        func_0x00e899f0();
      }
      pPStack_90 = (PlayerHitPlayerRequest *)0x2;
      iVar20 = Player::GetUserID((Player *)pRStack_a0,(void *)0x0);
      if (pPVar19 == (PenerateHitInfo *)0x0) {
        pPStack_90 = (PlayerHitPlayerRequest *)0x3;
        iVar20 = func_0x00e899f0();
      }
    } while (iVar20 != pPVar19->enemyID);
    unaff_r10 = (DamageProperty *)0x1;
    unaff_r8 = (ProjectileScript *)0x0;
    puVar39 = (undefined4 *)0xffffffff;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    iVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar20 == 0) goto LAB_000c86ca;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    (*(code *)*puStack_a8)(uStack_ac);
    pPVar36 = (PlayerHitPlayerRequest *)0x1;
    if (pPVar19 == (PenerateHitInfo *)0x0) {
      if (pRStack_a0 == (RemotePlayer *)0x0) goto LAB_000c86ba;
      pvVar34 = pPStack_a4->penetratingTargets;
      puVar39 = (undefined4 *)0xffffffff;
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      unaff_r8 = (ProjectileScript *)Player::GetUserID((Player *)pRStack_a0,(void *)0x0);
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      pPVar19 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      System.Object::_ctor(pPVar19,(void *)0x0);
      pPVar19->enemyID = (int)unaff_r8;
      pPVar19->lastHitTime = extraout_r0;
      if (pvVar34 == (void *)0x0) goto LAB_000c86ca;
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (pvVar34,pPVar19,*(void **)PTR_DAT_0127d26c);
    }
    else {
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      bVar14 = PenerateHitInfo::CouldHit(pPVar19,method_00);
      if (!bVar14) goto LAB_000c8686;
    }
    puVar39 = (undefined4 *)0xffffffff;
    pPVar36 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d4b8,(void *)0x0);
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar19 = (PenerateHitInfo *)puVar5;
    if (pGVar17 == (GameApp *)0x0) {
LAB_000c86ba:
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e899f0();
      goto LAB_000c86c4;
    }
    pPVar36 = (PlayerHitPlayerRequest *)0xffffffff;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
    if (pGVar18 == (GameMode *)0x0) goto LAB_000c86c4;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    bVar14 = GameMode::IsTeamMode(pGVar18,(void *)0x0);
    if (bVar14) {
      if (pRStack_a0 == (RemotePlayer *)0x0) goto LAB_000c86ba;
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      iVar20 = Player::GetUserID((Player *)pRStack_a0,(void *)0x0);
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      pRVar21 = GameWorld::GetRemotePlayerByUserID(pGStack_9c,iVar20,(void *)0x0);
      if (pRVar21 == (RemotePlayer *)0x0) goto LAB_000c8686;
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      bVar14 = Player::IsSameTeam((Player *)pRVar21,(Player *)pLStack_98,(void *)0x0);
      if (bVar14) goto LAB_000c8686;
    }
    pPVar36 = (PlayerHitPlayerRequest *)0xffffffff;
    if (pRStack_a0 == (RemotePlayer *)0x0) goto LAB_000c86ba;
    unaff_r8 = (ProjectileScript *)0xffffffff;
    sVar15 = (short)pPStack_a4->damage;
    pPVar19 = (PenerateHitInfo *)(int)sVar15;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    puVar39 = (undefined4 *)Player::GetUserID((Player *)pRStack_a0,(void *)0x0);
    bVar1 = (byte)pPStack_a4->gunType;
    unaff_r10 = (DamageProperty *)(uint)bVar1;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    pPVar36 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    PlayerHitPlayerRequest::_ctor(pPVar36,sVar15,(int)puVar39,false,bVar1,(void *)0x0);
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000c86ba;
    pPVar19 = (PenerateHitInfo *)0xffffffff;
    pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
    pNVar22 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
    if (pNVar22 != (NetworkManager *)0x0) {
      pPStack_90 = (PlayerHitPlayerRequest *)0xffffffff;
      NetworkManager::SendRequest(pNVar22,pPVar36,(void *)0x0);
LAB_000c8686:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  pPStack_90 = (PlayerHitPlayerRequest *)pPVar19;
  func_0x00e899f0();
  pUStack_19c = (UnityEngine_GameObject *)((uint)puVar39 >> 7);
  pCStack_198 = (CMIGift *)(extraout_r3 << 4);
  uStack_104 = 1.150428e-39;
  puStack_16c = auStack_194 + -0x5c;
  pPVar19 = (PenerateHitInfo *)(uint)bRam0141cadc;
  pEStack_17c = (Enemy *)PTR____gxx_personality_sj0_0127c070;
  pPStack_178 = (Player *)&UNK_01258bcc;
  puStack_170 = &UNK_000c892f;
  pCStack_174 = (CMIGift *)&puStack_108;
  puStack_108 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_194);
  if (pPVar19 == (PenerateHitInfo *)0x0) {
    pPVar19 = (PenerateHitInfo *)0xffffffff;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar16;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    bRam0141cadc = 1;
  }
  puVar5 = PTR_DAT_0127cb14;
  pvStack_1b0 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_1ac = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_1a8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_13 = (ProjectileScript *)&pvStack_1b4;
  pvStack_1b4 = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pPStack_190 = (ProjectileScript *)0xffffffff;
    func_0x00e97f1c();
  }
  pPStack_190 = (ProjectileScript *)0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 == (GameApp *)0x0) {
    pPStack_190 = (ProjectileScript *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b06:
    pPStack_190 = (ProjectileScript *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b10:
    pPStack_190 = __this_13;
    func_0x00e899f0();
    pPStack_190 = (ProjectileScript *)0xffffffff;
    func_0x00085808(unaff_r8);
    pPStack_190 = (ProjectileScript *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    pPStack_190 = (ProjectileScript *)0xffffffff;
    GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pCStack_198 == (CMIGift *)0x0) goto LAB_000c8acc;
    pvVar34 = pUStack_19c[0xb].m_UnityRuntimeReferenceData.cachedPtr;
    if (pvVar34 == (void *)0x0) goto LAB_000c8b06;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator(&pvStack_1c4,pvVar34);
    puVar3 = PTR_DAT_0127d1c4;
    puVar2 = PTR_DAT_0127d178;
    pvStack_1b4 = pvStack_1c4;
    pvStack_1b0 = pvStack_1c0;
    iStack_1ac = iStack_1bc;
    pvStack_1a8 = pvStack_1b8;
    do {
      pPStack_190 = (ProjectileScript *)0x3;
      bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                         (&pvStack_1b4,*(void **)puVar2);
      if (!bVar14) {
        pPVar19 = (PenerateHitInfo *)0x0;
        break;
      }
      pPStack_190 = (ProjectileScript *)0x4;
      pPVar19 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                          (&pvStack_1b4,*(void **)puVar3);
      pPStack_190 = (ProjectileScript *)0x1;
      iVar20 = CMIGift::GetId(pCStack_198,(void *)0x0);
      if (pPVar19 == (PenerateHitInfo *)0x0) {
        pPStack_190 = (ProjectileScript *)0x2;
        iVar20 = func_0x00e899f0();
      }
    } while (iVar20 != pPVar19->enemyID);
    unaff_r10 = (DamageProperty *)0x1;
    unaff_r8 = (ProjectileScript *)0x0;
    __this_13 = (ProjectileScript *)0xffffffff;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    iVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar20 == 0) goto LAB_000c8b10;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    func_0x00e97d9c(&pUStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
    pPStack_190 = (ProjectileScript *)0xffffffff;
    (*pUStack_1a0->klass)(pUStack_1a4);
    if (pPVar19 == (PenerateHitInfo *)0x0) {
      __this_13 = (ProjectileScript *)0xffffffff;
      pvVar34 = pUStack_19c[0xb].m_UnityRuntimeReferenceData.cachedPtr;
      pPStack_190 = (ProjectileScript *)0xffffffff;
      unaff_r8 = (ProjectileScript *)CMIGift::GetId(pCStack_198,(void *)0x0);
      pPStack_190 = (ProjectileScript *)0xffffffff;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pPStack_190 = (ProjectileScript *)0xffffffff;
      pPVar19 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      pPStack_190 = (ProjectileScript *)0xffffffff;
      System.Object::_ctor(pPVar19,(void *)0x0);
      pPVar19->enemyID = (int)unaff_r8;
      pPVar19->lastHitTime = extraout_r0_00;
      if (pvVar34 == (void *)0x0) goto LAB_000c8b10;
      pPStack_190 = (ProjectileScript *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (pvVar34,pPVar19,*(void **)PTR_DAT_0127d26c);
    }
    else {
      pPStack_190 = (ProjectileScript *)0xffffffff;
      bVar14 = PenerateHitInfo::CouldHit(pPVar19,method_01);
      if (!bVar14) goto LAB_000c8acc;
    }
    unaff_r8 = (ProjectileScript *)0xffffffff;
    sVar15 = *(short *)&pUStack_19c[7].klass;
    pPVar19 = (PenerateHitInfo *)(int)sVar15;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    __this_13 = (ProjectileScript *)CMIGift::GetId(pCStack_198,(void *)0x0);
    bVar1 = *(byte *)&pUStack_19c[4].monitor;
    unaff_r10 = (DamageProperty *)(uint)bVar1;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    __this_07 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
    pPStack_190 = (ProjectileScript *)0xffffffff;
    PlayerHitItemRequest::_ctor(__this_07,sVar15,(int)__this_13,false,bVar1,(void *)0x0);
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      pPStack_190 = (ProjectileScript *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_190 = (ProjectileScript *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000c8b06;
    pPVar19 = (PenerateHitInfo *)0xffffffff;
    pPStack_190 = (ProjectileScript *)0xffffffff;
    pNVar22 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
    if (pNVar22 != (NetworkManager *)0x0) {
      pPStack_190 = (ProjectileScript *)0xffffffff;
      NetworkManager::SendRequest(pNVar22,__this_07,(void *)0x0);
LAB_000c8acc:
      __Unwind_SjLj_Unregister(auStack_194);
      return;
    }
  }
  pPStack_190 = (ProjectileScript *)pPVar19;
  pPStack_29c = (ProjectileScript *)func_0x00e899f0();
  cVar13 = cRam0141cac8;
  __this_11 = (ProjectileScript *)(extraout_r3_00 * 0x10);
  uStack_1f4 = (void *)0xc8b33;
  puStack_25c = auStack_460 + -0x60;
  __this_12 = (Enemy *)0x141cac8;
  puStack_26c = PTR____gxx_personality_sj0_0127c070;
  puStack_268 = &UNK_01258be0;
  puStack_260 = &UNK_000c96ab;
  ppCStack_264 = &pCStack_1f8;
  pCStack_1f8 = (CMIGift *)&puStack_108;
  __Unwind_SjLj_Register(auStack_284);
  if (cVar13 == '\0') {
    __this_13 = (ProjectileScript *)0xffffffff;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x618);
    *(undefined4 *)PTR_DAT_0127d4b4 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x62c);
    *(undefined4 *)PTR_DAT_0127d504 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x62d);
    *(undefined4 *)PTR_DAT_0127d508 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar16;
    pEStack_280 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar16;
    cRam0141cac8 = '\x01';
  }
  UStack_2f8.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_2f8.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_2f8.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pTStack_2b4 = (Timer *)0x0;
  pvStack_2cc = (void *)0x0;
  fStack_2b8 = 0.0;
  UStack_2f8.m_Normal.y = 0.0;
  pPStack_300 = (PVPRewardInfo *)0x0;
  pVStack_304 = (VSBattleInformation *)0x0;
  pPStack_2bc = (ProjectileScript *)0x0;
  UStack_2f8.m_Point.x = 0.0;
  uStack_2fc._0_1_ = false;
  uStack_2fc._1_3_ = 0;
  UStack_2f8.m_Normal.z = UStack_2f8.m_Point.y;
  UStack_2f8.m_FaceID = (int)UStack_2f8.m_Point.z;
  UStack_2f8.m_Distance = UStack_2f8.m_Normal.x;
  UStack_2f8.m_UV.x = UStack_2f8.m_Point.y;
  UStack_2f8.m_UV.y = UStack_2f8.m_Point.z;
  UStack_2f8.m_Collider = (UnityEngine_Collider *)UStack_2f8.m_Normal.x;
  pUStack_2c8 = (UnityEngine_GameObject *)UStack_2f8.m_Point.y;
  pLStack_2c4 = (LocalPlayer *)UStack_2f8.m_Point.z;
  pUStack_2c0 = (UnityEngine_GameObject *)UStack_2f8.m_Normal.x;
  pUStack_2b0 = (UnityEngine_GameObject *)UStack_2f8.m_Point.y;
  pLStack_2ac = (LocalPlayer *)UStack_2f8.m_Point.z;
  pUStack_2a8 = (UnityEngine_GameObject *)UStack_2f8.m_Normal.x;
  if (pPStack_29c->destroyed != false) goto LAB_000ca068;
  pDVar27 = unaff_r10;
  pPVar25 = __this_11;
  if ((void *)pPStack_29c->gunType == (void *)0xa || (void *)pPStack_29c->gunType == (void *)0x28) {
    pGVar37 = (GameWorld *)0xffffffff;
    pEStack_280 = (Enemy *)0xffffffff;
    __this_12 = (Enemy *)0x0;
    pUVar23 = UnityEngine.Component::get_transform((UnityEngine_Component *)pPStack_29c,(void *)0x0)
    ;
    if (pUVar23 != (UnityEngine_Transform *)0x0) {
      pEStack_280 = (Enemy *)0xffffffff;
      UVar41 = UnityEngine.Transform::get_localScale
                         ((UnityEngine_Transform *)(auStack_31c + 0xc),pUVar23);
      __this_13 = pPStack_29c;
      pPStack_29c->explodeRadius = (float)auStack_31c._12_4_;
      pEStack_280 = (Enemy *)0xffffffff;
      UnityEngine.Mathf::Clamp
                ((void *)0x0,(float)auStack_31c._12_4_,UVar41.y,UVar41.z,(void *)auStack_31c._12_4_)
      ;
      __this_13->explodeRadius = (float)extraout_r0_01;
      goto LAB_000c8e24;
    }
LAB_000ca0a6:
    pEStack_280 = (Enemy *)pGVar37;
    func_0x00e899f0();
LAB_000ca0ac:
    pEStack_280 = (Enemy *)__this_13;
    func_0x00e899f0();
  }
  else {
LAB_000c8e24:
    puVar5 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pEStack_280 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar37 = (GameWorld *)0xffffffff;
    pEStack_280 = (Enemy *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_280 = (Enemy *)0xffffffff;
    pGStack_298 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGStack_298 == (GameWorld *)0x0) goto LAB_000ca09c;
    pGVar37 = (GameWorld *)0xffffffff;
    pEStack_280 = (Enemy *)0xffffffff;
    GameWorld::GetPlayer(pGStack_298,(void *)0x0);
    pEStack_280 = (Enemy *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_280 = (Enemy *)0xffffffff;
    pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
    if (pGVar18 == (GameMode *)0x0) {
LAB_000ca09c:
      pEStack_280 = (Enemy *)0xffffffff;
      func_0x00e899f0();
      pDVar27 = unaff_r10;
      pPVar25 = __this_11;
      goto LAB_000ca0a6;
    }
    pEStack_280 = (Enemy *)0xffffffff;
    bVar14 = GameMode::IsVSMode(pGVar18,(void *)0x0);
    if ((bVar14) && (pPStack_29c->isLocal != false)) {
      if (__this_11 == (ProjectileScript *)0x0) goto LAB_000ca09c;
      pGVar37 = (GameWorld *)0xffffffff;
      pEStack_280 = (Enemy *)0xffffffff;
      pUVar24 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_11,(void *)0x0);
      if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
      pEStack_280 = (Enemy *)0xffffffff;
      __this_12 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
      pGVar37 = (GameWorld *)PTR_DAT_0127cc1c;
      iVar20 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        pEStack_280 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar20 = *(int *)pGVar37;
      }
      if (__this_12 == *(Enemy **)(*(int *)(iVar20 + 0x50) + 0x14)) goto LAB_000ca068;
    }
    pvVar34 = (void *)pPStack_29c->gunType;
    if (pvVar34 == (void *)0x3 || pvVar34 == (void *)0xe) {
      pSStack_470 = *(System_String **)PTR_DAT_0127d534;
    }
    else {
      puVar39 = (undefined4 *)PTR_DAT_0127d4b4;
      if (pvVar34 == (void *)0x13) {
        puVar39 = (undefined4 *)PTR_DAT_0127d504;
      }
      if (pvVar34 == (void *)0x15) {
        puVar39 = (undefined4 *)PTR_DAT_0127d508;
      }
      pSStack_470 = (System_String *)*puVar39;
      if (pvVar34 == (void *)0x10) {
        pEStack_280 = (Enemy *)0xffffffff;
        pDVar27 = (DamageProperty *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d530,(void *)0x0);
        unaff_r10 = (DamageProperty *)0x0;
        if ((pDVar27 != (DamageProperty *)0x0) && (pDVar27->klass == *(void **)PTR_DAT_0127c750)) {
          unaff_r10 = pDVar27;
        }
        unaff_r8 = __this_11;
        if ((ThirdPersonStandardCameraScript *)pPStack_29c->proTransform ==
            (ThirdPersonStandardCameraScript *)0x0) goto LAB_000ca09c;
        pEStack_280 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_31c,
                   (ThirdPersonStandardCameraScript *)pPStack_29c->proTransform);
        pEStack_280 = (Enemy *)0xffffffff;
        UVar42 = UnityEngine.Quaternion::get_identity
                           (&UStack_338.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pEStack_280 = (Enemy *)0xffffffff;
        rotation_01.x = UVar42.w;
        rotation_01.y = (float)extraout_s4_01;
        rotation_01.w = (float)extraout_s6_01;
        rotation_01.z = (float)extraout_s5_01;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar42._0_12_,rotation_01,
                   (void *)auStack_31c._0_4_);
        pGVar37 = pGStack_324;
        __this_12 = (Enemy *)auStack_31c._8_4_;
        __this_13 = pPStack_320;
      }
    }
    if (pPStack_29c->isReflecting != false) {
      if (__this_11 != (ProjectileScript *)0x0) {
        pGVar37 = (GameWorld *)0xffffffff;
        pEStack_280 = (Enemy *)0xffffffff;
        pUVar24 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_11,(void *)0x0);
        pDVar27 = unaff_r10;
        if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_280 = (Enemy *)0xffffffff;
        __this_13 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
        pGVar37 = (GameWorld *)PTR_DAT_0127cc1c;
        iVar20 = *(int *)PTR_DAT_0127cc1c;
        pvVar34 = (void *)(uint)*(byte *)(iVar20 + 0xad);
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
           (pvVar34 = *(void **)(iVar20 + 0x60), pvVar34 == (void *)0x0)) {
          pEStack_280 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar20 = *(int *)pGVar37;
          pvVar34 = extraout_r1;
        }
        if (__this_13 != *(ProjectileScript **)(*(int *)(iVar20 + 0x50) + 4)) {
          __this_12 = (Enemy *)0xffffffff;
          pEStack_280 = (Enemy *)0xffffffff;
          pUVar24 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_11,(void *)0x0);
          unaff_r8 = __this_11;
          if (pUVar24 != (UnityEngine_GameObject *)0x0) {
            pEStack_280 = (Enemy *)0xffffffff;
            pPVar25 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
            iVar20 = *(int *)pGVar37;
            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              pEStack_280 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar20 = *(int *)pGVar37;
            }
            __this_12 = (Enemy *)0xffffffff;
            unaff_r10 = (DamageProperty *)0x0;
            __this_13 = *(ProjectileScript **)(*(int *)(iVar20 + 0x50) + 0x10);
            pEStack_280 = (Enemy *)0xffffffff;
            pUVar24 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_11,(void *)0x0);
            pDVar27 = unaff_r10;
            if (pUVar24 != (UnityEngine_GameObject *)0x0) {
              pEStack_280 = (Enemy *)0xffffffff;
              pvVar26 = (void *)UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
              pvVar34 = *(void **)(*(int *)(*(int *)pGVar37 + 0x50) + 8);
              if (pvVar26 != pvVar34 && pPVar25 != __this_13) goto LAB_000c90c0;
              goto LAB_000c900e;
            }
          }
          goto LAB_000ca0b2;
        }
LAB_000c900e:
        pEStack_280 = (Enemy *)0xffffffff;
        bVar14 = ReflectBack(pPStack_29c,pvVar34);
        if (bVar14) goto LAB_000ca068;
        pEStack_280 = (Enemy *)0xffffffff;
        pDVar27 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_470,(void *)0x0)
        ;
        unaff_r10 = (DamageProperty *)0x0;
        if ((pDVar27 != (DamageProperty *)0x0) && (pDVar27->klass == *(void **)PTR_DAT_0127c750)) {
          unaff_r10 = pDVar27;
        }
        pGVar37 = (GameWorld *)0xffffffff;
        unaff_r8 = __this_11;
        if ((ThirdPersonStandardCameraScript *)pPStack_29c->proTransform !=
            (ThirdPersonStandardCameraScript *)0x0) {
          pEStack_280 = (Enemy *)0xffffffff;
          UnityEngine.Transform::get_position
                    (&UStack_338,(ThirdPersonStandardCameraScript *)pPStack_29c->proTransform);
          pEStack_280 = (Enemy *)0xffffffff;
          UVar42 = UnityEngine.Quaternion::get_identity
                             (&UStack_354.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          pEStack_280 = (Enemy *)0xffffffff;
          rotation.x = UVar42.w;
          rotation.y = (float)extraout_s4;
          rotation.w = (float)extraout_s6;
          rotation.z = (float)extraout_s5;
          UnityEngine.Object::Instantiate
                    ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar42._0_12_,rotation,
                     UStack_338.klass);
          pEStack_280 = (Enemy *)0xffffffff;
          pUVar24 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pPStack_29c,(void *)0x0);
          pEStack_280 = (Enemy *)0xffffffff;
          UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar24,(void *)0x0);
          unaff_r10 = (DamageProperty *)0x1;
          pPStack_29c->destroyed = true;
          pGVar37 = (GameWorld *)UStack_338.m_UnityRuntimeReferenceData.instanceID;
          __this_12 = pEStack_340;
          __this_13 = pPStack_33c;
          goto LAB_000c90c0;
        }
      }
      goto LAB_000ca09c;
    }
    unaff_r10 = (DamageProperty *)0x0;
LAB_000c90c0:
    if (pPStack_29c->NeedReflectTime == 0) {
LAB_000c9248:
      cStack_294 = (char)unaff_r10;
      if (pPStack_29c->isPenerating == false) {
        pEStack_280 = (Enemy *)0xffffffff;
        pDVar27 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_470,(void *)0x0)
        ;
        unaff_r10 = (DamageProperty *)0x0;
        if ((pDVar27 != (DamageProperty *)0x0) && (pDVar27->klass == *(void **)PTR_DAT_0127c750)) {
          unaff_r10 = pDVar27;
        }
        unaff_r8 = __this_11;
        if ((ThirdPersonStandardCameraScript *)pPStack_29c->proTransform ==
            (ThirdPersonStandardCameraScript *)0x0) goto LAB_000ca09c;
        pEStack_280 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_390 + 0x20),
                   (ThirdPersonStandardCameraScript *)pPStack_29c->proTransform);
        pEStack_280 = (Enemy *)0xffffffff;
        UVar42 = UnityEngine.Quaternion::get_identity(auStack_390 + 0x10,(void *)0x0);
        pEStack_280 = (Enemy *)0xffffffff;
        rotation_02.x = UVar42.w;
        rotation_02.y = (float)extraout_s4_02;
        rotation_02.w = (float)extraout_s6_02;
        rotation_02.z = (float)extraout_s5_02;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar42._0_12_,rotation_02,
                   (void *)auStack_390._32_4_);
        pEStack_280 = (Enemy *)0xffffffff;
        pUVar24 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_29c,(void *)0x0);
        pEStack_280 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar24,(void *)0x0);
        pPStack_29c->destroyed = true;
      }
      else if (pPStack_29c->isReflecting == false) {
        if (__this_11 == (ProjectileScript *)0x0) goto LAB_000ca09c;
        pGVar37 = (GameWorld *)0xffffffff;
        pEStack_280 = (Enemy *)0xffffffff;
        pUVar24 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_11,(void *)0x0);
        pDVar27 = unaff_r10;
        pPVar25 = __this_11;
        if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_280 = (Enemy *)0xffffffff;
        __this_12 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
        __this_13 = (ProjectileScript *)PTR_DAT_0127cc1c;
        iVar20 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          pEStack_280 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar20 = *(int *)__this_13;
        }
        if (__this_12 != *(Enemy **)(*(int *)(iVar20 + 0x50) + 4)) {
          pGVar37 = (GameWorld *)0xffffffff;
          pEStack_280 = (Enemy *)0xffffffff;
          pUVar24 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_11,(void *)0x0);
          if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
          pEStack_280 = (Enemy *)0xffffffff;
          __this_12 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
          iVar20 = *(int *)__this_13;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            pEStack_280 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar20 = *(int *)__this_13;
          }
          if (__this_12 != *(Enemy **)(*(int *)(iVar20 + 0x50) + 0x10)) {
            pGVar37 = (GameWorld *)0xffffffff;
            pEStack_280 = (Enemy *)0xffffffff;
            pUVar24 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_11,(void *)0x0);
            if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
            pEStack_280 = (Enemy *)0xffffffff;
            iVar20 = UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
            iVar29 = *(int *)__this_13;
            if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
              pEStack_280 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar29 = *(int *)__this_13;
            }
            if (iVar20 != *(int *)(*(int *)(iVar29 + 0x50) + 8)) goto LAB_000c94be;
          }
        }
        pEStack_280 = (Enemy *)0xffffffff;
        pUVar24 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_29c,(void *)0x0);
        pEStack_280 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar24,(void *)0x0);
        pPStack_29c->destroyed = true;
      }
LAB_000c94be:
      __this_13 = (ProjectileScript *)0xffffffff;
      pEStack_280 = (Enemy *)0xffffffff;
      pGVar37 = (GameWorld *)0x0;
      __this_12 = (Enemy *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      pEStack_280 = (Enemy *)0xffffffff;
      pDStack_290 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      pEStack_280 = (Enemy *)0xffffffff;
      DamageProperty::_ctor(pDStack_290,(void *)0x0);
      unaff_r8 = (ProjectileScript *)&pTStack_2b4;
      pDVar27 = unaff_r10;
      pPVar25 = __this_11;
      if (pDStack_290 == (DamageProperty *)0x0) goto LAB_000ca0ac;
      pDStack_290->damage = (int)pPStack_29c->damage;
      pGVar37 = (GameWorld *)(uint)((int)__this_12 < 0x50);
      pDStack_290->criticalAttack = (int)__this_12 < 0x50;
      pDStack_290->isLocal = pPStack_29c->isLocal;
      pDStack_290->wType = (int)pPStack_29c->gunType;
      if (pPStack_29c->isPenerating != false) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          pEStack_280 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar37 = (GameWorld *)0xffffffff;
        pEStack_280 = (Enemy *)0xffffffff;
        pEStack_28c = (Enemy *)Enemy::GetEnemyByCollider
                                         ((void *)0x0,(UnityEngine_Collider *)__this_11,(void *)0x0)
        ;
        if (pEStack_28c == (Enemy *)0x0) goto LAB_000ca0a6;
        pEStack_280 = (Enemy *)0xffffffff;
        pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_28c,(void *)0x0);
        if (pSVar30 == (System_String *)0x0) goto LAB_000ca09c;
        __this_11 = (ProjectileScript *)0xffffffff;
        pEStack_280 = (Enemy *)0xffffffff;
        bVar14 = System.String::StartsWith(pSVar30,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
        if (bVar14) {
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            pEStack_280 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          __this_13 = (ProjectileScript *)0xffffffff;
          pEStack_280 = (Enemy *)0xffffffff;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pEVar38 = pEStack_28c;
          pPVar25 = __this_11;
          if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0ac;
          pEStack_280 = (Enemy *)0xffffffff;
          pGVar37 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
          pEStack_280 = (Enemy *)0xffffffff;
          pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar38,(void *)0x0);
          __this_12 = pEVar38;
          if (pGVar37 != (GameWorld *)0x0) {
            pEStack_280 = (Enemy *)0xffffffff;
            pEStack_288 = GameWorld::GetEnemyByID(pGVar37,pSVar30,(void *)0x0);
            if (pEStack_288 == (Enemy *)0x0) goto LAB_000c9850;
            if (pPStack_29c->penetratingTargets != (void *)0x0) {
              pGVar37 = (GameWorld *)auStack_390;
              pEStack_280 = (Enemy *)0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (pGVar37,pPStack_29c->penetratingTargets);
              puVar3 = PTR_DAT_0127d1c4;
              puVar2 = PTR_DAT_0127d178;
              pTStack_2b4 = (Timer *)auStack_390._0_4_;
              pUStack_2b0 = (UnityEngine_GameObject *)auStack_390._4_4_;
              pLStack_2ac = (LocalPlayer *)auStack_390._8_4_;
              pUStack_2a8 = (UnityEngine_GameObject *)auStack_390._12_4_;
              do {
                pEStack_280 = (Enemy *)0x3;
                bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pTStack_2b4,*(void **)puVar2);
                if (!bVar14) {
                  __this_12 = (Enemy *)0x0;
                  break;
                }
                pEStack_280 = (Enemy *)0x4;
                __this_12 = (Enemy *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>
                                     ::get_Current(&pTStack_2b4,*(void **)puVar3);
                pEStack_280 = (Enemy *)0x1;
                sVar15 = Enemy::get_EnemyID(pEStack_288,(void *)0x0);
                pUVar24 = (UnityEngine_GameObject *)(int)sVar15;
                if (__this_12 == (Enemy *)0x0) {
                  pEStack_280 = (Enemy *)0x2;
                  pUVar24 = (UnityEngine_GameObject *)func_0x00e899f0();
                }
              } while (pUVar24 != __this_12->enemyObject);
              pDVar27 = (DamageProperty *)0x1;
              unaff_r8 = (ProjectileScript *)0x0;
              __this_13 = (ProjectileScript *)0xffffffff;
              UStack_3ac.m_UnityRuntimeReferenceData.cachedPtr = pTStack_2b4;
              pUStack_39c = pUStack_2b0;
              pLStack_398 = pLStack_2ac;
              pUStack_394 = pUStack_2a8;
              pEStack_280 = (Enemy *)0xffffffff;
              iVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
              if (iVar20 != 0) {
                pEStack_280 = (Enemy *)0xffffffff;
                func_0x00e97d9c(&pTStack_2a4,0,*(undefined4 *)PTR_DAT_0127c314);
                pEStack_280 = (Enemy *)0xffffffff;
                (*pUStack_2a0->klass)(pTStack_2a4);
                pGVar37 = (GameWorld *)0x1;
                if (__this_12 == (Enemy *)0x0) {
                  __this_13 = (ProjectileScript *)0xffffffff;
                  pGVar37 = pPStack_29c->penetratingTargets;
                  pEStack_280 = (Enemy *)0xffffffff;
                  sVar15 = Enemy::get_EnemyID(pEStack_288,(void *)0x0);
                  unaff_r8 = (ProjectileScript *)(int)sVar15;
                  pEStack_280 = (Enemy *)0xffffffff;
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  pEStack_280 = (Enemy *)0xffffffff;
                  __this_12 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
                  pEStack_280 = (Enemy *)0xffffffff;
                  System.Object::_ctor(__this_12,(void *)0x0);
                  __this_12->enemyObject = (UnityEngine_GameObject *)unaff_r8;
                  __this_12->enemyTransform = (UnityEngine_Transform *)extraout_r0_02;
                  pPVar25 = extraout_r0_02;
                  if (pGVar37 == (GameWorld *)0x0) goto LAB_000ca0ac;
                  pEStack_280 = (Enemy *)0xffffffff;
                  System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                            (pGVar37,(PenerateHitInfo *)__this_12,*(void **)PTR_DAT_0127d26c);
                }
                else {
                  pEStack_280 = (Enemy *)0xffffffff;
                  bVar14 = PenerateHitInfo::CouldHit((PenerateHitInfo *)__this_12,method_02);
                  unaff_r10 = pDVar27;
                  if (!bVar14) goto LAB_000c9850;
                }
                __this_13 = (ProjectileScript *)0xffffffff;
                __this_12 = (Enemy *)0xffffffff;
                pEStack_280 = (Enemy *)0xffffffff;
                unaff_r8 = (ProjectileScript *)0x0;
                pUVar23 = Enemy::GetTransform(pEStack_288,(void *)0x0);
                unaff_r10 = pDStack_290;
                pPVar25 = (ProjectileScript *)0xffffffff;
                if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ca0b2;
                pEStack_280 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position(&UStack_3ac,pUVar23);
                pEStack_280 = (Enemy *)0xffffffff;
                UVar41 = UnityEngine.Vector3::get_up(auStack_3b8,(void *)0x0);
                pEStack_280 = (Enemy *)0xffffffff;
                UVar41 = UnityEngine.Vector3::op_Multiply(auStack_3c4,UVar41,d,(void *)0x0);
                pEStack_280 = (Enemy *)0xffffffff;
                b.y = (float)extraout_s4_03;
                b.x = (float)extraout_s3;
                b.z = extraout_s5_03;
                UnityEngine.Vector3::op_Addition
                          (&UStack_3dc.m_UnityRuntimeReferenceData.cachedPtr,UVar41,b,(void *)0x0);
                (pDStack_290->hitpoint).z = fStack_3c8;
                (pDStack_290->hitpoint).x = (float)UStack_3dc.m_UnityRuntimeReferenceData.cachedPtr;
                (pDStack_290->hitpoint).y = fStack_3cc;
                pEStack_280 = (Enemy *)0xffffffff;
                Enemy::HitEnemy(pEStack_288,unaff_r10,(void *)0x0);
                __this_13 = pPStack_3c0;
                goto LAB_000c9850;
              }
              goto LAB_000ca0ac;
            }
          }
        }
        else {
LAB_000c9850:
          __this_11 = (ProjectileScript *)0xffffffff;
          pEStack_280 = (Enemy *)0xffffffff;
          iVar20 = UnityEngine.GameObject::get_layer
                             ((UnityEngine_GameObject *)pEStack_28c,(void *)0x0);
          __this_12 = (Enemy *)PTR_DAT_0127cc1c;
          iVar29 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
            pEStack_280 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar29 = *(int *)__this_12;
          }
          if (iVar20 == *(int *)(*(int *)(iVar29 + 0x50) + 0x24)) {
            pEStack_280 = (Enemy *)0xffffffff;
            pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_28c,(void *)0x0);
            pEStack_280 = (Enemy *)0xffffffff;
            iVar20 = System.Int32::Parse((void *)0x0,pSVar30,(void *)0x0);
            pEStack_280 = (Enemy *)0xffffffff;
            pRVar21 = GameWorld::GetRemotePlayerByUserID(pGStack_298,iVar20,(void *)0x0);
            if (pRVar21 != (RemotePlayer *)0x0) {
              pEStack_280 = (Enemy *)0xffffffff;
              DoPenetrateDamage(pPStack_29c,pRVar21,method_03);
            }
          }
          pEStack_280 = (Enemy *)0xffffffff;
          pGVar37 = (GameWorld *)
                    UnityEngine.GameObject::get_layer
                              ((UnityEngine_GameObject *)pEStack_28c,(void *)0x0);
          iVar20 = *(int *)__this_12;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            pEStack_280 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar20 = *(int *)__this_12;
          }
          if (pGVar37 != *(GameWorld **)(*(int *)(iVar20 + 0x50) + 0x40)) goto LAB_000c99be;
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            pEStack_280 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pGVar37 = (GameWorld *)0xffffffff;
          pEStack_280 = (Enemy *)0xffffffff;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pDVar27 = unaff_r10;
          pPVar25 = __this_11;
          if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0a6;
          pEStack_280 = (Enemy *)0xffffffff;
          pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
          if (pGVar18 != (GameMode *)0x0) {
            pEStack_280 = (Enemy *)0xffffffff;
            iVar20 = GameMode::get_ModePlay(pGVar18,(void *)0x0);
            if ((iVar20 == 9) && (pPStack_29c->isLocal != false)) {
              pEStack_280 = (Enemy *)0xffffffff;
              pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_28c,(void *)0x0);
              pEStack_280 = (Enemy *)0xffffffff;
              pGVar37 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar30,(void *)0x0);
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                pEStack_280 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_280 = (Enemy *)0xffffffff;
              pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              __this_12 = (Enemy *)0xffffffff;
              if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
              __this_12 = (Enemy *)0xffffffff;
              pEStack_280 = (Enemy *)0xffffffff;
              pGVar31 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
              if (pGVar31 == (GameWorld *)0x0) goto LAB_000ca0b2;
              pEStack_280 = (Enemy *)0xffffffff;
              gift = GameWorld::GetGiftWithId(pGVar31,(int)pGVar37,(void *)0x0);
              if (gift != (CMIGift *)0x0) {
                pEStack_280 = (Enemy *)0xffffffff;
                DoGiftDamage(pPStack_29c,gift,(void *)0xffffffff);
              }
            }
LAB_000c99be:
            if (cStack_294 != '\x01') goto LAB_000ca068;
            goto LAB_000c99c8;
          }
        }
        goto LAB_000ca09c;
      }
LAB_000c99c8:
      if (pPStack_29c->weapon == (Weapon *)0x0) {
LAB_000c9a36:
        if ((ThirdPersonStandardCameraScript *)pPStack_29c->proTransform !=
            (ThirdPersonStandardCameraScript *)0x0) {
          pEStack_280 = (Enemy *)0xffffffff;
          auVar43._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_3f4 + 0xc),
                          (ThirdPersonStandardCameraScript *)pPStack_29c->proTransform);
          unaff_r10 = (DamageProperty *)PTR_DAT_0127cc1c;
          auVar43._12_4_ = extraout_s3_00;
          iVar20 = *(int *)PTR_DAT_0127cc1c;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                              (CMIGift *)pPStack_29c->explodeRadius);
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            pEStack_280 = (Enemy *)0xffffffff;
            auVar43._0_4_ = func_0x00e97f1c();
            auVar43._4_12_ = extraout_var;
            iVar20 = *(int *)unaff_r10;
          }
          uVar32 = *(uint *)(*(int *)(iVar20 + 0x50) + 0x40);
          pEStack_280 = (Enemy *)0xffffffff;
          __this_13 = (ProjectileScript *)(1 << (*(uint *)(*(int *)(iVar20 + 0x50) + 0xc) & 0x1f));
          pvVar34 = UnityEngine.Physics::OverlapSphere
                              ((void *)0x0,auVar43._0_12_,auVar43._12_4_,auStack_3f4._12_4_,
                               pvStack_3e4);
          pDVar27 = pDStack_290;
          puVar6 = PTR_DAT_0127d374;
          puVar4 = PTR_DAT_0127d268;
          puVar3 = PTR_DAT_0127cf98;
          puVar2 = PTR_DAT_0127cac4;
          pGVar37 = (GameWorld *)(1 << (uVar32 & 0x1f) | (uint)__this_13);
          __this_12 = (Enemy *)0x0;
          if (pvVar34 != (void *)0x0) {
            pUVar35 = &pDStack_290->hitpoint;
            pGVar31 = (GameWorld *)0x0;
            while( true ) {
              __this_11 = (ProjectileScript *)0xffffffff;
              if ((int)*(GameWorld **)((int)pvVar34 + 0xc) <= (int)pGVar31) break;
              if (*(GameWorld **)((int)pvVar34 + 0xc) <= pGVar31) {
                pEStack_280 = (Enemy *)0xffffffff;
                func_0x00e89b48();
                pEStack_280 = (Enemy *)0xffffffff;
                func_0x00e89944();
              }
              pEVar38 = *(Enemy **)((int)pvVar34 + (int)pGVar31 * 4 + 0x10);
              pEStack_280 = (Enemy *)0xffffffff;
              pUVar23 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPStack_29c,(void *)0x0);
              pGVar37 = pGVar31;
              __this_12 = pEVar38;
              if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_280 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_3f4,pUVar23);
              if (pEVar38 == (Enemy *)0x0) goto LAB_000ca09c;
              pEStack_280 = (Enemy *)0xffffffff;
              pUVar23 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar38,(void *)0x0);
              pPVar25 = pPStack_29c;
              if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_280 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_40c + 0xc),pUVar23);
              pEStack_280 = (Enemy *)0xffffffff;
              pUVar23 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar25,(void *)0x0);
              pPVar28 = pPStack_29c;
              __this_13 = pPVar25;
              if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_280 = (Enemy *)0xffffffff;
              UVar41 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_40c,pUVar23);
              __this_13 = (ProjectileScript *)0x0;
              pEStack_280 = (Enemy *)0xffffffff;
              b_00.y = (float)extraout_s4_04;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_04;
              UVar41 = UnityEngine.Vector3::op_Subtraction(&pvStack_418,UVar41,b_00,(void *)0x0);
              pGVar37 = pGStack_410;
              __this_12 = pEStack_414;
              pEStack_280 = (Enemy *)0xffffffff;
              __this_00.m_Direction.z = (float)pEStack_414;
              __this_00.m_Direction.y = (float)pvStack_418;
              __this_00.m_Origin.y = (float)auStack_3f4._0_4_;
              __this_00.m_Origin.x = (float)&pvStack_2cc;
              __this_00.m_Origin.z = (float)auStack_3f4._4_4_;
              __this_00.m_Direction.x = (float)auStack_3f4._8_4_;
              direction.y = (float)b_00.y;
              direction.x = (float)extraout_s3_02;
              direction.z = b_00.z;
              UnityEngine.Ray::_ctor(__this_00,UVar41,direction,pGStack_410);
              pEStack_280 = (Enemy *)0xffffffff;
              pUVar23 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar28,(void *)0x0);
              unaff_r8 = pPVar28;
              if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_280 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_430 + 0xc),pUVar23);
              pEStack_280 = (Enemy *)0xffffffff;
              pUVar23 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar38,(void *)0x0);
              if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_280 = (Enemy *)0xffffffff;
              UVar41 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_430,pUVar23);
              pEStack_280 = (Enemy *)0xffffffff;
              b_01.y = (float)extraout_s4_05;
              b_01.x = (float)extraout_s3_03;
              b_01.z = extraout_s5_05;
              UVar41 = UnityEngine.Vector3::op_Subtraction
                                 (&UStack_448.m_UnityRuntimeReferenceData.cachedPtr,UVar41,b_01,
                                  (void *)0x0);
              uStack_2fc._0_1_ = bStack_434;
              uStack_2fc._1_3_ = uStack_433;
              pVStack_304 = UStack_448.m_UnityRuntimeReferenceData.cachedPtr;
              pPStack_300 = pPStack_438;
              pEStack_280 = (Enemy *)0xffffffff;
              UnityEngine.Vector3::get_sqrMagnitude(UVar41,&pVStack_304);
              fVar54 = fStack_2b8;
              pPVar25 = pPStack_2bc;
              pUVar24 = pUStack_2c0;
              iVar20 = *(int *)unaff_r10;
              ray.m_Origin.y = (float)pUStack_2c8;
              ray.m_Origin.x = (float)pvStack_2cc;
              ray.m_Origin.z = (float)pLStack_2c4;
              if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                 (unaff_r8 = pPVar25, *(int *)(iVar20 + 0x60) == 0)) {
                pEStack_280 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
                iVar20 = *(int *)unaff_r10;
              }
              iVar20 = *(int *)(iVar20 + 0x50);
              fVar40 = SQRT(extraout_r0_03);
              pEStack_280 = (Enemy *)0xffffffff;
              uVar16 = 0;
              pUVar52 = &UStack_2f8;
              __this_13 = (ProjectileScript *)0x1;
              __this_11 = (ProjectileScript *)0xffffffff;
              pGVar37 = (GameWorld *)
                        (1 << (*(uint *)(iVar20 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar20 + 4) & 0x1f));
              __this_12 = (Enemy *)(1 << (*(uint *)(iVar20 + 0xc) & 0x1f) | (uint)pGVar37);
              pvVar26 = (void *)(1 << (*(uint *)(iVar20 + 0x40) & 0x1f) | (uint)__this_12);
              ray.m_Direction.y = (float)pPVar25;
              ray.m_Direction.x = (float)pUVar24;
              ray.m_Direction.z = fVar54;
              bVar14 = UnityEngine.Physics::Raycast
                                 ((void *)0x0,ray,pUVar52,fVar40,(int)fVar40,pvVar26);
              if (bVar14) {
                pEStack_280 = (Enemy *)0xffffffff;
                __this_01.m_Normal.z = (float)pPVar25;
                __this_01.m_Normal.y = (float)pUVar24;
                __this_01.m_FaceID = (int)fVar54;
                __this_01.m_Distance = (float)pUVar52;
                __this_01.m_UV.x = fVar40;
                __this_01.m_UV.y = (float)pvVar26;
                __this_01.m_Collider = (UnityEngine_Collider *)uVar16;
                __this_01.m_Point.y = 0.0;
                __this_01.m_Point.x = (float)&UStack_2f8;
                __this_01.m_Normal.x = (float)extraout_r3_01;
                __this_01.m_Point.z = (float)extraout_r2;
                pUVar33 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffb5c);
                if (pUVar33 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_280 = (Enemy *)0xffffffff;
                __this_08 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar33,(void *)0x0);
                if (__this_08 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_280 = (Enemy *)0xffffffff;
                __this_13 = (ProjectileScript *)
                            UnityEngine.GameObject::get_layer(__this_08,(void *)0x0);
                iVar20 = *(int *)unaff_r10;
                uVar55 = extraout_r2_00;
                uVar56 = extraout_r3_02;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  pEStack_280 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar20 = *(int *)unaff_r10;
                  uVar55 = extraout_r2_01;
                  uVar56 = extraout_r3_03;
                }
                if (__this_13 == *(ProjectileScript **)(*(int *)(iVar20 + 0x50) + 0xc))
                goto LAB_000c9db2;
                pEStack_280 = (Enemy *)0xffffffff;
                __this_02.m_Normal.z = (float)pPVar25;
                __this_02.m_Normal.y = (float)pUVar24;
                __this_02.m_FaceID = (int)fVar54;
                __this_02.m_Distance = (float)pUVar52;
                __this_02.m_UV.x = fVar40;
                __this_02.m_UV.y = (float)pvVar26;
                __this_02.m_Collider = (UnityEngine_Collider *)uVar16;
                __this_02.m_Point.y = 0.0;
                __this_02.m_Point.x = (float)&UStack_2f8;
                __this_02.m_Normal.x = (float)uVar56;
                __this_02.m_Point.z = (float)uVar55;
                pUVar33 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffb5c);
                if (pUVar33 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_280 = (Enemy *)0xffffffff;
                pUVar24 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar33,(void *)0x0);
                if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_280 = (Enemy *)0xffffffff;
                __this_13 = (ProjectileScript *)
                            UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
                iVar20 = *(int *)unaff_r10;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  pEStack_280 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar20 = *(int *)unaff_r10;
                }
                if (__this_13 == *(ProjectileScript **)(*(int *)(iVar20 + 0x50) + 0x40))
                goto LAB_000c9db2;
              }
              else {
LAB_000c9db2:
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  pEStack_280 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                }
                pEStack_280 = (Enemy *)0xffffffff;
                __this_12 = (Enemy *)Enemy::GetEnemyByCollider
                                               ((void *)0x0,(UnityEngine_Collider *)pEVar38,
                                                (void *)0x0);
                if (__this_12 == (Enemy *)0x0) goto LAB_000ca09c;
                pEStack_280 = (Enemy *)0xffffffff;
                pSVar30 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_12,(void *)0x0);
                if (pSVar30 == (System_String *)0x0) goto LAB_000ca09c;
                pEStack_280 = (Enemy *)0xffffffff;
                bVar14 = System.String::StartsWith(pSVar30,*(System_String **)puVar3,(void *)0x0);
                if (bVar14) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    pEStack_280 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pEStack_280 = (Enemy *)0xffffffff;
                  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
                  pEStack_280 = (Enemy *)0xffffffff;
                  __this_13 = (ProjectileScript *)GameApp::GetGameWorld(pGVar17,(void *)0x0);
                  pEStack_280 = (Enemy *)0xffffffff;
                  pSVar30 = UnityEngine.Object::get_name
                                      ((UnityEngine_Object *)__this_12,(void *)0x0);
                  if (__this_13 == (ProjectileScript *)0x0) goto LAB_000ca09c;
                  pEStack_280 = (Enemy *)0xffffffff;
                  __this_12 = GameWorld::GetEnemyByID((GameWorld *)__this_13,pSVar30,(void *)0x0);
                  if (__this_12 != (Enemy *)0x0) {
                    if (pPStack_29c->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                    pEStack_280 = (Enemy *)0xffffffff;
                    func_0x00e97d5c(&pTStack_2a4,8);
                    pEStack_280 = (Enemy *)0xffffffff;
                    iVar20 = (*pUStack_2a0->klass)(pTStack_2a4,__this_12);
                    if (iVar20 == 0) {
                      pEStack_280 = (Enemy *)0xffffffff;
                      pUVar23 = Enemy::GetTransform(__this_12,(void *)0x0);
                      dp = pDStack_290;
                      if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
                      pEStack_280 = (Enemy *)0xffffffff;
                      UnityEngine.Transform::get_position(&UStack_448,pUVar23);
                      pEStack_280 = (Enemy *)0xffffffff;
                      UVar41 = UnityEngine.Vector3::get_up(auStack_454,(void *)0x0);
                      unaff_r8 = (ProjectileScript *)0xffffffff;
                      pEStack_280 = (Enemy *)0xffffffff;
                      UVar41 = UnityEngine.Vector3::op_Multiply(auStack_460,UVar41,d_00,(void *)0x0)
                      ;
                      __this_13 = pPStack_458;
                      pGVar37 = pGStack_45c;
                      pEStack_280 = (Enemy *)0xffffffff;
                      __this_11 = (ProjectileScript *)0xffffffff;
                      b_02.y = (float)extraout_s4_06;
                      b_02.x = (float)extraout_s3_04;
                      b_02.z = extraout_s5_06;
                      UnityEngine.Vector3::op_Addition(&fStack_46c,UVar41,b_02,(void *)0x0);
                      (pDVar27->hitpoint).z = fStack_464;
                      pUVar35->x = fStack_46c;
                      (pDVar27->hitpoint).y = fStack_468;
                      pEStack_280 = (Enemy *)0xffffffff;
                      Enemy::HitEnemy(__this_12,dp,(void *)0x0);
                      if (pPStack_29c->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                      pEStack_280 = (Enemy *)0xffffffff;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (pPStack_29c->enemyhitSet,(PenerateHitInfo *)__this_12,
                                 *(void **)puVar4);
                    }
                  }
                }
                else {
                  pEStack_280 = (Enemy *)0xffffffff;
                  __this_13 = (ProjectileScript *)
                              UnityEngine.GameObject::get_layer
                                        ((UnityEngine_GameObject *)__this_12,(void *)0x0);
                  iVar20 = *(int *)unaff_r10;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    pEStack_280 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                    iVar20 = *(int *)unaff_r10;
                  }
                  if (__this_13 == *(ProjectileScript **)(*(int *)(iVar20 + 0x50) + 0x40)) {
                    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                      pEStack_280 = (Enemy *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    pEStack_280 = (Enemy *)0xffffffff;
                    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
                    pEStack_280 = (Enemy *)0xffffffff;
                    pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
                    if (pGVar18 == (GameMode *)0x0) goto LAB_000ca09c;
                    pEStack_280 = (Enemy *)0xffffffff;
                    iVar20 = GameMode::get_ModePlay(pGVar18,(void *)0x0);
                    if ((iVar20 == 9) && (pPStack_29c->isLocal != false)) {
                      pEStack_280 = (Enemy *)0xffffffff;
                      pSVar30 = UnityEngine.Object::get_name
                                          ((UnityEngine_Object *)__this_12,(void *)0x0);
                      pEStack_280 = (Enemy *)0xffffffff;
                      __this_13 = (ProjectileScript *)
                                  CMIGift::GetIdByName((void *)0x0,pSVar30,(void *)0x0);
                      sVar15 = *(short *)&pPStack_29c->damage;
                      __this_12 = (Enemy *)(int)sVar15;
                      bVar1 = *(byte *)&pPStack_29c->gunType;
                      pGVar37 = (GameWorld *)(uint)bVar1;
                      pEStack_280 = (Enemy *)0xffffffff;
                      unaff_r8 = (ProjectileScript *)func_0x00e919f4(*(undefined4 *)puVar6);
                      pEStack_280 = (Enemy *)0xffffffff;
                      PlayerHitItemRequest::_ctor
                                ((PlayerHitItemRequest *)unaff_r8,sVar15,(int)__this_13,false,bVar1,
                                 (void *)0x0);
                      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                        pEStack_280 = (Enemy *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      pEStack_280 = (Enemy *)0xffffffff;
                      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
                      pEStack_280 = (Enemy *)0xffffffff;
                      pNVar22 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
                      if (pNVar22 == (NetworkManager *)0x0) goto LAB_000ca09c;
                      pEStack_280 = (Enemy *)0xffffffff;
                      NetworkManager::SendRequest(pNVar22,unaff_r8,(void *)0x0);
                    }
                  }
                }
              }
              pGVar31 = (GameWorld *)((int)&pGVar31->klass + 1);
            }
            pEStack_280 = (Enemy *)0xffffffff;
            DoVSDamage(pPStack_29c,(void *)0xffffffff);
LAB_000ca068:
            __Unwind_SjLj_Unregister(auStack_284);
            return;
          }
        }
        goto LAB_000ca09c;
      }
      __this_13 = (ProjectileScript *)0xffffffff;
      pEStack_280 = (Enemy *)0xffffffff;
      pGVar37 = (GameWorld *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pDVar27 = unaff_r10;
      pPVar25 = __this_11;
      if (pPStack_29c->weapon != (Weapon *)0x0) {
        pEStack_280 = (Enemy *)0xffffffff;
        __this_12 = (Enemy *)Weapon::get_ExplodeSoundName(pPStack_29c->weapon,(void *)0x0);
        pEStack_280 = (Enemy *)0xffffffff;
        pUVar23 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)pPStack_29c,(void *)0x0);
        if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
        __this_13 = (ProjectileScript *)0xffffffff;
        pEStack_280 = (Enemy *)0xffffffff;
        pPVar25 = (ProjectileScript *)0x0;
        UVar41 = UnityEngine.Transform::get_position(&UStack_3dc,pUVar23);
        if (pGVar37 != (GameWorld *)0x0) {
          pEStack_280 = (Enemy *)0xffffffff;
          AudioManager::PlaySoundAt
                    ((AudioManager *)pGVar37,(System_String *)__this_12,UVar41,UStack_3dc.klass);
          unaff_r10 = (DamageProperty *)UStack_3dc.m_UnityRuntimeReferenceData.instanceID;
          __this_11 = pPVar25;
          goto LAB_000c9a36;
        }
      }
      goto LAB_000ca0ac;
    }
    if (__this_11 == (ProjectileScript *)0x0) goto LAB_000ca09c;
    pGVar37 = (GameWorld *)0xffffffff;
    pEStack_280 = (Enemy *)0xffffffff;
    pUVar24 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_11,(void *)0x0);
    pDVar27 = unaff_r10;
    pPVar25 = __this_11;
    if (pUVar24 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
    pEStack_280 = (Enemy *)0xffffffff;
    __this_13 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
    pGVar37 = (GameWorld *)PTR_DAT_0127cc1c;
    iVar20 = *(int *)PTR_DAT_0127cc1c;
    pvVar34 = (void *)(uint)*(byte *)(iVar20 + 0xad);
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
       (pvVar34 = *(void **)(iVar20 + 0x60), pvVar34 == (void *)0x0)) {
      pEStack_280 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
      iVar20 = *(int *)pGVar37;
      pvVar34 = extraout_r1_00;
    }
    if (__this_13 == *(ProjectileScript **)(*(int *)(iVar20 + 0x50) + 4)) {
LAB_000c919c:
      pEStack_280 = (Enemy *)0xffffffff;
      bVar14 = ReflectBackForTime(pPStack_29c,pvVar34);
      if (bVar14) goto LAB_000ca068;
      pEStack_280 = (Enemy *)0xffffffff;
      pDVar27 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_470,(void *)0x0);
      unaff_r10 = (DamageProperty *)0x0;
      if ((pDVar27 != (DamageProperty *)0x0) && (pDVar27->klass == *(void **)PTR_DAT_0127c750)) {
        unaff_r10 = pDVar27;
      }
      pGVar37 = (GameWorld *)0xffffffff;
      unaff_r8 = __this_11;
      if ((ThirdPersonStandardCameraScript *)pPStack_29c->proTransform !=
          (ThirdPersonStandardCameraScript *)0x0) {
        pEStack_280 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  (&UStack_354,(ThirdPersonStandardCameraScript *)pPStack_29c->proTransform);
        pEStack_280 = (Enemy *)0xffffffff;
        UVar42 = UnityEngine.Quaternion::get_identity(apvStack_364,(void *)0x0);
        pEStack_280 = (Enemy *)0xffffffff;
        rotation_00.x = UVar42.w;
        rotation_00.y = (float)extraout_s4_00;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_00;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar42._0_12_,rotation_00,
                   UStack_354.klass);
        pEStack_280 = (Enemy *)0xffffffff;
        pUVar24 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_29c,(void *)0x0);
        pEStack_280 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar24,(void *)0x0);
        unaff_r10 = (DamageProperty *)0x1;
        pPStack_29c->destroyed = true;
        pGVar37 = (GameWorld *)UStack_354.m_UnityRuntimeReferenceData.instanceID;
        __this_12 = pEStack_35c;
        __this_13 = pPStack_358;
        goto LAB_000c9248;
      }
      goto LAB_000ca09c;
    }
    __this_12 = (Enemy *)0xffffffff;
    pEStack_280 = (Enemy *)0xffffffff;
    pUVar24 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_11,(void *)0x0);
    if (pUVar24 != (UnityEngine_GameObject *)0x0) {
      pEStack_280 = (Enemy *)0xffffffff;
      pPVar28 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
      iVar20 = *(int *)pGVar37;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        pEStack_280 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar20 = *(int *)pGVar37;
      }
      __this_12 = (Enemy *)0xffffffff;
      __this_13 = (ProjectileScript *)0x0;
      unaff_r8 = *(ProjectileScript **)(*(int *)(iVar20 + 0x50) + 0x10);
      pEStack_280 = (Enemy *)0xffffffff;
      pUVar24 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_11,(void *)0x0);
      if (pUVar24 != (UnityEngine_GameObject *)0x0) {
        pEStack_280 = (Enemy *)0xffffffff;
        pvVar26 = (void *)UnityEngine.GameObject::get_layer(pUVar24,(void *)0x0);
        pvVar34 = *(void **)(*(int *)(*(int *)pGVar37 + 0x50) + 8);
        __this_13 = (ProjectileScript *)(uint)(pvVar26 == pvVar34);
        if (__this_13 == (ProjectileScript *)0x0 && pPVar28 != unaff_r8) goto LAB_000c9248;
        goto LAB_000c919c;
      }
    }
  }
LAB_000ca0b2:
  pEStack_280 = __this_12;
  func_0x00e899f0();
  pEStack_280 = (Enemy *)0xffffffff;
  func_0x00085808(unaff_r8);
  pEStack_280 = (Enemy *)0xffffffff;
  __this_09 = (UnityEngine_Component *)__Unwind_SjLj_Resume();
  uStack_4c4 = 0xca0cf;
  pPStack_4e0 = unaff_r8;
  pDStack_4dc = pDVar27;
  pPStack_4d8 = pPVar25;
  pGStack_4d4 = pGVar37;
  pEStack_4d0 = __this_12;
  pPStack_4cc = __this_13;
  ppCStack_4c8 = &pCStack_1f8;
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
  UStack_524.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_524.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_524.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4f8 = 0;
  UStack_524.m_Normal.y = 0.0;
  UStack_524.m_Point.x = 0.0;
  fStack_4e4 = 0.0;
  uStack_530 = 0;
  uStack_4e8 = 0;
  uStack_528 = 0;
  UStack_524.m_Normal.z = UStack_524.m_Point.y;
  UStack_524.m_FaceID = (int)UStack_524.m_Point.z;
  UStack_524.m_Distance = UStack_524.m_Normal.x;
  UStack_524.m_UV.x = UStack_524.m_Point.y;
  UStack_524.m_UV.y = UStack_524.m_Point.z;
  UStack_524.m_Collider = (UnityEngine_Collider *)UStack_524.m_Normal.x;
  fStack_4f4 = UStack_524.m_Point.y;
  fStack_4f0 = UStack_524.m_Point.z;
  pUStack_4ec = (UnityEngine_Collider *)UStack_524.m_Normal.x;
  pUVar23 = UnityEngine.Component::get_transform(__this_09,(void *)0x0);
  if (pUVar23 != (UnityEngine_Transform *)0x0) {
    auVar44._0_12_ =
         UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_53c,pUVar23);
    method_04 = &__this_09[4].m_UnityRuntimeReferenceData;
    __this_03.m_Origin.y = (float)auStack_53c._0_4_;
    __this_03.m_Origin.x = (float)&uStack_4f8;
    __this_03.m_Origin.z = (float)auStack_53c._4_4_;
    __this_03.m_Direction.x = (float)auStack_53c._8_4_;
    __this_03.m_Direction.y = (float)method_04->instanceID;
    __this_03.m_Direction.z = (float)method_04->cachedPtr;
    UVar41.y = (float)extraout_s4_07;
    UVar41.x = (float)extraout_s3_05;
    UVar41.z = extraout_s5_07;
    auVar44._12_4_ = extraout_s3_05;
    UnityEngine.Ray::_ctor(__this_03,auVar44._0_12_,UVar41,__this_09[5].klass);
    fVar54 = fStack_4e4;
    uVar16 = uStack_4e8;
    pUVar33 = pUStack_4ec;
    puVar5 = PTR_DAT_0127cc1c;
    fVar40 = auVar44._0_4_;
    iVar20 = *(int *)PTR_DAT_0127cc1c;
    ray_00.m_Origin.y = fStack_4f4;
    ray_00.m_Origin.x = (float)uStack_4f8;
    ray_00.m_Origin.z = fStack_4f0;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      fVar40 = (float)func_0x00e97f1c();
      iVar20 = *(int *)puVar5;
    }
    iVar20 = *(int *)(iVar20 + 0x50);
    pvVar34 = (void *)(1 << (*(uint *)(iVar20 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar20 + 4) & 0x1f)
                      | 1 << (*(uint *)(iVar20 + 8) & 0x1f));
    pUVar52 = &UStack_524;
    uVar55 = 0x40000000;
    uVar56 = 0;
    ray_00.m_Direction.y = (float)uVar16;
    ray_00.m_Direction.x = (float)pUVar33;
    ray_00.m_Direction.z = fVar54;
    bVar14 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,pUVar52,fVar40,0x40000000,pvVar34);
    if (!bVar14) {
      return;
    }
    __this_04.m_Normal.z = (float)uVar16;
    __this_04.m_Normal.y = (float)pUVar33;
    __this_04.m_FaceID = (int)fVar54;
    __this_04.m_Distance = (float)pUVar52;
    __this_04.m_UV.x = (float)uVar55;
    __this_04.m_UV.y = (float)pvVar34;
    __this_04.m_Collider = (UnityEngine_Collider *)uVar56;
    __this_04.m_Point.y = (float)&UStack_524;
    __this_04.m_Point.x = (float)auStack_548;
    __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
    __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
    UVar41 = UnityEngine.RaycastHit::get_normal(__this_04,method_04);
    to.y = (float)extraout_s4_08;
    to.x = (float)extraout_s3_06;
    to.z = extraout_s5_08;
    UnityEngine.Vector3::Angle
              ((void *)0x0,UVar41,to,(void *)__this_09[4].m_UnityRuntimeReferenceData.instanceID);
    auVar45._4_12_ = extraout_var_00;
    auVar45._0_4_ = 0x431b0000;
    auVar46._0_8_ = auVar45._0_8_;
    auVar46._12_4_ = extraout_r0_04;
    auVar46._8_4_ = extraout_r0_04;
    if (155.0 <= extraout_r0_04) {
      return;
    }
    if (__this_09[7].m_UnityRuntimeReferenceData.instanceID <=
        (int)__this_09[7].m_UnityRuntimeReferenceData.cachedPtr) {
      return;
    }
    inNormal.y = (float)to.y;
    inNormal.x = extraout_r0_04;
    inNormal.z = to.z;
    UVar41 = UnityEngine.Vector3::Reflect(&uStack_554,auVar46._0_12_,inNormal,(void *)0x0);
    uStack_528 = uStack_54c;
    uStack_530 = uStack_554;
    UnityEngine.Vector3::get_normalized(UVar41,&UStack_560);
    method_04[1].instanceID = iStack_558;
    *method_04 = UStack_560;
    pUVar23 = __this_09[3].klass;
    if (pUVar23 != (UnityEngine_Transform *)0x0) {
      UVar41 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_56c,pUVar23);
      UVar41 = UnityEngine.Vector3::op_Multiply(auStack_578,UVar41,d_01,(void *)0x0);
      b_03.y = (float)extraout_s4_09;
      b_03.x = (float)extraout_s3_07;
      b_03.z = extraout_s5_09;
      UVar41 = UnityEngine.Vector3::op_Addition(apvStack_584,UVar41,b_03,(void *)0x0);
      UnityEngine.Transform::LookAt(pUVar23,UVar41,apvStack_584[0]);
      pvVar34 = (void *)UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      __this_10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      UStack_594.m_UnityRuntimeReferenceData.cachedPtr = pvVar34;
      pvVar34 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                        &UStack_594.m_UnityRuntimeReferenceData.cachedPtr);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar30 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d50c,pvVar34,(void *)0x0);
      if ((__this_09[3].klass != (void *)0x0) &&
         (UVar41 = UnityEngine.Transform::get_position(&UStack_594,__this_09[3].klass),
         __this_10 != (AudioManager *)0x0)) {
        AudioManager::PlaySoundAt(__this_10,pSVar30,UVar41,UStack_594.klass);
        __this_09[7].m_UnityRuntimeReferenceData.cachedPtr =
             (void *)((int)__this_09[7].m_UnityRuntimeReferenceData.cachedPtr + 1);
        return;
      }
    }
  }
  iStack_670 = func_0x00e899f0();
  cVar13 = cRam0141cad8;
  uStack_5c0 = 0xca3d1;
  ppppCStack_634 = &pppCStack_5c4;
  puStack_62c = auStackY_880 + 0x80;
  puStack_63c = PTR____gxx_personality_sj0_0127c070;
  puStack_638 = &UNK_01258bf4;
  puStack_630 = &UNK_000ca82f;
  uStack_620 = unaff_d8;
  pppCStack_5c4 = &ppCStack_4c8;
  __Unwind_SjLj_Register(auStack_654,&UNK_000ca82f,&UNK_01258bf4,extraout_r3_05);
  if (cVar13 == '\0') {
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar16;
    cRam0141cad8 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  UStack_6e4.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_6e4.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_6e4.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_6a0 = (void *)0x0;
  puVar39 = &uStack_690;
  uStack_6b8 = 0;
  fStack_6a4 = 0.0;
  uStack_6f0 = 0;
  uStack_6a8 = 0;
  uStack_6e8 = 0;
  UStack_6e4.m_Normal.y = 0.0;
  uStack_690 = 0;
  UStack_6e4.m_Point.x = 0.0;
  UStack_6e4.m_Normal.z = UStack_6e4.m_Point.y;
  UStack_6e4.m_FaceID = (int)UStack_6e4.m_Point.z;
  UStack_6e4.m_Distance = UStack_6e4.m_Normal.x;
  UStack_6e4.m_UV.x = UStack_6e4.m_Point.y;
  UStack_6e4.m_UV.y = UStack_6e4.m_Point.z;
  UStack_6e4.m_Collider = (UnityEngine_Collider *)UStack_6e4.m_Normal.x;
  fStack_6b4 = UStack_6e4.m_Point.y;
  fStack_6b0 = UStack_6e4.m_Point.z;
  pUStack_6ac = (UnityEngine_Collider *)UStack_6e4.m_Normal.x;
  fStack_69c = UStack_6e4.m_Point.y;
  fStack_698 = UStack_6e4.m_Point.z;
  pUStack_694 = (UnityEngine_Collider *)UStack_6e4.m_Normal.x;
  fStack_68c = UStack_6e4.m_Point.y;
  fStack_688 = UStack_6e4.m_Point.z;
  pUStack_684 = (UnityEngine_Collider *)UStack_6e4.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_650 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_650 = (undefined4 *)0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 == (GameApp *)0x0) {
LAB_000caf5c:
    puStack_650 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_650 = (undefined4 *)0xffffffff;
    pGStack_66c = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGStack_66c != (GameWorld *)0x0) {
      puStack_650 = (undefined4 *)0xffffffff;
      pLStack_668 = GameWorld::GetPlayer(pGStack_66c,(void *)0x0);
      puStack_650 = (undefined4 *)0xffffffff;
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar17 != (GameApp *)0x0) {
        puStack_650 = (undefined4 *)0xffffffff;
        pGVar18 = GameApp::GetGameMode(pGVar17,(void *)0x0);
        if (pGVar18 == (GameMode *)0x0) goto LAB_000caf62;
        puStack_650 = (undefined4 *)0xffffffff;
        bVar14 = GameMode::IsVSMode(pGVar18,(void *)0x0);
        if ((!bVar14) || (*(char *)(iStack_670 + 0x74) == '\0')) {
LAB_000caf3a:
          __Unwind_SjLj_Unregister(auStack_654);
          return;
        }
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          puStack_650 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_650 = (undefined4 *)0xffffffff;
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar17 != (GameApp *)0x0) {
          puStack_650 = (undefined4 *)0xffffffff;
          pGVar37 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
          if (pGVar37 == (GameWorld *)0x0) goto LAB_000caf62;
          puStack_650 = (undefined4 *)0xffffffff;
          pvVar34 = GameWorld::GetRemotePlayers(pGVar37,(void *)0x0);
          if (pvVar34 != (void *)0x0) {
            puStack_650 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_700,pvVar34);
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
            uStack_690 = uStack_700;
            fStack_68c = fStack_6fc;
            fStack_688 = fStack_6f8;
            pUStack_684 = pUStack_6f4;
            uStack_7b0 = 0;
LAB_000caea2:
            puStack_650 = (undefined4 *)0x41;
            uStack_664 = uVar16;
            uStack_658 = uVar16;
            bVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&uStack_690,*(void **)puVar3);
            if (bVar14) {
              uStack_658 = uStack_664;
              puStack_650 = (undefined4 *)0x42;
              pPStack_660 = (Player *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_690,*(void **)puVar4);
              pvVar34 = *(void **)(iStack_670 + 0xbc);
              if (pvVar34 == (void *)0x0) {
                uStack_65c = uStack_664;
                puStack_650 = (undefined4 *)0x1;
                func_0x00e899f0();
                pvVar34 = extraout_r1_01;
              }
              uStack_658 = uStack_664;
              puStack_650 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&pvStack_710,pvVar34);
              pvStack_6a0 = pvStack_710;
              fStack_69c = fStack_70c;
              fStack_698 = fStack_708;
              pUStack_694 = pUStack_704;
              do {
                puStack_650 = (undefined4 *)0x7;
                bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pvStack_6a0,*(void **)puVar8);
                if (!bVar14) {
                  pPStack_798 = (PenerateHitInfo *)0x0;
                  break;
                }
                puStack_650 = (undefined4 *)0x8;
                pPStack_798 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                              get_Current(&pvStack_6a0,*(void **)puVar9);
                if (pPStack_660 == (Player *)0x0) {
                  puStack_650 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_650 = (undefined4 *)0x4;
                iVar20 = Player::GetUserID(pPStack_660,(void *)0x0);
                uVar50 = CONCAT44(pPStack_798,iVar20);
                if (pPStack_798 == (PenerateHitInfo *)0x0) {
                  puStack_650 = (undefined4 *)0x5;
                  uVar50 = func_0x00e899f0();
                }
              } while ((int)uVar50 != *(int *)((int)((ulonglong)uVar50 >> 0x20) + 8));
              uStack_794 = 0xad;
              UStack_72c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_6a0;
              fStack_71c = fStack_69c;
              fStack_718 = fStack_698;
              pUStack_714 = pUStack_694;
              uStack_658 = 0xad;
              puStack_650 = (undefined4 *)0x9;
              iVar20 = func_0x00e91990(*(undefined4 *)puVar10);
              if (iVar20 == 0) {
                uStack_65c = 0xad;
                puStack_650 = (undefined4 *)0xa;
                func_0x00e899f0();
                uStack_794 = extraout_r1_02;
              }
              puStack_650 = (undefined4 *)0xb;
              uStack_658 = uStack_794;
              func_0x00e97d9c(&uStack_680,0,*(undefined4 *)puVar2);
              uStack_658 = 0xad;
              puStack_650 = (undefined4 *)0xc;
              (*(code *)*puStack_67c)(uStack_680);
              uVar16 = 0;
              if (pPStack_798 != (PenerateHitInfo *)0x0) goto code_r0x000ca94a;
              iVar20 = iStack_670;
              if (pPStack_660 == (Player *)0x0) {
                puStack_650 = (undefined4 *)0xe;
                uStack_65c = uVar16;
                iVar20 = func_0x00e899f0();
                uVar16 = extraout_r2_02;
              }
              pvVar34 = *(void **)(iVar20 + 0xbc);
              puStack_650 = (undefined4 *)0xf;
              uStack_658 = uVar16;
              iVar20 = Player::GetUserID(pPStack_660,(void *)0x0);
              puStack_650 = (undefined4 *)0x10;
              uStack_658 = uVar16;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              puStack_650 = (undefined4 *)0x11;
              uStack_658 = uVar16;
              pPVar19 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)puVar12);
              puStack_650 = (undefined4 *)0x12;
              uStack_658 = uVar16;
              System.Object::_ctor(pPVar19,(void *)0x0);
              pPVar19->enemyID = iVar20;
              pPVar19->lastHitTime = extraout_r0_05;
              if (pvVar34 == (void *)0x0) {
                puStack_650 = (undefined4 *)0x13;
                uStack_65c = uVar16;
                func_0x00e899f0();
                pPVar19 = extraout_r1_03;
                pvVar34 = extraout_r3_07;
              }
              puStack_650 = (undefined4 *)0x14;
              uStack_658 = uVar16;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar34,pPVar19,*(void **)puVar11);
              goto LAB_000ca9ea;
            }
            puVar39 = (undefined4 *)0xffffffff;
            puStack_650 = (undefined4 *)0xffffffff;
            iVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar20 != 0) {
              puStack_650 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_678,0,*(undefined4 *)puVar2);
              puStack_650 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_674)(uStack_678);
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
  puStack_650 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_650 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_650 = puVar39;
  func_0x00e899f0();
  puStack_650 = (undefined4 *)0xffffffff;
  func_0x00085808(uStack_7b0);
  return;
code_r0x000ca94a:
  puStack_650 = (undefined4 *)0x15;
  uStack_658 = uVar16;
  bVar14 = PenerateHitInfo::CouldHit(pPStack_798,pPStack_798);
  if (bVar14) {
LAB_000ca9ea:
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      puStack_650 = (undefined4 *)0x16;
      uStack_658 = uVar16;
      func_0x00e97f1c();
    }
    puStack_650 = (undefined4 *)0x17;
    uStack_658 = uVar16;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar50 = CONCAT44(uVar16,pGVar17);
    if (pGVar17 == (GameApp *)0x0) {
      puStack_650 = (undefined4 *)0x18;
      uStack_65c = uVar16;
      uVar50 = func_0x00e899f0();
    }
    uStack_658 = (undefined4)((ulonglong)uVar50 >> 0x20);
    puStack_650 = (undefined4 *)0x19;
    pGVar18 = GameApp::GetGameMode((GameApp *)uVar50,(void *)0x0);
    uVar50 = CONCAT44(uVar16,pGVar18);
    if (pGVar18 == (GameMode *)0x0) {
      puStack_650 = (undefined4 *)0x1a;
      uStack_65c = uVar16;
      uVar50 = func_0x00e899f0();
    }
    uStack_658 = (undefined4)((ulonglong)uVar50 >> 0x20);
    puStack_650 = (undefined4 *)0x1b;
    bVar14 = GameMode::IsTeamMode((GameMode *)uVar50,(void *)0x0);
    if (bVar14) {
      uVar55 = uVar16;
      if (pPStack_660 == (Player *)0x0) {
        puStack_650 = (undefined4 *)0x1c;
        uStack_65c = uVar16;
        func_0x00e899f0();
        uVar55 = extraout_r1_05;
      }
      puStack_650 = (undefined4 *)0x1d;
      uStack_658 = uVar55;
      iVar20 = Player::GetUserID(pPStack_660,(void *)0x0);
      puStack_650 = (undefined4 *)0x1e;
      uStack_658 = uVar16;
      pRVar21 = GameWorld::GetRemotePlayerByUserID(pGStack_66c,iVar20,(void *)0x0);
      if (pRVar21 == (RemotePlayer *)0x0) goto LAB_000caea2;
      puStack_650 = (undefined4 *)0x1f;
      uStack_658 = uVar16;
      bVar14 = Player::IsSameTeam((Player *)pRVar21,(Player *)pLStack_668,(void *)0x0);
      if (bVar14) goto LAB_000caea2;
    }
    if (pPStack_660 == (Player *)0x0) {
      puStack_650 = (undefined4 *)0x20;
      uStack_65c = uVar16;
      func_0x00e899f0();
      uVar16 = extraout_r1_04;
    }
    puStack_650 = (undefined4 *)0x21;
    uStack_658 = uVar16;
    pUVar23 = Player::GetTransform(pPStack_660,(void *)0x0);
    uVar50 = CONCAT44(pUVar23,uVar16);
    if (pUVar23 == (UnityEngine_Transform *)0x0) {
      puStack_650 = (undefined4 *)0x22;
      uStack_65c = uVar16;
      uVar50 = func_0x00e899f0();
    }
    uStack_658 = (undefined4)uVar50;
    puStack_650 = (undefined4 *)0x23;
    auVar47._0_12_ =
         UnityEngine.Transform::get_position(&UStack_72c,(void *)((ulonglong)uVar50 >> 0x20));
    auVar47._12_4_ = x;
    uStack_734 = 0;
    uStack_738 = 0;
    uStack_730 = 0;
    puStack_650 = (undefined4 *)0x24;
    uStack_658 = uVar16;
    UnityEngine.Vector3::_ctor(auVar47._0_12_,x,y,z,&uStack_738);
    puStack_650 = (undefined4 *)0x25;
    b_04.x = auVar47._12_4_;
    b_04.y = (float)extraout_s4_10;
    b_04.z = extraout_s5_10;
    uStack_658 = uVar16;
    UnityEngine.Vector3::op_Addition
              (&UStack_750.m_UnityRuntimeReferenceData.cachedPtr,auVar47._0_12_,b_04,(void *)0x0);
    pvVar34 = *(void **)(iStack_670 + 0x30);
    uVar55 = uVar16;
    if (pvVar34 == (void *)0x0) {
      puStack_650 = (undefined4 *)0x26;
      uStack_65c = uVar16;
      func_0x00e899f0();
      pvVar34 = extraout_r1_06;
      uVar55 = extraout_r2_03;
    }
    puStack_650 = (undefined4 *)0x27;
    uStack_658 = uVar55;
    UVar41 = UnityEngine.Transform::get_position(&UStack_750,pvVar34);
    puStack_650 = (undefined4 *)0x28;
    b_05.y = (float)extraout_s4_11;
    b_05.x = (float)extraout_s3_08;
    b_05.z = extraout_s5_11;
    uStack_658 = uVar16;
    UVar41 = UnityEngine.Vector3::op_Subtraction(&uStack_75c,UVar41,b_05,(void *)0x0);
    uStack_6e8 = uStack_754;
    uStack_6f0 = uStack_75c;
    puStack_650 = (undefined4 *)0x29;
    uStack_658 = uVar16;
    UnityEngine.Vector3::get_sqrMagnitude(UVar41,&uStack_6f0);
    auVar48._4_4_ = extraout_r0_06;
    auVar48._0_4_ = extraout_r0_06;
    auVar48._12_4_ = extraout_var_01._8_4_;
    auVar48._8_4_ = *(undefined4 *)(iStack_670 + 0x58);
    uVar50 = FloatVectorMult(auVar48._8_8_,auVar48._8_8_,2,0x20);
    if (extraout_r0_06 < (float)uVar50) {
      pvVar34 = *(void **)(iStack_670 + 0x30);
      uVar55 = uVar16;
      if (pvVar34 == (void *)0x0) {
        puStack_650 = (undefined4 *)0x2a;
        uStack_65c = uVar16;
        func_0x00e899f0();
        pvVar34 = extraout_r1_07;
        uVar55 = extraout_r2_04;
      }
      puStack_650 = (undefined4 *)0x2b;
      uStack_658 = uVar55;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_774 + 0xc),pvVar34);
      pvVar34 = *(void **)(iStack_670 + 0x30);
      uVar55 = uVar16;
      if (pvVar34 == (void *)0x0) {
        puStack_650 = (undefined4 *)0x2c;
        uStack_65c = uVar16;
        func_0x00e899f0();
        pvVar34 = extraout_r1_08;
        uVar55 = extraout_r2_05;
      }
      puStack_650 = (undefined4 *)0x2d;
      uStack_658 = uVar55;
      UVar41 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_774,pvVar34);
      puStack_650 = (undefined4 *)0x2e;
      b_06.y = (float)extraout_s4_12;
      b_06.x = (float)extraout_s3_09;
      b_06.z = extraout_s5_12;
      uStack_658 = uVar16;
      auVar49._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_780,UVar41,b_06,(void *)0x0);
      puStack_650 = (undefined4 *)0x2f;
      __this_05.m_Direction.z = (float)uStack_77c;
      __this_05.m_Direction.y = (float)uStack_780;
      __this_05.m_Origin.y = (float)auStack_774._12_4_;
      __this_05.m_Origin.x = (float)&uStack_6b8;
      __this_05.m_Origin.z = (float)(undefined4)uStack_764;
      __this_05.m_Direction.x = (float)uStack_764._4_4_;
      direction_00.y = (float)b_06.y;
      direction_00.x = (float)extraout_s3_10;
      direction_00.z = b_06.z;
      auVar49._12_4_ = extraout_s3_10;
      uStack_658 = uVar16;
      UnityEngine.Ray::_ctor(__this_05,auVar49._0_12_,direction_00,pvStack_778);
      fVar51 = fStack_6a4;
      uVar56 = uStack_6a8;
      pUVar33 = pUStack_6ac;
      fVar40 = fStack_6b0;
      fVar54 = fStack_6b4;
      uVar55 = uStack_6b8;
      distance = auVar49._0_4_;
      iVar29 = *(int *)(iStack_670 + 0x58);
      iVar20 = *(int *)puVar6;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        puStack_650 = (undefined4 *)0x30;
        uStack_658 = uVar16;
        distance = (float)func_0x00e97f1c();
        iVar20 = *(int *)puVar6;
      }
      pUVar52 = &UStack_6e4;
      iVar20 = *(int *)(iVar20 + 0x50);
      puStack_650 = (undefined4 *)0x31;
      uVar53 = 0;
      pvVar34 = (void *)(1 << (*(uint *)(iVar20 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar20 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar20 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar20 + 4) & 0x1f)
                        );
      ray_01.m_Direction.y = (float)uVar56;
      ray_01.m_Direction.x = (float)pUVar33;
      ray_01.m_Direction.z = fVar51;
      ray_01.m_Origin.y = fVar54;
      ray_01.m_Origin.x = (float)uVar55;
      ray_01.m_Origin.z = fVar40;
      uStack_658 = uVar16;
      bVar14 = UnityEngine.Physics::Raycast((void *)0x0,ray_01,pUVar52,distance,iVar29,pvVar34);
      if (bVar14) {
        puStack_650 = (undefined4 *)0x32;
        __this_06.m_Normal.z = (float)uVar56;
        __this_06.m_Normal.y = (float)pUVar33;
        __this_06.m_FaceID = (int)fVar51;
        __this_06.m_Distance = (float)pUVar52;
        __this_06.m_UV.x = (float)iVar29;
        __this_06.m_UV.y = (float)pvVar34;
        __this_06.m_Collider = (UnityEngine_Collider *)uVar53;
        __this_06.m_Point.y = 0.0;
        __this_06.m_Point.x = (float)&UStack_6e4;
        __this_06.m_Normal.x = (float)extraout_r3_06;
        __this_06.m_Point.z = (float)uVar16;
        uStack_658 = uVar16;
        pUVar33 = UnityEngine.RaycastHit::get_collider(__this_06,in_stack_fffff81c);
        uVar50 = CONCAT44(uVar16,pUVar33);
        if (pUVar33 == (UnityEngine_Collider *)0x0) {
          puStack_650 = (undefined4 *)0x33;
          uStack_65c = uVar16;
          uVar50 = func_0x00e899f0();
        }
        uStack_658 = (undefined4)((ulonglong)uVar50 >> 0x20);
        puStack_650 = (undefined4 *)0x34;
        pUVar24 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar50,(void *)0x0)
        ;
        uVar50 = CONCAT44(uVar16,pUVar24);
        if (pUVar24 == (UnityEngine_GameObject *)0x0) {
          puStack_650 = (undefined4 *)0x35;
          uStack_65c = uVar16;
          uVar50 = func_0x00e899f0();
        }
        uStack_658 = (undefined4)((ulonglong)uVar50 >> 0x20);
        puStack_650 = (undefined4 *)0x36;
        iVar20 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)uVar50,(void *)0x0);
        iVar29 = *(int *)puVar6;
        if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
          puStack_650 = (undefined4 *)0x37;
          uStack_658 = uVar16;
          func_0x00e97f1c();
          iVar29 = *(int *)puVar6;
        }
        if (iVar20 == *(int *)(*(int *)(iVar29 + 0x50) + 0x24)) {
          uVar56 = *(undefined4 *)(iStack_670 + 0x70);
          puStack_650 = (undefined4 *)0x38;
          uStack_658 = uVar16;
          iVar20 = Player::GetUserID(pPStack_660,(void *)0x0);
          uVar55 = *(undefined4 *)(iStack_670 + 0x44);
          puStack_650 = (undefined4 *)0x39;
          uStack_658 = uVar16;
          pPVar36 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar7);
          puStack_650 = (undefined4 *)0x3a;
          uStack_658 = uVar16;
          PlayerHitPlayerRequest::_ctor(pPVar36,(short)uVar56,iVar20,false,(byte)uVar55,(void *)0x0)
          ;
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            puStack_650 = (undefined4 *)0x3b;
            uStack_658 = uVar16;
            func_0x00e97f1c();
          }
          puStack_650 = (undefined4 *)0x3c;
          uStack_658 = uVar16;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar50 = CONCAT44(uVar16,pGVar17);
          if (pGVar17 == (GameApp *)0x0) {
            puStack_650 = (undefined4 *)0x3d;
            uStack_65c = uVar16;
            uVar50 = func_0x00e899f0();
          }
          uStack_658 = (undefined4)((ulonglong)uVar50 >> 0x20);
          puStack_650 = (undefined4 *)0x3e;
          pNVar22 = GameApp::GetNetworkManager((GameApp *)uVar50,(void *)0x0);
          uVar50 = CONCAT44(uVar16,pNVar22);
          if (pNVar22 == (NetworkManager *)0x0) {
            puStack_650 = (undefined4 *)0x3f;
            uStack_65c = uVar16;
            uVar50 = func_0x00e899f0();
          }
          uStack_658 = (undefined4)((ulonglong)uVar50 >> 0x20);
          puStack_650 = (undefined4 *)0x40;
          NetworkManager::SendRequest((NetworkManager *)uVar50,pPVar36,(void *)0x0);
        }
      }
    }
  }
  goto LAB_000caea2;
}



// void ProjectileScript__DoGiftDamage (ProjectileScript_o* __this, CMIGift_o* gift, const MethodInfo* method);
// RVA 0xc46f4

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Removing unreachable block (ram,0x000ca93c) */
/* WARNING: Removing unreachable block (ram,0x000cac7c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::DoGiftDamage(ProjectileScript *__this,CMIGift *gift,void *method)

{
  byte bVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_Ray __this_05;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_06;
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
  DamageProperty *dp;
  bool bVar14;
  short sVar15;
  undefined4 uVar16;
  GameApp *pGVar17;
  int iVar18;
  float extraout_r0;
  PlayerHitItemRequest *__this_07;
  NetworkManager *pNVar19;
  UnityEngine_Transform *pUVar20;
  CMIGift *extraout_r0_00;
  GameMode *pGVar21;
  UnityEngine_GameObject *pUVar22;
  void *pvVar23;
  ProjectileScript *pPVar24;
  void *pvVar25;
  DamageProperty *pDVar26;
  ProjectileScript *pPVar27;
  int iVar28;
  System_String *pSVar29;
  ProjectileScript *extraout_r0_01;
  RemotePlayer *pRVar30;
  GameWorld *pGVar31;
  CMIGift *gift_00;
  uint uVar32;
  float extraout_r0_02;
  UnityEngine_Collider *pUVar33;
  UnityEngine_GameObject *__this_08;
  UnityEngine_Component *__this_09;
  float extraout_r0_03;
  AudioManager *__this_10;
  float extraout_r0_04;
  float extraout_r0_05;
  PlayerHitPlayerRequest *__this_11;
  void *method_00;
  ProjectileScript *__this_12;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_01;
  UnityEngine_Vector3 *pUVar34;
  void *extraout_r1_01;
  undefined4 extraout_r1_02;
  PenerateHitInfo *extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *method_02;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  int extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  uint extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  void *extraout_r3_06;
  GameWorld *pGVar35;
  PenerateHitInfo *pPVar36;
  Enemy *__this_13;
  Enemy *pEVar37;
  undefined4 *puVar38;
  ProjectileScript *__this_14;
  ProjectileScript *unaff_r8;
  DamageProperty *unaff_r10;
  float fVar39;
  float distance;
  UnityEngine_Vector3 UVar40;
  UnityEngine_Quaternion UVar41;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar42 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float d_00;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined1 auVar43 [16];
  undefined4 extraout_s3_06;
  undefined1 extraout_var_00 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float d_01;
  undefined4 extraout_s3_07;
  float x;
  undefined1 auVar46 [16];
  undefined4 extraout_s3_08;
  undefined1 extraout_var_01 [12];
  undefined1 auVar47 [16];
  undefined8 uVar49;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar48 [16];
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
  float y;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float z;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 inNormal;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  undefined1 auStackY_780 [128];
  float fVar50;
  UnityEngine_RaycastHit *pUVar51;
  undefined4 uVar52;
  void *in_stack_fffff91c;
  undefined4 uStack_6b0;
  PenerateHitInfo *pPStack_698;
  undefined4 uStack_694;
  undefined4 uStack_680;
  undefined4 uStack_67c;
  void *pvStack_678;
  undefined1 auStack_674 [16];
  undefined8 uStack_664;
  undefined8 uStack_65c;
  undefined4 uStack_654;
  UnityEngine_Transform UStack_650;
  undefined4 uStack_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  UnityEngine_Transform UStack_62c;
  float fStack_61c;
  float fStack_618;
  UnityEngine_Collider *pUStack_614;
  void *pvStack_610;
  float fStack_60c;
  float fStack_608;
  UnityEngine_Collider *pUStack_604;
  undefined4 uStack_600;
  float fStack_5fc;
  float fStack_5f8;
  UnityEngine_Collider *pUStack_5f4;
  undefined8 uStack_5f0;
  undefined4 uStack_5e8;
  UnityEngine_RaycastHit UStack_5e4;
  undefined4 uStack_5b8;
  float fStack_5b4;
  float fStack_5b0;
  UnityEngine_Collider *pUStack_5ac;
  undefined4 uStack_5a8;
  float fStack_5a4;
  void *pvStack_5a0;
  float fStack_59c;
  float fStack_598;
  UnityEngine_Collider *pUStack_594;
  undefined4 uStack_590;
  float fStack_58c;
  float fStack_588;
  UnityEngine_Collider *pUStack_584;
  undefined4 uStack_580;
  undefined4 *puStack_57c;
  undefined4 uStack_578;
  undefined4 *puStack_574;
  int iStack_570;
  GameWorld *pGStack_56c;
  LocalPlayer *pLStack_568;
  undefined4 uStack_564;
  Player *pPStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined1 auStack_554 [4];
  undefined4 *puStack_550;
  undefined *puStack_53c;
  undefined *puStack_538;
  CMIGift ****ppppCStack_534;
  undefined *puStack_530;
  undefined1 *puStack_52c;
  undefined8 uStack_520;
  CMIGift ***pppCStack_4c4;
  undefined4 uStack_4c0;
  float fVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  UnityEngine_ReferenceData *method_03;
  UnityEngine_Transform UStack_494;
  void *apvStack_484 [3];
  undefined1 auStack_478 [12];
  undefined1 auStack_46c [12];
  UnityEngine_ReferenceData UStack_460;
  int iStack_458;
  undefined8 uStack_454;
  undefined4 uStack_44c;
  undefined1 auStack_448 [12];
  undefined1 auStack_43c [12];
  undefined8 uStack_430;
  undefined4 uStack_428;
  UnityEngine_RaycastHit UStack_424;
  undefined4 uStack_3f8;
  float fStack_3f4;
  float fStack_3f0;
  UnityEngine_Collider *pUStack_3ec;
  undefined4 uStack_3e8;
  float fStack_3e4;
  ProjectileScript *pPStack_3e0;
  DamageProperty *pDStack_3dc;
  ProjectileScript *pPStack_3d8;
  GameWorld *pGStack_3d4;
  Enemy *pEStack_3d0;
  ProjectileScript *pPStack_3cc;
  CMIGift **ppCStack_3c8;
  undefined4 uStack_3c4;
  void *in_stack_fffffc5c;
  System_String *pSStack_370;
  float fStack_36c;
  float fStack_368;
  float fStack_364;
  undefined1 auStack_360 [4];
  GameWorld *pGStack_35c;
  ProjectileScript *pPStack_358;
  undefined1 auStack_354 [12];
  UnityEngine_Transform UStack_348;
  PVPRewardInfo *pPStack_338;
  bool bStack_334;
  undefined3 uStack_333;
  undefined1 auStack_330 [24];
  void *pvStack_318;
  Enemy *pEStack_314;
  GameWorld *pGStack_310;
  undefined1 auStack_30c [24];
  undefined1 auStack_2f4 [16];
  void *pvStack_2e4;
  UnityEngine_Transform UStack_2dc;
  float fStack_2cc;
  float fStack_2c8;
  undefined1 auStack_2c4 [4];
  ProjectileScript *pPStack_2c0;
  undefined1 auStack_2b8 [12];
  UnityEngine_Transform UStack_2ac;
  UnityEngine_GameObject *pUStack_29c;
  LocalPlayer *pLStack_298;
  UnityEngine_GameObject *pUStack_294;
  undefined1 auStack_290 [44];
  void *apvStack_264 [2];
  Enemy *pEStack_25c;
  ProjectileScript *pPStack_258;
  UnityEngine_Transform UStack_254;
  Enemy *pEStack_240;
  ProjectileScript *pPStack_23c;
  UnityEngine_Transform UStack_238;
  GameWorld *pGStack_224;
  ProjectileScript *pPStack_220;
  undefined1 auStack_21c [24];
  VSBattleInformation *pVStack_204;
  PVPRewardInfo *pPStack_200;
  undefined4 uStack_1fc;
  UnityEngine_RaycastHit UStack_1f8;
  void *pvStack_1cc;
  UnityEngine_GameObject *pUStack_1c8;
  LocalPlayer *pLStack_1c4;
  UnityEngine_GameObject *pUStack_1c0;
  ProjectileScript *pPStack_1bc;
  float fStack_1b8;
  Timer *pTStack_1b4;
  UnityEngine_GameObject *pUStack_1b0;
  LocalPlayer *pLStack_1ac;
  UnityEngine_GameObject *pUStack_1a8;
  Timer *pTStack_1a4;
  UnityEngine_GameObject *pUStack_1a0;
  ProjectileScript *pPStack_19c;
  GameWorld *pGStack_198;
  char cStack_194;
  DamageProperty *pDStack_190;
  Enemy *pEStack_18c;
  Enemy *pEStack_188;
  undefined1 auStack_184 [4];
  Enemy *pEStack_180;
  undefined *puStack_16c;
  undefined *puStack_168;
  CMIGift **ppCStack_164;
  undefined *puStack_160;
  undefined1 *puStack_15c;
  CMIGift *pCStack_f8;
  undefined4 uStack_f4;
  void *pvStack_c4;
  void *pvStack_c0;
  int iStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  void *pvStack_b0;
  int iStack_ac;
  void *pvStack_a8;
  UnityEngine_GameObject *pUStack_a4;
  UnityEngine_GameObject *pUStack_a0;
  undefined1 auStack_9c [40];
  CMIGift *pCStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  
  puStack_6c = auStack_9c + -0x54;
  pPVar36 = (PenerateHitInfo *)(uint)bRam0141cadc;
  auStack_9c._32_4_ = PTR____gxx_personality_sj0_0127c070;
  auStack_9c._36_4_ = &UNK_01258bcc;
  puStack_70 = &UNK_000c892f;
  auStack_9c._0_4_ = __this;
  auStack_9c._4_4_ = gift;
  pCStack_74 = (CMIGift *)(auStack_9c + 0x94);
  __Unwind_SjLj_Register(auStack_9c + 8);
  if (pPVar36 == (PenerateHitInfo *)0x0) {
    pPVar36 = (PenerateHitInfo *)0xffffffff;
    auStack_9c._12_4_ = -NAN;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    auStack_9c._12_4_ = -NAN;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    auStack_9c._12_4_ = -NAN;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    auStack_9c._12_4_ = -NAN;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    auStack_9c._12_4_ = -NAN;
    uVar16 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar16;
    auStack_9c._12_4_ = -NAN;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    auStack_9c._12_4_ = -NAN;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    auStack_9c._12_4_ = -NAN;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    auStack_9c._12_4_ = -NAN;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    bRam0141cadc = 1;
  }
  puVar5 = PTR_DAT_0127cb14;
  pvStack_b0 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_ac = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_a8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_14 = (ProjectileScript *)&pvStack_b4;
  pvStack_b4 = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    auStack_9c._12_4_ = -NAN;
    func_0x00e97f1c();
  }
  auStack_9c._12_4_ = -NAN;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 == (GameApp *)0x0) {
    auStack_9c._12_4_ = -NAN;
    func_0x00e899f0();
LAB_000c8b06:
    auStack_9c._12_4_ = -NAN;
    func_0x00e899f0();
LAB_000c8b10:
    auStack_9c._12_4_ = __this_14;
    func_0x00e899f0();
    auStack_9c._12_4_ = -NAN;
    func_0x00085808(unaff_r8);
    auStack_9c._12_4_ = -NAN;
    __Unwind_SjLj_Resume();
  }
  else {
    auStack_9c._12_4_ = -NAN;
    GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if ((CMIGift *)auStack_9c._4_4_ == (CMIGift *)0x0) goto LAB_000c8acc;
    if (*(void **)(auStack_9c._0_4_ + 0xbc) == (void *)0x0) goto LAB_000c8b06;
    auStack_9c._12_4_ = -NAN;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&pvStack_c4,*(void **)(auStack_9c._0_4_ + 0xbc));
    puVar3 = PTR_DAT_0127d1c4;
    puVar2 = PTR_DAT_0127d178;
    pvStack_b4 = pvStack_c4;
    pvStack_b0 = pvStack_c0;
    iStack_ac = iStack_bc;
    pvStack_a8 = pvStack_b8;
    do {
      auStack_9c._12_4_ = 4.2039e-45;
      bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                         (&pvStack_b4,*(void **)puVar2);
      if (!bVar14) {
        pPVar36 = (PenerateHitInfo *)0x0;
        break;
      }
      auStack_9c._12_4_ = 5.60519e-45;
      pPVar36 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                          (&pvStack_b4,*(void **)puVar3);
      auStack_9c._12_4_ = 1.4013e-45;
      iVar18 = CMIGift::GetId((CMIGift *)auStack_9c._4_4_,(void *)0x0);
      if (pPVar36 == (PenerateHitInfo *)0x0) {
        auStack_9c._12_4_ = 2.8026e-45;
        iVar18 = func_0x00e899f0();
      }
    } while (iVar18 != pPVar36->enemyID);
    unaff_r10 = (DamageProperty *)0x1;
    unaff_r8 = (ProjectileScript *)0x0;
    __this_14 = (ProjectileScript *)0xffffffff;
    auStack_9c._12_4_ = -NAN;
    iVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar18 == 0) goto LAB_000c8b10;
    auStack_9c._12_4_ = -NAN;
    func_0x00e97d9c(&pUStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
    auStack_9c._12_4_ = -NAN;
    (*pUStack_a0->klass)(pUStack_a4);
    if (pPVar36 == (PenerateHitInfo *)0x0) {
      __this_14 = (ProjectileScript *)0xffffffff;
      pvVar23 = *(void **)(auStack_9c._0_4_ + 0xbc);
      auStack_9c._12_4_ = -NAN;
      unaff_r8 = (ProjectileScript *)CMIGift::GetId((CMIGift *)auStack_9c._4_4_,(void *)0x0);
      auStack_9c._12_4_ = -NAN;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auStack_9c._12_4_ = -NAN;
      pPVar36 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      auStack_9c._12_4_ = -NAN;
      System.Object::_ctor(pPVar36,(void *)0x0);
      pPVar36->enemyID = (int)unaff_r8;
      pPVar36->lastHitTime = extraout_r0;
      if (pvVar23 == (void *)0x0) goto LAB_000c8b10;
      auStack_9c._12_4_ = -NAN;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (pvVar23,pPVar36,*(void **)PTR_DAT_0127d26c);
    }
    else {
      auStack_9c._12_4_ = -NAN;
      bVar14 = PenerateHitInfo::CouldHit(pPVar36,method_00);
      if (!bVar14) goto LAB_000c8acc;
    }
    unaff_r8 = (ProjectileScript *)0xffffffff;
    sVar15 = (short)*(int *)(auStack_9c._0_4_ + 0x70);
    pPVar36 = (PenerateHitInfo *)(int)sVar15;
    auStack_9c._12_4_ = -NAN;
    __this_14 = (ProjectileScript *)CMIGift::GetId((CMIGift *)auStack_9c._4_4_,(void *)0x0);
    bVar1 = (byte)*(int *)(auStack_9c._0_4_ + 0x44);
    unaff_r10 = (DamageProperty *)(uint)bVar1;
    auStack_9c._12_4_ = -NAN;
    __this_07 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
    auStack_9c._12_4_ = -NAN;
    PlayerHitItemRequest::_ctor(__this_07,sVar15,(int)__this_14,false,bVar1,(void *)0x0);
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      auStack_9c._12_4_ = -NAN;
      func_0x00e97f1c();
    }
    auStack_9c._12_4_ = -NAN;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000c8b06;
    pPVar36 = (PenerateHitInfo *)0xffffffff;
    auStack_9c._12_4_ = -NAN;
    pNVar19 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
    if (pNVar19 != (NetworkManager *)0x0) {
      auStack_9c._12_4_ = -NAN;
      NetworkManager::SendRequest(pNVar19,__this_07,(void *)0x0);
LAB_000c8acc:
      __Unwind_SjLj_Unregister(auStack_9c + 8);
      return;
    }
  }
  auStack_9c._12_4_ = pPVar36;
  pPStack_19c = (ProjectileScript *)func_0x00e899f0();
  cVar13 = cRam0141cac8;
  __this_12 = (ProjectileScript *)(extraout_r3 * 0x10);
  uStack_f4 = (void *)0xc8b33;
  puStack_15c = auStack_360 + -0x60;
  __this_13 = (Enemy *)0x141cac8;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  puStack_168 = &UNK_01258be0;
  puStack_160 = &UNK_000c96ab;
  ppCStack_164 = &pCStack_f8;
  pCStack_f8 = (CMIGift *)(auStack_9c + 0x94);
  __Unwind_SjLj_Register(auStack_184);
  if (cVar13 == '\0') {
    __this_14 = (ProjectileScript *)0xffffffff;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x618);
    *(undefined4 *)PTR_DAT_0127d4b4 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x62c);
    *(undefined4 *)PTR_DAT_0127d504 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x62d);
    *(undefined4 *)PTR_DAT_0127d508 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar16;
    pEStack_180 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar16;
    cRam0141cac8 = '\x01';
  }
  UStack_1f8.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_1f8.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_1f8.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pTStack_1b4 = (Timer *)0x0;
  pvStack_1cc = (void *)0x0;
  fStack_1b8 = 0.0;
  UStack_1f8.m_Normal.y = 0.0;
  pPStack_200 = (PVPRewardInfo *)0x0;
  pVStack_204 = (VSBattleInformation *)0x0;
  pPStack_1bc = (ProjectileScript *)0x0;
  UStack_1f8.m_Point.x = 0.0;
  uStack_1fc._0_1_ = false;
  uStack_1fc._1_3_ = 0;
  UStack_1f8.m_Normal.z = UStack_1f8.m_Point.y;
  UStack_1f8.m_FaceID = (int)UStack_1f8.m_Point.z;
  UStack_1f8.m_Distance = UStack_1f8.m_Normal.x;
  UStack_1f8.m_UV.x = UStack_1f8.m_Point.y;
  UStack_1f8.m_UV.y = UStack_1f8.m_Point.z;
  UStack_1f8.m_Collider = (UnityEngine_Collider *)UStack_1f8.m_Normal.x;
  pUStack_1c8 = (UnityEngine_GameObject *)UStack_1f8.m_Point.y;
  pLStack_1c4 = (LocalPlayer *)UStack_1f8.m_Point.z;
  pUStack_1c0 = (UnityEngine_GameObject *)UStack_1f8.m_Normal.x;
  pUStack_1b0 = (UnityEngine_GameObject *)UStack_1f8.m_Point.y;
  pLStack_1ac = (LocalPlayer *)UStack_1f8.m_Point.z;
  pUStack_1a8 = (UnityEngine_GameObject *)UStack_1f8.m_Normal.x;
  if (pPStack_19c->destroyed != false) goto LAB_000ca068;
  pDVar26 = unaff_r10;
  pPVar24 = __this_12;
  if ((void *)pPStack_19c->gunType == (void *)0xa || (void *)pPStack_19c->gunType == (void *)0x28) {
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_180 = (Enemy *)0xffffffff;
    __this_13 = (Enemy *)0x0;
    pUVar20 = UnityEngine.Component::get_transform((UnityEngine_Component *)pPStack_19c,(void *)0x0)
    ;
    if (pUVar20 != (UnityEngine_Transform *)0x0) {
      pEStack_180 = (Enemy *)0xffffffff;
      UVar40 = UnityEngine.Transform::get_localScale
                         ((UnityEngine_Transform *)(auStack_21c + 0xc),pUVar20);
      __this_14 = pPStack_19c;
      pPStack_19c->explodeRadius = (float)auStack_21c._12_4_;
      pEStack_180 = (Enemy *)0xffffffff;
      UnityEngine.Mathf::Clamp
                ((void *)0x0,(float)auStack_21c._12_4_,UVar40.y,UVar40.z,(void *)auStack_21c._12_4_)
      ;
      __this_14->explodeRadius = (float)extraout_r0_00;
      goto LAB_000c8e24;
    }
LAB_000ca0a6:
    pEStack_180 = (Enemy *)pGVar35;
    func_0x00e899f0();
LAB_000ca0ac:
    pEStack_180 = (Enemy *)__this_14;
    func_0x00e899f0();
  }
  else {
LAB_000c8e24:
    puVar5 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pEStack_180 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_180 = (Enemy *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_180 = (Enemy *)0xffffffff;
    pGStack_198 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGStack_198 == (GameWorld *)0x0) goto LAB_000ca09c;
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_180 = (Enemy *)0xffffffff;
    GameWorld::GetPlayer(pGStack_198,(void *)0x0);
    pEStack_180 = (Enemy *)0xffffffff;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_180 = (Enemy *)0xffffffff;
    pGVar21 = GameApp::GetGameMode(pGVar17,(void *)0x0);
    if (pGVar21 == (GameMode *)0x0) {
LAB_000ca09c:
      pEStack_180 = (Enemy *)0xffffffff;
      func_0x00e899f0();
      pDVar26 = unaff_r10;
      pPVar24 = __this_12;
      goto LAB_000ca0a6;
    }
    pEStack_180 = (Enemy *)0xffffffff;
    bVar14 = GameMode::IsVSMode(pGVar21,(void *)0x0);
    if ((bVar14) && (pPStack_19c->isLocal != false)) {
      if (__this_12 == (ProjectileScript *)0x0) goto LAB_000ca09c;
      pGVar35 = (GameWorld *)0xffffffff;
      pEStack_180 = (Enemy *)0xffffffff;
      pUVar22 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_12,(void *)0x0);
      if (pUVar22 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
      pEStack_180 = (Enemy *)0xffffffff;
      __this_13 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
      pGVar35 = (GameWorld *)PTR_DAT_0127cc1c;
      iVar18 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        pEStack_180 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar18 = *(int *)pGVar35;
      }
      if (__this_13 == *(Enemy **)(*(int *)(iVar18 + 0x50) + 0x14)) goto LAB_000ca068;
    }
    pvVar23 = (void *)pPStack_19c->gunType;
    if (pvVar23 == (void *)0x3 || pvVar23 == (void *)0xe) {
      pSStack_370 = *(System_String **)PTR_DAT_0127d534;
    }
    else {
      puVar38 = (undefined4 *)PTR_DAT_0127d4b4;
      if (pvVar23 == (void *)0x13) {
        puVar38 = (undefined4 *)PTR_DAT_0127d504;
      }
      if (pvVar23 == (void *)0x15) {
        puVar38 = (undefined4 *)PTR_DAT_0127d508;
      }
      pSStack_370 = (System_String *)*puVar38;
      if (pvVar23 == (void *)0x10) {
        pEStack_180 = (Enemy *)0xffffffff;
        pDVar26 = (DamageProperty *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d530,(void *)0x0);
        unaff_r10 = (DamageProperty *)0x0;
        if ((pDVar26 != (DamageProperty *)0x0) && (pDVar26->klass == *(void **)PTR_DAT_0127c750)) {
          unaff_r10 = pDVar26;
        }
        unaff_r8 = __this_12;
        if ((ThirdPersonStandardCameraScript *)pPStack_19c->proTransform ==
            (ThirdPersonStandardCameraScript *)0x0) goto LAB_000ca09c;
        pEStack_180 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_21c,
                   (ThirdPersonStandardCameraScript *)pPStack_19c->proTransform);
        pEStack_180 = (Enemy *)0xffffffff;
        UVar41 = UnityEngine.Quaternion::get_identity
                           (&UStack_238.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pEStack_180 = (Enemy *)0xffffffff;
        rotation_01.x = UVar41.w;
        rotation_01.y = (float)extraout_s4_01;
        rotation_01.w = (float)extraout_s6_01;
        rotation_01.z = (float)extraout_s5_01;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar41._0_12_,rotation_01,
                   (void *)auStack_21c._0_4_);
        pGVar35 = pGStack_224;
        __this_13 = (Enemy *)auStack_21c._8_4_;
        __this_14 = pPStack_220;
      }
    }
    if (pPStack_19c->isReflecting != false) {
      if (__this_12 != (ProjectileScript *)0x0) {
        pGVar35 = (GameWorld *)0xffffffff;
        pEStack_180 = (Enemy *)0xffffffff;
        pUVar22 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_12,(void *)0x0);
        pDVar26 = unaff_r10;
        if (pUVar22 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_180 = (Enemy *)0xffffffff;
        __this_14 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
        pGVar35 = (GameWorld *)PTR_DAT_0127cc1c;
        iVar18 = *(int *)PTR_DAT_0127cc1c;
        pvVar23 = (void *)(uint)*(byte *)(iVar18 + 0xad);
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
           (pvVar23 = *(void **)(iVar18 + 0x60), pvVar23 == (void *)0x0)) {
          pEStack_180 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar18 = *(int *)pGVar35;
          pvVar23 = extraout_r1;
        }
        if (__this_14 != *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 4)) {
          __this_13 = (Enemy *)0xffffffff;
          pEStack_180 = (Enemy *)0xffffffff;
          pUVar22 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_12,(void *)0x0);
          unaff_r8 = __this_12;
          if (pUVar22 != (UnityEngine_GameObject *)0x0) {
            pEStack_180 = (Enemy *)0xffffffff;
            pPVar24 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
            iVar18 = *(int *)pGVar35;
            if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              pEStack_180 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar18 = *(int *)pGVar35;
            }
            __this_13 = (Enemy *)0xffffffff;
            unaff_r10 = (DamageProperty *)0x0;
            __this_14 = *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 0x10);
            pEStack_180 = (Enemy *)0xffffffff;
            pUVar22 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_12,(void *)0x0);
            pDVar26 = unaff_r10;
            if (pUVar22 != (UnityEngine_GameObject *)0x0) {
              pEStack_180 = (Enemy *)0xffffffff;
              pvVar25 = (void *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
              pvVar23 = *(void **)(*(int *)(*(int *)pGVar35 + 0x50) + 8);
              if (pvVar25 != pvVar23 && pPVar24 != __this_14) goto LAB_000c90c0;
              goto LAB_000c900e;
            }
          }
          goto LAB_000ca0b2;
        }
LAB_000c900e:
        pEStack_180 = (Enemy *)0xffffffff;
        bVar14 = ReflectBack(pPStack_19c,pvVar23);
        if (bVar14) goto LAB_000ca068;
        pEStack_180 = (Enemy *)0xffffffff;
        pDVar26 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_370,(void *)0x0)
        ;
        unaff_r10 = (DamageProperty *)0x0;
        if ((pDVar26 != (DamageProperty *)0x0) && (pDVar26->klass == *(void **)PTR_DAT_0127c750)) {
          unaff_r10 = pDVar26;
        }
        pGVar35 = (GameWorld *)0xffffffff;
        unaff_r8 = __this_12;
        if ((ThirdPersonStandardCameraScript *)pPStack_19c->proTransform !=
            (ThirdPersonStandardCameraScript *)0x0) {
          pEStack_180 = (Enemy *)0xffffffff;
          UnityEngine.Transform::get_position
                    (&UStack_238,(ThirdPersonStandardCameraScript *)pPStack_19c->proTransform);
          pEStack_180 = (Enemy *)0xffffffff;
          UVar41 = UnityEngine.Quaternion::get_identity
                             (&UStack_254.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          pEStack_180 = (Enemy *)0xffffffff;
          rotation.x = UVar41.w;
          rotation.y = (float)extraout_s4;
          rotation.w = (float)extraout_s6;
          rotation.z = (float)extraout_s5;
          UnityEngine.Object::Instantiate
                    ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar41._0_12_,rotation,
                     UStack_238.klass);
          pEStack_180 = (Enemy *)0xffffffff;
          pUVar22 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pPStack_19c,(void *)0x0);
          pEStack_180 = (Enemy *)0xffffffff;
          UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar22,(void *)0x0);
          unaff_r10 = (DamageProperty *)0x1;
          pPStack_19c->destroyed = true;
          pGVar35 = (GameWorld *)UStack_238.m_UnityRuntimeReferenceData.instanceID;
          __this_13 = pEStack_240;
          __this_14 = pPStack_23c;
          goto LAB_000c90c0;
        }
      }
      goto LAB_000ca09c;
    }
    unaff_r10 = (DamageProperty *)0x0;
LAB_000c90c0:
    if (pPStack_19c->NeedReflectTime == 0) {
LAB_000c9248:
      cStack_194 = (char)unaff_r10;
      if (pPStack_19c->isPenerating == false) {
        pEStack_180 = (Enemy *)0xffffffff;
        pDVar26 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_370,(void *)0x0)
        ;
        unaff_r10 = (DamageProperty *)0x0;
        if ((pDVar26 != (DamageProperty *)0x0) && (pDVar26->klass == *(void **)PTR_DAT_0127c750)) {
          unaff_r10 = pDVar26;
        }
        unaff_r8 = __this_12;
        if ((ThirdPersonStandardCameraScript *)pPStack_19c->proTransform ==
            (ThirdPersonStandardCameraScript *)0x0) goto LAB_000ca09c;
        pEStack_180 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_290 + 0x20),
                   (ThirdPersonStandardCameraScript *)pPStack_19c->proTransform);
        pEStack_180 = (Enemy *)0xffffffff;
        UVar41 = UnityEngine.Quaternion::get_identity(auStack_290 + 0x10,(void *)0x0);
        pEStack_180 = (Enemy *)0xffffffff;
        rotation_02.x = UVar41.w;
        rotation_02.y = (float)extraout_s4_02;
        rotation_02.w = (float)extraout_s6_02;
        rotation_02.z = (float)extraout_s5_02;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar41._0_12_,rotation_02,
                   (void *)auStack_290._32_4_);
        pEStack_180 = (Enemy *)0xffffffff;
        pUVar22 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_19c,(void *)0x0);
        pEStack_180 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar22,(void *)0x0);
        pPStack_19c->destroyed = true;
      }
      else if (pPStack_19c->isReflecting == false) {
        if (__this_12 == (ProjectileScript *)0x0) goto LAB_000ca09c;
        pGVar35 = (GameWorld *)0xffffffff;
        pEStack_180 = (Enemy *)0xffffffff;
        pUVar22 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_12,(void *)0x0);
        pDVar26 = unaff_r10;
        pPVar24 = __this_12;
        if (pUVar22 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_180 = (Enemy *)0xffffffff;
        __this_13 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
        __this_14 = (ProjectileScript *)PTR_DAT_0127cc1c;
        iVar18 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
          pEStack_180 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar18 = *(int *)__this_14;
        }
        if (__this_13 != *(Enemy **)(*(int *)(iVar18 + 0x50) + 4)) {
          pGVar35 = (GameWorld *)0xffffffff;
          pEStack_180 = (Enemy *)0xffffffff;
          pUVar22 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_12,(void *)0x0);
          if (pUVar22 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
          pEStack_180 = (Enemy *)0xffffffff;
          __this_13 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
          iVar18 = *(int *)__this_14;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            pEStack_180 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar18 = *(int *)__this_14;
          }
          if (__this_13 != *(Enemy **)(*(int *)(iVar18 + 0x50) + 0x10)) {
            pGVar35 = (GameWorld *)0xffffffff;
            pEStack_180 = (Enemy *)0xffffffff;
            pUVar22 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)__this_12,(void *)0x0);
            if (pUVar22 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
            pEStack_180 = (Enemy *)0xffffffff;
            iVar18 = UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
            iVar28 = *(int *)__this_14;
            if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
              pEStack_180 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar28 = *(int *)__this_14;
            }
            if (iVar18 != *(int *)(*(int *)(iVar28 + 0x50) + 8)) goto LAB_000c94be;
          }
        }
        pEStack_180 = (Enemy *)0xffffffff;
        pUVar22 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_19c,(void *)0x0);
        pEStack_180 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar22,(void *)0x0);
        pPStack_19c->destroyed = true;
      }
LAB_000c94be:
      __this_14 = (ProjectileScript *)0xffffffff;
      pEStack_180 = (Enemy *)0xffffffff;
      pGVar35 = (GameWorld *)0x0;
      __this_13 = (Enemy *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      pEStack_180 = (Enemy *)0xffffffff;
      pDStack_190 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      pEStack_180 = (Enemy *)0xffffffff;
      DamageProperty::_ctor(pDStack_190,(void *)0x0);
      unaff_r8 = (ProjectileScript *)&pTStack_1b4;
      pDVar26 = unaff_r10;
      pPVar24 = __this_12;
      if (pDStack_190 == (DamageProperty *)0x0) goto LAB_000ca0ac;
      pDStack_190->damage = (int)pPStack_19c->damage;
      pGVar35 = (GameWorld *)(uint)((int)__this_13 < 0x50);
      pDStack_190->criticalAttack = (int)__this_13 < 0x50;
      pDStack_190->isLocal = pPStack_19c->isLocal;
      pDStack_190->wType = (int)pPStack_19c->gunType;
      if (pPStack_19c->isPenerating != false) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          pEStack_180 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar35 = (GameWorld *)0xffffffff;
        pEStack_180 = (Enemy *)0xffffffff;
        pEStack_18c = (Enemy *)Enemy::GetEnemyByCollider
                                         ((void *)0x0,(UnityEngine_Collider *)__this_12,(void *)0x0)
        ;
        if (pEStack_18c == (Enemy *)0x0) goto LAB_000ca0a6;
        pEStack_180 = (Enemy *)0xffffffff;
        pSVar29 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_18c,(void *)0x0);
        if (pSVar29 == (System_String *)0x0) goto LAB_000ca09c;
        __this_12 = (ProjectileScript *)0xffffffff;
        pEStack_180 = (Enemy *)0xffffffff;
        bVar14 = System.String::StartsWith(pSVar29,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
        if (bVar14) {
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            pEStack_180 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          __this_14 = (ProjectileScript *)0xffffffff;
          pEStack_180 = (Enemy *)0xffffffff;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pEVar37 = pEStack_18c;
          pPVar24 = __this_12;
          if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0ac;
          pEStack_180 = (Enemy *)0xffffffff;
          pGVar35 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
          pEStack_180 = (Enemy *)0xffffffff;
          pSVar29 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar37,(void *)0x0);
          __this_13 = pEVar37;
          if (pGVar35 != (GameWorld *)0x0) {
            pEStack_180 = (Enemy *)0xffffffff;
            pEStack_188 = GameWorld::GetEnemyByID(pGVar35,pSVar29,(void *)0x0);
            if (pEStack_188 == (Enemy *)0x0) goto LAB_000c9850;
            if (pPStack_19c->penetratingTargets != (void *)0x0) {
              pGVar35 = (GameWorld *)auStack_290;
              pEStack_180 = (Enemy *)0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (pGVar35,pPStack_19c->penetratingTargets);
              puVar3 = PTR_DAT_0127d1c4;
              puVar2 = PTR_DAT_0127d178;
              pTStack_1b4 = (Timer *)auStack_290._0_4_;
              pUStack_1b0 = (UnityEngine_GameObject *)auStack_290._4_4_;
              pLStack_1ac = (LocalPlayer *)auStack_290._8_4_;
              pUStack_1a8 = (UnityEngine_GameObject *)auStack_290._12_4_;
              do {
                pEStack_180 = (Enemy *)0x3;
                bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pTStack_1b4,*(void **)puVar2);
                if (!bVar14) {
                  __this_13 = (Enemy *)0x0;
                  break;
                }
                pEStack_180 = (Enemy *)0x4;
                __this_13 = (Enemy *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>
                                     ::get_Current(&pTStack_1b4,*(void **)puVar3);
                pEStack_180 = (Enemy *)0x1;
                sVar15 = Enemy::get_EnemyID(pEStack_188,(void *)0x0);
                pUVar22 = (UnityEngine_GameObject *)(int)sVar15;
                if (__this_13 == (Enemy *)0x0) {
                  pEStack_180 = (Enemy *)0x2;
                  pUVar22 = (UnityEngine_GameObject *)func_0x00e899f0();
                }
              } while (pUVar22 != __this_13->enemyObject);
              pDVar26 = (DamageProperty *)0x1;
              unaff_r8 = (ProjectileScript *)0x0;
              __this_14 = (ProjectileScript *)0xffffffff;
              UStack_2ac.m_UnityRuntimeReferenceData.cachedPtr = pTStack_1b4;
              pUStack_29c = pUStack_1b0;
              pLStack_298 = pLStack_1ac;
              pUStack_294 = pUStack_1a8;
              pEStack_180 = (Enemy *)0xffffffff;
              iVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
              if (iVar18 != 0) {
                pEStack_180 = (Enemy *)0xffffffff;
                func_0x00e97d9c(&pTStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
                pEStack_180 = (Enemy *)0xffffffff;
                (*pUStack_1a0->klass)(pTStack_1a4);
                pGVar35 = (GameWorld *)0x1;
                if (__this_13 == (Enemy *)0x0) {
                  __this_14 = (ProjectileScript *)0xffffffff;
                  pGVar35 = pPStack_19c->penetratingTargets;
                  pEStack_180 = (Enemy *)0xffffffff;
                  sVar15 = Enemy::get_EnemyID(pEStack_188,(void *)0x0);
                  unaff_r8 = (ProjectileScript *)(int)sVar15;
                  pEStack_180 = (Enemy *)0xffffffff;
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  pEStack_180 = (Enemy *)0xffffffff;
                  __this_13 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
                  pEStack_180 = (Enemy *)0xffffffff;
                  System.Object::_ctor(__this_13,(void *)0x0);
                  __this_13->enemyObject = (UnityEngine_GameObject *)unaff_r8;
                  __this_13->enemyTransform = (UnityEngine_Transform *)extraout_r0_01;
                  pPVar24 = extraout_r0_01;
                  if (pGVar35 == (GameWorld *)0x0) goto LAB_000ca0ac;
                  pEStack_180 = (Enemy *)0xffffffff;
                  System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                            (pGVar35,(PenerateHitInfo *)__this_13,*(void **)PTR_DAT_0127d26c);
                }
                else {
                  pEStack_180 = (Enemy *)0xffffffff;
                  bVar14 = PenerateHitInfo::CouldHit((PenerateHitInfo *)__this_13,method_01);
                  unaff_r10 = pDVar26;
                  if (!bVar14) goto LAB_000c9850;
                }
                __this_14 = (ProjectileScript *)0xffffffff;
                __this_13 = (Enemy *)0xffffffff;
                pEStack_180 = (Enemy *)0xffffffff;
                unaff_r8 = (ProjectileScript *)0x0;
                pUVar20 = Enemy::GetTransform(pEStack_188,(void *)0x0);
                unaff_r10 = pDStack_190;
                pPVar24 = (ProjectileScript *)0xffffffff;
                if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca0b2;
                pEStack_180 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position(&UStack_2ac,pUVar20);
                pEStack_180 = (Enemy *)0xffffffff;
                UVar40 = UnityEngine.Vector3::get_up(auStack_2b8,(void *)0x0);
                pEStack_180 = (Enemy *)0xffffffff;
                UVar40 = UnityEngine.Vector3::op_Multiply(auStack_2c4,UVar40,d,(void *)0x0);
                pEStack_180 = (Enemy *)0xffffffff;
                b.y = (float)extraout_s4_03;
                b.x = (float)extraout_s3;
                b.z = extraout_s5_03;
                UnityEngine.Vector3::op_Addition
                          (&UStack_2dc.m_UnityRuntimeReferenceData.cachedPtr,UVar40,b,(void *)0x0);
                (pDStack_190->hitpoint).z = fStack_2c8;
                (pDStack_190->hitpoint).x = (float)UStack_2dc.m_UnityRuntimeReferenceData.cachedPtr;
                (pDStack_190->hitpoint).y = fStack_2cc;
                pEStack_180 = (Enemy *)0xffffffff;
                Enemy::HitEnemy(pEStack_188,unaff_r10,(void *)0x0);
                __this_14 = pPStack_2c0;
                goto LAB_000c9850;
              }
              goto LAB_000ca0ac;
            }
          }
        }
        else {
LAB_000c9850:
          __this_12 = (ProjectileScript *)0xffffffff;
          pEStack_180 = (Enemy *)0xffffffff;
          iVar18 = UnityEngine.GameObject::get_layer
                             ((UnityEngine_GameObject *)pEStack_18c,(void *)0x0);
          __this_13 = (Enemy *)PTR_DAT_0127cc1c;
          iVar28 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
            pEStack_180 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar28 = *(int *)__this_13;
          }
          if (iVar18 == *(int *)(*(int *)(iVar28 + 0x50) + 0x24)) {
            pEStack_180 = (Enemy *)0xffffffff;
            pSVar29 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_18c,(void *)0x0);
            pEStack_180 = (Enemy *)0xffffffff;
            iVar18 = System.Int32::Parse((void *)0x0,pSVar29,(void *)0x0);
            pEStack_180 = (Enemy *)0xffffffff;
            pRVar30 = GameWorld::GetRemotePlayerByUserID(pGStack_198,iVar18,(void *)0x0);
            if (pRVar30 != (RemotePlayer *)0x0) {
              pEStack_180 = (Enemy *)0xffffffff;
              DoPenetrateDamage(pPStack_19c,pRVar30,method_02);
            }
          }
          pEStack_180 = (Enemy *)0xffffffff;
          pGVar35 = (GameWorld *)
                    UnityEngine.GameObject::get_layer
                              ((UnityEngine_GameObject *)pEStack_18c,(void *)0x0);
          iVar18 = *(int *)__this_13;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            pEStack_180 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar18 = *(int *)__this_13;
          }
          if (pGVar35 != *(GameWorld **)(*(int *)(iVar18 + 0x50) + 0x40)) goto LAB_000c99be;
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            pEStack_180 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pGVar35 = (GameWorld *)0xffffffff;
          pEStack_180 = (Enemy *)0xffffffff;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pDVar26 = unaff_r10;
          pPVar24 = __this_12;
          if (pGVar17 == (GameApp *)0x0) goto LAB_000ca0a6;
          pEStack_180 = (Enemy *)0xffffffff;
          pGVar21 = GameApp::GetGameMode(pGVar17,(void *)0x0);
          if (pGVar21 != (GameMode *)0x0) {
            pEStack_180 = (Enemy *)0xffffffff;
            iVar18 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
            if ((iVar18 == 9) && (pPStack_19c->isLocal != false)) {
              pEStack_180 = (Enemy *)0xffffffff;
              pSVar29 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_18c,(void *)0x0);
              pEStack_180 = (Enemy *)0xffffffff;
              pGVar35 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar29,(void *)0x0);
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                pEStack_180 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_180 = (Enemy *)0xffffffff;
              pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              __this_13 = (Enemy *)0xffffffff;
              if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
              __this_13 = (Enemy *)0xffffffff;
              pEStack_180 = (Enemy *)0xffffffff;
              pGVar31 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
              if (pGVar31 == (GameWorld *)0x0) goto LAB_000ca0b2;
              pEStack_180 = (Enemy *)0xffffffff;
              gift_00 = GameWorld::GetGiftWithId(pGVar31,(int)pGVar35,(void *)0x0);
              if (gift_00 != (CMIGift *)0x0) {
                pEStack_180 = (Enemy *)0xffffffff;
                DoGiftDamage(pPStack_19c,gift_00,(void *)0xffffffff);
              }
            }
LAB_000c99be:
            if (cStack_194 != '\x01') goto LAB_000ca068;
            goto LAB_000c99c8;
          }
        }
        goto LAB_000ca09c;
      }
LAB_000c99c8:
      if (pPStack_19c->weapon == (Weapon *)0x0) {
LAB_000c9a36:
        if ((ThirdPersonStandardCameraScript *)pPStack_19c->proTransform !=
            (ThirdPersonStandardCameraScript *)0x0) {
          pEStack_180 = (Enemy *)0xffffffff;
          auVar42._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_2f4 + 0xc),
                          (ThirdPersonStandardCameraScript *)pPStack_19c->proTransform);
          unaff_r10 = (DamageProperty *)PTR_DAT_0127cc1c;
          auVar42._12_4_ = extraout_s3_00;
          iVar18 = *(int *)PTR_DAT_0127cc1c;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                              (CMIGift *)pPStack_19c->explodeRadius);
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            pEStack_180 = (Enemy *)0xffffffff;
            auVar42._0_4_ = func_0x00e97f1c();
            auVar42._4_12_ = extraout_var;
            iVar18 = *(int *)unaff_r10;
          }
          uVar32 = *(uint *)(*(int *)(iVar18 + 0x50) + 0x40);
          pEStack_180 = (Enemy *)0xffffffff;
          __this_14 = (ProjectileScript *)(1 << (*(uint *)(*(int *)(iVar18 + 0x50) + 0xc) & 0x1f));
          pvVar23 = UnityEngine.Physics::OverlapSphere
                              ((void *)0x0,auVar42._0_12_,auVar42._12_4_,auStack_2f4._12_4_,
                               pvStack_2e4);
          pDVar26 = pDStack_190;
          puVar6 = PTR_DAT_0127d374;
          puVar4 = PTR_DAT_0127d268;
          puVar3 = PTR_DAT_0127cf98;
          puVar2 = PTR_DAT_0127cac4;
          pGVar35 = (GameWorld *)(1 << (uVar32 & 0x1f) | (uint)__this_14);
          __this_13 = (Enemy *)0x0;
          if (pvVar23 != (void *)0x0) {
            pUVar34 = &pDStack_190->hitpoint;
            pGVar31 = (GameWorld *)0x0;
            while( true ) {
              __this_12 = (ProjectileScript *)0xffffffff;
              if ((int)*(GameWorld **)((int)pvVar23 + 0xc) <= (int)pGVar31) break;
              if (*(GameWorld **)((int)pvVar23 + 0xc) <= pGVar31) {
                pEStack_180 = (Enemy *)0xffffffff;
                func_0x00e89b48();
                pEStack_180 = (Enemy *)0xffffffff;
                func_0x00e89944();
              }
              pEVar37 = *(Enemy **)((int)pvVar23 + (int)pGVar31 * 4 + 0x10);
              pEStack_180 = (Enemy *)0xffffffff;
              pUVar20 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPStack_19c,(void *)0x0);
              pGVar35 = pGVar31;
              __this_13 = pEVar37;
              if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_180 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_2f4,pUVar20);
              if (pEVar37 == (Enemy *)0x0) goto LAB_000ca09c;
              pEStack_180 = (Enemy *)0xffffffff;
              pUVar20 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar37,(void *)0x0);
              pPVar24 = pPStack_19c;
              if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_180 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_30c + 0xc),pUVar20);
              pEStack_180 = (Enemy *)0xffffffff;
              pUVar20 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar24,(void *)0x0);
              pPVar27 = pPStack_19c;
              __this_14 = pPVar24;
              if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_180 = (Enemy *)0xffffffff;
              UVar40 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_30c,pUVar20);
              __this_14 = (ProjectileScript *)0x0;
              pEStack_180 = (Enemy *)0xffffffff;
              b_00.y = (float)extraout_s4_04;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_04;
              UVar40 = UnityEngine.Vector3::op_Subtraction(&pvStack_318,UVar40,b_00,(void *)0x0);
              pGVar35 = pGStack_310;
              __this_13 = pEStack_314;
              pEStack_180 = (Enemy *)0xffffffff;
              __this_00.m_Direction.z = (float)pEStack_314;
              __this_00.m_Direction.y = (float)pvStack_318;
              __this_00.m_Origin.y = (float)auStack_2f4._0_4_;
              __this_00.m_Origin.x = (float)&pvStack_1cc;
              __this_00.m_Origin.z = (float)auStack_2f4._4_4_;
              __this_00.m_Direction.x = (float)auStack_2f4._8_4_;
              direction.y = (float)b_00.y;
              direction.x = (float)extraout_s3_02;
              direction.z = b_00.z;
              UnityEngine.Ray::_ctor(__this_00,UVar40,direction,pGStack_310);
              pEStack_180 = (Enemy *)0xffffffff;
              pUVar20 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar27,(void *)0x0);
              unaff_r8 = pPVar27;
              if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_180 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_330 + 0xc),pUVar20);
              pEStack_180 = (Enemy *)0xffffffff;
              pUVar20 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar37,(void *)0x0);
              if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_180 = (Enemy *)0xffffffff;
              UVar40 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_330,pUVar20);
              pEStack_180 = (Enemy *)0xffffffff;
              b_01.y = (float)extraout_s4_05;
              b_01.x = (float)extraout_s3_03;
              b_01.z = extraout_s5_05;
              UVar40 = UnityEngine.Vector3::op_Subtraction
                                 (&UStack_348.m_UnityRuntimeReferenceData.cachedPtr,UVar40,b_01,
                                  (void *)0x0);
              uStack_1fc._0_1_ = bStack_334;
              uStack_1fc._1_3_ = uStack_333;
              pVStack_204 = UStack_348.m_UnityRuntimeReferenceData.cachedPtr;
              pPStack_200 = pPStack_338;
              pEStack_180 = (Enemy *)0xffffffff;
              UnityEngine.Vector3::get_sqrMagnitude(UVar40,&pVStack_204);
              fVar53 = fStack_1b8;
              pPVar24 = pPStack_1bc;
              pUVar22 = pUStack_1c0;
              iVar18 = *(int *)unaff_r10;
              ray.m_Origin.y = (float)pUStack_1c8;
              ray.m_Origin.x = (float)pvStack_1cc;
              ray.m_Origin.z = (float)pLStack_1c4;
              if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
                 (unaff_r8 = pPVar24, *(int *)(iVar18 + 0x60) == 0)) {
                pEStack_180 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
                iVar18 = *(int *)unaff_r10;
              }
              iVar18 = *(int *)(iVar18 + 0x50);
              fVar39 = SQRT(extraout_r0_02);
              pEStack_180 = (Enemy *)0xffffffff;
              uVar16 = 0;
              pUVar51 = &UStack_1f8;
              __this_14 = (ProjectileScript *)0x1;
              __this_12 = (ProjectileScript *)0xffffffff;
              pGVar35 = (GameWorld *)
                        (1 << (*(uint *)(iVar18 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar18 + 4) & 0x1f));
              __this_13 = (Enemy *)(1 << (*(uint *)(iVar18 + 0xc) & 0x1f) | (uint)pGVar35);
              pvVar25 = (void *)(1 << (*(uint *)(iVar18 + 0x40) & 0x1f) | (uint)__this_13);
              ray.m_Direction.y = (float)pPVar24;
              ray.m_Direction.x = (float)pUVar22;
              ray.m_Direction.z = fVar53;
              bVar14 = UnityEngine.Physics::Raycast
                                 ((void *)0x0,ray,pUVar51,fVar39,(int)fVar39,pvVar25);
              if (bVar14) {
                pEStack_180 = (Enemy *)0xffffffff;
                __this_01.m_Normal.z = (float)pPVar24;
                __this_01.m_Normal.y = (float)pUVar22;
                __this_01.m_FaceID = (int)fVar53;
                __this_01.m_Distance = (float)pUVar51;
                __this_01.m_UV.x = fVar39;
                __this_01.m_UV.y = (float)pvVar25;
                __this_01.m_Collider = (UnityEngine_Collider *)uVar16;
                __this_01.m_Point.y = 0.0;
                __this_01.m_Point.x = (float)&UStack_1f8;
                __this_01.m_Normal.x = (float)extraout_r3_00;
                __this_01.m_Point.z = (float)extraout_r2;
                pUVar33 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffc5c);
                if (pUVar33 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_180 = (Enemy *)0xffffffff;
                __this_08 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar33,(void *)0x0);
                if (__this_08 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_180 = (Enemy *)0xffffffff;
                __this_14 = (ProjectileScript *)
                            UnityEngine.GameObject::get_layer(__this_08,(void *)0x0);
                iVar18 = *(int *)unaff_r10;
                uVar54 = extraout_r2_00;
                uVar55 = extraout_r3_01;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  pEStack_180 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar18 = *(int *)unaff_r10;
                  uVar54 = extraout_r2_01;
                  uVar55 = extraout_r3_02;
                }
                if (__this_14 == *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 0xc))
                goto LAB_000c9db2;
                pEStack_180 = (Enemy *)0xffffffff;
                __this_02.m_Normal.z = (float)pPVar24;
                __this_02.m_Normal.y = (float)pUVar22;
                __this_02.m_FaceID = (int)fVar53;
                __this_02.m_Distance = (float)pUVar51;
                __this_02.m_UV.x = fVar39;
                __this_02.m_UV.y = (float)pvVar25;
                __this_02.m_Collider = (UnityEngine_Collider *)uVar16;
                __this_02.m_Point.y = 0.0;
                __this_02.m_Point.x = (float)&UStack_1f8;
                __this_02.m_Normal.x = (float)uVar55;
                __this_02.m_Point.z = (float)uVar54;
                pUVar33 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffc5c);
                if (pUVar33 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_180 = (Enemy *)0xffffffff;
                pUVar22 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar33,(void *)0x0);
                if (pUVar22 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_180 = (Enemy *)0xffffffff;
                __this_14 = (ProjectileScript *)
                            UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
                iVar18 = *(int *)unaff_r10;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  pEStack_180 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar18 = *(int *)unaff_r10;
                }
                if (__this_14 == *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 0x40))
                goto LAB_000c9db2;
              }
              else {
LAB_000c9db2:
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  pEStack_180 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                }
                pEStack_180 = (Enemy *)0xffffffff;
                __this_13 = (Enemy *)Enemy::GetEnemyByCollider
                                               ((void *)0x0,(UnityEngine_Collider *)pEVar37,
                                                (void *)0x0);
                if (__this_13 == (Enemy *)0x0) goto LAB_000ca09c;
                pEStack_180 = (Enemy *)0xffffffff;
                pSVar29 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_13,(void *)0x0);
                if (pSVar29 == (System_String *)0x0) goto LAB_000ca09c;
                pEStack_180 = (Enemy *)0xffffffff;
                bVar14 = System.String::StartsWith(pSVar29,*(System_String **)puVar3,(void *)0x0);
                if (bVar14) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    pEStack_180 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pEStack_180 = (Enemy *)0xffffffff;
                  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
                  pEStack_180 = (Enemy *)0xffffffff;
                  __this_14 = (ProjectileScript *)GameApp::GetGameWorld(pGVar17,(void *)0x0);
                  pEStack_180 = (Enemy *)0xffffffff;
                  pSVar29 = UnityEngine.Object::get_name
                                      ((UnityEngine_Object *)__this_13,(void *)0x0);
                  if (__this_14 == (ProjectileScript *)0x0) goto LAB_000ca09c;
                  pEStack_180 = (Enemy *)0xffffffff;
                  __this_13 = GameWorld::GetEnemyByID((GameWorld *)__this_14,pSVar29,(void *)0x0);
                  if (__this_13 != (Enemy *)0x0) {
                    if (pPStack_19c->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                    pEStack_180 = (Enemy *)0xffffffff;
                    func_0x00e97d5c(&pTStack_1a4,8);
                    pEStack_180 = (Enemy *)0xffffffff;
                    iVar18 = (*pUStack_1a0->klass)(pTStack_1a4,__this_13);
                    if (iVar18 == 0) {
                      pEStack_180 = (Enemy *)0xffffffff;
                      pUVar20 = Enemy::GetTransform(__this_13,(void *)0x0);
                      dp = pDStack_190;
                      if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
                      pEStack_180 = (Enemy *)0xffffffff;
                      UnityEngine.Transform::get_position(&UStack_348,pUVar20);
                      pEStack_180 = (Enemy *)0xffffffff;
                      UVar40 = UnityEngine.Vector3::get_up(auStack_354,(void *)0x0);
                      unaff_r8 = (ProjectileScript *)0xffffffff;
                      pEStack_180 = (Enemy *)0xffffffff;
                      UVar40 = UnityEngine.Vector3::op_Multiply(auStack_360,UVar40,d_00,(void *)0x0)
                      ;
                      __this_14 = pPStack_358;
                      pGVar35 = pGStack_35c;
                      pEStack_180 = (Enemy *)0xffffffff;
                      __this_12 = (ProjectileScript *)0xffffffff;
                      b_02.y = (float)extraout_s4_06;
                      b_02.x = (float)extraout_s3_04;
                      b_02.z = extraout_s5_06;
                      UnityEngine.Vector3::op_Addition(&fStack_36c,UVar40,b_02,(void *)0x0);
                      (pDVar26->hitpoint).z = fStack_364;
                      pUVar34->x = fStack_36c;
                      (pDVar26->hitpoint).y = fStack_368;
                      pEStack_180 = (Enemy *)0xffffffff;
                      Enemy::HitEnemy(__this_13,dp,(void *)0x0);
                      if (pPStack_19c->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                      pEStack_180 = (Enemy *)0xffffffff;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (pPStack_19c->enemyhitSet,(PenerateHitInfo *)__this_13,
                                 *(void **)puVar4);
                    }
                  }
                }
                else {
                  pEStack_180 = (Enemy *)0xffffffff;
                  __this_14 = (ProjectileScript *)
                              UnityEngine.GameObject::get_layer
                                        ((UnityEngine_GameObject *)__this_13,(void *)0x0);
                  iVar18 = *(int *)unaff_r10;
                  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                    pEStack_180 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                    iVar18 = *(int *)unaff_r10;
                  }
                  if (__this_14 == *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 0x40)) {
                    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                      pEStack_180 = (Enemy *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    pEStack_180 = (Enemy *)0xffffffff;
                    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
                    pEStack_180 = (Enemy *)0xffffffff;
                    pGVar21 = GameApp::GetGameMode(pGVar17,(void *)0x0);
                    if (pGVar21 == (GameMode *)0x0) goto LAB_000ca09c;
                    pEStack_180 = (Enemy *)0xffffffff;
                    iVar18 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
                    if ((iVar18 == 9) && (pPStack_19c->isLocal != false)) {
                      pEStack_180 = (Enemy *)0xffffffff;
                      pSVar29 = UnityEngine.Object::get_name
                                          ((UnityEngine_Object *)__this_13,(void *)0x0);
                      pEStack_180 = (Enemy *)0xffffffff;
                      __this_14 = (ProjectileScript *)
                                  CMIGift::GetIdByName((void *)0x0,pSVar29,(void *)0x0);
                      sVar15 = *(short *)&pPStack_19c->damage;
                      __this_13 = (Enemy *)(int)sVar15;
                      bVar1 = *(byte *)&pPStack_19c->gunType;
                      pGVar35 = (GameWorld *)(uint)bVar1;
                      pEStack_180 = (Enemy *)0xffffffff;
                      unaff_r8 = (ProjectileScript *)func_0x00e919f4(*(undefined4 *)puVar6);
                      pEStack_180 = (Enemy *)0xffffffff;
                      PlayerHitItemRequest::_ctor
                                ((PlayerHitItemRequest *)unaff_r8,sVar15,(int)__this_14,false,bVar1,
                                 (void *)0x0);
                      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                        pEStack_180 = (Enemy *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      pEStack_180 = (Enemy *)0xffffffff;
                      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar17 == (GameApp *)0x0) goto LAB_000ca09c;
                      pEStack_180 = (Enemy *)0xffffffff;
                      pNVar19 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
                      if (pNVar19 == (NetworkManager *)0x0) goto LAB_000ca09c;
                      pEStack_180 = (Enemy *)0xffffffff;
                      NetworkManager::SendRequest(pNVar19,unaff_r8,(void *)0x0);
                    }
                  }
                }
              }
              pGVar31 = (GameWorld *)((int)&pGVar31->klass + 1);
            }
            pEStack_180 = (Enemy *)0xffffffff;
            DoVSDamage(pPStack_19c,(void *)0xffffffff);
LAB_000ca068:
            __Unwind_SjLj_Unregister(auStack_184);
            return;
          }
        }
        goto LAB_000ca09c;
      }
      __this_14 = (ProjectileScript *)0xffffffff;
      pEStack_180 = (Enemy *)0xffffffff;
      pGVar35 = (GameWorld *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pDVar26 = unaff_r10;
      pPVar24 = __this_12;
      if (pPStack_19c->weapon != (Weapon *)0x0) {
        pEStack_180 = (Enemy *)0xffffffff;
        __this_13 = (Enemy *)Weapon::get_ExplodeSoundName(pPStack_19c->weapon,(void *)0x0);
        pEStack_180 = (Enemy *)0xffffffff;
        pUVar20 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)pPStack_19c,(void *)0x0);
        if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
        __this_14 = (ProjectileScript *)0xffffffff;
        pEStack_180 = (Enemy *)0xffffffff;
        pPVar24 = (ProjectileScript *)0x0;
        UVar40 = UnityEngine.Transform::get_position(&UStack_2dc,pUVar20);
        if (pGVar35 != (GameWorld *)0x0) {
          pEStack_180 = (Enemy *)0xffffffff;
          AudioManager::PlaySoundAt
                    ((AudioManager *)pGVar35,(System_String *)__this_13,UVar40,UStack_2dc.klass);
          unaff_r10 = (DamageProperty *)UStack_2dc.m_UnityRuntimeReferenceData.instanceID;
          __this_12 = pPVar24;
          goto LAB_000c9a36;
        }
      }
      goto LAB_000ca0ac;
    }
    if (__this_12 == (ProjectileScript *)0x0) goto LAB_000ca09c;
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_180 = (Enemy *)0xffffffff;
    pUVar22 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_12,(void *)0x0);
    pDVar26 = unaff_r10;
    pPVar24 = __this_12;
    if (pUVar22 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
    pEStack_180 = (Enemy *)0xffffffff;
    __this_14 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
    pGVar35 = (GameWorld *)PTR_DAT_0127cc1c;
    iVar18 = *(int *)PTR_DAT_0127cc1c;
    pvVar23 = (void *)(uint)*(byte *)(iVar18 + 0xad);
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
       (pvVar23 = *(void **)(iVar18 + 0x60), pvVar23 == (void *)0x0)) {
      pEStack_180 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
      iVar18 = *(int *)pGVar35;
      pvVar23 = extraout_r1_00;
    }
    if (__this_14 == *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 4)) {
LAB_000c919c:
      pEStack_180 = (Enemy *)0xffffffff;
      bVar14 = ReflectBackForTime(pPStack_19c,pvVar23);
      if (bVar14) goto LAB_000ca068;
      pEStack_180 = (Enemy *)0xffffffff;
      pDVar26 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_370,(void *)0x0);
      unaff_r10 = (DamageProperty *)0x0;
      if ((pDVar26 != (DamageProperty *)0x0) && (pDVar26->klass == *(void **)PTR_DAT_0127c750)) {
        unaff_r10 = pDVar26;
      }
      pGVar35 = (GameWorld *)0xffffffff;
      unaff_r8 = __this_12;
      if ((ThirdPersonStandardCameraScript *)pPStack_19c->proTransform !=
          (ThirdPersonStandardCameraScript *)0x0) {
        pEStack_180 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  (&UStack_254,(ThirdPersonStandardCameraScript *)pPStack_19c->proTransform);
        pEStack_180 = (Enemy *)0xffffffff;
        UVar41 = UnityEngine.Quaternion::get_identity(apvStack_264,(void *)0x0);
        pEStack_180 = (Enemy *)0xffffffff;
        rotation_00.x = UVar41.w;
        rotation_00.y = (float)extraout_s4_00;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_00;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar41._0_12_,rotation_00,
                   UStack_254.klass);
        pEStack_180 = (Enemy *)0xffffffff;
        pUVar22 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_19c,(void *)0x0);
        pEStack_180 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar22,(void *)0x0);
        unaff_r10 = (DamageProperty *)0x1;
        pPStack_19c->destroyed = true;
        pGVar35 = (GameWorld *)UStack_254.m_UnityRuntimeReferenceData.instanceID;
        __this_13 = pEStack_25c;
        __this_14 = pPStack_258;
        goto LAB_000c9248;
      }
      goto LAB_000ca09c;
    }
    __this_13 = (Enemy *)0xffffffff;
    pEStack_180 = (Enemy *)0xffffffff;
    pUVar22 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_12,(void *)0x0);
    if (pUVar22 != (UnityEngine_GameObject *)0x0) {
      pEStack_180 = (Enemy *)0xffffffff;
      pPVar27 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
      iVar18 = *(int *)pGVar35;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        pEStack_180 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar18 = *(int *)pGVar35;
      }
      __this_13 = (Enemy *)0xffffffff;
      __this_14 = (ProjectileScript *)0x0;
      unaff_r8 = *(ProjectileScript **)(*(int *)(iVar18 + 0x50) + 0x10);
      pEStack_180 = (Enemy *)0xffffffff;
      pUVar22 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)__this_12,(void *)0x0);
      if (pUVar22 != (UnityEngine_GameObject *)0x0) {
        pEStack_180 = (Enemy *)0xffffffff;
        pvVar25 = (void *)UnityEngine.GameObject::get_layer(pUVar22,(void *)0x0);
        pvVar23 = *(void **)(*(int *)(*(int *)pGVar35 + 0x50) + 8);
        __this_14 = (ProjectileScript *)(uint)(pvVar25 == pvVar23);
        if (__this_14 == (ProjectileScript *)0x0 && pPVar27 != unaff_r8) goto LAB_000c9248;
        goto LAB_000c919c;
      }
    }
  }
LAB_000ca0b2:
  pEStack_180 = __this_13;
  func_0x00e899f0();
  pEStack_180 = (Enemy *)0xffffffff;
  func_0x00085808(unaff_r8);
  pEStack_180 = (Enemy *)0xffffffff;
  __this_09 = (UnityEngine_Component *)__Unwind_SjLj_Resume();
  uStack_3c4 = 0xca0cf;
  pPStack_3e0 = unaff_r8;
  pDStack_3dc = pDVar26;
  pPStack_3d8 = pPVar24;
  pGStack_3d4 = pGVar35;
  pEStack_3d0 = __this_13;
  pPStack_3cc = __this_14;
  ppCStack_3c8 = &pCStack_f8;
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
  UStack_424.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_424.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_424.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3f8 = 0;
  UStack_424.m_Normal.y = 0.0;
  UStack_424.m_Point.x = 0.0;
  fStack_3e4 = 0.0;
  uStack_430 = 0;
  uStack_3e8 = 0;
  uStack_428 = 0;
  UStack_424.m_Normal.z = UStack_424.m_Point.y;
  UStack_424.m_FaceID = (int)UStack_424.m_Point.z;
  UStack_424.m_Distance = UStack_424.m_Normal.x;
  UStack_424.m_UV.x = UStack_424.m_Point.y;
  UStack_424.m_UV.y = UStack_424.m_Point.z;
  UStack_424.m_Collider = (UnityEngine_Collider *)UStack_424.m_Normal.x;
  fStack_3f4 = UStack_424.m_Point.y;
  fStack_3f0 = UStack_424.m_Point.z;
  pUStack_3ec = (UnityEngine_Collider *)UStack_424.m_Normal.x;
  pUVar20 = UnityEngine.Component::get_transform(__this_09,(void *)0x0);
  if (pUVar20 != (UnityEngine_Transform *)0x0) {
    auVar43._0_12_ =
         UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_43c,pUVar20);
    method_03 = &__this_09[4].m_UnityRuntimeReferenceData;
    __this_03.m_Origin.y = (float)auStack_43c._0_4_;
    __this_03.m_Origin.x = (float)&uStack_3f8;
    __this_03.m_Origin.z = (float)auStack_43c._4_4_;
    __this_03.m_Direction.x = (float)auStack_43c._8_4_;
    __this_03.m_Direction.y = (float)method_03->instanceID;
    __this_03.m_Direction.z = (float)method_03->cachedPtr;
    UVar40.y = (float)extraout_s4_07;
    UVar40.x = (float)extraout_s3_05;
    UVar40.z = extraout_s5_07;
    auVar43._12_4_ = extraout_s3_05;
    UnityEngine.Ray::_ctor(__this_03,auVar43._0_12_,UVar40,__this_09[5].klass);
    fVar53 = fStack_3e4;
    uVar16 = uStack_3e8;
    pUVar33 = pUStack_3ec;
    puVar5 = PTR_DAT_0127cc1c;
    fVar39 = auVar43._0_4_;
    iVar18 = *(int *)PTR_DAT_0127cc1c;
    ray_00.m_Origin.y = fStack_3f4;
    ray_00.m_Origin.x = (float)uStack_3f8;
    ray_00.m_Origin.z = fStack_3f0;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      fVar39 = (float)func_0x00e97f1c();
      iVar18 = *(int *)puVar5;
    }
    iVar18 = *(int *)(iVar18 + 0x50);
    pvVar23 = (void *)(1 << (*(uint *)(iVar18 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar18 + 4) & 0x1f)
                      | 1 << (*(uint *)(iVar18 + 8) & 0x1f));
    pUVar51 = &UStack_424;
    uVar54 = 0x40000000;
    uVar55 = 0;
    ray_00.m_Direction.y = (float)uVar16;
    ray_00.m_Direction.x = (float)pUVar33;
    ray_00.m_Direction.z = fVar53;
    bVar14 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,pUVar51,fVar39,0x40000000,pvVar23);
    if (!bVar14) {
      return;
    }
    __this_04.m_Normal.z = (float)uVar16;
    __this_04.m_Normal.y = (float)pUVar33;
    __this_04.m_FaceID = (int)fVar53;
    __this_04.m_Distance = (float)pUVar51;
    __this_04.m_UV.x = (float)uVar54;
    __this_04.m_UV.y = (float)pvVar23;
    __this_04.m_Collider = (UnityEngine_Collider *)uVar55;
    __this_04.m_Point.y = (float)&UStack_424;
    __this_04.m_Point.x = (float)auStack_448;
    __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_03 << 0x20);
    __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_03 << 0x20) >> 0x20);
    UVar40 = UnityEngine.RaycastHit::get_normal(__this_04,method_03);
    to.y = (float)extraout_s4_08;
    to.x = (float)extraout_s3_06;
    to.z = extraout_s5_08;
    UnityEngine.Vector3::Angle
              ((void *)0x0,UVar40,to,(void *)__this_09[4].m_UnityRuntimeReferenceData.instanceID);
    auVar44._4_12_ = extraout_var_00;
    auVar44._0_4_ = 0x431b0000;
    auVar45._0_8_ = auVar44._0_8_;
    auVar45._12_4_ = extraout_r0_03;
    auVar45._8_4_ = extraout_r0_03;
    if (155.0 <= extraout_r0_03) {
      return;
    }
    if (__this_09[7].m_UnityRuntimeReferenceData.instanceID <=
        (int)__this_09[7].m_UnityRuntimeReferenceData.cachedPtr) {
      return;
    }
    inNormal.y = (float)to.y;
    inNormal.x = extraout_r0_03;
    inNormal.z = to.z;
    UVar40 = UnityEngine.Vector3::Reflect(&uStack_454,auVar45._0_12_,inNormal,(void *)0x0);
    uStack_428 = uStack_44c;
    uStack_430 = uStack_454;
    UnityEngine.Vector3::get_normalized(UVar40,&UStack_460);
    method_03[1].instanceID = iStack_458;
    *method_03 = UStack_460;
    pUVar20 = __this_09[3].klass;
    if (pUVar20 != (UnityEngine_Transform *)0x0) {
      UVar40 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_46c,pUVar20);
      UVar40 = UnityEngine.Vector3::op_Multiply(auStack_478,UVar40,d_01,(void *)0x0);
      b_03.y = (float)extraout_s4_09;
      b_03.x = (float)extraout_s3_07;
      b_03.z = extraout_s5_09;
      UVar40 = UnityEngine.Vector3::op_Addition(apvStack_484,UVar40,b_03,(void *)0x0);
      UnityEngine.Transform::LookAt(pUVar20,UVar40,apvStack_484[0]);
      pvVar23 = (void *)UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      __this_10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      UStack_494.m_UnityRuntimeReferenceData.cachedPtr = pvVar23;
      pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                        &UStack_494.m_UnityRuntimeReferenceData.cachedPtr);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar29 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d50c,pvVar23,(void *)0x0);
      if ((__this_09[3].klass != (void *)0x0) &&
         (UVar40 = UnityEngine.Transform::get_position(&UStack_494,__this_09[3].klass),
         __this_10 != (AudioManager *)0x0)) {
        AudioManager::PlaySoundAt(__this_10,pSVar29,UVar40,UStack_494.klass);
        __this_09[7].m_UnityRuntimeReferenceData.cachedPtr =
             (void *)((int)__this_09[7].m_UnityRuntimeReferenceData.cachedPtr + 1);
        return;
      }
    }
  }
  iStack_570 = func_0x00e899f0();
  cVar13 = cRam0141cad8;
  uStack_4c0 = 0xca3d1;
  ppppCStack_534 = &pppCStack_4c4;
  puStack_52c = auStackY_780 + 0x80;
  puStack_53c = PTR____gxx_personality_sj0_0127c070;
  puStack_538 = &UNK_01258bf4;
  puStack_530 = &UNK_000ca82f;
  uStack_520 = unaff_d8;
  pppCStack_4c4 = &ppCStack_3c8;
  __Unwind_SjLj_Register(auStack_554,&UNK_000ca82f,&UNK_01258bf4,extraout_r3_04);
  if (cVar13 == '\0') {
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar16;
    cRam0141cad8 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  UStack_5e4.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_5e4.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_5e4.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_5a0 = (void *)0x0;
  puVar38 = &uStack_590;
  uStack_5b8 = 0;
  fStack_5a4 = 0.0;
  uStack_5f0 = 0;
  uStack_5a8 = 0;
  uStack_5e8 = 0;
  UStack_5e4.m_Normal.y = 0.0;
  uStack_590 = 0;
  UStack_5e4.m_Point.x = 0.0;
  UStack_5e4.m_Normal.z = UStack_5e4.m_Point.y;
  UStack_5e4.m_FaceID = (int)UStack_5e4.m_Point.z;
  UStack_5e4.m_Distance = UStack_5e4.m_Normal.x;
  UStack_5e4.m_UV.x = UStack_5e4.m_Point.y;
  UStack_5e4.m_UV.y = UStack_5e4.m_Point.z;
  UStack_5e4.m_Collider = (UnityEngine_Collider *)UStack_5e4.m_Normal.x;
  fStack_5b4 = UStack_5e4.m_Point.y;
  fStack_5b0 = UStack_5e4.m_Point.z;
  pUStack_5ac = (UnityEngine_Collider *)UStack_5e4.m_Normal.x;
  fStack_59c = UStack_5e4.m_Point.y;
  fStack_598 = UStack_5e4.m_Point.z;
  pUStack_594 = (UnityEngine_Collider *)UStack_5e4.m_Normal.x;
  fStack_58c = UStack_5e4.m_Point.y;
  fStack_588 = UStack_5e4.m_Point.z;
  pUStack_584 = (UnityEngine_Collider *)UStack_5e4.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_550 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_550 = (undefined4 *)0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 == (GameApp *)0x0) {
LAB_000caf5c:
    puStack_550 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_550 = (undefined4 *)0xffffffff;
    pGStack_56c = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGStack_56c != (GameWorld *)0x0) {
      puStack_550 = (undefined4 *)0xffffffff;
      pLStack_568 = GameWorld::GetPlayer(pGStack_56c,(void *)0x0);
      puStack_550 = (undefined4 *)0xffffffff;
      pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar17 != (GameApp *)0x0) {
        puStack_550 = (undefined4 *)0xffffffff;
        pGVar21 = GameApp::GetGameMode(pGVar17,(void *)0x0);
        if (pGVar21 == (GameMode *)0x0) goto LAB_000caf62;
        puStack_550 = (undefined4 *)0xffffffff;
        bVar14 = GameMode::IsVSMode(pGVar21,(void *)0x0);
        if ((!bVar14) || (*(char *)(iStack_570 + 0x74) == '\0')) {
LAB_000caf3a:
          __Unwind_SjLj_Unregister(auStack_554);
          return;
        }
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          puStack_550 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_550 = (undefined4 *)0xffffffff;
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar17 != (GameApp *)0x0) {
          puStack_550 = (undefined4 *)0xffffffff;
          pGVar35 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
          if (pGVar35 == (GameWorld *)0x0) goto LAB_000caf62;
          puStack_550 = (undefined4 *)0xffffffff;
          pvVar23 = GameWorld::GetRemotePlayers(pGVar35,(void *)0x0);
          if (pvVar23 != (void *)0x0) {
            puStack_550 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_600,pvVar23);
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
            uStack_590 = uStack_600;
            fStack_58c = fStack_5fc;
            fStack_588 = fStack_5f8;
            pUStack_584 = pUStack_5f4;
            uStack_6b0 = 0;
LAB_000caea2:
            puStack_550 = (undefined4 *)0x41;
            uStack_564 = uVar16;
            uStack_558 = uVar16;
            bVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&uStack_590,*(void **)puVar3);
            if (bVar14) {
              uStack_558 = uStack_564;
              puStack_550 = (undefined4 *)0x42;
              pPStack_560 = (Player *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_590,*(void **)puVar4);
              pvVar23 = *(void **)(iStack_570 + 0xbc);
              if (pvVar23 == (void *)0x0) {
                uStack_55c = uStack_564;
                puStack_550 = (undefined4 *)0x1;
                func_0x00e899f0();
                pvVar23 = extraout_r1_01;
              }
              uStack_558 = uStack_564;
              puStack_550 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&pvStack_610,pvVar23);
              pvStack_5a0 = pvStack_610;
              fStack_59c = fStack_60c;
              fStack_598 = fStack_608;
              pUStack_594 = pUStack_604;
              do {
                puStack_550 = (undefined4 *)0x7;
                bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pvStack_5a0,*(void **)puVar8);
                if (!bVar14) {
                  pPStack_698 = (PenerateHitInfo *)0x0;
                  break;
                }
                puStack_550 = (undefined4 *)0x8;
                pPStack_698 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                              get_Current(&pvStack_5a0,*(void **)puVar9);
                if (pPStack_560 == (Player *)0x0) {
                  puStack_550 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_550 = (undefined4 *)0x4;
                iVar18 = Player::GetUserID(pPStack_560,(void *)0x0);
                uVar49 = CONCAT44(pPStack_698,iVar18);
                if (pPStack_698 == (PenerateHitInfo *)0x0) {
                  puStack_550 = (undefined4 *)0x5;
                  uVar49 = func_0x00e899f0();
                }
              } while ((int)uVar49 != *(int *)((int)((ulonglong)uVar49 >> 0x20) + 8));
              uStack_694 = 0xad;
              UStack_62c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_5a0;
              fStack_61c = fStack_59c;
              fStack_618 = fStack_598;
              pUStack_614 = pUStack_594;
              uStack_558 = 0xad;
              puStack_550 = (undefined4 *)0x9;
              iVar18 = func_0x00e91990(*(undefined4 *)puVar10);
              if (iVar18 == 0) {
                uStack_55c = 0xad;
                puStack_550 = (undefined4 *)0xa;
                func_0x00e899f0();
                uStack_694 = extraout_r1_02;
              }
              puStack_550 = (undefined4 *)0xb;
              uStack_558 = uStack_694;
              func_0x00e97d9c(&uStack_580,0,*(undefined4 *)puVar2);
              uStack_558 = 0xad;
              puStack_550 = (undefined4 *)0xc;
              (*(code *)*puStack_57c)(uStack_580);
              uVar16 = 0;
              if (pPStack_698 != (PenerateHitInfo *)0x0) goto code_r0x000ca94a;
              iVar18 = iStack_570;
              if (pPStack_560 == (Player *)0x0) {
                puStack_550 = (undefined4 *)0xe;
                uStack_55c = uVar16;
                iVar18 = func_0x00e899f0();
                uVar16 = extraout_r2_02;
              }
              pvVar23 = *(void **)(iVar18 + 0xbc);
              puStack_550 = (undefined4 *)0xf;
              uStack_558 = uVar16;
              iVar18 = Player::GetUserID(pPStack_560,(void *)0x0);
              puStack_550 = (undefined4 *)0x10;
              uStack_558 = uVar16;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              puStack_550 = (undefined4 *)0x11;
              uStack_558 = uVar16;
              pPVar36 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)puVar12);
              puStack_550 = (undefined4 *)0x12;
              uStack_558 = uVar16;
              System.Object::_ctor(pPVar36,(void *)0x0);
              pPVar36->enemyID = iVar18;
              pPVar36->lastHitTime = extraout_r0_04;
              if (pvVar23 == (void *)0x0) {
                puStack_550 = (undefined4 *)0x13;
                uStack_55c = uVar16;
                func_0x00e899f0();
                pPVar36 = extraout_r1_03;
                pvVar23 = extraout_r3_06;
              }
              puStack_550 = (undefined4 *)0x14;
              uStack_558 = uVar16;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar23,pPVar36,*(void **)puVar11);
              goto LAB_000ca9ea;
            }
            puVar38 = (undefined4 *)0xffffffff;
            puStack_550 = (undefined4 *)0xffffffff;
            iVar18 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar18 != 0) {
              puStack_550 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_578,0,*(undefined4 *)puVar2);
              puStack_550 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_574)(uStack_578);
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
  puStack_550 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_550 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_550 = puVar38;
  func_0x00e899f0();
  puStack_550 = (undefined4 *)0xffffffff;
  func_0x00085808(uStack_6b0);
  return;
code_r0x000ca94a:
  puStack_550 = (undefined4 *)0x15;
  uStack_558 = uVar16;
  bVar14 = PenerateHitInfo::CouldHit(pPStack_698,pPStack_698);
  if (bVar14) {
LAB_000ca9ea:
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      puStack_550 = (undefined4 *)0x16;
      uStack_558 = uVar16;
      func_0x00e97f1c();
    }
    puStack_550 = (undefined4 *)0x17;
    uStack_558 = uVar16;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar49 = CONCAT44(uVar16,pGVar17);
    if (pGVar17 == (GameApp *)0x0) {
      puStack_550 = (undefined4 *)0x18;
      uStack_55c = uVar16;
      uVar49 = func_0x00e899f0();
    }
    uStack_558 = (undefined4)((ulonglong)uVar49 >> 0x20);
    puStack_550 = (undefined4 *)0x19;
    pGVar21 = GameApp::GetGameMode((GameApp *)uVar49,(void *)0x0);
    uVar49 = CONCAT44(uVar16,pGVar21);
    if (pGVar21 == (GameMode *)0x0) {
      puStack_550 = (undefined4 *)0x1a;
      uStack_55c = uVar16;
      uVar49 = func_0x00e899f0();
    }
    uStack_558 = (undefined4)((ulonglong)uVar49 >> 0x20);
    puStack_550 = (undefined4 *)0x1b;
    bVar14 = GameMode::IsTeamMode((GameMode *)uVar49,(void *)0x0);
    if (bVar14) {
      uVar54 = uVar16;
      if (pPStack_560 == (Player *)0x0) {
        puStack_550 = (undefined4 *)0x1c;
        uStack_55c = uVar16;
        func_0x00e899f0();
        uVar54 = extraout_r1_05;
      }
      puStack_550 = (undefined4 *)0x1d;
      uStack_558 = uVar54;
      iVar18 = Player::GetUserID(pPStack_560,(void *)0x0);
      puStack_550 = (undefined4 *)0x1e;
      uStack_558 = uVar16;
      pRVar30 = GameWorld::GetRemotePlayerByUserID(pGStack_56c,iVar18,(void *)0x0);
      if (pRVar30 == (RemotePlayer *)0x0) goto LAB_000caea2;
      puStack_550 = (undefined4 *)0x1f;
      uStack_558 = uVar16;
      bVar14 = Player::IsSameTeam((Player *)pRVar30,(Player *)pLStack_568,(void *)0x0);
      if (bVar14) goto LAB_000caea2;
    }
    if (pPStack_560 == (Player *)0x0) {
      puStack_550 = (undefined4 *)0x20;
      uStack_55c = uVar16;
      func_0x00e899f0();
      uVar16 = extraout_r1_04;
    }
    puStack_550 = (undefined4 *)0x21;
    uStack_558 = uVar16;
    pUVar20 = Player::GetTransform(pPStack_560,(void *)0x0);
    uVar49 = CONCAT44(pUVar20,uVar16);
    if (pUVar20 == (UnityEngine_Transform *)0x0) {
      puStack_550 = (undefined4 *)0x22;
      uStack_55c = uVar16;
      uVar49 = func_0x00e899f0();
    }
    uStack_558 = (undefined4)uVar49;
    puStack_550 = (undefined4 *)0x23;
    auVar46._0_12_ =
         UnityEngine.Transform::get_position(&UStack_62c,(void *)((ulonglong)uVar49 >> 0x20));
    auVar46._12_4_ = x;
    uStack_634 = 0;
    uStack_638 = 0;
    uStack_630 = 0;
    puStack_550 = (undefined4 *)0x24;
    uStack_558 = uVar16;
    UnityEngine.Vector3::_ctor(auVar46._0_12_,x,y,z,&uStack_638);
    puStack_550 = (undefined4 *)0x25;
    b_04.x = auVar46._12_4_;
    b_04.y = (float)extraout_s4_10;
    b_04.z = extraout_s5_10;
    uStack_558 = uVar16;
    UnityEngine.Vector3::op_Addition
              (&UStack_650.m_UnityRuntimeReferenceData.cachedPtr,auVar46._0_12_,b_04,(void *)0x0);
    pvVar23 = *(void **)(iStack_570 + 0x30);
    uVar54 = uVar16;
    if (pvVar23 == (void *)0x0) {
      puStack_550 = (undefined4 *)0x26;
      uStack_55c = uVar16;
      func_0x00e899f0();
      pvVar23 = extraout_r1_06;
      uVar54 = extraout_r2_03;
    }
    puStack_550 = (undefined4 *)0x27;
    uStack_558 = uVar54;
    UVar40 = UnityEngine.Transform::get_position(&UStack_650,pvVar23);
    puStack_550 = (undefined4 *)0x28;
    b_05.y = (float)extraout_s4_11;
    b_05.x = (float)extraout_s3_08;
    b_05.z = extraout_s5_11;
    uStack_558 = uVar16;
    UVar40 = UnityEngine.Vector3::op_Subtraction(&uStack_65c,UVar40,b_05,(void *)0x0);
    uStack_5e8 = uStack_654;
    uStack_5f0 = uStack_65c;
    puStack_550 = (undefined4 *)0x29;
    uStack_558 = uVar16;
    UnityEngine.Vector3::get_sqrMagnitude(UVar40,&uStack_5f0);
    auVar47._4_4_ = extraout_r0_05;
    auVar47._0_4_ = extraout_r0_05;
    auVar47._12_4_ = extraout_var_01._8_4_;
    auVar47._8_4_ = *(undefined4 *)(iStack_570 + 0x58);
    uVar49 = FloatVectorMult(auVar47._8_8_,auVar47._8_8_,2,0x20);
    if (extraout_r0_05 < (float)uVar49) {
      pvVar23 = *(void **)(iStack_570 + 0x30);
      uVar54 = uVar16;
      if (pvVar23 == (void *)0x0) {
        puStack_550 = (undefined4 *)0x2a;
        uStack_55c = uVar16;
        func_0x00e899f0();
        pvVar23 = extraout_r1_07;
        uVar54 = extraout_r2_04;
      }
      puStack_550 = (undefined4 *)0x2b;
      uStack_558 = uVar54;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_674 + 0xc),pvVar23);
      pvVar23 = *(void **)(iStack_570 + 0x30);
      uVar54 = uVar16;
      if (pvVar23 == (void *)0x0) {
        puStack_550 = (undefined4 *)0x2c;
        uStack_55c = uVar16;
        func_0x00e899f0();
        pvVar23 = extraout_r1_08;
        uVar54 = extraout_r2_05;
      }
      puStack_550 = (undefined4 *)0x2d;
      uStack_558 = uVar54;
      UVar40 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_674,pvVar23);
      puStack_550 = (undefined4 *)0x2e;
      b_06.y = (float)extraout_s4_12;
      b_06.x = (float)extraout_s3_09;
      b_06.z = extraout_s5_12;
      uStack_558 = uVar16;
      auVar48._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_680,UVar40,b_06,(void *)0x0);
      puStack_550 = (undefined4 *)0x2f;
      __this_05.m_Direction.z = (float)uStack_67c;
      __this_05.m_Direction.y = (float)uStack_680;
      __this_05.m_Origin.y = (float)auStack_674._12_4_;
      __this_05.m_Origin.x = (float)&uStack_5b8;
      __this_05.m_Origin.z = (float)(undefined4)uStack_664;
      __this_05.m_Direction.x = (float)uStack_664._4_4_;
      direction_00.y = (float)b_06.y;
      direction_00.x = (float)extraout_s3_10;
      direction_00.z = b_06.z;
      auVar48._12_4_ = extraout_s3_10;
      uStack_558 = uVar16;
      UnityEngine.Ray::_ctor(__this_05,auVar48._0_12_,direction_00,pvStack_678);
      fVar50 = fStack_5a4;
      uVar55 = uStack_5a8;
      pUVar33 = pUStack_5ac;
      fVar39 = fStack_5b0;
      fVar53 = fStack_5b4;
      uVar54 = uStack_5b8;
      distance = auVar48._0_4_;
      iVar28 = *(int *)(iStack_570 + 0x58);
      iVar18 = *(int *)puVar6;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        puStack_550 = (undefined4 *)0x30;
        uStack_558 = uVar16;
        distance = (float)func_0x00e97f1c();
        iVar18 = *(int *)puVar6;
      }
      pUVar51 = &UStack_5e4;
      iVar18 = *(int *)(iVar18 + 0x50);
      puStack_550 = (undefined4 *)0x31;
      uVar52 = 0;
      pvVar23 = (void *)(1 << (*(uint *)(iVar18 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar18 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar18 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar18 + 4) & 0x1f)
                        );
      ray_01.m_Direction.y = (float)uVar55;
      ray_01.m_Direction.x = (float)pUVar33;
      ray_01.m_Direction.z = fVar50;
      ray_01.m_Origin.y = fVar53;
      ray_01.m_Origin.x = (float)uVar54;
      ray_01.m_Origin.z = fVar39;
      uStack_558 = uVar16;
      bVar14 = UnityEngine.Physics::Raycast((void *)0x0,ray_01,pUVar51,distance,iVar28,pvVar23);
      if (bVar14) {
        puStack_550 = (undefined4 *)0x32;
        __this_06.m_Normal.z = (float)uVar55;
        __this_06.m_Normal.y = (float)pUVar33;
        __this_06.m_FaceID = (int)fVar50;
        __this_06.m_Distance = (float)pUVar51;
        __this_06.m_UV.x = (float)iVar28;
        __this_06.m_UV.y = (float)pvVar23;
        __this_06.m_Collider = (UnityEngine_Collider *)uVar52;
        __this_06.m_Point.y = 0.0;
        __this_06.m_Point.x = (float)&UStack_5e4;
        __this_06.m_Normal.x = (float)extraout_r3_05;
        __this_06.m_Point.z = (float)uVar16;
        uStack_558 = uVar16;
        pUVar33 = UnityEngine.RaycastHit::get_collider(__this_06,in_stack_fffff91c);
        uVar49 = CONCAT44(uVar16,pUVar33);
        if (pUVar33 == (UnityEngine_Collider *)0x0) {
          puStack_550 = (undefined4 *)0x33;
          uStack_55c = uVar16;
          uVar49 = func_0x00e899f0();
        }
        uStack_558 = (undefined4)((ulonglong)uVar49 >> 0x20);
        puStack_550 = (undefined4 *)0x34;
        pUVar22 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar49,(void *)0x0)
        ;
        uVar49 = CONCAT44(uVar16,pUVar22);
        if (pUVar22 == (UnityEngine_GameObject *)0x0) {
          puStack_550 = (undefined4 *)0x35;
          uStack_55c = uVar16;
          uVar49 = func_0x00e899f0();
        }
        uStack_558 = (undefined4)((ulonglong)uVar49 >> 0x20);
        puStack_550 = (undefined4 *)0x36;
        iVar18 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)uVar49,(void *)0x0);
        iVar28 = *(int *)puVar6;
        if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
          puStack_550 = (undefined4 *)0x37;
          uStack_558 = uVar16;
          func_0x00e97f1c();
          iVar28 = *(int *)puVar6;
        }
        if (iVar18 == *(int *)(*(int *)(iVar28 + 0x50) + 0x24)) {
          uVar55 = *(undefined4 *)(iStack_570 + 0x70);
          puStack_550 = (undefined4 *)0x38;
          uStack_558 = uVar16;
          iVar18 = Player::GetUserID(pPStack_560,(void *)0x0);
          uVar54 = *(undefined4 *)(iStack_570 + 0x44);
          puStack_550 = (undefined4 *)0x39;
          uStack_558 = uVar16;
          __this_11 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar7);
          puStack_550 = (undefined4 *)0x3a;
          uStack_558 = uVar16;
          PlayerHitPlayerRequest::_ctor
                    (__this_11,(short)uVar55,iVar18,false,(byte)uVar54,(void *)0x0);
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            puStack_550 = (undefined4 *)0x3b;
            uStack_558 = uVar16;
            func_0x00e97f1c();
          }
          puStack_550 = (undefined4 *)0x3c;
          uStack_558 = uVar16;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar49 = CONCAT44(uVar16,pGVar17);
          if (pGVar17 == (GameApp *)0x0) {
            puStack_550 = (undefined4 *)0x3d;
            uStack_55c = uVar16;
            uVar49 = func_0x00e899f0();
          }
          uStack_558 = (undefined4)((ulonglong)uVar49 >> 0x20);
          puStack_550 = (undefined4 *)0x3e;
          pNVar19 = GameApp::GetNetworkManager((GameApp *)uVar49,(void *)0x0);
          uVar49 = CONCAT44(uVar16,pNVar19);
          if (pNVar19 == (NetworkManager *)0x0) {
            puStack_550 = (undefined4 *)0x3f;
            uStack_55c = uVar16;
            uVar49 = func_0x00e899f0();
          }
          uStack_558 = (undefined4)((ulonglong)uVar49 >> 0x20);
          puStack_550 = (undefined4 *)0x40;
          NetworkManager::SendRequest((NetworkManager *)uVar49,__this_11,(void *)0x0);
        }
      }
    }
  }
  goto LAB_000caea2;
}



// void ProjectileScript__OnTriggerEnter (ProjectileScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xc4b3c

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Removing unreachable block (ram,0x000ca93c) */
/* WARNING: Removing unreachable block (ram,0x000cac7c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::OnTriggerEnter
               (ProjectileScript *__this,UnityEngine_Collider *other,void *method)

{
  undefined1 *puVar1;
  byte weaponType;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_Ray __this_05;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_06;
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
  DamageProperty *dp;
  bool bVar14;
  short sVar15;
  undefined4 uVar16;
  UnityEngine_Transform *pUVar17;
  float extraout_r0;
  GameApp *pGVar18;
  GameMode *pGVar19;
  UnityEngine_GameObject *pUVar20;
  int iVar21;
  ProjectileScript *pPVar22;
  void *pvVar23;
  DamageProperty *pDVar24;
  ProjectileScript *pPVar25;
  int iVar26;
  System_String *pSVar27;
  ProjectileScript *extraout_r0_00;
  RemotePlayer *pRVar28;
  GameWorld *pGVar29;
  CMIGift *gift;
  uint uVar30;
  float extraout_r0_01;
  UnityEngine_Collider *pUVar31;
  UnityEngine_GameObject *__this_07;
  UnityEngine_Component *__this_08;
  float extraout_r0_02;
  AudioManager *__this_09;
  float extraout_r0_03;
  PenerateHitInfo *item;
  float extraout_r0_04;
  PlayerHitPlayerRequest *__this_10;
  NetworkManager *pNVar32;
  void *pvVar33;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  UnityEngine_Vector3 *pUVar34;
  void *extraout_r1_01;
  undefined4 extraout_r1_02;
  PenerateHitInfo *extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *method_01;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  uint extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  void *extraout_r3_05;
  GameWorld *pGVar35;
  Enemy *__this_11;
  Enemy *pEVar36;
  undefined4 *puVar37;
  ProjectileScript *unaff_r6;
  ProjectileScript *unaff_r8;
  DamageProperty *unaff_r10;
  float fVar38;
  float distance;
  UnityEngine_Vector3 UVar39;
  UnityEngine_Quaternion UVar40;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar41 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float d_00;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined1 auVar42 [16];
  undefined4 extraout_s3_06;
  undefined1 extraout_var_00 [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float d_01;
  undefined4 extraout_s3_07;
  float x;
  undefined1 auVar45 [16];
  undefined4 extraout_s3_08;
  undefined1 extraout_var_01 [12];
  undefined1 auVar46 [16];
  undefined8 uVar48;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar47 [16];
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
  float y;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float z;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 inNormal;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  undefined1 auStackY_690 [128];
  float fVar49;
  UnityEngine_RaycastHit *pUVar50;
  undefined4 uVar51;
  void *in_stack_fffffa0c;
  undefined4 uStack_5c0;
  PenerateHitInfo *pPStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  void *pvStack_588;
  undefined1 auStack_584 [16];
  undefined8 uStack_574;
  undefined8 uStack_56c;
  undefined4 uStack_564;
  UnityEngine_Transform UStack_560;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  UnityEngine_Transform UStack_53c;
  float fStack_52c;
  float fStack_528;
  UnityEngine_Collider *pUStack_524;
  void *pvStack_520;
  float fStack_51c;
  float fStack_518;
  UnityEngine_Collider *pUStack_514;
  undefined4 uStack_510;
  float fStack_50c;
  float fStack_508;
  UnityEngine_Collider *pUStack_504;
  undefined8 uStack_500;
  undefined4 uStack_4f8;
  UnityEngine_RaycastHit UStack_4f4;
  undefined4 uStack_4c8;
  float fStack_4c4;
  float fStack_4c0;
  UnityEngine_Collider *pUStack_4bc;
  undefined4 uStack_4b8;
  float fStack_4b4;
  void *pvStack_4b0;
  float fStack_4ac;
  float fStack_4a8;
  UnityEngine_Collider *pUStack_4a4;
  undefined4 uStack_4a0;
  float fStack_49c;
  float fStack_498;
  UnityEngine_Collider *pUStack_494;
  undefined4 uStack_490;
  undefined4 *puStack_48c;
  undefined4 uStack_488;
  undefined4 *puStack_484;
  int iStack_480;
  GameWorld *pGStack_47c;
  LocalPlayer *pLStack_478;
  undefined4 uStack_474;
  Player *pPStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined1 auStack_464 [4];
  undefined4 *puStack_460;
  undefined *puStack_44c;
  undefined *puStack_448;
  undefined1 ***pppuStack_444;
  undefined *puStack_440;
  undefined1 *puStack_43c;
  undefined8 uStack_430;
  undefined1 **ppuStack_3d4;
  undefined4 uStack_3d0;
  float fVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  UnityEngine_ReferenceData *method_02;
  UnityEngine_Transform UStack_3a4;
  void *apvStack_394 [3];
  undefined1 auStack_388 [12];
  undefined1 auStack_37c [12];
  UnityEngine_ReferenceData UStack_370;
  int iStack_368;
  undefined8 uStack_364;
  undefined4 uStack_35c;
  undefined1 auStack_358 [12];
  undefined1 auStack_34c [12];
  undefined8 uStack_340;
  undefined4 uStack_338;
  UnityEngine_RaycastHit UStack_334;
  undefined4 uStack_308;
  float fStack_304;
  float fStack_300;
  UnityEngine_Collider *pUStack_2fc;
  undefined4 uStack_2f8;
  float fStack_2f4;
  ProjectileScript *pPStack_2f0;
  DamageProperty *pDStack_2ec;
  ProjectileScript *pPStack_2e8;
  GameWorld *pGStack_2e4;
  Enemy *pEStack_2e0;
  ProjectileScript *pPStack_2dc;
  undefined1 *puStack_2d8;
  undefined4 uStack_2d4;
  void *in_stack_fffffd4c;
  System_String *pSStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  undefined1 auStack_270 [4];
  GameWorld *pGStack_26c;
  ProjectileScript *pPStack_268;
  undefined1 auStack_264 [12];
  UnityEngine_Transform UStack_258;
  PVPRewardInfo *pPStack_248;
  bool bStack_244;
  undefined3 uStack_243;
  undefined1 auStack_240 [24];
  void *pvStack_228;
  Enemy *pEStack_224;
  GameWorld *pGStack_220;
  undefined1 auStack_21c [24];
  undefined1 auStack_204 [16];
  void *pvStack_1f4;
  UnityEngine_Transform UStack_1ec;
  float fStack_1dc;
  float fStack_1d8;
  undefined1 auStack_1d4 [4];
  ProjectileScript *pPStack_1d0;
  undefined1 auStack_1c8 [12];
  UnityEngine_Transform UStack_1bc;
  UnityEngine_GameObject *pUStack_1ac;
  LocalPlayer *pLStack_1a8;
  UnityEngine_GameObject *pUStack_1a4;
  undefined1 auStack_1a0 [44];
  undefined1 auStack_174 [8];
  Enemy *pEStack_16c;
  ProjectileScript *pPStack_168;
  UnityEngine_Transform UStack_164;
  Enemy *pEStack_150;
  ProjectileScript *pPStack_14c;
  UnityEngine_Transform UStack_148;
  GameWorld *pGStack_134;
  ProjectileScript *pPStack_130;
  undefined1 auStack_12c [24];
  VSBattleInformation *pVStack_114;
  PVPRewardInfo *pPStack_110;
  undefined4 uStack_10c;
  UnityEngine_RaycastHit UStack_108;
  undefined4 uStack_dc;
  UnityEngine_GameObject *pUStack_d8;
  LocalPlayer *pLStack_d4;
  UnityEngine_GameObject *pUStack_d0;
  ProjectileScript *pPStack_cc;
  float fStack_c8;
  void *pvStack_c4;
  UnityEngine_GameObject *pUStack_c0;
  LocalPlayer *pLStack_bc;
  UnityEngine_GameObject *pUStack_b8;
  UnityEngine_GameObject *pUStack_b4;
  UnityEngine_GameObject *pUStack_b0;
  ProjectileScript *pPStack_ac;
  GameWorld *pGStack_a8;
  char cStack_a4;
  DamageProperty *pDStack_a0;
  Enemy *pEStack_9c;
  Enemy *pEStack_98;
  undefined1 auStack_94 [4];
  Enemy *pEStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar13 = cRam0141cac8;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_270 + -0x60;
  __this_11 = (Enemy *)0x141cac8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258be0;
  puStack_70 = &UNK_000c96ab;
  pPStack_ac = __this;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar13 == '\0') {
    unaff_r6 = (ProjectileScript *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x618);
    *(undefined4 *)PTR_DAT_0127d4b4 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x62c);
    *(undefined4 *)PTR_DAT_0127d504 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x62d);
    *(undefined4 *)PTR_DAT_0127d508 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar16;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar16;
    cRam0141cac8 = '\x01';
  }
  UStack_108.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_108.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_108.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_c4 = (void *)0x0;
  uStack_dc = 0;
  fStack_c8 = 0.0;
  UStack_108.m_Normal.y = 0.0;
  pPStack_110 = (PVPRewardInfo *)0x0;
  pVStack_114 = (VSBattleInformation *)0x0;
  pPStack_cc = (ProjectileScript *)0x0;
  UStack_108.m_Point.x = 0.0;
  uStack_10c._0_1_ = false;
  uStack_10c._1_3_ = 0;
  UStack_108.m_Normal.z = UStack_108.m_Point.y;
  UStack_108.m_FaceID = (int)UStack_108.m_Point.z;
  UStack_108.m_Distance = UStack_108.m_Normal.x;
  UStack_108.m_UV.x = UStack_108.m_Point.y;
  UStack_108.m_UV.y = UStack_108.m_Point.z;
  UStack_108.m_Collider = (UnityEngine_Collider *)UStack_108.m_Normal.x;
  pUStack_d8 = (UnityEngine_GameObject *)UStack_108.m_Point.y;
  pLStack_d4 = (LocalPlayer *)UStack_108.m_Point.z;
  pUStack_d0 = (UnityEngine_GameObject *)UStack_108.m_Normal.x;
  pUStack_c0 = (UnityEngine_GameObject *)UStack_108.m_Point.y;
  pLStack_bc = (LocalPlayer *)UStack_108.m_Point.z;
  pUStack_b8 = (UnityEngine_GameObject *)UStack_108.m_Normal.x;
  if (pPStack_ac->destroyed != false) goto LAB_000ca068;
  pDVar24 = unaff_r10;
  pPVar22 = (ProjectileScript *)other;
  if (pPStack_ac->gunType == 10 || pPStack_ac->gunType == 0x28) {
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    __this_11 = (Enemy *)0x0;
    pUVar17 = UnityEngine.Component::get_transform((UnityEngine_Component *)pPStack_ac,(void *)0x0);
    if (pUVar17 != (UnityEngine_Transform *)0x0) {
      pEStack_90 = (Enemy *)0xffffffff;
      UVar39 = UnityEngine.Transform::get_localScale
                         ((UnityEngine_Transform *)(auStack_12c + 0xc),pUVar17);
      unaff_r6 = pPStack_ac;
      pPStack_ac->explodeRadius = (float)auStack_12c._12_4_;
      pEStack_90 = (Enemy *)0xffffffff;
      UnityEngine.Mathf::Clamp
                ((void *)0x0,(float)auStack_12c._12_4_,UVar39.y,UVar39.z,(void *)auStack_12c._12_4_)
      ;
      unaff_r6->explodeRadius = extraout_r0;
      goto LAB_000c8e24;
    }
LAB_000ca0a6:
    pEStack_90 = (Enemy *)pGVar35;
    func_0x00e899f0();
LAB_000ca0ac:
    pEStack_90 = (Enemy *)unaff_r6;
    func_0x00e899f0();
  }
  else {
LAB_000c8e24:
    puVar5 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pEStack_90 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar18 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_90 = (Enemy *)0xffffffff;
    pGStack_a8 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
    if (pGStack_a8 == (GameWorld *)0x0) goto LAB_000ca09c;
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    GameWorld::GetPlayer(pGStack_a8,(void *)0x0);
    pEStack_90 = (Enemy *)0xffffffff;
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar18 == (GameApp *)0x0) goto LAB_000ca0a6;
    pEStack_90 = (Enemy *)0xffffffff;
    pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0);
    if (pGVar19 == (GameMode *)0x0) {
LAB_000ca09c:
      pEStack_90 = (Enemy *)0xffffffff;
      func_0x00e899f0();
      pDVar24 = unaff_r10;
      pPVar22 = (ProjectileScript *)other;
      goto LAB_000ca0a6;
    }
    pEStack_90 = (Enemy *)0xffffffff;
    bVar14 = GameMode::IsVSMode(pGVar19,(void *)0x0);
    if ((bVar14) && (pPStack_ac->isLocal != false)) {
      if (other == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
      pGVar35 = (GameWorld *)0xffffffff;
      pEStack_90 = (Enemy *)0xffffffff;
      pUVar20 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar20 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
      pEStack_90 = (Enemy *)0xffffffff;
      __this_11 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
      pGVar35 = (GameWorld *)PTR_DAT_0127cc1c;
      iVar21 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        pEStack_90 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar21 = *(int *)pGVar35;
      }
      if (__this_11 == *(Enemy **)(*(int *)(iVar21 + 0x50) + 0x14)) goto LAB_000ca068;
    }
    iVar21 = pPStack_ac->gunType;
    if (iVar21 == 3 || iVar21 == 0xe) {
      pSStack_280 = *(System_String **)PTR_DAT_0127d534;
    }
    else {
      puVar37 = (undefined4 *)PTR_DAT_0127d4b4;
      if (iVar21 == 0x13) {
        puVar37 = (undefined4 *)PTR_DAT_0127d504;
      }
      if (iVar21 == 0x15) {
        puVar37 = (undefined4 *)PTR_DAT_0127d508;
      }
      pSStack_280 = (System_String *)*puVar37;
      if (iVar21 == 0x10) {
        pEStack_90 = (Enemy *)0xffffffff;
        pDVar24 = (DamageProperty *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d530,(void *)0x0);
        unaff_r10 = (DamageProperty *)0x0;
        if ((pDVar24 != (DamageProperty *)0x0) && (pDVar24->klass == *(void **)PTR_DAT_0127c750)) {
          unaff_r10 = pDVar24;
        }
        unaff_r8 = (ProjectileScript *)other;
        if (pPStack_ac->proTransform == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
        pEStack_90 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)auStack_12c,pPStack_ac->proTransform);
        pEStack_90 = (Enemy *)0xffffffff;
        UVar40 = UnityEngine.Quaternion::get_identity
                           (&UStack_148.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pEStack_90 = (Enemy *)0xffffffff;
        rotation_01.x = UVar40.w;
        rotation_01.y = (float)extraout_s4_01;
        rotation_01.w = (float)extraout_s6_01;
        rotation_01.z = (float)extraout_s5_01;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar40._0_12_,rotation_01,
                   (void *)auStack_12c._0_4_);
        pGVar35 = pGStack_134;
        __this_11 = (Enemy *)auStack_12c._8_4_;
        unaff_r6 = pPStack_130;
      }
    }
    if (pPStack_ac->isReflecting != false) {
      if (other != (UnityEngine_Collider *)0x0) {
        pGVar35 = (GameWorld *)0xffffffff;
        pEStack_90 = (Enemy *)0xffffffff;
        pUVar20 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
        pDVar24 = unaff_r10;
        if (pUVar20 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_90 = (Enemy *)0xffffffff;
        unaff_r6 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
        pGVar35 = (GameWorld *)PTR_DAT_0127cc1c;
        iVar21 = *(int *)PTR_DAT_0127cc1c;
        pvVar33 = (void *)(uint)*(byte *)(iVar21 + 0xad);
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
           (pvVar33 = *(void **)(iVar21 + 0x60), pvVar33 == (void *)0x0)) {
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar21 = *(int *)pGVar35;
          pvVar33 = extraout_r1;
        }
        if (unaff_r6 != *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 4)) {
          __this_11 = (Enemy *)0xffffffff;
          pEStack_90 = (Enemy *)0xffffffff;
          pUVar20 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)other,(void *)0x0);
          unaff_r8 = (ProjectileScript *)other;
          if (pUVar20 != (UnityEngine_GameObject *)0x0) {
            pEStack_90 = (Enemy *)0xffffffff;
            pPVar22 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
            iVar21 = *(int *)pGVar35;
            if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
              pEStack_90 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar21 = *(int *)pGVar35;
            }
            __this_11 = (Enemy *)0xffffffff;
            unaff_r10 = (DamageProperty *)0x0;
            unaff_r6 = *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x10);
            pEStack_90 = (Enemy *)0xffffffff;
            pUVar20 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)other,(void *)0x0);
            pDVar24 = unaff_r10;
            if (pUVar20 != (UnityEngine_GameObject *)0x0) {
              pEStack_90 = (Enemy *)0xffffffff;
              pvVar23 = (void *)UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
              pvVar33 = *(void **)(*(int *)(*(int *)pGVar35 + 0x50) + 8);
              if (pvVar23 != pvVar33 && pPVar22 != unaff_r6) goto LAB_000c90c0;
              goto LAB_000c900e;
            }
          }
          goto LAB_000ca0b2;
        }
LAB_000c900e:
        pEStack_90 = (Enemy *)0xffffffff;
        bVar14 = ReflectBack(pPStack_ac,pvVar33);
        if (bVar14) goto LAB_000ca068;
        pEStack_90 = (Enemy *)0xffffffff;
        pDVar24 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_280,(void *)0x0)
        ;
        unaff_r10 = (DamageProperty *)0x0;
        if ((pDVar24 != (DamageProperty *)0x0) && (pDVar24->klass == *(void **)PTR_DAT_0127c750)) {
          unaff_r10 = pDVar24;
        }
        pGVar35 = (GameWorld *)0xffffffff;
        unaff_r8 = (ProjectileScript *)other;
        if (pPStack_ac->proTransform != (UnityEngine_Transform *)0x0) {
          pEStack_90 = (Enemy *)0xffffffff;
          UnityEngine.Transform::get_position(&UStack_148,pPStack_ac->proTransform);
          pEStack_90 = (Enemy *)0xffffffff;
          UVar40 = UnityEngine.Quaternion::get_identity
                             (&UStack_164.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          pEStack_90 = (Enemy *)0xffffffff;
          rotation.x = UVar40.w;
          rotation.y = (float)extraout_s4;
          rotation.w = (float)extraout_s6;
          rotation.z = (float)extraout_s5;
          UnityEngine.Object::Instantiate
                    ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar40._0_12_,rotation,
                     UStack_148.klass);
          pEStack_90 = (Enemy *)0xffffffff;
          pUVar20 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pPStack_ac,(void *)0x0);
          pEStack_90 = (Enemy *)0xffffffff;
          UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar20,(void *)0x0);
          unaff_r10 = (DamageProperty *)0x1;
          pPStack_ac->destroyed = true;
          pGVar35 = (GameWorld *)UStack_148.m_UnityRuntimeReferenceData.instanceID;
          __this_11 = pEStack_150;
          unaff_r6 = pPStack_14c;
          goto LAB_000c90c0;
        }
      }
      goto LAB_000ca09c;
    }
    unaff_r10 = (DamageProperty *)0x0;
LAB_000c90c0:
    if (pPStack_ac->NeedReflectTime == 0) {
LAB_000c9248:
      cStack_a4 = (char)unaff_r10;
      if (pPStack_ac->isPenerating == false) {
        pEStack_90 = (Enemy *)0xffffffff;
        pDVar24 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_280,(void *)0x0)
        ;
        unaff_r10 = (DamageProperty *)0x0;
        if ((pDVar24 != (DamageProperty *)0x0) && (pDVar24->klass == *(void **)PTR_DAT_0127c750)) {
          unaff_r10 = pDVar24;
        }
        unaff_r8 = (ProjectileScript *)other;
        if (pPStack_ac->proTransform == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
        pEStack_90 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_1a0 + 0x20),pPStack_ac->proTransform);
        pEStack_90 = (Enemy *)0xffffffff;
        UVar40 = UnityEngine.Quaternion::get_identity(auStack_1a0 + 0x10,(void *)0x0);
        pEStack_90 = (Enemy *)0xffffffff;
        rotation_02.x = UVar40.w;
        rotation_02.y = (float)extraout_s4_02;
        rotation_02.w = (float)extraout_s6_02;
        rotation_02.z = (float)extraout_s5_02;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar40._0_12_,rotation_02,
                   (void *)auStack_1a0._32_4_);
        pEStack_90 = (Enemy *)0xffffffff;
        pUVar20 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_ac,(void *)0x0);
        pEStack_90 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar20,(void *)0x0);
        pPStack_ac->destroyed = true;
      }
      else if (pPStack_ac->isReflecting == false) {
        if (other == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
        pGVar35 = (GameWorld *)0xffffffff;
        pEStack_90 = (Enemy *)0xffffffff;
        pUVar20 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
        pDVar24 = unaff_r10;
        pPVar22 = (ProjectileScript *)other;
        if (pUVar20 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
        pEStack_90 = (Enemy *)0xffffffff;
        __this_11 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
        unaff_r6 = (ProjectileScript *)PTR_DAT_0127cc1c;
        iVar21 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar21 = *(int *)unaff_r6;
        }
        if (__this_11 != *(Enemy **)(*(int *)(iVar21 + 0x50) + 4)) {
          pGVar35 = (GameWorld *)0xffffffff;
          pEStack_90 = (Enemy *)0xffffffff;
          pUVar20 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)other,(void *)0x0);
          if (pUVar20 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
          pEStack_90 = (Enemy *)0xffffffff;
          __this_11 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
          iVar21 = *(int *)unaff_r6;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar21 = *(int *)unaff_r6;
          }
          if (__this_11 != *(Enemy **)(*(int *)(iVar21 + 0x50) + 0x10)) {
            pGVar35 = (GameWorld *)0xffffffff;
            pEStack_90 = (Enemy *)0xffffffff;
            pUVar20 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)other,(void *)0x0);
            if (pUVar20 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
            pEStack_90 = (Enemy *)0xffffffff;
            iVar21 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
            iVar26 = *(int *)unaff_r6;
            if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
              pEStack_90 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
              iVar26 = *(int *)unaff_r6;
            }
            if (iVar21 != *(int *)(*(int *)(iVar26 + 0x50) + 8)) goto LAB_000c94be;
          }
        }
        pEStack_90 = (Enemy *)0xffffffff;
        pUVar20 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_ac,(void *)0x0);
        pEStack_90 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar20,(void *)0x0);
        pPStack_ac->destroyed = true;
      }
LAB_000c94be:
      unaff_r6 = (ProjectileScript *)0xffffffff;
      pEStack_90 = (Enemy *)0xffffffff;
      pGVar35 = (GameWorld *)0x0;
      __this_11 = (Enemy *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      pEStack_90 = (Enemy *)0xffffffff;
      pDStack_a0 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      pEStack_90 = (Enemy *)0xffffffff;
      DamageProperty::_ctor(pDStack_a0,(void *)0x0);
      unaff_r8 = (ProjectileScript *)&pvStack_c4;
      pDVar24 = unaff_r10;
      pPVar22 = (ProjectileScript *)other;
      if (pDStack_a0 == (DamageProperty *)0x0) goto LAB_000ca0ac;
      pDStack_a0->damage = pPStack_ac->damage;
      pGVar35 = (GameWorld *)(uint)((int)__this_11 < 0x50);
      pDStack_a0->criticalAttack = (int)__this_11 < 0x50;
      pDStack_a0->isLocal = pPStack_ac->isLocal;
      pDStack_a0->wType = pPStack_ac->gunType;
      if (pPStack_ac->isPenerating != false) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar35 = (GameWorld *)0xffffffff;
        pEStack_90 = (Enemy *)0xffffffff;
        pEStack_9c = (Enemy *)Enemy::GetEnemyByCollider((void *)0x0,other,(void *)0x0);
        if (pEStack_9c == (Enemy *)0x0) goto LAB_000ca0a6;
        pEStack_90 = (Enemy *)0xffffffff;
        pSVar27 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_9c,(void *)0x0);
        if (pSVar27 == (System_String *)0x0) goto LAB_000ca09c;
        other = (UnityEngine_Collider *)0xffffffff;
        pEStack_90 = (Enemy *)0xffffffff;
        bVar14 = System.String::StartsWith(pSVar27,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
        if (bVar14) {
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          unaff_r6 = (ProjectileScript *)0xffffffff;
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pEVar36 = pEStack_9c;
          pPVar22 = (ProjectileScript *)other;
          if (pGVar18 == (GameApp *)0x0) goto LAB_000ca0ac;
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar35 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
          pEStack_90 = (Enemy *)0xffffffff;
          pSVar27 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar36,(void *)0x0);
          __this_11 = pEVar36;
          if (pGVar35 != (GameWorld *)0x0) {
            pEStack_90 = (Enemy *)0xffffffff;
            pEStack_98 = GameWorld::GetEnemyByID(pGVar35,pSVar27,(void *)0x0);
            if (pEStack_98 == (Enemy *)0x0) goto LAB_000c9850;
            if (pPStack_ac->penetratingTargets != (void *)0x0) {
              pGVar35 = (GameWorld *)auStack_1a0;
              pEStack_90 = (Enemy *)0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (pGVar35,pPStack_ac->penetratingTargets);
              puVar3 = PTR_DAT_0127d1c4;
              puVar2 = PTR_DAT_0127d178;
              pvStack_c4 = (void *)auStack_1a0._0_4_;
              pUStack_c0 = (UnityEngine_GameObject *)auStack_1a0._4_4_;
              pLStack_bc = (LocalPlayer *)auStack_1a0._8_4_;
              pUStack_b8 = (UnityEngine_GameObject *)auStack_1a0._12_4_;
              do {
                pEStack_90 = (Enemy *)0x3;
                bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pvStack_c4,*(void **)puVar2);
                if (!bVar14) {
                  __this_11 = (Enemy *)0x0;
                  break;
                }
                pEStack_90 = (Enemy *)0x4;
                __this_11 = (Enemy *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>
                                     ::get_Current(&pvStack_c4,*(void **)puVar3);
                pEStack_90 = (Enemy *)0x1;
                sVar15 = Enemy::get_EnemyID(pEStack_98,(void *)0x0);
                pUVar20 = (UnityEngine_GameObject *)(int)sVar15;
                if (__this_11 == (Enemy *)0x0) {
                  pEStack_90 = (Enemy *)0x2;
                  pUVar20 = (UnityEngine_GameObject *)func_0x00e899f0();
                }
              } while (pUVar20 != __this_11->enemyObject);
              pDVar24 = (DamageProperty *)0x1;
              unaff_r8 = (ProjectileScript *)0x0;
              unaff_r6 = (ProjectileScript *)0xffffffff;
              UStack_1bc.m_UnityRuntimeReferenceData.cachedPtr = pvStack_c4;
              pUStack_1ac = pUStack_c0;
              pLStack_1a8 = pLStack_bc;
              pUStack_1a4 = pUStack_b8;
              pEStack_90 = (Enemy *)0xffffffff;
              iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
              if (iVar21 != 0) {
                pEStack_90 = (Enemy *)0xffffffff;
                func_0x00e97d9c(&pUStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
                pEStack_90 = (Enemy *)0xffffffff;
                (*pUStack_b0->klass)(pUStack_b4);
                pGVar35 = (GameWorld *)0x1;
                if (__this_11 == (Enemy *)0x0) {
                  unaff_r6 = (ProjectileScript *)0xffffffff;
                  pGVar35 = pPStack_ac->penetratingTargets;
                  pEStack_90 = (Enemy *)0xffffffff;
                  sVar15 = Enemy::get_EnemyID(pEStack_98,(void *)0x0);
                  unaff_r8 = (ProjectileScript *)(int)sVar15;
                  pEStack_90 = (Enemy *)0xffffffff;
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  pEStack_90 = (Enemy *)0xffffffff;
                  __this_11 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
                  pEStack_90 = (Enemy *)0xffffffff;
                  System.Object::_ctor(__this_11,(void *)0x0);
                  __this_11->enemyObject = (UnityEngine_GameObject *)unaff_r8;
                  __this_11->enemyTransform = (UnityEngine_Transform *)extraout_r0_00;
                  pPVar22 = extraout_r0_00;
                  if (pGVar35 == (GameWorld *)0x0) goto LAB_000ca0ac;
                  pEStack_90 = (Enemy *)0xffffffff;
                  System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                            (pGVar35,(PenerateHitInfo *)__this_11,*(void **)PTR_DAT_0127d26c);
                }
                else {
                  pEStack_90 = (Enemy *)0xffffffff;
                  bVar14 = PenerateHitInfo::CouldHit((PenerateHitInfo *)__this_11,method_00);
                  unaff_r10 = pDVar24;
                  if (!bVar14) goto LAB_000c9850;
                }
                unaff_r6 = (ProjectileScript *)0xffffffff;
                __this_11 = (Enemy *)0xffffffff;
                pEStack_90 = (Enemy *)0xffffffff;
                unaff_r8 = (ProjectileScript *)0x0;
                pUVar17 = Enemy::GetTransform(pEStack_98,(void *)0x0);
                unaff_r10 = pDStack_a0;
                pPVar22 = (ProjectileScript *)0xffffffff;
                if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_000ca0b2;
                pEStack_90 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position(&UStack_1bc,pUVar17);
                pEStack_90 = (Enemy *)0xffffffff;
                UVar39 = UnityEngine.Vector3::get_up(auStack_1c8,(void *)0x0);
                pEStack_90 = (Enemy *)0xffffffff;
                UVar39 = UnityEngine.Vector3::op_Multiply(auStack_1d4,UVar39,d,(void *)0x0);
                pEStack_90 = (Enemy *)0xffffffff;
                b.y = (float)extraout_s4_03;
                b.x = (float)extraout_s3;
                b.z = extraout_s5_03;
                UnityEngine.Vector3::op_Addition
                          (&UStack_1ec.m_UnityRuntimeReferenceData.cachedPtr,UVar39,b,(void *)0x0);
                (pDStack_a0->hitpoint).z = fStack_1d8;
                (pDStack_a0->hitpoint).x = (float)UStack_1ec.m_UnityRuntimeReferenceData.cachedPtr;
                (pDStack_a0->hitpoint).y = fStack_1dc;
                pEStack_90 = (Enemy *)0xffffffff;
                Enemy::HitEnemy(pEStack_98,unaff_r10,(void *)0x0);
                unaff_r6 = pPStack_1d0;
                goto LAB_000c9850;
              }
              goto LAB_000ca0ac;
            }
          }
        }
        else {
LAB_000c9850:
          other = (UnityEngine_Collider *)0xffffffff;
          pEStack_90 = (Enemy *)0xffffffff;
          iVar21 = UnityEngine.GameObject::get_layer
                             ((UnityEngine_GameObject *)pEStack_9c,(void *)0x0);
          __this_11 = (Enemy *)PTR_DAT_0127cc1c;
          iVar26 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar26 = *(int *)__this_11;
          }
          if (iVar21 == *(int *)(*(int *)(iVar26 + 0x50) + 0x24)) {
            pEStack_90 = (Enemy *)0xffffffff;
            pSVar27 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_9c,(void *)0x0);
            pEStack_90 = (Enemy *)0xffffffff;
            iVar21 = System.Int32::Parse((void *)0x0,pSVar27,(void *)0x0);
            pEStack_90 = (Enemy *)0xffffffff;
            pRVar28 = GameWorld::GetRemotePlayerByUserID(pGStack_a8,iVar21,(void *)0x0);
            if (pRVar28 != (RemotePlayer *)0x0) {
              pEStack_90 = (Enemy *)0xffffffff;
              DoPenetrateDamage(pPStack_ac,pRVar28,method_01);
            }
          }
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar35 = (GameWorld *)
                    UnityEngine.GameObject::get_layer
                              ((UnityEngine_GameObject *)pEStack_9c,(void *)0x0);
          iVar21 = *(int *)__this_11;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar21 = *(int *)__this_11;
          }
          if (pGVar35 != *(GameWorld **)(*(int *)(iVar21 + 0x50) + 0x40)) goto LAB_000c99be;
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pGVar35 = (GameWorld *)0xffffffff;
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pDVar24 = unaff_r10;
          pPVar22 = (ProjectileScript *)other;
          if (pGVar18 == (GameApp *)0x0) goto LAB_000ca0a6;
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0);
          if (pGVar19 != (GameMode *)0x0) {
            pEStack_90 = (Enemy *)0xffffffff;
            iVar21 = GameMode::get_ModePlay(pGVar19,(void *)0x0);
            if ((iVar21 == 9) && (pPStack_ac->isLocal != false)) {
              pEStack_90 = (Enemy *)0xffffffff;
              pSVar27 = UnityEngine.Object::get_name((UnityEngine_Object *)pEStack_9c,(void *)0x0);
              pEStack_90 = (Enemy *)0xffffffff;
              pGVar35 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar27,(void *)0x0);
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                pEStack_90 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_90 = (Enemy *)0xffffffff;
              pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              __this_11 = (Enemy *)0xffffffff;
              if (pGVar18 == (GameApp *)0x0) goto LAB_000ca09c;
              __this_11 = (Enemy *)0xffffffff;
              pEStack_90 = (Enemy *)0xffffffff;
              pGVar29 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
              if (pGVar29 == (GameWorld *)0x0) goto LAB_000ca0b2;
              pEStack_90 = (Enemy *)0xffffffff;
              gift = GameWorld::GetGiftWithId(pGVar29,(int)pGVar35,(void *)0x0);
              if (gift != (CMIGift *)0x0) {
                pEStack_90 = (Enemy *)0xffffffff;
                DoGiftDamage(pPStack_ac,gift,(void *)0xffffffff);
              }
            }
LAB_000c99be:
            if (cStack_a4 != '\x01') goto LAB_000ca068;
            goto LAB_000c99c8;
          }
        }
        goto LAB_000ca09c;
      }
LAB_000c99c8:
      if (pPStack_ac->weapon == (Weapon *)0x0) {
LAB_000c9a36:
        if (pPStack_ac->proTransform != (UnityEngine_Transform *)0x0) {
          pEStack_90 = (Enemy *)0xffffffff;
          auVar41._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_204 + 0xc),pPStack_ac->proTransform);
          unaff_r10 = (DamageProperty *)PTR_DAT_0127cc1c;
          auVar41._12_4_ = extraout_s3_00;
          iVar21 = *(int *)PTR_DAT_0127cc1c;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pPStack_ac->explodeRadius);
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0xffffffff;
            auVar41._0_4_ = func_0x00e97f1c();
            auVar41._4_12_ = extraout_var;
            iVar21 = *(int *)unaff_r10;
          }
          uVar30 = *(uint *)(*(int *)(iVar21 + 0x50) + 0x40);
          pEStack_90 = (Enemy *)0xffffffff;
          unaff_r6 = (ProjectileScript *)(1 << (*(uint *)(*(int *)(iVar21 + 0x50) + 0xc) & 0x1f));
          pvVar33 = UnityEngine.Physics::OverlapSphere
                              ((void *)0x0,auVar41._0_12_,auVar41._12_4_,auStack_204._12_4_,
                               pvStack_1f4);
          pDVar24 = pDStack_a0;
          puVar6 = PTR_DAT_0127d374;
          puVar4 = PTR_DAT_0127d268;
          puVar3 = PTR_DAT_0127cf98;
          puVar2 = PTR_DAT_0127cac4;
          pGVar35 = (GameWorld *)(1 << (uVar30 & 0x1f) | (uint)unaff_r6);
          __this_11 = (Enemy *)0x0;
          if (pvVar33 != (void *)0x0) {
            pUVar34 = &pDStack_a0->hitpoint;
            pGVar29 = (GameWorld *)0x0;
            while( true ) {
              other = (UnityEngine_Collider *)0xffffffff;
              if ((int)*(GameWorld **)((int)pvVar33 + 0xc) <= (int)pGVar29) break;
              if (*(GameWorld **)((int)pvVar33 + 0xc) <= pGVar29) {
                pEStack_90 = (Enemy *)0xffffffff;
                func_0x00e89b48();
                pEStack_90 = (Enemy *)0xffffffff;
                func_0x00e89944();
              }
              pEVar36 = *(Enemy **)((int)pvVar33 + (int)pGVar29 * 4 + 0x10);
              pEStack_90 = (Enemy *)0xffffffff;
              pUVar17 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPStack_ac,(void *)0x0);
              pGVar35 = pGVar29;
              __this_11 = pEVar36;
              if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_90 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_204,pUVar17);
              if (pEVar36 == (Enemy *)0x0) goto LAB_000ca09c;
              pEStack_90 = (Enemy *)0xffffffff;
              pUVar17 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar36,(void *)0x0);
              pPVar22 = pPStack_ac;
              if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_90 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_21c + 0xc),pUVar17);
              pEStack_90 = (Enemy *)0xffffffff;
              pUVar17 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar22,(void *)0x0);
              pPVar25 = pPStack_ac;
              unaff_r6 = pPVar22;
              if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_90 = (Enemy *)0xffffffff;
              UVar39 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_21c,pUVar17);
              unaff_r6 = (ProjectileScript *)0x0;
              pEStack_90 = (Enemy *)0xffffffff;
              b_00.y = (float)extraout_s4_04;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_04;
              UVar39 = UnityEngine.Vector3::op_Subtraction(&pvStack_228,UVar39,b_00,(void *)0x0);
              pGVar35 = pGStack_220;
              __this_11 = pEStack_224;
              pEStack_90 = (Enemy *)0xffffffff;
              __this_00.m_Direction.z = (float)pEStack_224;
              __this_00.m_Direction.y = (float)pvStack_228;
              __this_00.m_Origin.y = (float)auStack_204._0_4_;
              __this_00.m_Origin.x = (float)&uStack_dc;
              __this_00.m_Origin.z = (float)auStack_204._4_4_;
              __this_00.m_Direction.x = (float)auStack_204._8_4_;
              direction.y = (float)b_00.y;
              direction.x = (float)extraout_s3_02;
              direction.z = b_00.z;
              UnityEngine.Ray::_ctor(__this_00,UVar39,direction,pGStack_220);
              pEStack_90 = (Enemy *)0xffffffff;
              pUVar17 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pPVar25,(void *)0x0);
              unaff_r8 = pPVar25;
              if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_90 = (Enemy *)0xffffffff;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_240 + 0xc),pUVar17);
              pEStack_90 = (Enemy *)0xffffffff;
              pUVar17 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pEVar36,(void *)0x0);
              if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
              pEStack_90 = (Enemy *)0xffffffff;
              UVar39 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_240,pUVar17);
              pEStack_90 = (Enemy *)0xffffffff;
              b_01.y = (float)extraout_s4_05;
              b_01.x = (float)extraout_s3_03;
              b_01.z = extraout_s5_05;
              UVar39 = UnityEngine.Vector3::op_Subtraction
                                 (&UStack_258.m_UnityRuntimeReferenceData.cachedPtr,UVar39,b_01,
                                  (void *)0x0);
              uStack_10c._0_1_ = bStack_244;
              uStack_10c._1_3_ = uStack_243;
              pVStack_114 = UStack_258.m_UnityRuntimeReferenceData.cachedPtr;
              pPStack_110 = pPStack_248;
              pEStack_90 = (Enemy *)0xffffffff;
              UnityEngine.Vector3::get_sqrMagnitude(UVar39,&pVStack_114);
              fVar52 = fStack_c8;
              pPVar22 = pPStack_cc;
              pUVar20 = pUStack_d0;
              iVar21 = *(int *)unaff_r10;
              ray.m_Origin.y = (float)pUStack_d8;
              ray.m_Origin.x = (float)uStack_dc;
              ray.m_Origin.z = (float)pLStack_d4;
              if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
                 (unaff_r8 = pPVar22, *(int *)(iVar21 + 0x60) == 0)) {
                pEStack_90 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
                iVar21 = *(int *)unaff_r10;
              }
              iVar21 = *(int *)(iVar21 + 0x50);
              fVar38 = SQRT(extraout_r0_01);
              pEStack_90 = (Enemy *)0xffffffff;
              uVar16 = 0;
              pUVar50 = &UStack_108;
              unaff_r6 = (ProjectileScript *)0x1;
              other = (UnityEngine_Collider *)0xffffffff;
              pGVar35 = (GameWorld *)
                        (1 << (*(uint *)(iVar21 + 0x10) & 0x1f) |
                        1 << (*(uint *)(iVar21 + 4) & 0x1f));
              __this_11 = (Enemy *)(1 << (*(uint *)(iVar21 + 0xc) & 0x1f) | (uint)pGVar35);
              pvVar23 = (void *)(1 << (*(uint *)(iVar21 + 0x40) & 0x1f) | (uint)__this_11);
              ray.m_Direction.y = (float)pPVar22;
              ray.m_Direction.x = (float)pUVar20;
              ray.m_Direction.z = fVar52;
              bVar14 = UnityEngine.Physics::Raycast
                                 ((void *)0x0,ray,pUVar50,fVar38,(int)fVar38,pvVar23);
              if (bVar14) {
                pEStack_90 = (Enemy *)0xffffffff;
                __this_01.m_Normal.z = (float)pPVar22;
                __this_01.m_Normal.y = (float)pUVar20;
                __this_01.m_FaceID = (int)fVar52;
                __this_01.m_Distance = (float)pUVar50;
                __this_01.m_UV.x = fVar38;
                __this_01.m_UV.y = (float)pvVar23;
                __this_01.m_Collider = (UnityEngine_Collider *)uVar16;
                __this_01.m_Point.y = 0.0;
                __this_01.m_Point.x = (float)&UStack_108;
                __this_01.m_Normal.x = (float)extraout_r3;
                __this_01.m_Point.z = (float)extraout_r2;
                pUVar31 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffd4c);
                if (pUVar31 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_90 = (Enemy *)0xffffffff;
                __this_07 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar31,(void *)0x0);
                if (__this_07 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_90 = (Enemy *)0xffffffff;
                unaff_r6 = (ProjectileScript *)
                           UnityEngine.GameObject::get_layer(__this_07,(void *)0x0);
                iVar21 = *(int *)unaff_r10;
                uVar53 = extraout_r2_00;
                uVar54 = extraout_r3_00;
                if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                  pEStack_90 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar21 = *(int *)unaff_r10;
                  uVar53 = extraout_r2_01;
                  uVar54 = extraout_r3_01;
                }
                if (unaff_r6 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0xc))
                goto LAB_000c9db2;
                pEStack_90 = (Enemy *)0xffffffff;
                __this_02.m_Normal.z = (float)pPVar22;
                __this_02.m_Normal.y = (float)pUVar20;
                __this_02.m_FaceID = (int)fVar52;
                __this_02.m_Distance = (float)pUVar50;
                __this_02.m_UV.x = fVar38;
                __this_02.m_UV.y = (float)pvVar23;
                __this_02.m_Collider = (UnityEngine_Collider *)uVar16;
                __this_02.m_Point.y = 0.0;
                __this_02.m_Point.x = (float)&UStack_108;
                __this_02.m_Normal.x = (float)uVar54;
                __this_02.m_Point.z = (float)uVar53;
                pUVar31 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffd4c);
                if (pUVar31 == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
                pEStack_90 = (Enemy *)0xffffffff;
                pUVar20 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar31,(void *)0x0);
                if (pUVar20 == (UnityEngine_GameObject *)0x0) goto LAB_000ca09c;
                pEStack_90 = (Enemy *)0xffffffff;
                unaff_r6 = (ProjectileScript *)
                           UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
                iVar21 = *(int *)unaff_r10;
                if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                  pEStack_90 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                  iVar21 = *(int *)unaff_r10;
                }
                if (unaff_r6 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x40))
                goto LAB_000c9db2;
              }
              else {
LAB_000c9db2:
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  pEStack_90 = (Enemy *)0xffffffff;
                  func_0x00e97f1c();
                }
                pEStack_90 = (Enemy *)0xffffffff;
                __this_11 = (Enemy *)Enemy::GetEnemyByCollider
                                               ((void *)0x0,(UnityEngine_Collider *)pEVar36,
                                                (void *)0x0);
                if (__this_11 == (Enemy *)0x0) goto LAB_000ca09c;
                pEStack_90 = (Enemy *)0xffffffff;
                pSVar27 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_11,(void *)0x0);
                if (pSVar27 == (System_String *)0x0) goto LAB_000ca09c;
                pEStack_90 = (Enemy *)0xffffffff;
                bVar14 = System.String::StartsWith(pSVar27,*(System_String **)puVar3,(void *)0x0);
                if (bVar14) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    pEStack_90 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  pEStack_90 = (Enemy *)0xffffffff;
                  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar18 == (GameApp *)0x0) goto LAB_000ca09c;
                  pEStack_90 = (Enemy *)0xffffffff;
                  unaff_r6 = (ProjectileScript *)GameApp::GetGameWorld(pGVar18,(void *)0x0);
                  pEStack_90 = (Enemy *)0xffffffff;
                  pSVar27 = UnityEngine.Object::get_name
                                      ((UnityEngine_Object *)__this_11,(void *)0x0);
                  if (unaff_r6 == (ProjectileScript *)0x0) goto LAB_000ca09c;
                  pEStack_90 = (Enemy *)0xffffffff;
                  __this_11 = GameWorld::GetEnemyByID((GameWorld *)unaff_r6,pSVar27,(void *)0x0);
                  if (__this_11 != (Enemy *)0x0) {
                    if (pPStack_ac->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                    pEStack_90 = (Enemy *)0xffffffff;
                    func_0x00e97d5c(&pUStack_b4,8);
                    pEStack_90 = (Enemy *)0xffffffff;
                    iVar21 = (*pUStack_b0->klass)(pUStack_b4,__this_11);
                    if (iVar21 == 0) {
                      pEStack_90 = (Enemy *)0xffffffff;
                      pUVar17 = Enemy::GetTransform(__this_11,(void *)0x0);
                      dp = pDStack_a0;
                      if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
                      pEStack_90 = (Enemy *)0xffffffff;
                      UnityEngine.Transform::get_position(&UStack_258,pUVar17);
                      pEStack_90 = (Enemy *)0xffffffff;
                      UVar39 = UnityEngine.Vector3::get_up(auStack_264,(void *)0x0);
                      unaff_r8 = (ProjectileScript *)0xffffffff;
                      pEStack_90 = (Enemy *)0xffffffff;
                      UVar39 = UnityEngine.Vector3::op_Multiply(auStack_270,UVar39,d_00,(void *)0x0)
                      ;
                      unaff_r6 = pPStack_268;
                      pGVar35 = pGStack_26c;
                      pEStack_90 = (Enemy *)0xffffffff;
                      other = (UnityEngine_Collider *)0xffffffff;
                      b_02.y = (float)extraout_s4_06;
                      b_02.x = (float)extraout_s3_04;
                      b_02.z = extraout_s5_06;
                      UnityEngine.Vector3::op_Addition(&fStack_27c,UVar39,b_02,(void *)0x0);
                      (pDVar24->hitpoint).z = fStack_274;
                      pUVar34->x = fStack_27c;
                      (pDVar24->hitpoint).y = fStack_278;
                      pEStack_90 = (Enemy *)0xffffffff;
                      Enemy::HitEnemy(__this_11,dp,(void *)0x0);
                      if (pPStack_ac->enemyhitSet == (void *)0x0) goto LAB_000ca09c;
                      pEStack_90 = (Enemy *)0xffffffff;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (pPStack_ac->enemyhitSet,(PenerateHitInfo *)__this_11,
                                 *(void **)puVar4);
                    }
                  }
                }
                else {
                  pEStack_90 = (Enemy *)0xffffffff;
                  unaff_r6 = (ProjectileScript *)
                             UnityEngine.GameObject::get_layer
                                       ((UnityEngine_GameObject *)__this_11,(void *)0x0);
                  iVar21 = *(int *)unaff_r10;
                  if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                    pEStack_90 = (Enemy *)0xffffffff;
                    func_0x00e97f1c();
                    iVar21 = *(int *)unaff_r10;
                  }
                  if (unaff_r6 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x40)) {
                    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                      pEStack_90 = (Enemy *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    pEStack_90 = (Enemy *)0xffffffff;
                    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar18 == (GameApp *)0x0) goto LAB_000ca09c;
                    pEStack_90 = (Enemy *)0xffffffff;
                    pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0);
                    if (pGVar19 == (GameMode *)0x0) goto LAB_000ca09c;
                    pEStack_90 = (Enemy *)0xffffffff;
                    iVar21 = GameMode::get_ModePlay(pGVar19,(void *)0x0);
                    if ((iVar21 == 9) && (pPStack_ac->isLocal != false)) {
                      pEStack_90 = (Enemy *)0xffffffff;
                      pSVar27 = UnityEngine.Object::get_name
                                          ((UnityEngine_Object *)__this_11,(void *)0x0);
                      pEStack_90 = (Enemy *)0xffffffff;
                      unaff_r6 = (ProjectileScript *)
                                 CMIGift::GetIdByName((void *)0x0,pSVar27,(void *)0x0);
                      sVar15 = (short)pPStack_ac->damage;
                      __this_11 = (Enemy *)(int)sVar15;
                      weaponType = (byte)pPStack_ac->gunType;
                      pGVar35 = (GameWorld *)(uint)weaponType;
                      pEStack_90 = (Enemy *)0xffffffff;
                      unaff_r8 = (ProjectileScript *)func_0x00e919f4(*(undefined4 *)puVar6);
                      pEStack_90 = (Enemy *)0xffffffff;
                      PlayerHitItemRequest::_ctor
                                ((PlayerHitItemRequest *)unaff_r8,sVar15,(int)unaff_r6,false,
                                 weaponType,(void *)0x0);
                      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                        pEStack_90 = (Enemy *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      pEStack_90 = (Enemy *)0xffffffff;
                      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar18 == (GameApp *)0x0) goto LAB_000ca09c;
                      pEStack_90 = (Enemy *)0xffffffff;
                      pNVar32 = GameApp::GetNetworkManager(pGVar18,(void *)0x0);
                      if (pNVar32 == (NetworkManager *)0x0) goto LAB_000ca09c;
                      pEStack_90 = (Enemy *)0xffffffff;
                      NetworkManager::SendRequest(pNVar32,unaff_r8,(void *)0x0);
                    }
                  }
                }
              }
              pGVar29 = (GameWorld *)((int)&pGVar29->klass + 1);
            }
            pEStack_90 = (Enemy *)0xffffffff;
            DoVSDamage(pPStack_ac,(void *)0xffffffff);
LAB_000ca068:
            __Unwind_SjLj_Unregister(auStack_94);
            return;
          }
        }
        goto LAB_000ca09c;
      }
      unaff_r6 = (ProjectileScript *)0xffffffff;
      pEStack_90 = (Enemy *)0xffffffff;
      pGVar35 = (GameWorld *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pDVar24 = unaff_r10;
      pPVar22 = (ProjectileScript *)other;
      if (pPStack_ac->weapon != (Weapon *)0x0) {
        pEStack_90 = (Enemy *)0xffffffff;
        __this_11 = (Enemy *)Weapon::get_ExplodeSoundName(pPStack_ac->weapon,(void *)0x0);
        pEStack_90 = (Enemy *)0xffffffff;
        pUVar17 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)pPStack_ac,(void *)0x0);
        if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_000ca09c;
        unaff_r6 = (ProjectileScript *)0xffffffff;
        pEStack_90 = (Enemy *)0xffffffff;
        pPVar22 = (ProjectileScript *)0x0;
        UVar39 = UnityEngine.Transform::get_position(&UStack_1ec,pUVar17);
        if (pGVar35 != (GameWorld *)0x0) {
          pEStack_90 = (Enemy *)0xffffffff;
          AudioManager::PlaySoundAt
                    ((AudioManager *)pGVar35,(System_String *)__this_11,UVar39,UStack_1ec.klass);
          unaff_r10 = (DamageProperty *)UStack_1ec.m_UnityRuntimeReferenceData.instanceID;
          other = (UnityEngine_Collider *)pPVar22;
          goto LAB_000c9a36;
        }
      }
      goto LAB_000ca0ac;
    }
    if (other == (UnityEngine_Collider *)0x0) goto LAB_000ca09c;
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    pUVar20 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    pDVar24 = unaff_r10;
    pPVar22 = (ProjectileScript *)other;
    if (pUVar20 == (UnityEngine_GameObject *)0x0) goto LAB_000ca0a6;
    pEStack_90 = (Enemy *)0xffffffff;
    unaff_r6 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
    pGVar35 = (GameWorld *)PTR_DAT_0127cc1c;
    iVar21 = *(int *)PTR_DAT_0127cc1c;
    pvVar33 = (void *)(uint)*(byte *)(iVar21 + 0xad);
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) &&
       (pvVar33 = *(void **)(iVar21 + 0x60), pvVar33 == (void *)0x0)) {
      pEStack_90 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
      iVar21 = *(int *)pGVar35;
      pvVar33 = extraout_r1_00;
    }
    if (unaff_r6 == *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 4)) {
LAB_000c919c:
      pEStack_90 = (Enemy *)0xffffffff;
      bVar14 = ReflectBackForTime(pPStack_ac,pvVar33);
      if (bVar14) goto LAB_000ca068;
      pEStack_90 = (Enemy *)0xffffffff;
      pDVar24 = (DamageProperty *)UnityEngine.Resources::Load((void *)0x0,pSStack_280,(void *)0x0);
      unaff_r10 = (DamageProperty *)0x0;
      if ((pDVar24 != (DamageProperty *)0x0) && (pDVar24->klass == *(void **)PTR_DAT_0127c750)) {
        unaff_r10 = pDVar24;
      }
      pGVar35 = (GameWorld *)0xffffffff;
      unaff_r8 = (ProjectileScript *)other;
      if (pPStack_ac->proTransform != (UnityEngine_Transform *)0x0) {
        pEStack_90 = (Enemy *)0xffffffff;
        UnityEngine.Transform::get_position(&UStack_164,pPStack_ac->proTransform);
        pEStack_90 = (Enemy *)0xffffffff;
        UVar40 = UnityEngine.Quaternion::get_identity(auStack_174,(void *)0x0);
        pEStack_90 = (Enemy *)0xffffffff;
        rotation_00.x = UVar40.w;
        rotation_00.y = (float)extraout_s4_00;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_00;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar40._0_12_,rotation_00,
                   UStack_164.klass);
        pEStack_90 = (Enemy *)0xffffffff;
        pUVar20 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pPStack_ac,(void *)0x0);
        pEStack_90 = (Enemy *)0xffffffff;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar20,(void *)0x0);
        unaff_r10 = (DamageProperty *)0x1;
        pPStack_ac->destroyed = true;
        pGVar35 = (GameWorld *)UStack_164.m_UnityRuntimeReferenceData.instanceID;
        __this_11 = pEStack_16c;
        unaff_r6 = pPStack_168;
        goto LAB_000c9248;
      }
      goto LAB_000ca09c;
    }
    __this_11 = (Enemy *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    pUVar20 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
    if (pUVar20 != (UnityEngine_GameObject *)0x0) {
      pEStack_90 = (Enemy *)0xffffffff;
      pPVar25 = (ProjectileScript *)UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
      iVar21 = *(int *)pGVar35;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        pEStack_90 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar21 = *(int *)pGVar35;
      }
      __this_11 = (Enemy *)0xffffffff;
      unaff_r6 = (ProjectileScript *)0x0;
      unaff_r8 = *(ProjectileScript **)(*(int *)(iVar21 + 0x50) + 0x10);
      pEStack_90 = (Enemy *)0xffffffff;
      pUVar20 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar20 != (UnityEngine_GameObject *)0x0) {
        pEStack_90 = (Enemy *)0xffffffff;
        pvVar23 = (void *)UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
        pvVar33 = *(void **)(*(int *)(*(int *)pGVar35 + 0x50) + 8);
        unaff_r6 = (ProjectileScript *)(uint)(pvVar23 == pvVar33);
        if (unaff_r6 == (ProjectileScript *)0x0 && pPVar25 != unaff_r8) goto LAB_000c9248;
        goto LAB_000c919c;
      }
    }
  }
LAB_000ca0b2:
  pEStack_90 = __this_11;
  func_0x00e899f0();
  pEStack_90 = (Enemy *)0xffffffff;
  func_0x00085808(unaff_r8);
  pEStack_90 = (Enemy *)0xffffffff;
  __this_08 = (UnityEngine_Component *)__Unwind_SjLj_Resume();
  uStack_2d4 = 0xca0cf;
  pPStack_2f0 = unaff_r8;
  pDStack_2ec = pDVar24;
  pPStack_2e8 = pPVar22;
  pGStack_2e4 = pGVar35;
  pEStack_2e0 = __this_11;
  pPStack_2dc = unaff_r6;
  puStack_2d8 = puVar1;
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
  UStack_334.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_334.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_334.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_308 = 0;
  UStack_334.m_Normal.y = 0.0;
  UStack_334.m_Point.x = 0.0;
  fStack_2f4 = 0.0;
  uStack_340 = 0;
  uStack_2f8 = 0;
  uStack_338 = 0;
  UStack_334.m_Normal.z = UStack_334.m_Point.y;
  UStack_334.m_FaceID = (int)UStack_334.m_Point.z;
  UStack_334.m_Distance = UStack_334.m_Normal.x;
  UStack_334.m_UV.x = UStack_334.m_Point.y;
  UStack_334.m_UV.y = UStack_334.m_Point.z;
  UStack_334.m_Collider = (UnityEngine_Collider *)UStack_334.m_Normal.x;
  fStack_304 = UStack_334.m_Point.y;
  fStack_300 = UStack_334.m_Point.z;
  pUStack_2fc = (UnityEngine_Collider *)UStack_334.m_Normal.x;
  pUVar17 = UnityEngine.Component::get_transform(__this_08,(void *)0x0);
  if (pUVar17 != (UnityEngine_Transform *)0x0) {
    auVar42._0_12_ =
         UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_34c,pUVar17);
    method_02 = &__this_08[4].m_UnityRuntimeReferenceData;
    __this_03.m_Origin.y = (float)auStack_34c._0_4_;
    __this_03.m_Origin.x = (float)&uStack_308;
    __this_03.m_Origin.z = (float)auStack_34c._4_4_;
    __this_03.m_Direction.x = (float)auStack_34c._8_4_;
    __this_03.m_Direction.y = (float)method_02->instanceID;
    __this_03.m_Direction.z = (float)method_02->cachedPtr;
    UVar39.y = (float)extraout_s4_07;
    UVar39.x = (float)extraout_s3_05;
    UVar39.z = extraout_s5_07;
    auVar42._12_4_ = extraout_s3_05;
    UnityEngine.Ray::_ctor(__this_03,auVar42._0_12_,UVar39,__this_08[5].klass);
    fVar52 = fStack_2f4;
    uVar16 = uStack_2f8;
    pUVar31 = pUStack_2fc;
    puVar5 = PTR_DAT_0127cc1c;
    fVar38 = auVar42._0_4_;
    iVar21 = *(int *)PTR_DAT_0127cc1c;
    ray_00.m_Origin.y = fStack_304;
    ray_00.m_Origin.x = (float)uStack_308;
    ray_00.m_Origin.z = fStack_300;
    if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
      fVar38 = (float)func_0x00e97f1c();
      iVar21 = *(int *)puVar5;
    }
    iVar21 = *(int *)(iVar21 + 0x50);
    pvVar33 = (void *)(1 << (*(uint *)(iVar21 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar21 + 4) & 0x1f)
                      | 1 << (*(uint *)(iVar21 + 8) & 0x1f));
    pUVar50 = &UStack_334;
    uVar53 = 0x40000000;
    uVar54 = 0;
    ray_00.m_Direction.y = (float)uVar16;
    ray_00.m_Direction.x = (float)pUVar31;
    ray_00.m_Direction.z = fVar52;
    bVar14 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,pUVar50,fVar38,0x40000000,pvVar33);
    if (!bVar14) {
      return;
    }
    __this_04.m_Normal.z = (float)uVar16;
    __this_04.m_Normal.y = (float)pUVar31;
    __this_04.m_FaceID = (int)fVar52;
    __this_04.m_Distance = (float)pUVar50;
    __this_04.m_UV.x = (float)uVar53;
    __this_04.m_UV.y = (float)pvVar33;
    __this_04.m_Collider = (UnityEngine_Collider *)uVar54;
    __this_04.m_Point.y = (float)&UStack_334;
    __this_04.m_Point.x = (float)auStack_358;
    __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
    __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
    UVar39 = UnityEngine.RaycastHit::get_normal(__this_04,method_02);
    to.y = (float)extraout_s4_08;
    to.x = (float)extraout_s3_06;
    to.z = extraout_s5_08;
    UnityEngine.Vector3::Angle
              ((void *)0x0,UVar39,to,(void *)__this_08[4].m_UnityRuntimeReferenceData.instanceID);
    auVar43._4_12_ = extraout_var_00;
    auVar43._0_4_ = 0x431b0000;
    auVar44._0_8_ = auVar43._0_8_;
    auVar44._12_4_ = extraout_r0_02;
    auVar44._8_4_ = extraout_r0_02;
    if (155.0 <= extraout_r0_02) {
      return;
    }
    if (__this_08[7].m_UnityRuntimeReferenceData.instanceID <=
        (int)__this_08[7].m_UnityRuntimeReferenceData.cachedPtr) {
      return;
    }
    inNormal.y = (float)to.y;
    inNormal.x = extraout_r0_02;
    inNormal.z = to.z;
    UVar39 = UnityEngine.Vector3::Reflect(&uStack_364,auVar44._0_12_,inNormal,(void *)0x0);
    uStack_338 = uStack_35c;
    uStack_340 = uStack_364;
    UnityEngine.Vector3::get_normalized(UVar39,&UStack_370);
    method_02[1].instanceID = iStack_368;
    *method_02 = UStack_370;
    pUVar17 = __this_08[3].klass;
    if (pUVar17 != (UnityEngine_Transform *)0x0) {
      UVar39 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_37c,pUVar17);
      UVar39 = UnityEngine.Vector3::op_Multiply(auStack_388,UVar39,d_01,(void *)0x0);
      b_03.y = (float)extraout_s4_09;
      b_03.x = (float)extraout_s3_07;
      b_03.z = extraout_s5_09;
      UVar39 = UnityEngine.Vector3::op_Addition(apvStack_394,UVar39,b_03,(void *)0x0);
      UnityEngine.Transform::LookAt(pUVar17,UVar39,apvStack_394[0]);
      pvVar33 = (void *)UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      __this_09 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      UStack_3a4.m_UnityRuntimeReferenceData.cachedPtr = pvVar33;
      pvVar33 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                        &UStack_3a4.m_UnityRuntimeReferenceData.cachedPtr);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar27 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d50c,pvVar33,(void *)0x0);
      if ((__this_08[3].klass != (void *)0x0) &&
         (UVar39 = UnityEngine.Transform::get_position(&UStack_3a4,__this_08[3].klass),
         __this_09 != (AudioManager *)0x0)) {
        AudioManager::PlaySoundAt(__this_09,pSVar27,UVar39,UStack_3a4.klass);
        __this_08[7].m_UnityRuntimeReferenceData.cachedPtr =
             (void *)((int)__this_08[7].m_UnityRuntimeReferenceData.cachedPtr + 1);
        return;
      }
    }
  }
  iStack_480 = func_0x00e899f0();
  cVar13 = cRam0141cad8;
  uStack_3d0 = 0xca3d1;
  pppuStack_444 = &ppuStack_3d4;
  puStack_43c = auStackY_690 + 0x80;
  puStack_44c = PTR____gxx_personality_sj0_0127c070;
  puStack_448 = &UNK_01258bf4;
  puStack_440 = &UNK_000ca82f;
  uStack_430 = unaff_d8;
  ppuStack_3d4 = &puStack_2d8;
  __Unwind_SjLj_Register(auStack_464,&UNK_000ca82f,&UNK_01258bf4,extraout_r3_03);
  if (cVar13 == '\0') {
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar16;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar16;
    cRam0141cad8 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  UStack_4f4.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_4f4.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_4f4.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_4b0 = (void *)0x0;
  puVar37 = &uStack_4a0;
  uStack_4c8 = 0;
  fStack_4b4 = 0.0;
  uStack_500 = 0;
  uStack_4b8 = 0;
  uStack_4f8 = 0;
  UStack_4f4.m_Normal.y = 0.0;
  uStack_4a0 = 0;
  UStack_4f4.m_Point.x = 0.0;
  UStack_4f4.m_Normal.z = UStack_4f4.m_Point.y;
  UStack_4f4.m_FaceID = (int)UStack_4f4.m_Point.z;
  UStack_4f4.m_Distance = UStack_4f4.m_Normal.x;
  UStack_4f4.m_UV.x = UStack_4f4.m_Point.y;
  UStack_4f4.m_UV.y = UStack_4f4.m_Point.z;
  UStack_4f4.m_Collider = (UnityEngine_Collider *)UStack_4f4.m_Normal.x;
  fStack_4c4 = UStack_4f4.m_Point.y;
  fStack_4c0 = UStack_4f4.m_Point.z;
  pUStack_4bc = (UnityEngine_Collider *)UStack_4f4.m_Normal.x;
  fStack_4ac = UStack_4f4.m_Point.y;
  fStack_4a8 = UStack_4f4.m_Point.z;
  pUStack_4a4 = (UnityEngine_Collider *)UStack_4f4.m_Normal.x;
  fStack_49c = UStack_4f4.m_Point.y;
  fStack_498 = UStack_4f4.m_Point.z;
  pUStack_494 = (UnityEngine_Collider *)UStack_4f4.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_460 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_460 = (undefined4 *)0xffffffff;
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar18 == (GameApp *)0x0) {
LAB_000caf5c:
    puStack_460 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_460 = (undefined4 *)0xffffffff;
    pGStack_47c = GameApp::GetGameWorld(pGVar18,(void *)0x0);
    if (pGStack_47c != (GameWorld *)0x0) {
      puStack_460 = (undefined4 *)0xffffffff;
      pLStack_478 = GameWorld::GetPlayer(pGStack_47c,(void *)0x0);
      puStack_460 = (undefined4 *)0xffffffff;
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar18 != (GameApp *)0x0) {
        puStack_460 = (undefined4 *)0xffffffff;
        pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0);
        if (pGVar19 == (GameMode *)0x0) goto LAB_000caf62;
        puStack_460 = (undefined4 *)0xffffffff;
        bVar14 = GameMode::IsVSMode(pGVar19,(void *)0x0);
        if ((!bVar14) || (*(char *)(iStack_480 + 0x74) == '\0')) {
LAB_000caf3a:
          __Unwind_SjLj_Unregister(auStack_464);
          return;
        }
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          puStack_460 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_460 = (undefined4 *)0xffffffff;
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar18 != (GameApp *)0x0) {
          puStack_460 = (undefined4 *)0xffffffff;
          pGVar35 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
          if (pGVar35 == (GameWorld *)0x0) goto LAB_000caf62;
          puStack_460 = (undefined4 *)0xffffffff;
          pvVar33 = GameWorld::GetRemotePlayers(pGVar35,(void *)0x0);
          if (pvVar33 != (void *)0x0) {
            puStack_460 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_510,pvVar33);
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
            uStack_4a0 = uStack_510;
            fStack_49c = fStack_50c;
            fStack_498 = fStack_508;
            pUStack_494 = pUStack_504;
            uStack_5c0 = 0;
LAB_000caea2:
            puStack_460 = (undefined4 *)0x41;
            uStack_474 = uVar16;
            uStack_468 = uVar16;
            bVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&uStack_4a0,*(void **)puVar3);
            if (bVar14) {
              uStack_468 = uStack_474;
              puStack_460 = (undefined4 *)0x42;
              pPStack_470 = (Player *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_4a0,*(void **)puVar4);
              pvVar33 = *(void **)(iStack_480 + 0xbc);
              if (pvVar33 == (void *)0x0) {
                uStack_46c = uStack_474;
                puStack_460 = (undefined4 *)0x1;
                func_0x00e899f0();
                pvVar33 = extraout_r1_01;
              }
              uStack_468 = uStack_474;
              puStack_460 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&pvStack_520,pvVar33);
              pvStack_4b0 = pvStack_520;
              fStack_4ac = fStack_51c;
              fStack_4a8 = fStack_518;
              pUStack_4a4 = pUStack_514;
              do {
                puStack_460 = (undefined4 *)0x7;
                bVar14 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pvStack_4b0,*(void **)puVar8);
                if (!bVar14) {
                  pPStack_5a8 = (PenerateHitInfo *)0x0;
                  break;
                }
                puStack_460 = (undefined4 *)0x8;
                pPStack_5a8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                              get_Current(&pvStack_4b0,*(void **)puVar9);
                if (pPStack_470 == (Player *)0x0) {
                  puStack_460 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_460 = (undefined4 *)0x4;
                iVar21 = Player::GetUserID(pPStack_470,(void *)0x0);
                uVar48 = CONCAT44(pPStack_5a8,iVar21);
                if (pPStack_5a8 == (PenerateHitInfo *)0x0) {
                  puStack_460 = (undefined4 *)0x5;
                  uVar48 = func_0x00e899f0();
                }
              } while ((int)uVar48 != *(int *)((int)((ulonglong)uVar48 >> 0x20) + 8));
              uStack_5a4 = 0xad;
              UStack_53c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_4b0;
              fStack_52c = fStack_4ac;
              fStack_528 = fStack_4a8;
              pUStack_524 = pUStack_4a4;
              uStack_468 = 0xad;
              puStack_460 = (undefined4 *)0x9;
              iVar21 = func_0x00e91990(*(undefined4 *)puVar10);
              if (iVar21 == 0) {
                uStack_46c = 0xad;
                puStack_460 = (undefined4 *)0xa;
                func_0x00e899f0();
                uStack_5a4 = extraout_r1_02;
              }
              puStack_460 = (undefined4 *)0xb;
              uStack_468 = uStack_5a4;
              func_0x00e97d9c(&uStack_490,0,*(undefined4 *)puVar2);
              uStack_468 = 0xad;
              puStack_460 = (undefined4 *)0xc;
              (*(code *)*puStack_48c)(uStack_490);
              uVar16 = 0;
              if (pPStack_5a8 != (PenerateHitInfo *)0x0) goto code_r0x000ca94a;
              iVar21 = iStack_480;
              if (pPStack_470 == (Player *)0x0) {
                puStack_460 = (undefined4 *)0xe;
                uStack_46c = uVar16;
                iVar21 = func_0x00e899f0();
                uVar16 = extraout_r2_02;
              }
              pvVar33 = *(void **)(iVar21 + 0xbc);
              puStack_460 = (undefined4 *)0xf;
              uStack_468 = uVar16;
              iVar21 = Player::GetUserID(pPStack_470,(void *)0x0);
              puStack_460 = (undefined4 *)0x10;
              uStack_468 = uVar16;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              puStack_460 = (undefined4 *)0x11;
              uStack_468 = uVar16;
              item = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)puVar12);
              puStack_460 = (undefined4 *)0x12;
              uStack_468 = uVar16;
              System.Object::_ctor(item,(void *)0x0);
              item->enemyID = iVar21;
              item->lastHitTime = extraout_r0_03;
              if (pvVar33 == (void *)0x0) {
                puStack_460 = (undefined4 *)0x13;
                uStack_46c = uVar16;
                func_0x00e899f0();
                item = extraout_r1_03;
                pvVar33 = extraout_r3_05;
              }
              puStack_460 = (undefined4 *)0x14;
              uStack_468 = uVar16;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar33,item,*(void **)puVar11);
              goto LAB_000ca9ea;
            }
            puVar37 = (undefined4 *)0xffffffff;
            puStack_460 = (undefined4 *)0xffffffff;
            iVar21 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar21 != 0) {
              puStack_460 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_488,0,*(undefined4 *)puVar2);
              puStack_460 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_484)(uStack_488);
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
  puStack_460 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_460 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_460 = puVar37;
  func_0x00e899f0();
  puStack_460 = (undefined4 *)0xffffffff;
  func_0x00085808(uStack_5c0);
  return;
code_r0x000ca94a:
  puStack_460 = (undefined4 *)0x15;
  uStack_468 = uVar16;
  bVar14 = PenerateHitInfo::CouldHit(pPStack_5a8,pPStack_5a8);
  if (bVar14) {
LAB_000ca9ea:
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      puStack_460 = (undefined4 *)0x16;
      uStack_468 = uVar16;
      func_0x00e97f1c();
    }
    puStack_460 = (undefined4 *)0x17;
    uStack_468 = uVar16;
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar48 = CONCAT44(uVar16,pGVar18);
    if (pGVar18 == (GameApp *)0x0) {
      puStack_460 = (undefined4 *)0x18;
      uStack_46c = uVar16;
      uVar48 = func_0x00e899f0();
    }
    uStack_468 = (undefined4)((ulonglong)uVar48 >> 0x20);
    puStack_460 = (undefined4 *)0x19;
    pGVar19 = GameApp::GetGameMode((GameApp *)uVar48,(void *)0x0);
    uVar48 = CONCAT44(uVar16,pGVar19);
    if (pGVar19 == (GameMode *)0x0) {
      puStack_460 = (undefined4 *)0x1a;
      uStack_46c = uVar16;
      uVar48 = func_0x00e899f0();
    }
    uStack_468 = (undefined4)((ulonglong)uVar48 >> 0x20);
    puStack_460 = (undefined4 *)0x1b;
    bVar14 = GameMode::IsTeamMode((GameMode *)uVar48,(void *)0x0);
    if (bVar14) {
      uVar53 = uVar16;
      if (pPStack_470 == (Player *)0x0) {
        puStack_460 = (undefined4 *)0x1c;
        uStack_46c = uVar16;
        func_0x00e899f0();
        uVar53 = extraout_r1_05;
      }
      puStack_460 = (undefined4 *)0x1d;
      uStack_468 = uVar53;
      iVar21 = Player::GetUserID(pPStack_470,(void *)0x0);
      puStack_460 = (undefined4 *)0x1e;
      uStack_468 = uVar16;
      pRVar28 = GameWorld::GetRemotePlayerByUserID(pGStack_47c,iVar21,(void *)0x0);
      if (pRVar28 == (RemotePlayer *)0x0) goto LAB_000caea2;
      puStack_460 = (undefined4 *)0x1f;
      uStack_468 = uVar16;
      bVar14 = Player::IsSameTeam((Player *)pRVar28,(Player *)pLStack_478,(void *)0x0);
      if (bVar14) goto LAB_000caea2;
    }
    if (pPStack_470 == (Player *)0x0) {
      puStack_460 = (undefined4 *)0x20;
      uStack_46c = uVar16;
      func_0x00e899f0();
      uVar16 = extraout_r1_04;
    }
    puStack_460 = (undefined4 *)0x21;
    uStack_468 = uVar16;
    pUVar17 = Player::GetTransform(pPStack_470,(void *)0x0);
    uVar48 = CONCAT44(pUVar17,uVar16);
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      puStack_460 = (undefined4 *)0x22;
      uStack_46c = uVar16;
      uVar48 = func_0x00e899f0();
    }
    uStack_468 = (undefined4)uVar48;
    puStack_460 = (undefined4 *)0x23;
    auVar45._0_12_ =
         UnityEngine.Transform::get_position(&UStack_53c,(void *)((ulonglong)uVar48 >> 0x20));
    auVar45._12_4_ = x;
    uStack_544 = 0;
    uStack_548 = 0;
    uStack_540 = 0;
    puStack_460 = (undefined4 *)0x24;
    uStack_468 = uVar16;
    UnityEngine.Vector3::_ctor(auVar45._0_12_,x,y,z,&uStack_548);
    puStack_460 = (undefined4 *)0x25;
    b_04.x = auVar45._12_4_;
    b_04.y = (float)extraout_s4_10;
    b_04.z = extraout_s5_10;
    uStack_468 = uVar16;
    UnityEngine.Vector3::op_Addition
              (&UStack_560.m_UnityRuntimeReferenceData.cachedPtr,auVar45._0_12_,b_04,(void *)0x0);
    pvVar33 = *(void **)(iStack_480 + 0x30);
    uVar53 = uVar16;
    if (pvVar33 == (void *)0x0) {
      puStack_460 = (undefined4 *)0x26;
      uStack_46c = uVar16;
      func_0x00e899f0();
      pvVar33 = extraout_r1_06;
      uVar53 = extraout_r2_03;
    }
    puStack_460 = (undefined4 *)0x27;
    uStack_468 = uVar53;
    UVar39 = UnityEngine.Transform::get_position(&UStack_560,pvVar33);
    puStack_460 = (undefined4 *)0x28;
    b_05.y = (float)extraout_s4_11;
    b_05.x = (float)extraout_s3_08;
    b_05.z = extraout_s5_11;
    uStack_468 = uVar16;
    UVar39 = UnityEngine.Vector3::op_Subtraction(&uStack_56c,UVar39,b_05,(void *)0x0);
    uStack_4f8 = uStack_564;
    uStack_500 = uStack_56c;
    puStack_460 = (undefined4 *)0x29;
    uStack_468 = uVar16;
    UnityEngine.Vector3::get_sqrMagnitude(UVar39,&uStack_500);
    auVar46._4_4_ = extraout_r0_04;
    auVar46._0_4_ = extraout_r0_04;
    auVar46._12_4_ = extraout_var_01._8_4_;
    auVar46._8_4_ = *(undefined4 *)(iStack_480 + 0x58);
    uVar48 = FloatVectorMult(auVar46._8_8_,auVar46._8_8_,2,0x20);
    if (extraout_r0_04 < (float)uVar48) {
      pvVar33 = *(void **)(iStack_480 + 0x30);
      uVar53 = uVar16;
      if (pvVar33 == (void *)0x0) {
        puStack_460 = (undefined4 *)0x2a;
        uStack_46c = uVar16;
        func_0x00e899f0();
        pvVar33 = extraout_r1_07;
        uVar53 = extraout_r2_04;
      }
      puStack_460 = (undefined4 *)0x2b;
      uStack_468 = uVar53;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_584 + 0xc),pvVar33);
      pvVar33 = *(void **)(iStack_480 + 0x30);
      uVar53 = uVar16;
      if (pvVar33 == (void *)0x0) {
        puStack_460 = (undefined4 *)0x2c;
        uStack_46c = uVar16;
        func_0x00e899f0();
        pvVar33 = extraout_r1_08;
        uVar53 = extraout_r2_05;
      }
      puStack_460 = (undefined4 *)0x2d;
      uStack_468 = uVar53;
      UVar39 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_584,pvVar33);
      puStack_460 = (undefined4 *)0x2e;
      b_06.y = (float)extraout_s4_12;
      b_06.x = (float)extraout_s3_09;
      b_06.z = extraout_s5_12;
      uStack_468 = uVar16;
      auVar47._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_590,UVar39,b_06,(void *)0x0);
      puStack_460 = (undefined4 *)0x2f;
      __this_05.m_Direction.z = (float)uStack_58c;
      __this_05.m_Direction.y = (float)uStack_590;
      __this_05.m_Origin.y = (float)auStack_584._12_4_;
      __this_05.m_Origin.x = (float)&uStack_4c8;
      __this_05.m_Origin.z = (float)(undefined4)uStack_574;
      __this_05.m_Direction.x = (float)uStack_574._4_4_;
      direction_00.y = (float)b_06.y;
      direction_00.x = (float)extraout_s3_10;
      direction_00.z = b_06.z;
      auVar47._12_4_ = extraout_s3_10;
      uStack_468 = uVar16;
      UnityEngine.Ray::_ctor(__this_05,auVar47._0_12_,direction_00,pvStack_588);
      fVar49 = fStack_4b4;
      uVar54 = uStack_4b8;
      pUVar31 = pUStack_4bc;
      fVar38 = fStack_4c0;
      fVar52 = fStack_4c4;
      uVar53 = uStack_4c8;
      distance = auVar47._0_4_;
      iVar26 = *(int *)(iStack_480 + 0x58);
      iVar21 = *(int *)puVar6;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        puStack_460 = (undefined4 *)0x30;
        uStack_468 = uVar16;
        distance = (float)func_0x00e97f1c();
        iVar21 = *(int *)puVar6;
      }
      pUVar50 = &UStack_4f4;
      iVar21 = *(int *)(iVar21 + 0x50);
      puStack_460 = (undefined4 *)0x31;
      uVar51 = 0;
      pvVar33 = (void *)(1 << (*(uint *)(iVar21 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar21 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar21 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar21 + 4) & 0x1f)
                        );
      ray_01.m_Direction.y = (float)uVar54;
      ray_01.m_Direction.x = (float)pUVar31;
      ray_01.m_Direction.z = fVar49;
      ray_01.m_Origin.y = fVar52;
      ray_01.m_Origin.x = (float)uVar53;
      ray_01.m_Origin.z = fVar38;
      uStack_468 = uVar16;
      bVar14 = UnityEngine.Physics::Raycast((void *)0x0,ray_01,pUVar50,distance,iVar26,pvVar33);
      if (bVar14) {
        puStack_460 = (undefined4 *)0x32;
        __this_06.m_Normal.z = (float)uVar54;
        __this_06.m_Normal.y = (float)pUVar31;
        __this_06.m_FaceID = (int)fVar49;
        __this_06.m_Distance = (float)pUVar50;
        __this_06.m_UV.x = (float)iVar26;
        __this_06.m_UV.y = (float)pvVar33;
        __this_06.m_Collider = (UnityEngine_Collider *)uVar51;
        __this_06.m_Point.y = 0.0;
        __this_06.m_Point.x = (float)&UStack_4f4;
        __this_06.m_Normal.x = (float)extraout_r3_04;
        __this_06.m_Point.z = (float)uVar16;
        uStack_468 = uVar16;
        pUVar31 = UnityEngine.RaycastHit::get_collider(__this_06,in_stack_fffffa0c);
        uVar48 = CONCAT44(uVar16,pUVar31);
        if (pUVar31 == (UnityEngine_Collider *)0x0) {
          puStack_460 = (undefined4 *)0x33;
          uStack_46c = uVar16;
          uVar48 = func_0x00e899f0();
        }
        uStack_468 = (undefined4)((ulonglong)uVar48 >> 0x20);
        puStack_460 = (undefined4 *)0x34;
        pUVar20 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar48,(void *)0x0)
        ;
        uVar48 = CONCAT44(uVar16,pUVar20);
        if (pUVar20 == (UnityEngine_GameObject *)0x0) {
          puStack_460 = (undefined4 *)0x35;
          uStack_46c = uVar16;
          uVar48 = func_0x00e899f0();
        }
        uStack_468 = (undefined4)((ulonglong)uVar48 >> 0x20);
        puStack_460 = (undefined4 *)0x36;
        iVar21 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)uVar48,(void *)0x0);
        iVar26 = *(int *)puVar6;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          puStack_460 = (undefined4 *)0x37;
          uStack_468 = uVar16;
          func_0x00e97f1c();
          iVar26 = *(int *)puVar6;
        }
        if (iVar21 == *(int *)(*(int *)(iVar26 + 0x50) + 0x24)) {
          uVar54 = *(undefined4 *)(iStack_480 + 0x70);
          puStack_460 = (undefined4 *)0x38;
          uStack_468 = uVar16;
          iVar21 = Player::GetUserID(pPStack_470,(void *)0x0);
          uVar53 = *(undefined4 *)(iStack_480 + 0x44);
          puStack_460 = (undefined4 *)0x39;
          uStack_468 = uVar16;
          __this_10 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar7);
          puStack_460 = (undefined4 *)0x3a;
          uStack_468 = uVar16;
          PlayerHitPlayerRequest::_ctor
                    (__this_10,(short)uVar54,iVar21,false,(byte)uVar53,(void *)0x0);
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            puStack_460 = (undefined4 *)0x3b;
            uStack_468 = uVar16;
            func_0x00e97f1c();
          }
          puStack_460 = (undefined4 *)0x3c;
          uStack_468 = uVar16;
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar48 = CONCAT44(uVar16,pGVar18);
          if (pGVar18 == (GameApp *)0x0) {
            puStack_460 = (undefined4 *)0x3d;
            uStack_46c = uVar16;
            uVar48 = func_0x00e899f0();
          }
          uStack_468 = (undefined4)((ulonglong)uVar48 >> 0x20);
          puStack_460 = (undefined4 *)0x3e;
          pNVar32 = GameApp::GetNetworkManager((GameApp *)uVar48,(void *)0x0);
          uVar48 = CONCAT44(uVar16,pNVar32);
          if (pNVar32 == (NetworkManager *)0x0) {
            puStack_460 = (undefined4 *)0x3f;
            uStack_46c = uVar16;
            uVar48 = func_0x00e899f0();
          }
          uStack_468 = (undefined4)((ulonglong)uVar48 >> 0x20);
          puStack_460 = (undefined4 *)0x40;
          NetworkManager::SendRequest((NetworkManager *)uVar48,__this_10,(void *)0x0);
        }
      }
    }
  }
  goto LAB_000caea2;
}



// bool ProjectileScript__ReflectBackForTime (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0xc60d0

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Removing unreachable block (ram,0x000ca93c) */
/* WARNING: Removing unreachable block (ram,0x000cac7c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ProjectileScript::ReflectBackForTime(ProjectileScript *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  char cVar15;
  bool bVar16;
  undefined1 uVar17;
  undefined4 uVar18;
  UnityEngine_Transform *pUVar19;
  int iVar20;
  void *pvVar21;
  float extraout_r0;
  AudioManager *__this_04;
  System_String *name;
  GameApp *pGVar22;
  GameMode *pGVar23;
  GameWorld *__this_05;
  float extraout_r0_00;
  PenerateHitInfo *item;
  RemotePlayer *__this_06;
  float extraout_r0_01;
  UnityEngine_Collider *pUVar24;
  UnityEngine_GameObject *pUVar25;
  PlayerHitPlayerRequest *__this_07;
  NetworkManager *pNVar26;
  void *extraout_r1;
  undefined4 extraout_r1_00;
  PenerateHitInfo *extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  void *extraout_r3_02;
  undefined4 *puVar27;
  float extraout_s0;
  float fVar28;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float distance;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  float x;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float y;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float z;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  int iVar29;
  undefined8 uVar30;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 inNormal;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction_00;
  undefined1 auStackY_3c0 [128];
  float fVar31;
  UnityEngine_RaycastHit *pUVar32;
  undefined4 uVar33;
  void *in_stack_fffffcdc;
  undefined4 uStack_2f0;
  PenerateHitInfo *pPStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  void *pvStack_2b8;
  undefined1 auStack_2b4 [16];
  undefined8 uStack_2a4;
  undefined8 uStack_29c;
  undefined4 uStack_294;
  UnityEngine_Transform UStack_290;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  UnityEngine_Transform UStack_26c;
  float fStack_25c;
  float fStack_258;
  UnityEngine_Collider *pUStack_254;
  void *pvStack_250;
  float fStack_24c;
  float fStack_248;
  UnityEngine_Collider *pUStack_244;
  undefined4 uStack_240;
  float fStack_23c;
  float fStack_238;
  UnityEngine_Collider *pUStack_234;
  undefined8 uStack_230;
  undefined4 uStack_228;
  UnityEngine_RaycastHit UStack_224;
  undefined4 uStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  UnityEngine_Collider *pUStack_1ec;
  undefined4 uStack_1e8;
  float fStack_1e4;
  void *pvStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  UnityEngine_Collider *pUStack_1d4;
  undefined4 uStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  UnityEngine_Collider *pUStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  int iStack_1b0;
  GameWorld *pGStack_1ac;
  LocalPlayer *pLStack_1a8;
  undefined4 uStack_1a4;
  Player *pPStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined1 auStack_194 [4];
  undefined4 *puStack_190;
  undefined *puStack_17c;
  undefined *puStack_178;
  undefined1 **ppuStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  undefined1 *puStack_104;
  undefined4 uStack_100;
  float fVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  UnityEngine_Vector3 *method_00;
  UnityEngine_Transform UStack_d4;
  void *apvStack_c4 [3];
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  undefined8 uStack_a0;
  float fStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  undefined8 uStack_70;
  undefined4 uStack_68;
  UnityEngine_RaycastHit UStack_64;
  undefined4 uStack_38;
  float fStack_34;
  float fStack_30;
  UnityEngine_Collider *pUStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141cad0 == '\0') {
    uVar18 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar18;
    uVar18 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8f1d0(0x62e);
    cRam0141cad0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar18;
  }
  UStack_64.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_64.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_64.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  UStack_64.m_Normal.y = 0.0;
  UStack_64.m_Point.x = 0.0;
  uStack_24 = 0.0;
  uStack_70 = 0;
  uStack_28 = 0;
  uStack_68 = 0;
  UStack_64.m_Normal.z = UStack_64.m_Point.y;
  UStack_64.m_FaceID = (int)UStack_64.m_Point.z;
  UStack_64.m_Distance = UStack_64.m_Normal.x;
  UStack_64.m_UV.x = UStack_64.m_Point.y;
  UStack_64.m_UV.y = UStack_64.m_Point.z;
  UStack_64.m_Collider = (UnityEngine_Collider *)UStack_64.m_Normal.x;
  fStack_34 = UStack_64.m_Point.y;
  fStack_30 = UStack_64.m_Point.z;
  pUStack_2c = (UnityEngine_Collider *)UStack_64.m_Normal.x;
  pUVar19 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar19 != (UnityEngine_Transform *)0x0) {
    UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_7c,pUVar19);
    method_00 = &__this->dir;
    uVar2 = method_00->x;
    uVar3 = method_00->y;
    __this_00.m_Direction.z = (float)uVar3;
    __this_00.m_Direction.y = (float)uVar2;
    __this_00.m_Origin.y = (float)auStack_7c._0_4_;
    __this_00.m_Origin.x = (float)&uStack_38;
    __this_00.m_Origin.z = (float)auStack_7c._4_4_;
    __this_00.m_Direction.x = (float)auStack_7c._8_4_;
    direction.y = (float)extraout_s4;
    direction.x = (float)extraout_s3;
    direction.z = extraout_s5;
    UnityEngine.Ray::_ctor(__this_00,UVar1,direction,(void *)(__this->dir).z);
    fVar34 = uStack_24;
    uVar18 = uStack_28;
    pUVar24 = pUStack_2c;
    puVar7 = PTR_DAT_0127cc1c;
    iVar20 = *(int *)PTR_DAT_0127cc1c;
    ray.m_Origin.y = fStack_34;
    ray.m_Origin.x = (float)uStack_38;
    ray.m_Origin.z = fStack_30;
    fVar28 = extraout_s0;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      fVar28 = (float)func_0x00e97f1c();
      iVar20 = *(int *)puVar7;
    }
    iVar20 = *(int *)(iVar20 + 0x50);
    pvVar21 = (void *)(1 << (*(uint *)(iVar20 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar20 + 4) & 0x1f)
                      | 1 << (*(uint *)(iVar20 + 8) & 0x1f));
    pUVar32 = &UStack_64;
    uVar35 = 0x40000000;
    uVar36 = 0;
    ray.m_Direction.y = (float)uVar18;
    ray.m_Direction.x = (float)pUVar24;
    ray.m_Direction.z = fVar34;
    bVar16 = UnityEngine.Physics::Raycast((void *)0x0,ray,pUVar32,fVar28,0x40000000,pvVar21);
    if (!bVar16) {
      return false;
    }
    __this_01.m_Normal.z = (float)uVar18;
    __this_01.m_Normal.y = (float)pUVar24;
    __this_01.m_FaceID = (int)fVar34;
    __this_01.m_Distance = (float)pUVar32;
    __this_01.m_UV.x = (float)uVar35;
    __this_01.m_UV.y = (float)pvVar21;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar36;
    __this_01.m_Point.y = (float)&UStack_64;
    __this_01.m_Point.x = (float)auStack_88;
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UVar1 = UnityEngine.RaycastHit::get_normal(__this_01,method_00);
    to.y = (float)extraout_s4_00;
    to.x = (float)extraout_s3_00;
    to.z = extraout_s5_00;
    UnityEngine.Vector3::Angle((void *)0x0,UVar1,to,(void *)(__this->dir).x);
    if (155.0 <= extraout_r0) {
      return false;
    }
    if (__this->NeedReflectTime <= __this->isReflectTime) {
      return false;
    }
    inNormal.y = (float)to.y;
    inNormal.x = extraout_r0;
    inNormal.z = to.z;
    UVar1.y = (float)extraout_s1;
    UVar1.x = 155.0;
    UVar1.z = extraout_r0;
    UVar1 = UnityEngine.Vector3::Reflect(&uStack_94,UVar1,inNormal,(void *)0x0);
    uStack_68 = uStack_8c;
    uStack_70 = uStack_94;
    UnityEngine.Vector3::get_normalized(UVar1,&uStack_a0);
    method_00->z = fStack_98;
    method_00->x = (float)(undefined4)uStack_a0;
    method_00->y = (float)uStack_a0._4_4_;
    pUVar19 = __this->proTransform;
    if (pUVar19 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_ac,pUVar19);
      UVar1 = UnityEngine.Vector3::op_Multiply(auStack_b8,UVar1,d,(void *)0x0);
      b.y = (float)extraout_s4_01;
      b.x = (float)extraout_s3_01;
      b.z = extraout_s5_01;
      UVar1 = UnityEngine.Vector3::op_Addition(apvStack_c4,UVar1,b,(void *)0x0);
      UnityEngine.Transform::LookAt(pUVar19,UVar1,apvStack_c4[0]);
      pvVar21 = (void *)UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      UStack_d4.m_UnityRuntimeReferenceData.cachedPtr = pvVar21;
      pvVar21 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                        &UStack_d4.m_UnityRuntimeReferenceData.cachedPtr);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d50c,pvVar21,(void *)0x0);
      if ((__this->proTransform != (UnityEngine_Transform *)0x0) &&
         (UVar1 = UnityEngine.Transform::get_position(&UStack_d4,__this->proTransform),
         __this_04 != (AudioManager *)0x0)) {
        AudioManager::PlaySoundAt(__this_04,name,UVar1,UStack_d4.klass);
        __this->isReflectTime = __this->isReflectTime + 1;
        return true;
      }
    }
  }
  iStack_1b0 = func_0x00e899f0();
  cVar15 = cRam0141cad8;
  uStack_100 = 0xca3d1;
  ppuStack_174 = &puStack_104;
  puStack_16c = auStackY_3c0 + 0x80;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  puStack_178 = &UNK_01258bf4;
  puStack_170 = &UNK_000ca82f;
  puStack_104 = auStack_7c + 0x74;
  __Unwind_SjLj_Register(auStack_194,&UNK_000ca82f,&UNK_01258bf4,extraout_r3_00);
  if (cVar15 == '\0') {
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar18;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar18 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar18;
    cRam0141cad8 = '\x01';
  }
  puVar7 = PTR_DAT_0127cb14;
  UStack_224.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_224.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_224.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_1e0 = (void *)0x0;
  puVar27 = &uStack_1d0;
  uStack_1f8 = 0;
  fStack_1e4 = 0.0;
  uStack_230 = 0;
  uStack_1e8 = 0;
  uStack_228 = 0;
  UStack_224.m_Normal.y = 0.0;
  uStack_1d0 = 0;
  UStack_224.m_Point.x = 0.0;
  UStack_224.m_Normal.z = UStack_224.m_Point.y;
  UStack_224.m_FaceID = (int)UStack_224.m_Point.z;
  UStack_224.m_Distance = UStack_224.m_Normal.x;
  UStack_224.m_UV.x = UStack_224.m_Point.y;
  UStack_224.m_UV.y = UStack_224.m_Point.z;
  UStack_224.m_Collider = (UnityEngine_Collider *)UStack_224.m_Normal.x;
  fStack_1f4 = UStack_224.m_Point.y;
  fStack_1f0 = UStack_224.m_Point.z;
  pUStack_1ec = (UnityEngine_Collider *)UStack_224.m_Normal.x;
  fStack_1dc = UStack_224.m_Point.y;
  fStack_1d8 = UStack_224.m_Point.z;
  pUStack_1d4 = (UnityEngine_Collider *)UStack_224.m_Normal.x;
  fStack_1cc = UStack_224.m_Point.y;
  fStack_1c8 = UStack_224.m_Point.z;
  pUStack_1c4 = (UnityEngine_Collider *)UStack_224.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_190 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_190 = (undefined4 *)0xffffffff;
  pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar22 == (GameApp *)0x0) {
LAB_000caf5c:
    puStack_190 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_190 = (undefined4 *)0xffffffff;
    pGStack_1ac = GameApp::GetGameWorld(pGVar22,(void *)0x0);
    if (pGStack_1ac != (GameWorld *)0x0) {
      puStack_190 = (undefined4 *)0xffffffff;
      pLStack_1a8 = GameWorld::GetPlayer(pGStack_1ac,(void *)0x0);
      puStack_190 = (undefined4 *)0xffffffff;
      pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar22 != (GameApp *)0x0) {
        puStack_190 = (undefined4 *)0xffffffff;
        pGVar23 = GameApp::GetGameMode(pGVar22,(void *)0x0);
        if (pGVar23 == (GameMode *)0x0) goto LAB_000caf62;
        puStack_190 = (undefined4 *)0xffffffff;
        bVar16 = GameMode::IsVSMode(pGVar23,(void *)0x0);
        if ((!bVar16) || (*(char *)(iStack_1b0 + 0x74) == '\0')) {
LAB_000caf3a:
          uVar17 = __Unwind_SjLj_Unregister(auStack_194);
          return (bool)uVar17;
        }
        if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0))
        {
          puStack_190 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_190 = (undefined4 *)0xffffffff;
        pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar22 != (GameApp *)0x0) {
          puStack_190 = (undefined4 *)0xffffffff;
          __this_05 = GameApp::GetGameWorld(pGVar22,(void *)0x0);
          if (__this_05 == (GameWorld *)0x0) goto LAB_000caf62;
          puStack_190 = (undefined4 *)0xffffffff;
          pvVar21 = GameWorld::GetRemotePlayers(__this_05,(void *)0x0);
          if (pvVar21 != (void *)0x0) {
            puStack_190 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_240,pvVar21);
            puVar14 = PTR_DAT_0127d368;
            puVar13 = PTR_DAT_0127d26c;
            puVar12 = PTR_DAT_0127d210;
            puVar11 = PTR_DAT_0127d1c4;
            puVar10 = PTR_DAT_0127d178;
            puVar9 = PTR_DAT_0127cc34;
            puVar8 = PTR_DAT_0127cc1c;
            puVar6 = PTR_DAT_0127cae0;
            puVar5 = PTR_DAT_0127cacc;
            puVar4 = PTR_DAT_0127c314;
            uVar18 = 0;
            uStack_1d0 = uStack_240;
            fStack_1cc = fStack_23c;
            fStack_1c8 = fStack_238;
            pUStack_1c4 = pUStack_234;
            uStack_2f0 = 0;
LAB_000caea2:
            puStack_190 = (undefined4 *)0x41;
            uStack_1a4 = uVar18;
            uStack_198 = uVar18;
            bVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&uStack_1d0,*(void **)puVar5);
            if (bVar16) {
              uStack_198 = uStack_1a4;
              puStack_190 = (undefined4 *)0x42;
              pPStack_1a0 = (Player *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&uStack_1d0,*(void **)puVar6);
              pvVar21 = *(void **)(iStack_1b0 + 0xbc);
              if (pvVar21 == (void *)0x0) {
                uStack_19c = uStack_1a4;
                puStack_190 = (undefined4 *)0x1;
                func_0x00e899f0();
                pvVar21 = extraout_r1;
              }
              uStack_198 = uStack_1a4;
              puStack_190 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&pvStack_250,pvVar21);
              pvStack_1e0 = pvStack_250;
              fStack_1dc = fStack_24c;
              fStack_1d8 = fStack_248;
              pUStack_1d4 = pUStack_244;
              do {
                puStack_190 = (undefined4 *)0x7;
                bVar16 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pvStack_1e0,*(void **)puVar10);
                if (!bVar16) {
                  pPStack_2d8 = (PenerateHitInfo *)0x0;
                  break;
                }
                puStack_190 = (undefined4 *)0x8;
                pPStack_2d8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                              get_Current(&pvStack_1e0,*(void **)puVar11);
                if (pPStack_1a0 == (Player *)0x0) {
                  puStack_190 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_190 = (undefined4 *)0x4;
                iVar20 = Player::GetUserID(pPStack_1a0,(void *)0x0);
                uVar30 = CONCAT44(pPStack_2d8,iVar20);
                if (pPStack_2d8 == (PenerateHitInfo *)0x0) {
                  puStack_190 = (undefined4 *)0x5;
                  uVar30 = func_0x00e899f0();
                }
              } while ((int)uVar30 != *(int *)((int)((ulonglong)uVar30 >> 0x20) + 8));
              uStack_2d4 = 0xad;
              UStack_26c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_1e0;
              fStack_25c = fStack_1dc;
              fStack_258 = fStack_1d8;
              pUStack_254 = pUStack_1d4;
              uStack_198 = 0xad;
              puStack_190 = (undefined4 *)0x9;
              iVar20 = func_0x00e91990(*(undefined4 *)puVar12);
              if (iVar20 == 0) {
                uStack_19c = 0xad;
                puStack_190 = (undefined4 *)0xa;
                func_0x00e899f0();
                uStack_2d4 = extraout_r1_00;
              }
              puStack_190 = (undefined4 *)0xb;
              uStack_198 = uStack_2d4;
              func_0x00e97d9c(&uStack_1c0,0,*(undefined4 *)puVar4);
              uStack_198 = 0xad;
              puStack_190 = (undefined4 *)0xc;
              (*(code *)*puStack_1bc)(uStack_1c0);
              uVar18 = 0;
              if (pPStack_2d8 != (PenerateHitInfo *)0x0) goto code_r0x000ca94a;
              iVar20 = iStack_1b0;
              if (pPStack_1a0 == (Player *)0x0) {
                puStack_190 = (undefined4 *)0xe;
                uStack_19c = uVar18;
                iVar20 = func_0x00e899f0();
                uVar18 = extraout_r2;
              }
              pvVar21 = *(void **)(iVar20 + 0xbc);
              puStack_190 = (undefined4 *)0xf;
              uStack_198 = uVar18;
              iVar20 = Player::GetUserID(pPStack_1a0,(void *)0x0);
              puStack_190 = (undefined4 *)0x10;
              uStack_198 = uVar18;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              puStack_190 = (undefined4 *)0x11;
              uStack_198 = uVar18;
              item = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)puVar14);
              puStack_190 = (undefined4 *)0x12;
              uStack_198 = uVar18;
              System.Object::_ctor(item,(void *)0x0);
              item->enemyID = iVar20;
              item->lastHitTime = extraout_r0_00;
              if (pvVar21 == (void *)0x0) {
                puStack_190 = (undefined4 *)0x13;
                uStack_19c = uVar18;
                func_0x00e899f0(extraout_r0_00,extraout_r0_00);
                item = extraout_r1_01;
                pvVar21 = extraout_r3_02;
              }
              puStack_190 = (undefined4 *)0x14;
              uStack_198 = uVar18;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar21,item,*(void **)puVar13);
              goto LAB_000ca9ea;
            }
            puVar27 = (undefined4 *)0xffffffff;
            puStack_190 = (undefined4 *)0xffffffff;
            iVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar20 != 0) {
              puStack_190 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_1b8,0,*(undefined4 *)puVar4);
              puStack_190 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_1b4)(uStack_1b8);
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
  puStack_190 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_190 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_190 = puVar27;
  func_0x00e899f0();
  puStack_190 = (undefined4 *)0xffffffff;
  uVar17 = func_0x00085808(uStack_2f0);
  return (bool)uVar17;
code_r0x000ca94a:
  puStack_190 = (undefined4 *)0x15;
  uStack_198 = uVar18;
  bVar16 = PenerateHitInfo::CouldHit(pPStack_2d8,pPStack_2d8);
  if (bVar16) {
LAB_000ca9ea:
    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
      puStack_190 = (undefined4 *)0x16;
      uStack_198 = uVar18;
      func_0x00e97f1c();
    }
    puStack_190 = (undefined4 *)0x17;
    uStack_198 = uVar18;
    pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar30 = CONCAT44(uVar18,pGVar22);
    if (pGVar22 == (GameApp *)0x0) {
      puStack_190 = (undefined4 *)0x18;
      uStack_19c = uVar18;
      uVar30 = func_0x00e899f0();
    }
    uStack_198 = (undefined4)((ulonglong)uVar30 >> 0x20);
    puStack_190 = (undefined4 *)0x19;
    pGVar23 = GameApp::GetGameMode((GameApp *)uVar30,(void *)0x0);
    uVar30 = CONCAT44(uVar18,pGVar23);
    if (pGVar23 == (GameMode *)0x0) {
      puStack_190 = (undefined4 *)0x1a;
      uStack_19c = uVar18;
      uVar30 = func_0x00e899f0();
    }
    uStack_198 = (undefined4)((ulonglong)uVar30 >> 0x20);
    puStack_190 = (undefined4 *)0x1b;
    bVar16 = GameMode::IsTeamMode((GameMode *)uVar30,(void *)0x0);
    if (bVar16) {
      uVar35 = uVar18;
      if (pPStack_1a0 == (Player *)0x0) {
        puStack_190 = (undefined4 *)0x1c;
        uStack_19c = uVar18;
        func_0x00e899f0();
        uVar35 = extraout_r1_03;
      }
      puStack_190 = (undefined4 *)0x1d;
      uStack_198 = uVar35;
      iVar20 = Player::GetUserID(pPStack_1a0,(void *)0x0);
      puStack_190 = (undefined4 *)0x1e;
      uStack_198 = uVar18;
      __this_06 = GameWorld::GetRemotePlayerByUserID(pGStack_1ac,iVar20,(void *)0x0);
      if (__this_06 == (RemotePlayer *)0x0) goto LAB_000caea2;
      puStack_190 = (undefined4 *)0x1f;
      uStack_198 = uVar18;
      bVar16 = Player::IsSameTeam((Player *)__this_06,(Player *)pLStack_1a8,(void *)0x0);
      if (bVar16) goto LAB_000caea2;
    }
    if (pPStack_1a0 == (Player *)0x0) {
      puStack_190 = (undefined4 *)0x20;
      uStack_19c = uVar18;
      func_0x00e899f0();
      uVar18 = extraout_r1_02;
    }
    puStack_190 = (undefined4 *)0x21;
    uStack_198 = uVar18;
    pUVar19 = Player::GetTransform(pPStack_1a0,(void *)0x0);
    uVar30 = CONCAT44(pUVar19,uVar18);
    if (pUVar19 == (UnityEngine_Transform *)0x0) {
      puStack_190 = (undefined4 *)0x22;
      uStack_19c = uVar18;
      uVar30 = func_0x00e899f0();
    }
    uStack_198 = (undefined4)uVar30;
    puStack_190 = (undefined4 *)0x23;
    UVar1 = UnityEngine.Transform::get_position(&UStack_26c,(void *)((ulonglong)uVar30 >> 0x20));
    uStack_274 = 0;
    uStack_278 = 0;
    uStack_270 = 0;
    puStack_190 = (undefined4 *)0x24;
    uStack_198 = uVar18;
    UnityEngine.Vector3::_ctor(UVar1,x,y,z,&uStack_278);
    puStack_190 = (undefined4 *)0x25;
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_02;
    b_00.z = extraout_s5_02;
    a.y = (float)extraout_s1_00;
    a.x = (float)extraout_s0_00;
    a.z = extraout_s2;
    uStack_198 = uVar18;
    UVar1 = UnityEngine.Vector3::op_Addition
                      (&UStack_290.m_UnityRuntimeReferenceData.cachedPtr,a,b_00,(void *)0x0);
    pvVar21 = *(void **)(iStack_1b0 + 0x30);
    uVar35 = uVar18;
    if (pvVar21 == (void *)0x0) {
      puStack_190 = (undefined4 *)0x26;
      uStack_19c = uVar18;
      func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
      pvVar21 = extraout_r1_04;
      uVar35 = extraout_r2_00;
    }
    puStack_190 = (undefined4 *)0x27;
    uStack_198 = uVar35;
    UVar1 = UnityEngine.Transform::get_position(&UStack_290,pvVar21);
    puStack_190 = (undefined4 *)0x28;
    b_01.y = (float)extraout_s4_03;
    b_01.x = (float)extraout_s3_03;
    b_01.z = extraout_s5_03;
    uStack_198 = uVar18;
    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_29c,UVar1,b_01,(void *)0x0);
    uStack_228 = uStack_294;
    uStack_230 = uStack_29c;
    puStack_190 = (undefined4 *)0x29;
    uStack_198 = uVar18;
    UnityEngine.Vector3::get_sqrMagnitude(UVar1,&uStack_230);
    uVar30 = FloatVectorMult(CONCAT44(extraout_s3_04,*(undefined4 *)(iStack_1b0 + 0x58)),
                             CONCAT44(extraout_s3_04,*(undefined4 *)(iStack_1b0 + 0x58)),2,0x20);
    if (extraout_r0_01 < (float)uVar30) {
      pvVar21 = *(void **)(iStack_1b0 + 0x30);
      uVar35 = uVar18;
      if (pvVar21 == (void *)0x0) {
        puStack_190 = (undefined4 *)0x2a;
        uStack_19c = uVar18;
        func_0x00e899f0(extraout_r0_01,extraout_r0_01,(float)uVar30,(int)((ulonglong)uVar30 >> 0x20)
                       );
        pvVar21 = extraout_r1_05;
        uVar35 = extraout_r2_01;
      }
      puStack_190 = (undefined4 *)0x2b;
      uStack_198 = uVar35;
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_2b4 + 0xc),pvVar21);
      pvVar21 = *(void **)(iStack_1b0 + 0x30);
      uVar35 = uVar18;
      if (pvVar21 == (void *)0x0) {
        puStack_190 = (undefined4 *)0x2c;
        uStack_19c = uVar18;
        func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
        pvVar21 = extraout_r1_06;
        uVar35 = extraout_r2_02;
      }
      puStack_190 = (undefined4 *)0x2d;
      uStack_198 = uVar35;
      UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_2b4,pvVar21);
      puStack_190 = (undefined4 *)0x2e;
      b_02.y = (float)extraout_s4_04;
      b_02.x = (float)extraout_s3_05;
      b_02.z = extraout_s5_04;
      uStack_198 = uVar18;
      UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_2c0,UVar1,b_02,(void *)0x0);
      puStack_190 = (undefined4 *)0x2f;
      __this_02.m_Direction.z = (float)uStack_2bc;
      __this_02.m_Direction.y = (float)uStack_2c0;
      __this_02.m_Origin.y = (float)auStack_2b4._12_4_;
      __this_02.m_Origin.x = (float)&uStack_1f8;
      __this_02.m_Origin.z = (float)(undefined4)uStack_2a4;
      __this_02.m_Direction.x = (float)uStack_2a4._4_4_;
      direction_00.y = (float)b_02.y;
      direction_00.x = (float)extraout_s3_06;
      direction_00.z = b_02.z;
      uStack_198 = uVar18;
      UnityEngine.Ray::_ctor(__this_02,UVar1,direction_00,pvStack_2b8);
      fVar31 = fStack_1e4;
      uVar36 = uStack_1e8;
      pUVar24 = pUStack_1ec;
      fVar28 = fStack_1f0;
      fVar34 = fStack_1f4;
      uVar35 = uStack_1f8;
      iVar29 = *(int *)(iStack_1b0 + 0x58);
      iVar20 = *(int *)puVar8;
      distance = extraout_s0_01;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        puStack_190 = (undefined4 *)0x30;
        uStack_198 = uVar18;
        distance = (float)func_0x00e97f1c();
        iVar20 = *(int *)puVar8;
      }
      pUVar32 = &UStack_224;
      iVar20 = *(int *)(iVar20 + 0x50);
      puStack_190 = (undefined4 *)0x31;
      uVar33 = 0;
      pvVar21 = (void *)(1 << (*(uint *)(iVar20 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar20 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar20 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar20 + 4) & 0x1f)
                        );
      ray_00.m_Direction.y = (float)uVar36;
      ray_00.m_Direction.x = (float)pUVar24;
      ray_00.m_Direction.z = fVar31;
      ray_00.m_Origin.y = fVar34;
      ray_00.m_Origin.x = (float)uVar35;
      ray_00.m_Origin.z = fVar28;
      uStack_198 = uVar18;
      bVar16 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,pUVar32,distance,iVar29,pvVar21);
      if (bVar16) {
        puStack_190 = (undefined4 *)0x32;
        __this_03.m_Normal.z = (float)uVar36;
        __this_03.m_Normal.y = (float)pUVar24;
        __this_03.m_FaceID = (int)fVar31;
        __this_03.m_Distance = (float)pUVar32;
        __this_03.m_UV.x = (float)iVar29;
        __this_03.m_UV.y = (float)pvVar21;
        __this_03.m_Collider = (UnityEngine_Collider *)uVar33;
        __this_03.m_Point.y = 0.0;
        __this_03.m_Point.x = (float)&UStack_224;
        __this_03.m_Normal.x = (float)extraout_r3_01;
        __this_03.m_Point.z = (float)uVar18;
        uStack_198 = uVar18;
        pUVar24 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffffcdc);
        uVar30 = CONCAT44(uVar18,pUVar24);
        if (pUVar24 == (UnityEngine_Collider *)0x0) {
          puStack_190 = (undefined4 *)0x33;
          uStack_19c = uVar18;
          uVar30 = func_0x00e899f0();
        }
        uStack_198 = (undefined4)((ulonglong)uVar30 >> 0x20);
        puStack_190 = (undefined4 *)0x34;
        pUVar25 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar30,(void *)0x0)
        ;
        uVar30 = CONCAT44(uVar18,pUVar25);
        if (pUVar25 == (UnityEngine_GameObject *)0x0) {
          puStack_190 = (undefined4 *)0x35;
          uStack_19c = uVar18;
          uVar30 = func_0x00e899f0();
        }
        uStack_198 = (undefined4)((ulonglong)uVar30 >> 0x20);
        puStack_190 = (undefined4 *)0x36;
        iVar20 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)uVar30,(void *)0x0);
        iVar29 = *(int *)puVar8;
        if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
          puStack_190 = (undefined4 *)0x37;
          uStack_198 = uVar18;
          func_0x00e97f1c();
          iVar29 = *(int *)puVar8;
        }
        if (iVar20 == *(int *)(*(int *)(iVar29 + 0x50) + 0x24)) {
          uVar36 = *(undefined4 *)(iStack_1b0 + 0x70);
          puStack_190 = (undefined4 *)0x38;
          uStack_198 = uVar18;
          iVar20 = Player::GetUserID(pPStack_1a0,(void *)0x0);
          uVar35 = *(undefined4 *)(iStack_1b0 + 0x44);
          puStack_190 = (undefined4 *)0x39;
          uStack_198 = uVar18;
          __this_07 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar9);
          puStack_190 = (undefined4 *)0x3a;
          uStack_198 = uVar18;
          PlayerHitPlayerRequest::_ctor
                    (__this_07,(short)uVar36,iVar20,false,(byte)uVar35,(void *)0x0);
          if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
            puStack_190 = (undefined4 *)0x3b;
            uStack_198 = uVar18;
            func_0x00e97f1c();
          }
          puStack_190 = (undefined4 *)0x3c;
          uStack_198 = uVar18;
          pGVar22 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar30 = CONCAT44(uVar18,pGVar22);
          if (pGVar22 == (GameApp *)0x0) {
            puStack_190 = (undefined4 *)0x3d;
            uStack_19c = uVar18;
            uVar30 = func_0x00e899f0();
          }
          uStack_198 = (undefined4)((ulonglong)uVar30 >> 0x20);
          puStack_190 = (undefined4 *)0x3e;
          pNVar26 = GameApp::GetNetworkManager((GameApp *)uVar30,(void *)0x0);
          uVar30 = CONCAT44(uVar18,pNVar26);
          if (pNVar26 == (NetworkManager *)0x0) {
            puStack_190 = (undefined4 *)0x3f;
            uStack_19c = uVar18;
            uVar30 = func_0x00e899f0();
          }
          uStack_198 = (undefined4)((ulonglong)uVar30 >> 0x20);
          puStack_190 = (undefined4 *)0x40;
          NetworkManager::SendRequest((NetworkManager *)uVar30,__this_07,(void *)0x0);
        }
      }
    }
  }
  goto LAB_000caea2;
}



// void ProjectileScript__DoVSDamage (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0xc63d4

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Removing unreachable block (ram,0x000ca93c) */
/* WARNING: Removing unreachable block (ram,0x000cac7c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::DoVSDamage(ProjectileScript *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Vector3 UVar1;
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
  float fVar14;
  float fVar15;
  bool bVar16;
  undefined4 uVar17;
  GameApp *pGVar18;
  GameMode *pGVar19;
  GameWorld *__this_02;
  void *pvVar20;
  float extraout_r0;
  PenerateHitInfo *item;
  RemotePlayer *__this_03;
  UnityEngine_Transform *pUVar21;
  float extraout_r0_00;
  ProjectileScript *pPVar22;
  UnityEngine_Collider *pUVar23;
  UnityEngine_GameObject *pUVar24;
  int iVar25;
  PlayerHitPlayerRequest *__this_04;
  NetworkManager *pNVar26;
  int iVar27;
  void *extraout_r1;
  undefined4 uVar28;
  undefined4 extraout_r1_00;
  int iVar29;
  PenerateHitInfo *extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  UnityEngine_Transform *extraout_r1_04;
  UnityEngine_Transform *extraout_r1_05;
  UnityEngine_Transform *extraout_r1_06;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  void *extraout_r3_00;
  undefined4 *puVar30;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float distance;
  undefined4 extraout_s1;
  float extraout_s2;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float layerMask;
  undefined8 uVar31;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  undefined1 auStackY_2c0 [128];
  undefined4 uVar32;
  float fVar33;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar34;
  void *in_stack_fffffddc;
  undefined4 uStack_1f0;
  PenerateHitInfo *pPStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  void *pvStack_1b8;
  undefined1 auStack_1b4 [16];
  undefined8 uStack_1a4;
  undefined8 uStack_19c;
  undefined4 uStack_194;
  UnityEngine_Transform UStack_190;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  UnityEngine_Transform UStack_16c;
  float fStack_15c;
  float fStack_158;
  UnityEngine_Collider *pUStack_154;
  void *pvStack_150;
  float fStack_14c;
  float fStack_148;
  UnityEngine_Collider *pUStack_144;
  undefined4 uStack_140;
  float fStack_13c;
  float fStack_138;
  UnityEngine_Collider *pUStack_134;
  undefined8 uStack_130;
  undefined4 uStack_128;
  UnityEngine_RaycastHit UStack_124;
  undefined4 uStack_f8;
  float fStack_f4;
  float fStack_f0;
  UnityEngine_Collider *pUStack_ec;
  undefined4 uStack_e8;
  float fStack_e4;
  void *pvStack_e0;
  float fStack_dc;
  float fStack_d8;
  UnityEngine_Collider *pUStack_d4;
  undefined4 uStack_d0;
  float fStack_cc;
  float fStack_c8;
  UnityEngine_Collider *pUStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  ProjectileScript *pPStack_b0;
  GameWorld *pGStack_ac;
  LocalPlayer *pLStack_a8;
  undefined4 uStack_a4;
  Player *pPStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar13 = cRam0141cad8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_2c0 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258bf4;
  puStack_70 = &UNK_000ca82f;
  pPStack_b0 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar13 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar17;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar17;
    cRam0141cad8 = '\x01';
  }
  puVar5 = PTR_DAT_0127cb14;
  UStack_124.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_124.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_124.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_e0 = (void *)0x0;
  puVar30 = &uStack_d0;
  uStack_f8 = 0;
  fStack_e4 = 0.0;
  uStack_130 = 0;
  uStack_e8 = 0;
  uStack_128 = 0;
  UStack_124.m_Normal.y = 0.0;
  uStack_d0 = 0;
  UStack_124.m_Point.x = 0.0;
  UStack_124.m_Normal.z = UStack_124.m_Point.y;
  UStack_124.m_FaceID = (int)UStack_124.m_Point.z;
  UStack_124.m_Distance = UStack_124.m_Normal.x;
  UStack_124.m_UV.x = UStack_124.m_Point.y;
  UStack_124.m_UV.y = UStack_124.m_Point.z;
  UStack_124.m_Collider = (UnityEngine_Collider *)UStack_124.m_Normal.x;
  fStack_f4 = UStack_124.m_Point.y;
  fStack_f0 = UStack_124.m_Point.z;
  pUStack_ec = (UnityEngine_Collider *)UStack_124.m_Normal.x;
  fStack_dc = UStack_124.m_Point.y;
  fStack_d8 = UStack_124.m_Point.z;
  pUStack_d4 = (UnityEngine_Collider *)UStack_124.m_Normal.x;
  fStack_cc = UStack_124.m_Point.y;
  fStack_c8 = UStack_124.m_Point.z;
  pUStack_c4 = (UnityEngine_Collider *)UStack_124.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_90 = (undefined4 *)0xffffffff;
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar18 == (GameApp *)0x0) {
LAB_000caf5c:
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined4 *)0xffffffff;
    pGStack_ac = GameApp::GetGameWorld(pGVar18,(void *)0x0);
    if (pGStack_ac != (GameWorld *)0x0) {
      puStack_90 = (undefined4 *)0xffffffff;
      pLStack_a8 = GameWorld::GetPlayer(pGStack_ac,(void *)0x0);
      puStack_90 = (undefined4 *)0xffffffff;
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar18 != (GameApp *)0x0) {
        puStack_90 = (undefined4 *)0xffffffff;
        pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0);
        if (pGVar19 == (GameMode *)0x0) goto LAB_000caf62;
        puStack_90 = (undefined4 *)0xffffffff;
        bVar16 = GameMode::IsVSMode(pGVar19,(void *)0x0);
        if ((!bVar16) || (pPStack_b0->isLocal == false)) {
LAB_000caf3a:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined4 *)0xffffffff;
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar18 != (GameApp *)0x0) {
          puStack_90 = (undefined4 *)0xffffffff;
          __this_02 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
          if (__this_02 == (GameWorld *)0x0) goto LAB_000caf62;
          puStack_90 = (undefined4 *)0xffffffff;
          pvVar20 = GameWorld::GetRemotePlayers(__this_02,(void *)0x0);
          if (pvVar20 != (void *)0x0) {
            puStack_90 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_140,pvVar20);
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
            uVar17 = 0;
            uStack_d0 = uStack_140;
            fStack_cc = fStack_13c;
            fStack_c8 = fStack_138;
            pUStack_c4 = pUStack_134;
            uStack_1f0 = 0;
LAB_000caea2:
            puStack_90 = (undefined4 *)0x41;
            uStack_a4 = uVar17;
            uStack_98 = uVar17;
            bVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&uStack_d0,*(void **)puVar3);
            if (bVar16) {
              uStack_98 = uStack_a4;
              puStack_90 = (undefined4 *)0x42;
              pPStack_a0 = (Player *)
                           System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                     (&uStack_d0,*(void **)puVar4);
              pvVar20 = pPStack_b0->penetratingTargets;
              if (pvVar20 == (void *)0x0) {
                uStack_9c = uStack_a4;
                puStack_90 = (undefined4 *)0x1;
                func_0x00e899f0();
                pvVar20 = extraout_r1;
              }
              uStack_98 = uStack_a4;
              puStack_90 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&pvStack_150,pvVar20);
              pvStack_e0 = pvStack_150;
              fStack_dc = fStack_14c;
              fStack_d8 = fStack_148;
              pUStack_d4 = pUStack_144;
              do {
                puStack_90 = (undefined4 *)0x7;
                bVar16 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&pvStack_e0,*(void **)puVar8);
                if (!bVar16) {
                  pPStack_1d8 = (PenerateHitInfo *)0x0;
                  break;
                }
                puStack_90 = (undefined4 *)0x8;
                pPStack_1d8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                              get_Current(&pvStack_e0,*(void **)puVar9);
                if (pPStack_a0 == (Player *)0x0) {
                  puStack_90 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_90 = (undefined4 *)0x4;
                iVar27 = Player::GetUserID(pPStack_a0,(void *)0x0);
                uVar31 = CONCAT44(pPStack_1d8,iVar27);
                if (pPStack_1d8 == (PenerateHitInfo *)0x0) {
                  puStack_90 = (undefined4 *)0x5;
                  uVar31 = func_0x00e899f0();
                }
              } while ((int)uVar31 != *(int *)((int)((ulonglong)uVar31 >> 0x20) + 8));
              uStack_1d4 = 0xad;
              UStack_16c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_e0;
              fStack_15c = fStack_dc;
              fStack_158 = fStack_d8;
              pUStack_154 = pUStack_d4;
              uStack_98 = 0xad;
              puStack_90 = (undefined4 *)0x9;
              iVar27 = func_0x00e91990(*(undefined4 *)puVar10);
              if (iVar27 == 0) {
                uStack_9c = 0xad;
                puStack_90 = (undefined4 *)0xa;
                func_0x00e899f0();
                uStack_1d4 = extraout_r1_00;
              }
              puStack_90 = (undefined4 *)0xb;
              uStack_98 = uStack_1d4;
              func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)puVar2);
              uStack_98 = 0xad;
              puStack_90 = (undefined4 *)0xc;
              (*(code *)*puStack_bc)(uStack_c0);
              uVar17 = 0;
              if (pPStack_1d8 != (PenerateHitInfo *)0x0) goto code_r0x000ca94a;
              pPVar22 = pPStack_b0;
              if (pPStack_a0 == (Player *)0x0) {
                puStack_90 = (undefined4 *)0xe;
                uStack_9c = uVar17;
                pPVar22 = (ProjectileScript *)func_0x00e899f0();
                uVar17 = extraout_r2;
              }
              pvVar20 = pPVar22->penetratingTargets;
              puStack_90 = (undefined4 *)0xf;
              uStack_98 = uVar17;
              iVar27 = Player::GetUserID(pPStack_a0,(void *)0x0);
              puStack_90 = (undefined4 *)0x10;
              uStack_98 = uVar17;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              puStack_90 = (undefined4 *)0x11;
              uStack_98 = uVar17;
              item = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)puVar12);
              puStack_90 = (undefined4 *)0x12;
              uStack_98 = uVar17;
              System.Object::_ctor(item,(void *)0x0);
              item->enemyID = iVar27;
              item->lastHitTime = extraout_r0;
              if (pvVar20 == (void *)0x0) {
                puStack_90 = (undefined4 *)0x13;
                uStack_9c = uVar17;
                func_0x00e899f0(extraout_r0,extraout_r0);
                item = extraout_r1_01;
                pvVar20 = extraout_r3_00;
              }
              puStack_90 = (undefined4 *)0x14;
              uStack_98 = uVar17;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (pvVar20,item,*(void **)puVar11);
              goto LAB_000ca9ea;
            }
            puVar30 = (undefined4 *)0xffffffff;
            puStack_90 = (undefined4 *)0xffffffff;
            iVar27 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar27 != 0) {
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)puVar2);
              puStack_90 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_b4)(uStack_b8);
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
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_90 = puVar30;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00085808(uStack_1f0);
  return;
code_r0x000ca94a:
  puStack_90 = (undefined4 *)0x15;
  uStack_98 = uVar17;
  bVar16 = PenerateHitInfo::CouldHit(pPStack_1d8,pPStack_1d8);
  if (bVar16) {
LAB_000ca9ea:
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0x16;
      uStack_98 = uVar17;
      func_0x00e97f1c();
    }
    puStack_90 = (undefined4 *)0x17;
    uStack_98 = uVar17;
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    uVar31 = CONCAT44(uVar17,pGVar18);
    if (pGVar18 == (GameApp *)0x0) {
      puStack_90 = (undefined4 *)0x18;
      uStack_9c = uVar17;
      uVar31 = func_0x00e899f0();
    }
    uStack_98 = (undefined4)((ulonglong)uVar31 >> 0x20);
    puStack_90 = (undefined4 *)0x19;
    pGVar19 = GameApp::GetGameMode((GameApp *)uVar31,(void *)0x0);
    uVar31 = CONCAT44(uVar17,pGVar19);
    if (pGVar19 == (GameMode *)0x0) {
      puStack_90 = (undefined4 *)0x1a;
      uStack_9c = uVar17;
      uVar31 = func_0x00e899f0();
    }
    uStack_98 = (undefined4)((ulonglong)uVar31 >> 0x20);
    puStack_90 = (undefined4 *)0x1b;
    bVar16 = GameMode::IsTeamMode((GameMode *)uVar31,(void *)0x0);
    if (bVar16) {
      uVar28 = uVar17;
      if (pPStack_a0 == (Player *)0x0) {
        puStack_90 = (undefined4 *)0x1c;
        uStack_9c = uVar17;
        func_0x00e899f0();
        uVar28 = extraout_r1_03;
      }
      puStack_90 = (undefined4 *)0x1d;
      uStack_98 = uVar28;
      iVar27 = Player::GetUserID(pPStack_a0,(void *)0x0);
      puStack_90 = (undefined4 *)0x1e;
      uStack_98 = uVar17;
      __this_03 = GameWorld::GetRemotePlayerByUserID(pGStack_ac,iVar27,(void *)0x0);
      if (__this_03 == (RemotePlayer *)0x0) goto LAB_000caea2;
      puStack_90 = (undefined4 *)0x1f;
      uStack_98 = uVar17;
      bVar16 = Player::IsSameTeam((Player *)__this_03,(Player *)pLStack_a8,(void *)0x0);
      if (bVar16) goto LAB_000caea2;
    }
    if (pPStack_a0 == (Player *)0x0) {
      puStack_90 = (undefined4 *)0x20;
      uStack_9c = uVar17;
      func_0x00e899f0();
      uVar17 = extraout_r1_02;
    }
    puStack_90 = (undefined4 *)0x21;
    uStack_98 = uVar17;
    pUVar21 = Player::GetTransform(pPStack_a0,(void *)0x0);
    uVar31 = CONCAT44(pUVar21,uVar17);
    if (pUVar21 == (UnityEngine_Transform *)0x0) {
      puStack_90 = (undefined4 *)0x22;
      uStack_9c = uVar17;
      uVar31 = func_0x00e899f0();
    }
    uStack_98 = (undefined4)uVar31;
    puStack_90 = (undefined4 *)0x23;
    UVar1 = UnityEngine.Transform::get_position(&UStack_16c,(void *)((ulonglong)uVar31 >> 0x20));
    uStack_174 = 0;
    uStack_178 = 0;
    uStack_170 = 0;
    puStack_90 = (undefined4 *)0x24;
    uStack_98 = uVar17;
    UnityEngine.Vector3::_ctor(UVar1,x,y,z,&uStack_178);
    puStack_90 = (undefined4 *)0x25;
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar1.y = (float)extraout_s1;
    UVar1.x = (float)extraout_s0;
    UVar1.z = extraout_s2;
    uStack_98 = uVar17;
    UVar1 = UnityEngine.Vector3::op_Addition
                      (&UStack_190.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b,(void *)0x0);
    pUVar21 = pPStack_b0->proTransform;
    uVar28 = uVar17;
    if (pUVar21 == (UnityEngine_Transform *)0x0) {
      puStack_90 = (undefined4 *)0x26;
      uStack_9c = uVar17;
      func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
      pUVar21 = extraout_r1_04;
      uVar28 = extraout_r2_00;
    }
    puStack_90 = (undefined4 *)0x27;
    uStack_98 = uVar28;
    UVar1 = UnityEngine.Transform::get_position(&UStack_190,pUVar21);
    puStack_90 = (undefined4 *)0x28;
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    uStack_98 = uVar17;
    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_19c,UVar1,b_00,(void *)0x0);
    uStack_128 = uStack_194;
    uStack_130 = uStack_19c;
    puStack_90 = (undefined4 *)0x29;
    uStack_98 = uVar17;
    UnityEngine.Vector3::get_sqrMagnitude(UVar1,&uStack_130);
    uVar31 = FloatVectorMult(CONCAT44(extraout_s3_01,pPStack_b0->explodeRadius),
                             CONCAT44(extraout_s3_01,pPStack_b0->explodeRadius),2,0x20);
    if (extraout_r0_00 < (float)uVar31) {
      pUVar21 = pPStack_b0->proTransform;
      uVar28 = uVar17;
      if (pUVar21 == (UnityEngine_Transform *)0x0) {
        puStack_90 = (undefined4 *)0x2a;
        uStack_9c = uVar17;
        func_0x00e899f0(extraout_r0_00,extraout_r0_00,(float)uVar31,(int)((ulonglong)uVar31 >> 0x20)
                       );
        pUVar21 = extraout_r1_05;
        uVar28 = extraout_r2_01;
      }
      puStack_90 = (undefined4 *)0x2b;
      uStack_98 = uVar28;
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_1b4 + 0xc),pUVar21);
      pUVar21 = pPStack_b0->proTransform;
      uVar28 = uVar17;
      if (pUVar21 == (UnityEngine_Transform *)0x0) {
        puStack_90 = (undefined4 *)0x2c;
        uStack_9c = uVar17;
        func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
        pUVar21 = extraout_r1_06;
        uVar28 = extraout_r2_02;
      }
      puStack_90 = (undefined4 *)0x2d;
      uStack_98 = uVar28;
      UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1b4,pUVar21);
      puStack_90 = (undefined4 *)0x2e;
      b_01.y = (float)extraout_s4_01;
      b_01.x = (float)extraout_s3_02;
      b_01.z = extraout_s5_01;
      uStack_98 = uVar17;
      UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_1c0,UVar1,b_01,(void *)0x0);
      puStack_90 = (undefined4 *)0x2f;
      __this_00.m_Direction.z = (float)uStack_1bc;
      __this_00.m_Direction.y = (float)uStack_1c0;
      __this_00.m_Origin.y = (float)auStack_1b4._12_4_;
      __this_00.m_Origin.x = (float)&uStack_f8;
      __this_00.m_Origin.z = (float)(undefined4)uStack_1a4;
      __this_00.m_Direction.x = (float)uStack_1a4._4_4_;
      direction.y = (float)b_01.y;
      direction.x = (float)extraout_s3_03;
      direction.z = b_01.z;
      uStack_98 = uVar17;
      UnityEngine.Ray::_ctor(__this_00,UVar1,direction,pvStack_1b8);
      fVar33 = fStack_e4;
      uVar32 = uStack_e8;
      pUVar23 = pUStack_ec;
      fVar15 = fStack_f0;
      fVar14 = fStack_f4;
      uVar28 = uStack_f8;
      layerMask = pPStack_b0->explodeRadius;
      iVar27 = *(int *)puVar6;
      distance = extraout_s0_00;
      if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
        puStack_90 = (undefined4 *)0x30;
        uStack_98 = uVar17;
        distance = (float)func_0x00e97f1c();
        iVar27 = *(int *)puVar6;
      }
      hitInfo = &UStack_124;
      iVar27 = *(int *)(iVar27 + 0x50);
      puStack_90 = (undefined4 *)0x31;
      uVar34 = 0;
      pvVar20 = (void *)(1 << (*(uint *)(iVar27 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar27 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar27 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar27 + 4) & 0x1f)
                        );
      ray.m_Direction.y = (float)uVar32;
      ray.m_Direction.x = (float)pUVar23;
      ray.m_Direction.z = fVar33;
      ray.m_Origin.y = fVar14;
      ray.m_Origin.x = (float)uVar28;
      ray.m_Origin.z = fVar15;
      uStack_98 = uVar17;
      bVar16 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,distance,(int)layerMask,pvVar20)
      ;
      if (bVar16) {
        puStack_90 = (undefined4 *)0x32;
        __this_01.m_Normal.z = (float)uVar32;
        __this_01.m_Normal.y = (float)pUVar23;
        __this_01.m_FaceID = (int)fVar33;
        __this_01.m_Distance = (float)hitInfo;
        __this_01.m_UV.x = layerMask;
        __this_01.m_UV.y = (float)pvVar20;
        __this_01.m_Collider = (UnityEngine_Collider *)uVar34;
        __this_01.m_Point.y = 0.0;
        __this_01.m_Point.x = (float)&UStack_124;
        __this_01.m_Normal.x = (float)extraout_r3;
        __this_01.m_Point.z = (float)uVar17;
        uStack_98 = uVar17;
        pUVar23 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffddc);
        uVar31 = CONCAT44(uVar17,pUVar23);
        if (pUVar23 == (UnityEngine_Collider *)0x0) {
          puStack_90 = (undefined4 *)0x33;
          uStack_9c = uVar17;
          uVar31 = func_0x00e899f0();
        }
        uStack_98 = (undefined4)((ulonglong)uVar31 >> 0x20);
        puStack_90 = (undefined4 *)0x34;
        pUVar24 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)uVar31,(void *)0x0)
        ;
        uVar31 = CONCAT44(uVar17,pUVar24);
        if (pUVar24 == (UnityEngine_GameObject *)0x0) {
          puStack_90 = (undefined4 *)0x35;
          uStack_9c = uVar17;
          uVar31 = func_0x00e899f0();
        }
        uStack_98 = (undefined4)((ulonglong)uVar31 >> 0x20);
        puStack_90 = (undefined4 *)0x36;
        iVar27 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)uVar31,(void *)0x0);
        iVar25 = *(int *)puVar6;
        if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
          puStack_90 = (undefined4 *)0x37;
          uStack_98 = uVar17;
          func_0x00e97f1c();
          iVar25 = *(int *)puVar6;
        }
        if (iVar27 == *(int *)(*(int *)(iVar25 + 0x50) + 0x24)) {
          iVar29 = pPStack_b0->damage;
          puStack_90 = (undefined4 *)0x38;
          uStack_98 = uVar17;
          iVar27 = Player::GetUserID(pPStack_a0,(void *)0x0);
          iVar25 = pPStack_b0->gunType;
          puStack_90 = (undefined4 *)0x39;
          uStack_98 = uVar17;
          __this_04 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar7);
          puStack_90 = (undefined4 *)0x3a;
          uStack_98 = uVar17;
          PlayerHitPlayerRequest::_ctor
                    (__this_04,(short)iVar29,iVar27,false,(byte)iVar25,(void *)0x0);
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            puStack_90 = (undefined4 *)0x3b;
            uStack_98 = uVar17;
            func_0x00e97f1c();
          }
          puStack_90 = (undefined4 *)0x3c;
          uStack_98 = uVar17;
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          uVar31 = CONCAT44(uVar17,pGVar18);
          if (pGVar18 == (GameApp *)0x0) {
            puStack_90 = (undefined4 *)0x3d;
            uStack_9c = uVar17;
            uVar31 = func_0x00e899f0();
          }
          uStack_98 = (undefined4)((ulonglong)uVar31 >> 0x20);
          puStack_90 = (undefined4 *)0x3e;
          pNVar26 = GameApp::GetNetworkManager((GameApp *)uVar31,(void *)0x0);
          uVar31 = CONCAT44(uVar17,pNVar26);
          if (pNVar26 == (NetworkManager *)0x0) {
            puStack_90 = (undefined4 *)0x3f;
            uStack_9c = uVar17;
            uVar31 = func_0x00e899f0();
          }
          uStack_98 = (undefined4)((ulonglong)uVar31 >> 0x20);
          puStack_90 = (undefined4 *)0x40;
          NetworkManager::SendRequest((NetworkManager *)uVar31,__this_04,(void *)0x0);
        }
      }
    }
  }
  goto LAB_000caea2;
}



