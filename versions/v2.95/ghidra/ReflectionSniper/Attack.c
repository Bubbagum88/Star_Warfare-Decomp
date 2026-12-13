// ReflectionSniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReflectionSniper__Attack (ReflectionSniper_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xc9c38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::Attack(ReflectionSniper *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
  UnityEngine_RaycastHit __this_13;
  UnityEngine_Ray __this_14;
  UnityEngine_RaycastHit __this_15;
  UnityEngine_RaycastHit __this_16;
  UnityEngine_RaycastHit __this_17;
  UnityEngine_Ray __this_18;
  UnityEngine_Ray __this_19;
  UnityEngine_Ray __this_20;
  UnityEngine_Ray __this_21;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_22;
  UnityEngine_RaycastHit __this_23;
  UnityEngine_Ray __this_24;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_25;
  UnityEngine_RaycastHit __this_26;
  UnityEngine_RaycastHit __this_27;
  UnityEngine_RaycastHit __this_28;
  UnityEngine_RaycastHit __this_29;
  undefined1 auVar1 [28];
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  UnityEngine_Rigidbody *method_00;
  bool bVar11;
  short sVar12;
  short sVar13;
  undefined4 uVar14;
  UnityEngine_Animation *pUVar15;
  Player *pPVar16;
  GameApp *pGVar17;
  UserState *__this_30;
  UnityEngine_Transform *pUVar18;
  UnityEngine_Object *pUVar19;
  UnityEngine_GameObject *pUVar20;
  UnityEngine_Camera *__this_31;
  Player *pPVar21;
  int iVar22;
  Player *pPVar23;
  UnityEngine_Collider *pUVar24;
  float extraout_r0;
  Player *extraout_r0_00;
  float extraout_r0_01;
  System_String *pSVar25;
  RemotePlayer *__this_32;
  Player *method_01;
  float extraout_r0_02;
  ReflectionEnemyRequest *pRVar26;
  UnityEngine_SpriteRenderer *pUVar27;
  Enemy *pEVar28;
  DamageProperty *pDVar29;
  GameMode *pGVar30;
  NetworkManager *pNVar31;
  ReflectionSniper *__this_33;
  UnityEngine_Object *pUVar32;
  PlayerHitPlayerRequest *__this_34;
  PlayerFireRocketRequest *__this_35;
  GameWorld *pGVar33;
  System_Collections_Hashtable *pSVar34;
  EnemyState *pEVar35;
  Player *extraout_r0_03;
  int iVar36;
  int iVar37;
  Player *pPVar38;
  float layerMask;
  void *method_02;
  void *pvVar39;
  UnityEngine_Component *pUVar40;
  Weapon *__this_36;
  Enemy *__this_37;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 extraout_r2_19;
  undefined4 extraout_r2_20;
  undefined4 extraout_r2_21;
  undefined4 extraout_r2_22;
  undefined4 extraout_r2_23;
  undefined4 extraout_r2_24;
  undefined4 extraout_r2_25;
  void *method_03;
  void *method_04;
  void *extraout_r2_26;
  void *extraout_r2_27;
  void *extraout_r2_28;
  void *extraout_r2_29;
  uint uVar41;
  undefined4 extraout_r2_30;
  undefined4 extraout_r2_31;
  undefined4 extraout_r2_32;
  undefined4 extraout_r2_33;
  undefined4 extraout_r2_34;
  undefined4 extraout_r2_35;
  undefined4 extraout_r2_36;
  uint extraout_r2_37;
  void *extraout_r2_38;
  void *pvVar42;
  uint extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  undefined4 extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  undefined4 extraout_r3_17;
  undefined4 extraout_r3_18;
  undefined4 extraout_r3_19;
  undefined4 extraout_r3_20;
  undefined4 extraout_r3_21;
  undefined4 extraout_r3_22;
  undefined4 extraout_r3_23;
  uint extraout_r3_24;
  uint extraout_r3_25;
  undefined4 extraout_r3_26;
  uint extraout_r3_27;
  undefined4 extraout_r3_28;
  undefined4 extraout_r3_29;
  uint extraout_r3_30;
  undefined4 extraout_r3_31;
  uint extraout_r3_32;
  uint extraout_r3_33;
  uint extraout_r3_34;
  undefined4 extraout_r3_35;
  undefined4 extraout_r3_36;
  undefined4 extraout_r3_37;
  undefined4 extraout_r3_38;
  undefined4 extraout_r3_39;
  undefined4 extraout_r3_40;
  undefined4 extraout_r3_41;
  undefined4 uVar43;
  void *extraout_r3_42;
  int extraout_r3_43;
  int extraout_r3_44;
  Enemy *pEVar44;
  void *pvVar45;
  Player *unaff_r5;
  undefined4 uVar46;
  ReflectionEnemyRequest *pRVar47;
  uint uVar48;
  uint uVar49;
  Player *unaff_r8;
  Player *pPVar50;
  ReflectionEnemyRequest *__this_38;
  float fVar51;
  Enemy *unaff_r10;
  Enemy *unaff_r11;
  float fVar52;
  Timer *pTVar53;
  undefined4 extraout_s0;
  float fVar54;
  UnityEngine_Vector3 UVar55;
  UnityEngine_Quaternion UVar56;
  undefined8 extraout_d1;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar60 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float d_01;
  undefined4 extraout_s3_07;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined4 extraout_s3_08;
  float d_02;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  float d_03;
  undefined4 extraout_s3_11;
  float d_04;
  undefined4 extraout_s3_12;
  float d_05;
  undefined4 extraout_s3_13;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined4 extraout_s3_14;
  float d_06;
  undefined4 extraout_s3_15;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  float d_07;
  undefined4 extraout_s3_18;
  float d_08;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  undefined4 extraout_s3_21;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 extraout_var [12];
  undefined1 auVar67 [16];
  undefined4 extraout_s3_22;
  float d_09;
  undefined4 extraout_s3_23;
  undefined4 extraout_s3_24;
  float d_10;
  undefined4 extraout_s3_25;
  undefined4 extraout_s3_26;
  float x;
  undefined1 auVar68 [16];
  undefined4 extraout_s3_27;
  undefined4 extraout_s3_28;
  undefined4 extraout_s3_29;
  undefined4 extraout_s4;
  float y;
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
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s4_26;
  undefined4 extraout_s4_27;
  float y_00;
  undefined4 extraout_s4_28;
  undefined4 extraout_s4_29;
  undefined4 extraout_s4_30;
  undefined4 extraout_s4_31;
  undefined4 extraout_s5;
  float z;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  undefined4 extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  undefined4 extraout_s5_17;
  float extraout_s5_18;
  float extraout_s5_19;
  undefined4 extraout_s5_20;
  float extraout_s5_21;
  float extraout_s5_22;
  float extraout_s5_23;
  float extraout_s5_24;
  float extraout_s5_25;
  float extraout_s5_26;
  float extraout_s5_27;
  float z_00;
  float extraout_s5_28;
  float extraout_s5_29;
  float extraout_s5_30;
  float extraout_s5_31;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined8 uVar69;
  undefined4 uVar70;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 b_12;
  UnityEngine_Vector3 b_13;
  UnityEngine_Vector3 b_14;
  UnityEngine_Vector3 b_15;
  UnityEngine_Vector3 b_16;
  UnityEngine_Vector3 b_17;
  UnityEngine_Vector3 b_18;
  UnityEngine_Vector3 direction_02;
  UnityEngine_Vector3 b_19;
  UnityEngine_Vector3 b_20;
  UnityEngine_Vector3 direction_03;
  UnityEngine_Vector3 b_21;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  undefined1 auStackY_9a0 [128];
  float fVar71;
  undefined4 uVar72;
  float in_stack_fffff6f8;
  void *method_05;
  uint uStack_8f4;
  undefined1 auStack_8bc [16];
  undefined8 uStack_8ac;
  void *pvStack_8a4;
  undefined4 uStack_8a0;
  void *pvStack_89c;
  undefined4 uStack_898;
  undefined4 uStack_894;
  undefined4 uStack_890;
  UnityEngine_Transform UStack_88c;
  undefined4 uStack_874;
  undefined4 uStack_870;
  undefined4 uStack_86c;
  UnityEngine_Transform UStack_868;
  undefined4 uStack_858;
  float fStack_854;
  undefined4 uStack_850;
  undefined4 uStack_84c;
  undefined4 uStack_848;
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  float fStack_838;
  undefined4 uStack_834;
  void *pvStack_830;
  float fStack_82c;
  void *pvStack_828;
  undefined4 uStack_824;
  float fStack_820;
  undefined4 uStack_81c;
  undefined4 uStack_818;
  undefined4 *puStack_814;
  Player *pPStack_810;
  Player *pPStack_80c;
  Player *pPStack_808;
  undefined1 auStack_804 [4];
  uint uStack_800;
  undefined *puStack_7ec;
  undefined *puStack_7e8;
  float ****ppppfStack_7e4;
  undefined *puStack_7e0;
  undefined1 *puStack_7dc;
  undefined8 uStack_7d0;
  undefined8 uStack_7c0;
  float ***pppfStack_778;
  undefined4 uStack_774;
  undefined4 in_stack_fffff8a8;
  void *in_stack_fffff8ac;
  void *apvStack_728 [3];
  UnityEngine_Transform *pUStack_71c;
  UnityEngine_Animation *pUStack_718;
  UnityEngine_Rigidbody *pUStack_714;
  UnityEngine_Transform *pUStack_710;
  UnityEngine_Transform *pUStack_70c;
  float fStack_708;
  undefined1 auStack_704 [12];
  undefined1 auStack_6f8 [12];
  undefined1 auStack_6ec [12];
  undefined1 auStack_6e0 [12];
  undefined1 auStack_6d4 [12];
  undefined1 auStack_6c8 [12];
  undefined1 auStack_6bc [12];
  undefined1 auStack_6b0 [12];
  undefined1 auStack_6a4 [24];
  UnityEngine_Transform *pUStack_68c;
  UnityEngine_Transform *pUStack_688;
  float fStack_684;
  AStarPathFinding *pAStack_680;
  Timer *pTStack_67c;
  Player *pPStack_678;
  int iStack_674;
  float fStack_670;
  float fStack_66c;
  float fStack_668;
  GameWorld *pGStack_664;
  undefined8 uStack_660;
  float **ppfStack_62c;
  void *pvStack_628;
  UnityEngine_Transform UStack_5f4;
  UnityEngine_Vector2 UStack_5dc;
  UnityEngine_Collider *pUStack_5d4;
  undefined1 auStack_5d0 [24];
  undefined1 auStack_5b8 [16];
  undefined1 auStack_5a8 [20];
  void *pvStack_594;
  undefined1 auStack_590 [12];
  undefined1 auStack_584 [12];
  UnityEngine_Transform UStack_578;
  float fStack_568;
  Timer *pTStack_564;
  undefined1 auStack_560 [12];
  undefined1 auStack_554 [12];
  UnityEngine_Transform UStack_548;
  undefined1 auStack_52c [12];
  undefined1 auStack_520 [24];
  UnityEngine_Transform UStack_508;
  undefined8 uStack_4f8;
  undefined1 auStack_4f0 [12];
  UnityEngine_Transform UStack_4e4;
  UnityEngine_GameObject *pUStack_4d4;
  UnityEngine_GameObject *pUStack_4d0;
  undefined8 uStack_4cc;
  undefined4 uStack_4c4;
  undefined1 auStack_4c0 [24];
  UnityEngine_Vector2 UStack_4a8;
  UnityEngine_Collider *pUStack_4a0;
  undefined8 uStack_49c;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined8 uStack_478;
  ReflectionEnemyRequest *pRStack_470;
  Enemy *pEStack_46c;
  Enemy *pEStack_468;
  Enemy *pEStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  float *pfStack_458;
  undefined4 uStack_454;
  undefined8 uStack_42c;
  float fStack_424;
  undefined1 auStack_420 [12];
  undefined4 uStack_414;
  void *pvStack_410;
  undefined4 uStack_40c;
  void *apvStack_404 [2];
  UnityEngine_GameObject *pUStack_3fc;
  undefined8 uStack_3f8;
  UnityEngine_Rigidbody *pUStack_3f0;
  undefined1 auStack_3ec [12];
  undefined1 auStack_3e0 [12];
  undefined1 auStack_3d4 [12];
  undefined8 uStack_3c8;
  UnityEngine_Rigidbody *pUStack_3c0;
  undefined1 auStack_3bc [4];
  GameWorld *pGStack_3b8;
  Player *pPStack_3b4;
  undefined1 auStack_3b0 [12];
  undefined1 auStack_3a4 [12];
  undefined1 auStack_398 [8];
  UnityEngine_Rigidbody *pUStack_390;
  Enemy *pEStack_38c;
  undefined1 auStack_388 [12];
  UnityEngine_Transform *apUStack_37c [2];
  AStarPathFinding *pAStack_374;
  Timer *apTStack_370 [3];
  undefined1 auStack_364 [12];
  undefined1 auStack_358 [12];
  UnityEngine_Transform *pUStack_34c;
  UnityEngine_Animation *pUStack_348;
  Enemy *pEStack_344;
  undefined8 uStack_340;
  Player *pPStack_338;
  undefined1 auStack_334 [12];
  undefined1 auStack_328 [12];
  undefined8 uStack_31c;
  Player *pPStack_314;
  UnityEngine_Transform *pUStack_310;
  GameWorld *pGStack_30c;
  Player *pPStack_308;
  void *pvStack_304;
  void *pvStack_300;
  Timer *pTStack_2fc;
  Player *pPStack_2f8;
  Enemy *pEStack_2f4;
  Enemy *pEStack_2f0;
  Enemy *pEStack_2ec;
  Player *pPStack_2e8;
  Player *pPStack_2e4;
  float fStack_2e0;
  GameWorld *pGStack_2dc;
  AStarPathFinding *pAVar73;
  MonsterConfig *pMVar74;
  Enemy *pEVar75;
  Timer *pTVar76;
  Player *pPVar77;
  AStarPathFinding *pAVar78;
  Timer *pTVar79;
  Player *in_stack_fffffd40;
  void *in_stack_fffffd44;
  MonsterConfig *pMStack_2a8;
  ThirdPersonStandardCameraScript *pTStack_2a4;
  Weapon *pWStack_298;
  UnityEngine_Vector3 UStack_294;
  UnityEngine_Vector2 UStack_288;
  Timer *pTStack_280;
  undefined1 auStack_27c [8];
  Player *pPStack_274;
  MonsterConfig *pMStack_270;
  Timer *pTStack_26c;
  Player *pPStack_268;
  Enemy *pEStack_264;
  void *apvStack_260 [2];
  Player *pPStack_258;
  UnityEngine_Transform UStack_254;
  Player *pPStack_240;
  undefined1 auStack_23c [20];
  Player *pPStack_228;
  undefined1 auStack_224 [12];
  UnityEngine_Transform UStack_218;
  Timer *pTStack_208;
  Player *pPStack_204;
  Enemy *pEStack_200;
  undefined1 auStack_1fc [12];
  undefined1 auStack_1f0 [20];
  Player *pPStack_1dc;
  Weapon *pWStack_1d8;
  ThirdPersonStandardCameraScript *pTStack_1d4;
  MonsterConfig *pMStack_1d0;
  Weapon *pWStack_1cc;
  ThirdPersonStandardCameraScript *pTStack_1c8;
  MonsterConfig *pMStack_1c4;
  UnityEngine_Transform UStack_1c0;
  UnityEngine_GameObject *pUStack_1a8;
  Timer *pTStack_1a4;
  UnityEngine_GameObject *pUStack_1a0;
  UnityEngine_Transform UStack_19c;
  float fStack_18c;
  Timer *pTStack_188;
  UnityEngine_Vector3 UStack_184;
  Timer *apTStack_178 [3];
  Timer *pTStack_16c;
  Timer *pTStack_168;
  Player *pPStack_164;
  undefined1 auStack_160 [12];
  UnityEngine_GameObject *pUStack_154;
  void *pvStack_150;
  UnityEngine_GameObject *pUStack_14c;
  undefined1 auStack_148 [24];
  void *pvStack_130;
  undefined8 uStack_12c;
  undefined1 auStack_124 [12];
  UnityEngine_Transform UStack_118;
  undefined4 uStack_108;
  void *pvStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined1 auStack_f4 [24];
  void *pvStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  void *pvStack_cc;
  Enemy *apEStack_c8 [2];
  undefined1 auStack_c0 [8];
  Player *pPStack_b8;
  Player *pPStack_b4;
  undefined1 auStack_b0 [20];
  Player *pPStack_9c;
  UnityEngine_GameObject *pUStack_98;
  Timer *pTStack_94;
  UnityEngine_GameObject *pUStack_90;
  UnityEngine_GameObject *pUStack_8c;
  void *pvStack_88;
  UnityEngine_GameObject *pUStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  UnityEngine_Animation *pUStack_74;
  UnityEngine_Animation *pUStack_70;
  UnityEngine_Animation *pUStack_6c;
  Player *pPStack_68;
  longlong lStack_64;
  UnityEngine_Animation *pUStack_5c;
  Player *pPStack_58;
  UnityEngine_Animation *pUStack_54;
  UnityEngine_Vector3 UStack_50;
  UnityEngine_Animation *pUStack_44;
  UnityEngine_Animation *pUStack_40;
  Player *pPStack_3c;
  Player *pPStack_38;
  Enemy *pEStack_34;
  UnityEngine_Texture *pUStack_30;
  undefined4 uStack_2c;
  
  pEVar44 = (Enemy *)0x141cb14;
  if (cRam0141cb14 == '\0') {
    uVar14 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uVar14 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar14;
    uVar14 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar14;
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    uVar14 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar14;
    uVar14 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar14;
    uVar14 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar14;
    uVar14 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar14;
    uVar14 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar14;
    uVar14 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar14;
    uVar14 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar14;
    uVar14 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar14;
    uVar14 = func_0x00e8f1d0(0x33a);
    *(undefined4 *)PTR_DAT_0127d538 = uVar14;
    uVar14 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar14;
    uVar14 = func_0x00e8f1d0(0x631);
    *(undefined4 *)PTR_DAT_0127d518 = uVar14;
    uVar14 = func_0x00e8f1d0(0x632);
    *(undefined4 *)PTR_DAT_0127d51c = uVar14;
    uVar14 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar14;
    uVar14 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar14;
    uVar14 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar14;
    cRam0141cb14 = '\x01';
  }
  pUStack_70 = *(UnityEngine_Animation **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_6c = *(UnityEngine_Animation **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPStack_68 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_50.y = (float)pPStack_68;
  UStack_50.x = (float)pUStack_6c;
  UStack_50.z = 0.0;
  pEStack_34 = (Enemy *)0x0;
  lStack_64 = ZEXT48(pUStack_70) << 0x20;
  fStack_7c = 0.0;
  fStack_80 = 0.0;
  pvStack_88 = (void *)0x0;
  pUStack_8c = (UnityEngine_GameObject *)0x0;
  pTStack_94 = (Timer *)0x0;
  pUStack_98 = (UnityEngine_GameObject *)0x0;
  pPStack_38 = (Player *)0x0;
  pUStack_74 = (UnityEngine_Animation *)0x0;
  fStack_78 = 0.0;
  pUStack_84 = (UnityEngine_GameObject *)0x0;
  pUStack_90 = (UnityEngine_GameObject *)0x0;
  pPVar21 = (Player *)__this;
  pUStack_5c = pUStack_6c;
  pPStack_58 = pPStack_68;
  pUStack_54 = pUStack_70;
  pUStack_44 = pUStack_70;
  pUStack_40 = pUStack_6c;
  pPStack_3c = pPStack_68;
  if (__this->gun != (UnityEngine_GameObject *)0x0) {
    pUVar15 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0);
    if (pUVar15 != (UnityEngine_Animation *)0x0) {
      UnityEngine.Animation::Stop(pUVar15,*(System_String **)PTR_DAT_0127d538,(void *)0x0);
      if (__this->gun != (UnityEngine_GameObject *)0x0) {
        pEVar44 = (Enemy *)0x0;
        pUVar15 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0);
        if (pUVar15 != (UnityEngine_Animation *)0x0) {
          UnityEngine.Animation::Play(pUVar15,*(System_String **)PTR_DAT_0127cdb0,(void *)0x0);
          pPVar16 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
          System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor
                    (pPVar16,*(void **)PTR_DAT_0127d274);
          __this->startAimTime = 0.0;
          puVar6 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          unaff_r5 = pPVar16;
          if (pGVar17 != (GameApp *)0x0) {
            __this_30 = GameApp::GetUserState(pGVar17,(void *)0x0);
            if (__this_30 != (UserState *)0x0) {
              UserState::UseEnegy(__this_30,__this->enegyConsume,(void *)0x0);
              pEVar44 = (Enemy *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
              if (__this->player != (Player *)0x0) {
                pUVar18 = Player::GetTransform(__this->player,(void *)0x0);
                if (pUVar18 != (UnityEngine_Transform *)0x0) {
                  unaff_r5 = (Player *)0x0;
                  UVar55 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)(auStack_b0 + 0xc),pUVar18);
                  if (pEVar44 != (Enemy *)0x0) {
                    AudioManager::PlaySoundAt
                              ((AudioManager *)pEVar44,*(System_String **)PTR_DAT_0127d518,UVar55,
                               (void *)auStack_b0._12_4_);
                    unaff_r10 = (Enemy *)UnityEngine.Resources::Load
                                                   ((void *)0x0,*(System_String **)PTR_DAT_0127d51c,
                                                    (void *)0x0);
                    unaff_r8 = pPStack_9c;
                    unaff_r11 = (Enemy *)__this;
                    if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_b0,__this->gunfire);
                      UVar56 = UnityEngine.Quaternion::get_identity(auStack_c0,(void *)0x0);
                      pTVar79 = (Timer *)0x0;
                      rotation.x = UVar56.w;
                      rotation.y = (float)extraout_s4;
                      rotation.w = (float)extraout_s6;
                      rotation.z = (float)extraout_s5;
                      pUVar19 = UnityEngine.Object::Instantiate
                                          ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar56._0_12_
                                           ,rotation,(void *)auStack_b0._0_4_);
                      puVar5 = PTR_DAT_0127c750;
                      pUVar20 = (UnityEngine_GameObject *)
                                func_0x000a3bfc(pUVar19,*(undefined4 *)PTR_DAT_0127c750);
                      pEVar44 = (Enemy *)auStack_b0._8_4_;
                      unaff_r5 = pPStack_b4;
                      pPVar21 = pPStack_b8;
                      unaff_r8 = (Player *)0x0;
                      if (pUVar20 != (UnityEngine_GameObject *)0x0) {
                        pUVar18 = UnityEngine.GameObject::get_transform(pUVar20,(void *)0x0);
                        pPVar21 = pPStack_b8;
                        if (pUVar18 != (UnityEngine_Transform *)0x0) {
                          UnityEngine.Transform::set_parent(pUVar18,__this->gunfire,(void *)0x0);
                          unaff_r8 = (Player *)
                                     UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                          pPVar21 = pPStack_b8;
                          if (unaff_r8 != (Player *)0x0) {
                            unaff_r10 = (Enemy *)UnityEngine.Component::get_transform
                                                           ((UnityEngine_Component *)unaff_r8,
                                                            (void *)0x0);
                            __this_31 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                            pPVar21 = pPStack_b8;
                            if (__this_31 != (UnityEngine_Camera *)0x0) {
                              pPVar21 = (Player *)
                                        UnityEngine.Component::GetComponent<GUILayer>
                                                  ((UnityEngine_Component *)__this_31,
                                                   *(void **)PTR_DAT_0127ca88);
                              if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                                UStack_50.z = 0.0;
                              }
                              else {
                                _memset(&UStack_50.z,0,
                                        *(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                              }
                              if (pPVar21 != (Player *)0x0) {
                                ThirdPersonStandardCameraScript::get_ReticlePosition
                                          ((ThirdPersonStandardCameraScript *)apEStack_c8,pPVar21);
                                unaff_r5 = (Player *)
                                           UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                                auVar57._0_8_ =
                                     ThirdPersonStandardCameraScript::get_ReticlePosition
                                               ((ThirdPersonStandardCameraScript *)auStack_d0,
                                                pPVar21);
                                auVar57._8_8_ = extraout_d1;
                                auVar58._4_12_ = auVar57._4_12_;
                                auVar58._0_4_ = pvStack_cc;
                                uVar69 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                                uStack_d8 = 0;
                                pvStack_dc = (void *)0x0;
                                auVar59._0_8_ = FloatVectorSub(uVar69,auVar58._0_8_,2,0x20);
                                auVar59._8_8_ = extraout_d1;
                                uStack_d4 = 0;
                                UnityEngine.Vector3::_ctor
                                          (auVar59._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,
                                           z,&pvStack_dc);
                                UnityEngine.Camera::ScreenToWorldPoint
                                          ((UnityEngine_Camera *)(auStack_f4 + 0xc),auVar59._0_12_,
                                           unaff_r8);
                                pEVar44 = apEStack_c8[0];
                                unaff_r11 = (Enemy *)0x0;
                                if (unaff_r10 != (Enemy *)0x0) {
                                  UVar55 = UnityEngine.Transform::get_position
                                                     ((UnityEngine_Transform *)auStack_f4,unaff_r10)
                                  ;
                                  b.y = (float)extraout_s4_00;
                                  b.x = (float)extraout_s3;
                                  b.z = extraout_s5_00;
                                  UVar55 = UnityEngine.Vector3::op_Subtraction
                                                     (&fStack_100,UVar55,b,(void *)0x0);
                                  fStack_78 = fStack_f8;
                                  fStack_80 = fStack_100;
                                  fStack_7c = fStack_fc;
                                  UnityEngine.Vector3::get_normalized
                                            (UVar55,&UStack_118.m_UnityRuntimeReferenceData.
                                                     cachedPtr);
                                  UVar55 = UnityEngine.Transform::get_position
                                                     (&UStack_118,unaff_r10);
                                  UVar55 = UnityEngine.Vector3::op_Multiply
                                                     (auStack_124,UVar55,d,(void *)0x0);
                                  b_00.y = (float)extraout_s4_01;
                                  b_00.x = (float)extraout_s3_00;
                                  b_00.z = extraout_s5_01;
                                  UVar55 = UnityEngine.Vector3::op_Addition
                                                     (&pvStack_130,UVar55,b_00,(void *)0x0);
                                  __this_00.m_Direction.z = (float)uStack_108;
                                  __this_00.m_Direction.y =
                                       (float)UStack_118.m_UnityRuntimeReferenceData.cachedPtr;
                                  __this_00.m_Origin.y = (float)pvStack_130;
                                  __this_00.m_Origin.x = (float)&UStack_50.z;
                                  __this_00.m_Origin.z = (float)(undefined4)uStack_12c;
                                  __this_00.m_Direction.x = (float)uStack_12c._4_4_;
                                  direction.y = (float)b_00.y;
                                  direction.x = (float)extraout_s3_01;
                                  direction.z = b_00.z;
                                  UnityEngine.Ray::_ctor(__this_00,UVar55,direction,pvStack_104);
                                  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
                                    pUStack_74 = (UnityEngine_Animation *)0x0;
                                  }
                                  else {
                                    _memset(&pUStack_74,0,
                                            *(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
                                  }
                                  UnityEngine.Transform::get_position
                                            ((UnityEngine_Transform *)(auStack_148 + 0xc),unaff_r10)
                                  ;
                                  UVar55 = UnityEngine.Transform::get_position
                                                     ((UnityEngine_Transform *)auStack_148,unaff_r10
                                                     );
                                  b_01.y = (float)extraout_s4_02;
                                  b_01.x = (float)extraout_s3_02;
                                  b_01.z = extraout_s5_02;
                                  UVar55 = UnityEngine.Vector3::op_Subtraction
                                                     (&pUStack_154,UVar55,b_01,(void *)0x0);
                                  pUStack_84 = pUStack_14c;
                                  pUStack_8c = pUStack_154;
                                  pvStack_88 = pvStack_150;
                                  UVar55 = UnityEngine.Vector3::get_normalized(UVar55,auStack_160);
                                  UVar55 = UnityEngine.Vector3::op_Multiply
                                                     (&pTStack_16c,UVar55,d_00,(void *)0x0);
                                  pAVar78 = (AStarPathFinding *)0x0;
                                  b_02.y = (float)extraout_s4_03;
                                  b_02.x = (float)extraout_s3_03;
                                  b_02.z = extraout_s5_03;
                                  auVar60._0_12_ =
                                       UnityEngine.Vector3::op_Addition
                                                 (apTStack_178,UVar55,b_02,(void *)0x0);
                                  auVar60._12_4_ = extraout_s3_04;
                                  auVar1._4_4_ = pTStack_168;
                                  auVar1._0_4_ = pTStack_16c;
                                  auVar1._8_4_ = pPStack_164;
                                  auVar1._12_4_ = pAVar78;
                                  auVar1._16_4_ = pTVar79;
                                  auVar1._20_4_ = in_stack_fffffd40;
                                  auVar1._24_4_ = 0;
                                  auVar1 = auVar1 << 0x20;
                                  __this_01.m_Point.y = (float)apTStack_178[0];
                                  __this_01.m_Point.x = (float)&pUStack_74;
                                  __this_01.m_Point.z = (float)apTStack_178[1];
                                  __this_01.m_Normal.x = (float)apTStack_178[2];
                                  __this_01.m_Normal.y = (float)auVar1._0_4_;
                                  __this_01.m_Normal.z = (float)auVar1._4_4_;
                                  __this_01.m_FaceID = auVar1._8_4_;
                                  __this_01.m_Distance = (float)auVar1._12_4_;
                                  __this_01.m_UV.x = (float)auVar1._16_4_;
                                  __this_01.m_UV.y = (float)auVar1._20_4_;
                                  __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
                                  UnityEngine.RaycastHit::set_point
                                            (__this_01,auVar60._0_12_,in_stack_fffffd44);
                                  unaff_r11 = pEStack_34;
                                  unaff_r8 = pPStack_38;
                                  pPVar38 = pPStack_3c;
                                  pUVar15 = pUStack_40;
                                  puVar8 = PTR_DAT_0127cc1c;
                                  fVar52 = auVar60._0_4_;
                                  iVar22 = *(int *)PTR_DAT_0127cc1c;
                                  ray.m_Origin.y = (float)pUStack_44;
                                  ray.m_Origin.x = UStack_50.z;
                                  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar22 + 0x60) == 0)) {
                                    fVar52 = (float)func_0x00e97f1c();
                                    iVar22 = *(int *)puVar8;
                                  }
                                  iVar22 = *(int *)(iVar22 + 0x50);
                                  pPVar77 = (Player *)0x447a0000;
                                  pEVar44 = (Enemy *)0x1;
                                  unaff_r5 = (Player *)
                                             (1 << (*(uint *)(iVar22 + 4) & 0x1f) |
                                             1 << (*(uint *)(iVar22 + 0xc) & 0x1f));
                                  pPVar21 = (Player *)
                                            ((uint)unaff_r5 | 1 << (*(uint *)(iVar22 + 0x10) & 0x1f)
                                            );
                                  pAVar78 = (AStarPathFinding *)
                                            (1 << (*(uint *)(iVar22 + 0x24) & 0x1f) |
                                             1 << (*(uint *)(iVar22 + 8) & 0x1f) | (uint)pPVar21 |
                                            1 << (*(uint *)(iVar22 + 0x40) & 0x1f));
                                  pTVar79 = (Timer *)0x0;
                                  ray.m_Direction.y = (float)unaff_r8;
                                  ray.m_Direction.x = (float)pPVar38;
                                  ray.m_Direction.z = (float)unaff_r11;
                                  ray.m_Origin.z = (float)pUVar15;
                                  pPVar23 = unaff_r8;
                                  pEVar75 = unaff_r11;
                                  unaff_r10 = UnityEngine.Physics::RaycastAll
                                                        ((void *)0x0,ray,fVar52,0x447a0000,pAVar78);
                                  if (unaff_r10 != (Enemy *)0x0) {
                                    if ((int)unaff_r10->enemyTransform < 1) {
                                      __this_02.m_Normal.z = (float)pPVar23;
                                      __this_02.m_Normal.y = (float)pPVar38;
                                      __this_02.m_FaceID = (int)pEVar75;
                                      __this_02.m_Distance = (float)pPVar77;
                                      __this_02.m_UV.x = (float)pAVar78;
                                      __this_02.m_UV.y = (float)pTVar79;
                                      __this_02.m_Collider =
                                           (UnityEngine_Collider *)in_stack_fffffd40;
                                      __this_02.m_Point.y = (float)&pUStack_74;
                                      __this_02.m_Point.x =
                                           (float)&UStack_19c.m_UnityRuntimeReferenceData.cachedPtr;
                                      __this_02.m_Point.z =
                                           (float)(int)((ulonglong)extraout_r3 << 0x20);
                                      __this_02.m_Normal.x =
                                           (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                      UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffd44)
                                      ;
                                      (__this->aimTarget).z = (float)pTStack_188;
                                      (__this->aimTarget).x =
                                           (float)UStack_19c.m_UnityRuntimeReferenceData.cachedPtr;
                                      (__this->aimTarget).y = fStack_18c;
                                    }
                                    else {
                                      pEVar44 = (Enemy *)&unaff_r10->animation;
                                      unaff_r5 = (Player *)0x2c;
                                      __this_03.m_Normal.z = (float)pPVar23;
                                      __this_03.m_Normal.y = (float)pPVar38;
                                      __this_03.m_FaceID = (int)pEVar75;
                                      __this_03.m_Distance = (float)pPVar77;
                                      __this_03.m_UV.x = (float)pAVar78;
                                      __this_03.m_UV.y = (float)pTVar79;
                                      __this_03.m_Collider =
                                           (UnityEngine_Collider *)in_stack_fffffd40;
                                      __this_03.m_Point.y =
                                           (float)((int)pEVar44 +
                                                  ((int)unaff_r10->enemyTransform * 0xb + -0xb) * 4)
                                      ;
                                      __this_03.m_Point.x = (float)&UStack_184;
                                      __this_03.m_Point.z =
                                           (float)(int)((ulonglong)extraout_r3 << 0x20);
                                      __this_03.m_Normal.x =
                                           (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                      UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffd44)
                                      ;
                                      (__this->aimTarget).z = UStack_184.z;
                                      (__this->aimTarget).x = UStack_184.x;
                                      (__this->aimTarget).y = UStack_184.y;
                                      pUVar18 = unaff_r10->enemyTransform;
                                      if (pUVar18 == (UnityEngine_Transform *)0x0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        pUVar18 = unaff_r10->enemyTransform;
                                      }
                                      pUStack_74 = *(UnityEngine_Animation **)
                                                    ((int)pEVar44 + ((int)pUVar18 * 0xb + -0xb) * 4)
                                      ;
                                      pUStack_70 = *(UnityEngine_Animation **)
                                                    ((int)pEVar44 + ((int)pUVar18 * 0xb + -10) * 4);
                                      pUStack_6c = *(UnityEngine_Animation **)
                                                    ((int)pEVar44 + ((int)pUVar18 * 0xb + -9) * 4);
                                      pPStack_68 = *(Player **)
                                                    ((int)pEVar44 + ((int)pUVar18 * 0xb + -8) * 4);
                                      UStack_50._0_8_ =
                                           *(undefined8 *)
                                            ((int)pEVar44 + ((int)pUVar18 * 0xb + -2) * 4);
                                      lStack_64 = *(longlong *)
                                                   ((int)pEVar44 + ((int)pUVar18 * 0xb + -7) * 4);
                                      pUStack_54 = (UnityEngine_Animation *)
                                                   ((ulonglong)
                                                    *(undefined8 *)
                                                     ((int)pEVar44 + ((int)pUVar18 * 0xb + -4) * 4)
                                                   >> 0x20);
                                      pUStack_5c = (UnityEngine_Animation *)
                                                   *(undefined8 *)
                                                    ((int)pEVar44 + ((int)pUVar18 * 0xb + -5) * 4);
                                      pPStack_58 = (Player *)
                                                   ((ulonglong)
                                                    *(undefined8 *)
                                                     ((int)pEVar44 + ((int)pUVar18 * 0xb + -5) * 4)
                                                   >> 0x20);
                                    }
                                    pPVar21 = (Player *)__this;
                                    if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                      unaff_r11 = (Enemy *)(__this->aimTarget).x;
                                      unaff_r8 = (Player *)0x0;
                                      unaff_r5 = (Player *)(__this->aimTarget).y;
                                      pEVar44 = (Enemy *)(__this->aimTarget).z;
                                      UVar55 = UnityEngine.Transform::get_position
                                                         (&UStack_19c,__this->gunfire);
                                      pAVar78 = (AStarPathFinding *)0x0;
                                      b_03.y = (float)extraout_s4_04;
                                      b_03.x = (float)extraout_s3_05;
                                      b_03.z = extraout_s5_04;
                                      UVar55 = UnityEngine.Vector3::op_Subtraction
                                                         (&pUStack_1a8,UVar55,b_03,(void *)0x0);
                                      pUStack_90 = pUStack_1a0;
                                      pUStack_98 = pUStack_1a8;
                                      pTStack_94 = pTStack_1a4;
                                      UVar55 = UnityEngine.Vector3::get_normalized
                                                         (UVar55,&UStack_1c0.
                                                                  m_UnityRuntimeReferenceData.
                                                                  cachedPtr);
                                      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                        pPVar23 = (Player *)(__this->aimTarget).z;
                                        pAVar73 = (AStarPathFinding *)0x0;
                                        UnityEngine.Transform::InverseTransformPoint
                                                  (&UStack_1c0,UVar55,__this->gunfire);
                                        __this_04.m_Normal.z = (float)pAVar73;
                                        __this_04.m_Normal.y = (float)pPVar23;
                                        __this_04.m_FaceID = (int)UStack_19c.monitor;
                                        __this_04.m_Distance =
                                             (float)UStack_19c.m_UnityRuntimeReferenceData.
                                                    instanceID;
                                        __this_04.m_UV.x = (float)pAVar78;
                                        __this_04.m_UV.y = (float)pTVar79;
                                        __this_04.m_Collider =
                                             (UnityEngine_Collider *)in_stack_fffffd40;
                                        __this_04.m_Point.y = (float)&pUStack_74;
                                        __this_04.m_Point.x = (float)&pWStack_1cc;
                                        __this_04.m_Point.z =
                                             (float)(int)((ulonglong)extraout_r3_00 << 0x20);
                                        __this_04.m_Normal.x =
                                             (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >>
                                                         0x20);
                                        UnityEngine.RaycastHit::get_point
                                                  (__this_04,in_stack_fffffd44);
                                        pPVar77 = (Player *)&unaff_r10->animation;
                                        pWStack_298 = pWStack_1cc;
                                        pTStack_2a4 = pTStack_1c8;
                                        unaff_d8._0_4_ = (Player *)0x447a0000;
                                        pMStack_2a8 = pMStack_1c4;
                                        uVar14 = extraout_r2;
                                        uVar46 = extraout_r3_01;
                                        unaff_r11 = (Enemy *)pPVar77;
                                        pTVar76 = UStack_19c.monitor;
                                        pPVar38 = (Player *)
                                                  UStack_19c.m_UnityRuntimeReferenceData.instanceID;
                                        while( true ) {
                                          pEVar44 = (Enemy *)puVar8;
                                          pPVar21 = pPVar77;
                                          if ((int)unaff_r10->enemyTransform <= (int)unaff_r8)
                                          break;
                                          if ((Player *)unaff_r10->enemyTransform <= unaff_r8) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                            uVar14 = extraout_r2_00;
                                            uVar46 = extraout_r3_02;
                                          }
                                          __this_16.m_Normal.z = (float)pAVar73;
                                          __this_16.m_Normal.y = (float)pPVar23;
                                          __this_16.m_FaceID = (int)pTVar76;
                                          __this_16.m_Distance = (float)pPVar38;
                                          __this_16.m_UV.x = (float)pAVar78;
                                          __this_16.m_UV.y = (float)pTVar79;
                                          __this_16.m_Collider =
                                               (UnityEngine_Collider *)in_stack_fffffd40;
                                          __this_16.m_Point.y = 0.0;
                                          __this_16.m_Point.x = (float)unaff_r11;
                                          __this_16.m_Normal.x = (float)uVar46;
                                          __this_16.m_Point.z = (float)uVar14;
                                          pUVar24 = UnityEngine.RaycastHit::get_collider
                                                              (__this_16,in_stack_fffffd44);
                                          if (pUVar24 == (UnityEngine_Collider *)0x0)
                                          goto LAB_000cedd6;
                                          pUVar20 = UnityEngine.Component::get_gameObject
                                                              ((UnityEngine_Component *)pUVar24,
                                                               (void *)0x0);
                                          if (pUVar20 == (UnityEngine_GameObject *)0x0)
                                          goto LAB_000cedd6;
                                          unaff_r5 = (Player *)
                                                     UnityEngine.GameObject::get_layer
                                                               (pUVar20,(void *)0x0);
                                          iVar22 = *(int *)puVar8;
                                          uVar14 = extraout_r2_01;
                                          uVar46 = extraout_r3_03;
                                          if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                             (*(int *)(iVar22 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                            iVar22 = *(int *)puVar8;
                                            uVar14 = extraout_r2_02;
                                            uVar46 = extraout_r3_04;
                                          }
                                          if (unaff_r5 == *(Player **)(*(int *)(iVar22 + 0x50) + 4))
                                          {
LAB_000ce4ca:
                                            if ((Player *)unaff_r10->enemyTransform <= unaff_r8) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                              uVar14 = extraout_r2_06;
                                              uVar46 = extraout_r3_08;
                                            }
                                            __this_27.m_Normal.z = (float)pAVar73;
                                            __this_27.m_Normal.y = (float)pPVar23;
                                            __this_27.m_FaceID = (int)pTVar76;
                                            __this_27.m_Distance = (float)pPVar38;
                                            __this_27.m_UV.x = (float)pAVar78;
                                            __this_27.m_UV.y = (float)pTVar79;
                                            __this_27.m_Collider =
                                                 (UnityEngine_Collider *)in_stack_fffffd40;
                                            __this_27.m_Point.y = 0.0;
                                            __this_27.m_Point.x = (float)unaff_r11;
                                            __this_27.m_Normal.x = (float)uVar46;
                                            __this_27.m_Point.z = (float)uVar14;
                                            UnityEngine.RaycastHit::get_distance
                                                      (__this_27,in_stack_fffffd44);
                                            uVar14 = extraout_r2_07;
                                            uVar46 = extraout_r3_09;
                                            if (extraout_r0 < (float)(Player *)unaff_d8) {
                                              if ((Player *)unaff_r10->enemyTransform <= unaff_r8) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                                uVar14 = extraout_r2_08;
                                                uVar46 = extraout_r3_10;
                                              }
                                              __this_28.m_Normal.z = (float)pAVar73;
                                              __this_28.m_Normal.y = (float)pPVar23;
                                              __this_28.m_FaceID = (int)pTVar76;
                                              __this_28.m_Distance = (float)pPVar38;
                                              __this_28.m_UV.x = (float)pAVar78;
                                              __this_28.m_UV.y = (float)pTVar79;
                                              __this_28.m_Collider =
                                                   (UnityEngine_Collider *)in_stack_fffffd40;
                                              __this_28.m_Point.y = 0.0;
                                              __this_28.m_Point.x = (float)unaff_r11;
                                              __this_28.m_Normal.x = (float)uVar46;
                                              __this_28.m_Point.z = (float)uVar14;
                                              UnityEngine.RaycastHit::get_distance
                                                        (__this_28,in_stack_fffffd44);
                                              unaff_d8._4_4_ = (float)extraout_r0_00;
                                              unaff_d8._0_4_ = extraout_r0_00;
                                              uVar48 = extraout_r3_11;
                                              if ((Player *)unaff_r10->enemyTransform <= unaff_r8) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                                uVar48 = extraout_r3_12;
                                              }
                                              __this_29.m_Normal.z = (float)pAVar73;
                                              __this_29.m_Normal.y = (float)pPVar23;
                                              __this_29.m_FaceID = (int)pTVar76;
                                              __this_29.m_Distance = (float)pPVar38;
                                              __this_29.m_UV.x = (float)pAVar78;
                                              __this_29.m_UV.y = (float)pTVar79;
                                              __this_29.m_Collider =
                                                   (UnityEngine_Collider *)in_stack_fffffd40;
                                              __this_29.m_Point.y = (float)unaff_r11;
                                              __this_29.m_Point.x = (float)&pWStack_1d8;
                                              __this_29.m_Point.z =
                                                   (float)(int)((ulonglong)uVar48 << 0x20);
                                              __this_29.m_Normal.x =
                                                   (float)(int)(((ulonglong)uVar48 << 0x20) >> 0x20)
                                              ;
                                              UnityEngine.RaycastHit::get_point
                                                        (__this_29,in_stack_fffffd44);
                                              pWStack_298 = pWStack_1d8;
                                              pTStack_2a4 = pTStack_1d4;
                                              pMStack_2a8 = pMStack_1d0;
                                              uVar14 = extraout_r2_09;
                                              uVar46 = extraout_r3_13;
                                            }
                                          }
                                          else {
                                            if ((Player *)unaff_r10->enemyTransform <= unaff_r8) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                              uVar14 = extraout_r2_03;
                                              uVar46 = extraout_r3_05;
                                            }
                                            __this_17.m_Normal.z = (float)pAVar73;
                                            __this_17.m_Normal.y = (float)pPVar23;
                                            __this_17.m_FaceID = (int)pTVar76;
                                            __this_17.m_Distance = (float)pPVar38;
                                            __this_17.m_UV.x = (float)pAVar78;
                                            __this_17.m_UV.y = (float)pTVar79;
                                            __this_17.m_Collider =
                                                 (UnityEngine_Collider *)in_stack_fffffd40;
                                            __this_17.m_Point.y = 0.0;
                                            __this_17.m_Point.x = (float)unaff_r11;
                                            __this_17.m_Normal.x = (float)uVar46;
                                            __this_17.m_Point.z = (float)uVar14;
                                            pUVar24 = UnityEngine.RaycastHit::get_collider
                                                                (__this_17,in_stack_fffffd44);
                                            if (pUVar24 == (UnityEngine_Collider *)0x0)
                                            goto LAB_000cedd6;
                                            pUVar20 = UnityEngine.Component::get_gameObject
                                                                ((UnityEngine_Component *)pUVar24,
                                                                 (void *)0x0);
                                            if (pUVar20 == (UnityEngine_GameObject *)0x0)
                                            goto LAB_000cedd6;
                                            unaff_r5 = (Player *)
                                                       UnityEngine.GameObject::get_layer
                                                                 (pUVar20,(void *)0x0);
                                            iVar22 = *(int *)puVar8;
                                            uVar14 = extraout_r2_04;
                                            uVar46 = extraout_r3_06;
                                            if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                               (*(int *)(iVar22 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                              iVar22 = *(int *)puVar8;
                                              uVar14 = extraout_r2_05;
                                              uVar46 = extraout_r3_07;
                                            }
                                            if (unaff_r5 ==
                                                *(Player **)(*(int *)(iVar22 + 0x50) + 0x10))
                                            goto LAB_000ce4ca;
                                          }
                                          unaff_r11 = (Enemy *)&unaff_r11->patrolTarget;
                                          unaff_r8 = (Player *)((int)&unaff_r8->klass + 1);
                                        }
                                        pPVar38 = (Player *)
                                                  UnityEngine.Resources::Load
                                                            ((void *)0x0,
                                                             *(System_String **)PTR_DAT_0127d400,
                                                             (void *)0x0);
                                        unaff_r8 = (Player *)0x0;
                                        if ((pPVar38 != (Player *)0x0) &&
                                           (pPVar38->klass == *(void **)puVar5)) {
                                          unaff_r8 = pPVar38;
                                        }
                                        pEVar44 = (Enemy *)__this;
                                        if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                          unaff_r11 = (Enemy *)0x0;
                                          UnityEngine.Transform::get_position
                                                    ((UnityEngine_Transform *)(auStack_1f0 + 0xc),
                                                     __this->gunfire);
                                          pEVar44 = (Enemy *)__this;
                                          pPVar21 = (Player *)__this;
                                          if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                            UVar55 = UnityEngine.Transform::get_position
                                                               ((UnityEngine_Transform *)auStack_1f0
                                                                ,__this->gunfire);
                                            b_04.y = (float)extraout_s4_05;
                                            b_04.x = (float)extraout_s3_06;
                                            b_04.z = extraout_s5_05;
                                            UVar55 = UnityEngine.Vector3::op_Subtraction
                                                               (auStack_1fc,UVar55,b_04,(void *)0x0)
                                            ;
                                            UVar56 = UnityEngine.Quaternion::LookRotation
                                                               (&UStack_218.
                                                                 m_UnityRuntimeReferenceData.
                                                                 cachedPtr,UVar55,(void *)0x0);
                                            pTVar79 = (Timer *)0x0;
                                            rotation_00.x = UVar56.w;
                                            rotation_00.y = (float)extraout_s4_06;
                                            rotation_00.w = (float)extraout_s6_00;
                                            rotation_00.z = (float)extraout_s5_06;
                                            pPVar38 = pPStack_204;
                                            pEVar75 = pEStack_200;
                                            pUVar19 = UnityEngine.Object::Instantiate
                                                                ((void *)0x0,
                                                                 (UnityEngine_Object *)unaff_r8,
                                                                 UVar56._0_12_,rotation_00,
                                                                 (void *)auStack_1f0._12_4_);
                                            pEVar44 = pEStack_200;
                                            unaff_r5 = pPStack_204;
                                            if (pUVar19 != (UnityEngine_Object *)0x0) {
                                              pEVar44 = pEStack_200;
                                              if (pUVar19->klass == *(void **)puVar5) {
                                                pEVar44 = pEStack_200;
                                                if (pUVar19 != (UnityEngine_Object *)0x0) {
                                                  unaff_r5 = (Player *)
                                                             UnityEngine.GameObject::
                                                             GetComponent<SpriteRenderer>
                                                                       ((UnityEngine_GameObject *)
                                                                        pUVar19,*(void **)
                                                  PTR_DAT_0127d260);
                                                  pEVar44 = pEStack_200;
                                                  unaff_r11 = (Enemy *)__this;
                                                  if (__this->gunfire !=
                                                      (UnityEngine_Transform *)0x0) {
                                                    UnityEngine.Transform::get_position
                                                              (&UStack_218,__this->gunfire);
                                                    pEVar44 = pEStack_200;
                                                    if (unaff_r5 != (Player *)0x0) {
                                                      pPVar50 = (Player *)0x0;
                                                      *(int *)&unaff_r5->seatID =
                                                           UStack_218.m_UnityRuntimeReferenceData.
                                                           instanceID;
                                                      unaff_r5->cc = UStack_218.klass;
                                                      unaff_r5->userID = (int)UStack_218.monitor;
                                                      unaff_r5->weapon = pWStack_298;
                                                      unaff_r5->weaponList = pTStack_2a4;
                                                      unaff_r5->lastUpdateNearestPointTimer =
                                                           (Timer *)pMStack_2a8;
                                                      puVar10 = PTR_DAT_0127d530;
                                                      puVar9 = PTR_DAT_0127cf98;
                                                      puVar7 = PTR_DAT_0127cac4;
                                                      pEVar44 = pEStack_200;
                                                      unaff_r5 = pPVar77;
                                                      pPVar23 = pPStack_1dc;
                                                      pMVar74 = UStack_218.
                                                                m_UnityRuntimeReferenceData.
                                                                cachedPtr;
                                                      pTVar76 = pTStack_208;
                                                      do {
                                                        if ((int)unaff_r10->enemyTransform <=
                                                            (int)pPVar50) {
LAB_000cedae:
                                                          __this->attacked = false;
                                                          UnityEngine.Time::get_time
                                                                    ((void *)0x0,(void *)0x0);
                                                          __this->lastAttackTime = extraout_r0_02;
                                                          Weapon::SetLastAttackTimeShared
                                                                    ((Weapon *)__this,(void *)0x0);
                                                          return;
                                                        }
                                                        UnityEngine.Vector3::get_zero
                                                                  (auStack_224,(void *)0x0);
                                                        uVar14 = extraout_r2_10;
                                                        uVar46 = extraout_r3_14;
                                                        if ((Player *)unaff_r10->enemyTransform <=
                                                            pPVar50) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                          uVar14 = extraout_r2_11;
                                                          uVar46 = extraout_r3_15;
                                                        }
                                                        __this_05.m_Normal.z = (float)pMVar74;
                                                        __this_05.m_Normal.y = (float)pPVar23;
                                                        __this_05.m_FaceID = (int)pTVar76;
                                                        __this_05.m_Distance = (float)pPVar38;
                                                        __this_05.m_UV.x = (float)pEVar75;
                                                        __this_05.m_UV.y = (float)pTVar79;
                                                        __this_05.m_Collider =
                                                             (UnityEngine_Collider *)
                                                             in_stack_fffffd40;
                                                        __this_05.m_Point.y = 0.0;
                                                        __this_05.m_Point.x = (float)unaff_r5;
                                                        __this_05.m_Normal.x = (float)uVar46;
                                                        __this_05.m_Point.z = (float)uVar14;
                                                        UnityEngine.RaycastHit::get_distance
                                                                  (__this_05,pPVar77);
                                                        if ((float)(Player *)unaff_d8 <
                                                            extraout_r0_01) goto LAB_000ce66c;
                                                        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1)
                                                             != 0) &&
                                                           (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                        }
                                                        pGVar17 = GameApp::GetInstance
                                                                            ((void *)0x0,(void *)0x0
                                                                            );
                                                        unaff_r8 = pPVar50;
                                                        unaff_r11 = (Enemy *)__this;
                                                        if (pGVar17 == (GameApp *)0x0) break;
                                                        pGVar30 = GameApp::GetGameMode
                                                                            (pGVar17,(void *)0x0);
                                                        if (pGVar30 == (GameMode *)0x0) break;
                                                        bVar11 = GameMode::IsVSMode(pGVar30,(void *)
                                                  0x0);
                                                  uVar14 = extraout_r2_12;
                                                  uVar46 = extraout_r3_16;
                                                  if (bVar11) {
                                                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar17 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pGVar17 == (GameApp *)0x0) break;
                                                    pGVar30 = GameApp::GetGameMode
                                                                        (pGVar17,(void *)0x0);
                                                    if (pGVar30 == (GameMode *)0x0) break;
                                                    bVar11 = GameMode::IsTeamMode
                                                                       (pGVar30,(void *)0x0);
                                                    uVar14 = extraout_r2_13;
                                                    uVar46 = extraout_r3_17;
                                                    if (!bVar11) goto LAB_000ce7dc;
                                                    if ((Player *)unaff_r10->enemyTransform <=
                                                        pPVar50) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar14 = extraout_r2_14;
                                                      uVar46 = extraout_r3_18;
                                                    }
                                                    __this_06.m_Normal.z = (float)pMVar74;
                                                    __this_06.m_Normal.y = (float)pPVar23;
                                                    __this_06.m_FaceID = (int)pTVar76;
                                                    __this_06.m_Distance = (float)pPVar38;
                                                    __this_06.m_UV.x = (float)pEVar75;
                                                    __this_06.m_UV.y = (float)pTVar79;
                                                    __this_06.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffd40;
                                                    __this_06.m_Point.y = 0.0;
                                                    __this_06.m_Point.x = (float)unaff_r5;
                                                    __this_06.m_Normal.x = (float)uVar46;
                                                    __this_06.m_Point.z = (float)uVar14;
                                                    pUVar24 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_06,pPVar77);
                                                    if (pUVar24 == (UnityEngine_Collider *)0x0)
                                                    break;
                                                    pUVar20 = UnityEngine.Component::get_gameObject
                                                                        ((UnityEngine_Component *)
                                                                         pUVar24,(void *)0x0);
                                                    if (pUVar20 == (UnityEngine_GameObject *)0x0)
                                                    break;
                                                    pEVar44 = (Enemy *)UnityEngine.GameObject::
                                                                       get_layer(pUVar20,(void *)0x0
                                                                                );
                                                    iVar22 = *(int *)puVar8;
                                                    uVar14 = extraout_r2_15;
                                                    uVar46 = extraout_r3_19;
                                                    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar22 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar22 = *(int *)puVar8;
                                                      uVar14 = extraout_r2_16;
                                                      uVar46 = extraout_r3_20;
                                                    }
                                                    if (pEVar44 !=
                                                        *(Enemy **)(*(int *)(iVar22 + 0x50) + 0x24))
                                                    goto LAB_000ce7dc;
                                                    if ((Player *)unaff_r10->enemyTransform <=
                                                        pPVar50) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar14 = extraout_r2_17;
                                                      uVar46 = extraout_r3_21;
                                                    }
                                                    __this_07.m_Normal.z = (float)pMVar74;
                                                    __this_07.m_Normal.y = (float)pPVar23;
                                                    __this_07.m_FaceID = (int)pTVar76;
                                                    __this_07.m_Distance = (float)pPVar38;
                                                    __this_07.m_UV.x = (float)pEVar75;
                                                    __this_07.m_UV.y = (float)pTVar79;
                                                    __this_07.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffd40;
                                                    __this_07.m_Point.y = 0.0;
                                                    __this_07.m_Point.x = (float)unaff_r5;
                                                    __this_07.m_Normal.x = (float)uVar46;
                                                    __this_07.m_Point.z = (float)uVar14;
                                                    pUVar24 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_07,pPVar77);
                                                    if (pUVar24 == (UnityEngine_Collider *)0x0)
                                                    break;
                                                    pUVar20 = UnityEngine.Component::get_gameObject
                                                                        ((UnityEngine_Component *)
                                                                         pUVar24,(void *)0x0);
                                                    if (pUVar20 == (UnityEngine_GameObject *)0x0)
                                                    break;
                                                    pSVar25 = UnityEngine.Object::get_name
                                                                        ((UnityEngine_Object *)
                                                                         pUVar20,(void *)0x0);
                                                    iVar22 = System.Int32::Parse((void *)0x0,pSVar25
                                                                                 ,(void *)0x0);
                                                    if (__this->gameWorld == (GameWorld *)0x0)
                                                    break;
                                                    __this_32 = GameWorld::GetRemotePlayerByUserID
                                                                          (__this->gameWorld,iVar22,
                                                                           (void *)0x0);
                                                    if (__this_32 != (RemotePlayer *)0x0) {
                                                      bVar11 = Player::IsSameTeam((Player *)
                                                                                  __this_32,
                                                                                  __this->player,
                                                                                  (void *)0x0);
                                                      uVar14 = extraout_r2_18;
                                                      uVar46 = extraout_r3_22;
                                                      if (!bVar11) goto LAB_000ce7dc;
                                                    }
                                                  }
                                                  else {
LAB_000ce7dc:
                                                    if ((Player *)unaff_r10->enemyTransform <=
                                                        pPVar50) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar14 = extraout_r2_19;
                                                      uVar46 = extraout_r3_23;
                                                    }
                                                    __this_08.m_Normal.z = (float)pMVar74;
                                                    __this_08.m_Normal.y = (float)pPVar23;
                                                    __this_08.m_FaceID = (int)pTVar76;
                                                    __this_08.m_Distance = (float)pPVar38;
                                                    __this_08.m_UV.x = (float)pEVar75;
                                                    __this_08.m_UV.y = (float)pTVar79;
                                                    __this_08.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffd40;
                                                    __this_08.m_Point.y = 0.0;
                                                    __this_08.m_Point.x = (float)unaff_r5;
                                                    __this_08.m_Normal.x = (float)uVar46;
                                                    __this_08.m_Point.z = (float)uVar14;
                                                    pUVar24 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_08,pPVar77);
                                                    pEVar44 = (Enemy *)puVar8;
                                                    if (pUVar24 == (UnityEngine_Collider *)0x0)
                                                    break;
                                                    pUVar20 = UnityEngine.Component::get_gameObject
                                                                        ((UnityEngine_Component *)
                                                                         pUVar24,(void *)0x0);
                                                    pPVar21 = (Player *)__this;
                                                    if (pUVar20 == (UnityEngine_GameObject *)0x0)
                                                    break;
                                                    unaff_r11 = (Enemy *)UnityEngine.GameObject::
                                                                         get_layer(pUVar20,(void *)
                                                  0x0);
                                                  iVar22 = *(int *)puVar8;
                                                  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar22 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar22 = *(int *)puVar8;
                                                  }
                                                  if ((UnityEngine_Component *)__this->gunfire ==
                                                      (UnityEngine_Component *)0x0) break;
                                                  pEVar44 = *(Enemy **)
                                                             (*(int *)(iVar22 + 0x50) + 0xc);
                                                  method_01 = (Player *)
                                                              UnityEngine.Component::get_transform
                                                                        ((UnityEngine_Component *)
                                                                         __this->gunfire,(void *)0x0
                                                                        );
                                                  if (unaff_r11 == pEVar44) {
                                                    uVar14 = extraout_r2_20;
                                                    uVar48 = extraout_r3_24;
                                                    if ((Player *)unaff_r10->enemyTransform <=
                                                        pPVar50) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar14 = extraout_r2_21;
                                                      uVar48 = extraout_r3_25;
                                                    }
                                                    __this_10.m_Normal.z = (float)pMVar74;
                                                    __this_10.m_Normal.y = (float)pPVar23;
                                                    __this_10.m_FaceID = (int)pTVar76;
                                                    __this_10.m_Distance = (float)pPVar38;
                                                    __this_10.m_UV.x = (float)pEVar75;
                                                    __this_10.m_UV.y = (float)pTVar79;
                                                    __this_10.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffd40;
                                                    __this_10.m_Point.y = 0.0;
                                                    __this_10.m_Point.x = (float)unaff_r5;
                                                    __this_10.m_Normal.x = (float)uVar48;
                                                    __this_10.m_Point.z = (float)uVar14;
                                                    pUVar24 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_10,pPVar77);
                                                    unaff_r11 = (Enemy *)__this;
                                                    if (pUVar24 == (UnityEngine_Collider *)0x0)
                                                    break;
                                                    pUVar18 = UnityEngine.Component::get_transform
                                                                        ((UnityEngine_Component *)
                                                                         pUVar24,(void *)0x0);
                                                    if (pUVar18 == (UnityEngine_Transform *)0x0)
                                                    break;
                                                    UVar55 = UnityEngine.Transform::get_position
                                                                       ((UnityEngine_Transform *)
                                                                        (auStack_23c + 0xc),pUVar18)
                                                    ;
                                                    pPVar21 = method_01;
                                                    if (method_01 == (Player *)0x0) break;
                                                    pMVar74 = (MonsterConfig *)0x0;
                                                    pPVar23 = pPStack_228;
                                                    UnityEngine.Transform::InverseTransformPoint
                                                              ((UnityEngine_Transform *)auStack_23c,
                                                               UVar55,method_01);
                                                    uVar14 = extraout_r2_22;
                                                    uVar46 = extraout_r3_26;
                                                    pTVar53 = (Timer *)auStack_23c._8_4_;
                                                  }
                                                  else {
                                                    uVar48 = extraout_r3_24;
                                                    if ((Player *)unaff_r10->enemyTransform <=
                                                        pPVar50) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar48 = extraout_r3_27;
                                                    }
                                                    __this_09.m_Normal.z = (float)pMVar74;
                                                    __this_09.m_Normal.y = (float)pPVar23;
                                                    __this_09.m_FaceID = (int)pTVar76;
                                                    __this_09.m_Distance = (float)pPVar38;
                                                    __this_09.m_UV.x = (float)pEVar75;
                                                    __this_09.m_UV.y = (float)pTVar79;
                                                    __this_09.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffd40;
                                                    __this_09.m_Point.y = (float)unaff_r5;
                                                    __this_09.m_Point.x =
                                                         (float)&UStack_254.
                                                                 m_UnityRuntimeReferenceData.
                                                                 cachedPtr;
                                                    __this_09.m_Point.z =
                                                         (float)(int)((ulonglong)uVar48 << 0x20);
                                                    __this_09.m_Normal.x =
                                                         (float)(int)(((ulonglong)uVar48 << 0x20) >>
                                                                     0x20);
                                                    UVar55 = UnityEngine.RaycastHit::get_point
                                                                       (__this_09,pPVar77);
                                                    pPVar21 = method_01;
                                                    unaff_r11 = (Enemy *)__this;
                                                    if (method_01 == (Player *)0x0) break;
                                                    pMVar74 = (MonsterConfig *)0x0;
                                                    pPVar23 = pPStack_240;
                                                    UnityEngine.Transform::InverseTransformPoint
                                                              (&UStack_254,UVar55,method_01);
                                                    uVar14 = extraout_r2_23;
                                                    uVar46 = extraout_r3_28;
                                                    pTVar53 = (Timer *)UStack_254.
                                                                       m_UnityRuntimeReferenceData.
                                                                       instanceID;
                                                  }
                                                  pPVar21 = method_01;
                                                  if (0.0 < (float)pTVar53) {
                                                    if ((Player *)unaff_r10->enemyTransform <=
                                                        pPVar50) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar14 = extraout_r2_24;
                                                      uVar46 = extraout_r3_29;
                                                    }
                                                    pUStack_74 = unaff_r5->klass;
                                                    pUStack_70 = unaff_r5->monitor;
                                                    pUStack_6c = (UnityEngine_Animation *)
                                                                 unaff_r5->playerObj;
                                                    pPStack_68 = (Player *)unaff_r5->playerTransform
                                                    ;
                                                    lStack_64 = *(longlong *)&unaff_r5->cc;
                                                    uVar70 = unaff_r5->weaponList;
                                                    UStack_50.x = (float)unaff_r5->
                                                                         lastUpdateNearestPointTimer
                                                    ;
                                                    UStack_50.y = (float)unaff_r5->userState;
                                                    pUStack_5c = (UnityEngine_Animation *)
                                                                 *(undefined8 *)&unaff_r5->seatID;
                                                    pPStack_58 = (Player *)
                                                                 ((ulonglong)
                                                                  *(undefined8 *)&unaff_r5->seatID
                                                                 >> 0x20);
                                                    __this_11.m_Normal.z = (float)pMVar74;
                                                    __this_11.m_Normal.y = (float)pPVar23;
                                                    __this_11.m_FaceID = (int)pTVar76;
                                                    __this_11.m_Distance = (float)pPVar38;
                                                    __this_11.m_UV.x = (float)pEVar75;
                                                    __this_11.m_UV.y = (float)pTVar79;
                                                    __this_11.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffd40;
                                                    __this_11.m_Point.y = 0.0;
                                                    __this_11.m_Point.x = (float)&pUStack_74;
                                                    __this_11.m_Normal.x = (float)uVar46;
                                                    __this_11.m_Point.z = (float)uVar14;
                                                    pUStack_54 = (UnityEngine_Animation *)uVar70;
                                                    pUVar24 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_11,pPVar77);
                                                    bVar11 = UnityEngine.Object::op_Inequality
                                                                       ((void *)0x0,
                                                                        (UnityEngine_Object *)
                                                                        pUVar24,(UnityEngine_Object
                                                                                 *)0x0,(void *)0x0);
                                                    if (bVar11) {
                                                      pUVar32 = UnityEngine.Resources::Load
                                                                          ((void *)0x0,
                                                                           *(System_String **)
                                                                            puVar10,(void *)0x0);
                                                      pUVar19 = (UnityEngine_Object *)0x0;
                                                      if (pUVar32 != (UnityEngine_Object *)0x0) {
                                                        if (pUVar32->klass != *(void **)puVar5) {
                                                          pUVar32 = (UnityEngine_Object *)0x0;
                                                        }
                                                        pUVar19 = pUVar32;
                                                      }
                                                      __this_12.m_Normal.z = (float)pMVar74;
                                                      __this_12.m_Normal.y = (float)pPVar23;
                                                      __this_12.m_FaceID = (int)pTVar76;
                                                      __this_12.m_Distance = (float)pPVar38;
                                                      __this_12.m_UV.x = (float)pEVar75;
                                                      __this_12.m_UV.y = (float)pTVar79;
                                                      __this_12.m_Collider =
                                                           (UnityEngine_Collider *)in_stack_fffffd40
                                                      ;
                                                      __this_12.m_Point.y = (float)&pUStack_74;
                                                      __this_12.m_Point.x = (float)apvStack_260;
                                                      __this_12.m_Point.z =
                                                           (float)(int)((ulonglong)extraout_r3_30 <<
                                                                       0x20);
                                                      __this_12.m_Normal.x =
                                                           (float)(int)(((ulonglong)extraout_r3_30
                                                                        << 0x20) >> 0x20);
                                                      UnityEngine.RaycastHit::get_point
                                                                (__this_12,pPVar77);
                                                      UVar56 = UnityEngine.Quaternion::get_identity
                                                                         (&pMStack_270,(void *)0x0);
                                                      pTVar79 = (Timer *)0x0;
                                                      rotation_01.x = UVar56.w;
                                                      rotation_01.y = (float)extraout_s4_07;
                                                      rotation_01.w = (float)extraout_s6_01;
                                                      rotation_01.z = (float)extraout_s5_07;
                                                      pPVar23 = pPStack_258;
                                                      pMVar74 = pMStack_270;
                                                      pTVar76 = pTStack_26c;
                                                      pPVar38 = pPStack_268;
                                                      pEVar75 = pEStack_264;
                                                      UnityEngine.Object::Instantiate
                                                                ((void *)0x0,pUVar19,UVar56._0_12_,
                                                                 rotation_01,apvStack_260[0]);
                                                      __this_13.m_Normal.z = (float)pMVar74;
                                                      __this_13.m_Normal.y = (float)pPVar23;
                                                      __this_13.m_FaceID = (int)pTVar76;
                                                      __this_13.m_Distance = (float)pPVar38;
                                                      __this_13.m_UV.x = (float)pEVar75;
                                                      __this_13.m_UV.y = (float)pTVar79;
                                                      __this_13.m_Collider =
                                                           (UnityEngine_Collider *)in_stack_fffffd40
                                                      ;
                                                      __this_13.m_Point.y = 0.0;
                                                      __this_13.m_Point.x = (float)&pUStack_74;
                                                      __this_13.m_Normal.x = (float)extraout_r3_31;
                                                      __this_13.m_Point.z = (float)extraout_r2_25;
                                                      pEVar44 = (Enemy *)UnityEngine.RaycastHit::
                                                                         get_collider(__this_13,
                                                                                      pPVar77);
                                                      if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) !=
                                                           0) && (*(int *)(*(int *)puVar7 + 0x60) ==
                                                                  0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pPVar21 = (Player *)
                                                                Enemy::GetEnemyByCollider
                                                                          ((void *)0x0,
                                                                           (UnityEngine_Collider *)
                                                                           pEVar44,(void *)0x0);
                                                      unaff_r8 = unaff_r5;
                                                      unaff_r11 = (Enemy *)__this;
                                                      if (pPVar21 == (Player *)0x0) break;
                                                      pSVar25 = UnityEngine.Object::get_name
                                                                          ((UnityEngine_Object *)
                                                                           pPVar21,(void *)0x0);
                                                      unaff_r8 = pPVar50;
                                                      if (pSVar25 == (System_String *)0x0) break;
                                                      bVar11 = System.String::StartsWith
                                                                         (pSVar25,*(System_String **
                                                                                   )puVar9,
                                                                          (void *)0x0);
                                                      if (bVar11) {
                                                        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1)
                                                             != 0) &&
                                                           (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                        }
                                                        pGVar17 = GameApp::GetInstance
                                                                            ((void *)0x0,(void *)0x0
                                                                            );
                                                        if (pGVar17 == (GameApp *)0x0) break;
                                                        pGVar33 = GameApp::GetGameWorld
                                                                            (pGVar17,(void *)0x0);
                                                        pSVar25 = UnityEngine.Object::get_name
                                                                            ((UnityEngine_Object *)
                                                                             pPVar21,(void *)0x0);
                                                        pEVar44 = (Enemy *)0x0;
                                                        if (pGVar33 == (GameWorld *)0x0) break;
                                                        pEVar44 = GameWorld::GetEnemyByID
                                                                            (pGVar33,pSVar25,
                                                                             (void *)0x0);
                                                        pPVar21 = unaff_r5;
                                                        if (pEVar44 == (Enemy *)0x0) break;
                                                        pEVar35 = Enemy::GetState(pEVar44,(void *)
                                                  0x0);
                                                  iVar22 = *(int *)puVar7;
                                                  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar22 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar22 = *(int *)puVar7;
                                                  }
                                                  if (pEVar35 !=
                                                      *(EnemyState **)
                                                       (*(int *)(iVar22 + 0x50) + 0x14)) {
                                                    if (pPVar16 == (Player *)0x0) break;
                                                    func_0x00e97d5c(&pUStack_30,8);
                                                    iVar22 = (*uStack_2c->klass)(pUStack_30,pEVar44)
                                                    ;
                                                    if (iVar22 == 0) {
                                                                                                            
                                                  System.Collections.Generic.HashSet<PenerateHitInfo>
                                                  ::Add(pPVar16,(PenerateHitInfo *)pEVar44,
                                                        *(void **)PTR_DAT_0127d268);
                                                  pDVar29 = (DamageProperty *)
                                                            func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127ca9c);
                                                  DamageProperty::_ctor(pDVar29,(void *)0x0);
                                                  __this_14.m_Direction.z = (float)pMVar74;
                                                  __this_14.m_Direction.y = (float)pPVar23;
                                                  __this_14.m_Origin.y = (float)&UStack_50.z;
                                                  __this_14.m_Origin.x = (float)auStack_27c;
                                                  __this_14.m_Origin.z =
                                                       (float)(int)((ulonglong)extraout_r3_32 <<
                                                                   0x20);
                                                  __this_14.m_Direction.x =
                                                       (float)(int)(((ulonglong)extraout_r3_32 <<
                                                                    0x20) >> 0x20);
                                                  UVar55 = UnityEngine.Ray::get_direction
                                                                     (__this_14,pTVar76);
                                                  pAVar78 = (AStarPathFinding *)0x40000000;
                                                  pTVar76 = (Timer *)0x0;
                                                  auVar61._0_12_ =
                                                       UnityEngine.Vector3::op_Multiply
                                                                 (&UStack_288,UVar55,d_01,
                                                                  (void *)0x0);
                                                  auVar61._12_4_ = extraout_s3_07;
                                                  unaff_r5 = (Player *)0x0;
                                                  pPVar21 = (Player *)__this;
                                                  unaff_r8 = (Player *)0x0;
                                                  if (pDVar29 == (DamageProperty *)0x0) break;
                                                  (pDVar29->hitForce).z = (float)pTStack_280;
                                                  (pDVar29->hitForce).x = UStack_288.x;
                                                  (pDVar29->hitForce).y = UStack_288.y;
                                                  auVar62._4_12_ = auVar61._4_12_;
                                                  auVar62._0_4_ = __this->damage;
                                                  uVar69 = FPToFixed(auVar62._0_8_,0,0,3,0x20);
                                                  pDVar29->damage = (int)uVar69;
                                                  iVar22 = UnityEngine.Random::Range
                                                                     ((void *)0x0,0,100,(void *)0x0)
                                                  ;
                                                  func_0x00e97d5c(&pUStack_30,6,__this);
                                                  iVar36 = (*uStack_2c->klass)(pUStack_30);
                                                  pDVar29->wType = iVar36;
                                                  __this_15.m_Normal.z = (float)pAVar78;
                                                  __this_15.m_Normal.y = (float)pPStack_274;
                                                  __this_15.m_FaceID = (int)pTVar76;
                                                  __this_15.m_Distance = (float)pPVar38;
                                                  __this_15.m_UV.x = (float)pEVar75;
                                                  __this_15.m_UV.y = (float)pTVar79;
                                                  __this_15.m_Collider =
                                                       (UnityEngine_Collider *)in_stack_fffffd40;
                                                  __this_15.m_Point.y = (float)&pUStack_74;
                                                  __this_15.m_Point.x = (float)&UStack_294;
                                                  __this_15.m_Point.z =
                                                       (float)(int)((ulonglong)extraout_r3_33 <<
                                                                   0x20);
                                                  __this_15.m_Normal.x =
                                                       (float)(int)(((ulonglong)extraout_r3_33 <<
                                                                    0x20) >> 0x20);
                                                  UnityEngine.RaycastHit::get_point
                                                            (__this_15,pPVar77);
                                                  (pDVar29->hitpoint).z = UStack_294.z;
                                                  (pDVar29->hitpoint).x = UStack_294.x;
                                                  (pDVar29->hitpoint).y = UStack_294.y;
                                                  pDVar29->criticalAttack = iVar22 < 0x28;
                                                  pDVar29->isLocal = true;
                                                  Enemy::HitEnemy(pEVar44,pDVar29,(void *)0x0);
                                                  ReflectionAttackEnemy(__this,pEVar44,method_03);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pEVar44 = (Enemy *)UnityEngine.GameObject::
                                                                       get_layer((
                                                  UnityEngine_GameObject *)pPVar21,(void *)0x0);
                                                  iVar22 = *(int *)puVar8;
                                                  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar22 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar22 = *(int *)puVar8;
                                                  }
                                                  if (pEVar44 ==
                                                      *(Enemy **)(*(int *)(iVar22 + 0x50) + 0x24)) {
                                                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar17 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pGVar17 == (GameApp *)0x0) break;
                                                    pGVar30 = GameApp::GetGameMode
                                                                        (pGVar17,(void *)0x0);
                                                    if (pGVar30 == (GameMode *)0x0) break;
                                                    bVar11 = GameMode::IsVSMode(pGVar30,(void *)0x0)
                                                    ;
                                                    if (bVar11) {
                                                      fVar52 = __this->damage;
                                                      pSVar25 = UnityEngine.Object::get_name
                                                                          ((UnityEngine_Object *)
                                                                           pPVar21,(void *)0x0);
                                                      unaff_r8 = (Player *)
                                                                 System.Int32::Parse((void *)0x0,
                                                                                     pSVar25,(void *
                                                  )0x0);
                                                  func_0x00e97d5c(&pUStack_30,6,__this);
                                                  unaff_r5 = (Player *)
                                                             (*uStack_2c->klass)(pUStack_30);
                                                  unaff_d8 = FPToFixed(CONCAT44(SUB84(unaff_d8,4),
                                                                                fVar52),0,0,3,0x20);
                                                  pEVar44 = (Enemy *)func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                            
                                                  PTR_DAT_0127cc34);
                                                  unaff_r10 = (Enemy *)((uint)unaff_r5 & 0xff);
                                                  PlayerHitPlayerRequest::_ctor
                                                            ((PlayerHitPlayerRequest *)pEVar44,
                                                             (short)unaff_d8,(int)unaff_r8,true,
                                                             SUB41(unaff_r5,0),(void *)0x0);
                                                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0)
                                                     && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar17 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  if (pGVar17 == (GameApp *)0x0) break;
                                                  pNVar31 = GameApp::GetNetworkManager
                                                                      (pGVar17,(void *)0x0);
                                                  if (pNVar31 == (NetworkManager *)0x0) break;
                                                  NetworkManager::SendRequest
                                                            (pNVar31,pEVar44,(void *)0x0);
                                                  pGVar17 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  if (pGVar17 == (GameApp *)0x0) break;
                                                  pGVar33 = GameApp::GetGameWorld
                                                                      (pGVar17,(void *)0x0);
                                                  pSVar25 = UnityEngine.Object::get_name
                                                                      ((UnityEngine_Object *)pPVar21
                                                                       ,(void *)0x0);
                                                  iVar22 = System.Int32::Parse((void *)0x0,pSVar25,
                                                                               (void *)0x0);
                                                  pEVar44 = (Enemy *)0x0;
                                                  if (pGVar33 == (GameWorld *)0x0) break;
                                                  pPVar21 = GameWorld::GetPlayerByUserID
                                                                      (pGVar33,iVar22,(void *)0x0);
                                                  ReflectionAttack(__this,pPVar21,method_04);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  else {
                                                    pEVar44 = (Enemy *)UnityEngine.GameObject::
                                                                       get_layer((
                                                  UnityEngine_GameObject *)pPVar21,(void *)0x0);
                                                  iVar22 = *(int *)puVar8;
                                                  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar22 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar22 = *(int *)puVar8;
                                                  }
                                                  if (pEVar44 ==
                                                      *(Enemy **)(*(int *)(iVar22 + 0x50) + 0x40)) {
                                                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar17 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pGVar17 == (GameApp *)0x0) break;
                                                    pGVar30 = GameApp::GetGameMode
                                                                        (pGVar17,(void *)0x0);
                                                    if (pGVar30 == (GameMode *)0x0) break;
                                                    iVar22 = GameMode::get_ModePlay
                                                                       (pGVar30,(void *)0x0);
                                                    if (iVar22 == 9) {
                                                      pSVar25 = UnityEngine.Object::get_name
                                                                          ((UnityEngine_Object *)
                                                                           pPVar21,(void *)0x0);
                                                      unaff_r5 = (Player *)
                                                                 CMIGift::GetIdByName
                                                                           ((void *)0x0,pSVar25,
                                                                            (void *)0x0);
                                                      fVar52 = __this->damage;
                                                      func_0x00e97d5c(&pUStack_30,6,__this);
                                                      pPVar21 = (Player *)
                                                                (*uStack_2c->klass)(pUStack_30);
                                                      unaff_d8 = FPToFixed(CONCAT44(SUB84(unaff_d8,4
                                                                                         ),fVar52),0
                                                                           ,0,3,0x20);
                                                      pEVar44 = (Enemy *)func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127d374);
                                                  unaff_r10 = (Enemy *)((uint)pPVar21 & 0xff);
                                                  PlayerHitItemRequest::_ctor
                                                            ((PlayerHitItemRequest *)pEVar44,
                                                             (short)unaff_d8,(int)unaff_r5,false,
                                                             SUB41(pPVar21,0),(void *)0x0);
                                                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0)
                                                     && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar17 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  unaff_r8 = (Player *)__this;
                                                  unaff_r11 = (Enemy *)0x0;
                                                  if (pGVar17 == (GameApp *)0x0) break;
                                                  pNVar31 = GameApp::GetNetworkManager
                                                                      (pGVar17,(void *)0x0);
                                                  unaff_r11 = (Enemy *)__this;
                                                  if (pNVar31 == (NetworkManager *)0x0) break;
                                                  NetworkManager::SendRequest
                                                            (pNVar31,pEVar44,(void *)0x0);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
LAB_000ce66c:
                                                  unaff_r5 = (Player *)&unaff_r5->speed;
                                                  pPVar50 = (Player *)((int)&pPVar50->klass + 1);
                                                  } while( true );
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000cedd6:
  uVar69 = func_0x00e899f0();
  pEVar75 = (Enemy *)((ulonglong)uVar69 >> 0x20);
  pGStack_2dc = (GameWorld *)0xceddb;
  pvVar45 = extraout_r2_26;
  pPStack_2f8 = unaff_r8;
  pEStack_2f4 = unaff_r10;
  pEStack_2f0 = unaff_r11;
  pEStack_2ec = pEVar44;
  pPStack_2e8 = unaff_r5;
  pPStack_2e4 = pPVar21;
  fStack_2e0 = (float)((int)register0x00000054 + -8);
  if (cRam0141cb18 == '\0') {
    uVar14 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar14;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uVar14 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x4a1);
    *(undefined4 *)PTR_DAT_0127d37c = uVar14;
    uVar14 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar14;
    uVar14 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar14;
    uVar14 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar14;
    cRam0141cb18 = '\x01';
    pvVar45 = extraout_r2_27;
  }
  pGStack_30c = *(GameWorld **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_308 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_304 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_310 = (UnityEngine_Transform *)0x0;
  pTStack_2fc = (Timer *)0x0;
  uStack_31c._0_4_ = 0.0;
  uStack_31c._4_4_ = 0.0;
  pvStack_300 = (void *)0x0;
  pPStack_314 = (Player *)0x0;
  pEVar44 = GetNearestAimEnemy((ReflectionSniper *)0x0,pEVar75,pvVar45);
  if (pEVar44 == (Enemy *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    pUStack_310 = (UnityEngine_Transform *)0x0;
  }
  else {
    _memset(&pUStack_310,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  __this_38 = (ReflectionEnemyRequest *)0x0;
  Enemy::GetPosition((Enemy *)auStack_328,pEVar44);
  pEVar28 = pEVar44;
  uVar2 = uVar69;
  if (pEVar75 != (Enemy *)0x0) {
    UVar55 = Enemy::GetPosition((Enemy *)auStack_334,pEVar75);
    b_05.y = (float)extraout_s4_08;
    b_05.x = (float)extraout_s3_08;
    b_05.z = extraout_s5_08;
    UVar55 = UnityEngine.Vector3::op_Subtraction(&uStack_340,UVar55,b_05,(void *)0x0);
    pPStack_314 = pPStack_338;
    uStack_31c._0_4_ = (float)uStack_340;
    uStack_31c._4_4_ = uStack_340._4_4_;
    UnityEngine.Vector3::get_normalized(UVar55,&pUStack_34c);
    UVar55 = Enemy::GetPosition((Enemy *)auStack_358,pEVar75);
    UVar55 = UnityEngine.Vector3::op_Multiply(auStack_364,UVar55,d_02,(void *)0x0);
    b_06.y = (float)extraout_s4_09;
    b_06.x = (float)extraout_s3_09;
    b_06.z = extraout_s5_09;
    UVar55 = UnityEngine.Vector3::op_Addition(apTStack_370,UVar55,b_06,(void *)0x0);
    __this_18.m_Direction.z = (float)pUStack_348;
    __this_18.m_Direction.y = (float)pUStack_34c;
    __this_18.m_Origin.y = (float)apTStack_370[0];
    __this_18.m_Origin.x = (float)&pUStack_310;
    __this_18.m_Origin.z = (float)apTStack_370[1];
    __this_18.m_Direction.x = (float)apTStack_370[2];
    direction_00.y = (float)b_06.y;
    direction_00.x = (float)extraout_s3_10;
    direction_00.z = b_06.z;
    UnityEngine.Ray::_ctor(__this_18,UVar55,direction_00,pEStack_344);
    pRVar26 = (ReflectionEnemyRequest *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
    if (pRVar26 != (ReflectionEnemyRequest *)0x0) {
      if (pRVar26->klass != *(void **)PTR_DAT_0127c750) {
        pRVar26 = (ReflectionEnemyRequest *)0x0;
      }
      __this_38 = pRVar26;
    }
    unaff_r11 = (Enemy *)0x0;
    Enemy::GetPosition((Enemy *)apUStack_37c,pEVar44);
    UVar55 = Enemy::GetPosition((Enemy *)auStack_388,pEVar44);
    UVar56 = UnityEngine.Quaternion::LookRotation(auStack_398,UVar55,(void *)0x0);
    rotation_02.x = UVar56.w;
    rotation_02.y = (float)extraout_s4_10;
    rotation_02.w = (float)extraout_s6_02;
    rotation_02.z = (float)extraout_s5_10;
    pUVar19 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)__this_38,UVar56._0_12_,rotation_02,
                         apUStack_37c[0]);
    puVar6 = PTR_DAT_0127c750;
    pEVar28 = pEStack_38c;
    unaff_r10 = pEStack_344;
    uVar2 = CONCAT44(pAStack_374,pUStack_390);
    if (pUVar19 != (UnityEngine_Object *)0x0) {
      unaff_r10 = (Enemy *)puVar6;
      uVar2 = CONCAT44(pAStack_374,pUStack_390);
      if ((pUVar19->klass == *(void **)PTR_DAT_0127c750) &&
         (uVar2 = CONCAT44(pAStack_374,pUStack_390), pUVar19 != (UnityEngine_Object *)0x0)) {
        pUVar27 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pUVar19,*(void **)PTR_DAT_0127d260);
        unaff_r11 = (Enemy *)0x0;
        Enemy::GetPosition((Enemy *)auStack_3a4,pEVar75);
        UVar55 = UnityEngine.Vector3::get_up(auStack_3b0,(void *)0x0);
        __this_38 = (ReflectionEnemyRequest *)0x3f800000;
        UVar55 = UnityEngine.Vector3::op_Multiply(auStack_3bc,UVar55,d_03,(void *)0x0);
        b_07.y = (float)extraout_s4_11;
        b_07.x = (float)extraout_s3_11;
        b_07.z = extraout_s5_11;
        UnityEngine.Vector3::op_Addition(&uStack_3c8,UVar55,b_07,(void *)0x0);
        pEVar28 = (Enemy *)0x0;
        uVar2 = CONCAT44(pPStack_3b4,pGStack_3b8);
        if (pUVar27 != (UnityEngine_SpriteRenderer *)0x0) {
          pUVar27[1].m_UnityRuntimeReferenceData.instanceID = (int)pUStack_3c0;
          pUVar27[1].klass = (UnityEngine_Transform *)uStack_3c8;
          pUVar27[1].monitor = uStack_3c8._4_4_;
          Enemy::GetPosition((Enemy *)auStack_3d4,pEVar44);
          UVar55 = UnityEngine.Vector3::get_up(auStack_3e0,(void *)0x0);
          UVar55 = UnityEngine.Vector3::op_Multiply(auStack_3ec,UVar55,d_04,(void *)0x0);
          b_08.y = (float)extraout_s4_12;
          b_08.x = (float)extraout_s3_12;
          b_08.z = extraout_s5_12;
          UnityEngine.Vector3::op_Addition(&uStack_3f8,UVar55,b_08,(void *)0x0);
          pUVar27[2].monitor = pUStack_3f0;
          puVar5 = PTR_DAT_0127d530;
          *(undefined8 *)&pUVar27[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_3f8;
          pEVar28 = (Enemy *)UnityEngine.Resources::Load
                                       ((void *)0x0,*(System_String **)puVar5,(void *)0x0);
          if (pEVar28 != (Enemy *)0x0) {
            if (pEVar28->klass != *(void **)puVar6) {
              pEVar28 = (Enemy *)0x0;
            }
            unaff_r11 = pEVar28;
          }
          __this_38 = (ReflectionEnemyRequest *)0x0;
          Enemy::GetPosition((Enemy *)apvStack_404,pEVar44);
          UVar56 = UnityEngine.Quaternion::get_identity(&uStack_414,(void *)0x0);
          uVar4 = CONCAT44(pEVar75,pUStack_3fc);
          uVar3 = CONCAT44(pEVar75,pUStack_3fc);
          uVar2 = CONCAT44(uStack_40c,pUStack_3fc);
          rotation_03.x = UVar56.w;
          rotation_03.y = (float)extraout_s4_13;
          rotation_03.w = (float)extraout_s6_03;
          rotation_03.z = (float)extraout_s5_13;
          UnityEngine.Object::Instantiate
                    ((void *)0x0,(UnityEngine_Object *)unaff_r11,UVar56._0_12_,rotation_03,
                     apvStack_404[0]);
          pDVar29 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
          DamageProperty::_ctor(pDVar29,(void *)0x0);
          __this_19.m_Direction.z = (float)uStack_414;
          __this_19.m_Direction.y = (float)pUStack_3fc;
          __this_19.m_Origin.y = (float)&pUStack_310;
          __this_19.m_Origin.x = (float)auStack_420;
          __this_19.m_Origin.z = (float)(int)((ulonglong)extraout_r3_34 << 0x20);
          __this_19.m_Direction.x = (float)(int)(((ulonglong)extraout_r3_34 << 0x20) >> 0x20);
          UVar55 = UnityEngine.Ray::get_direction(__this_19,pvStack_410);
          auVar63._0_12_ = UnityEngine.Vector3::op_Multiply(&uStack_42c,UVar55,d_05,(void *)0x0);
          auVar63._12_4_ = extraout_s3_13;
          pEVar28 = (Enemy *)0x0;
          unaff_r10 = pEVar44;
          if (pDVar29 != (DamageProperty *)0x0) {
            (pDVar29->hitForce).z = fStack_424;
            (pDVar29->hitForce).x = (float)(undefined4)uStack_42c;
            (pDVar29->hitForce).y = (float)uStack_42c._4_4_;
            auVar64._4_12_ = auVar63._4_12_;
            auVar64._0_4_ = *(undefined4 *)((int)uVar69 + 0x80);
            uVar69 = FPToFixed(auVar64._0_8_,0,0,3,0x20);
            pDVar29->damage = (int)uVar69 / 2;
            iVar22 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
            pDVar29->wType = 0x29;
            pDVar29->isLocal = true;
            pDVar29->criticalAttack = iVar22 < 0x28;
            Enemy::HitEnemy(pEVar44,pDVar29,(void *)0x0);
            pEVar28 = (Enemy *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            uVar2 = uVar3;
            if (pGVar17 != (GameApp *)0x0) {
              pGVar30 = GameApp::GetGameMode(pGVar17,(void *)0x0);
              uVar2 = uVar4;
              if (pGVar30 != (GameMode *)0x0) {
                bVar11 = GameMode::IsMultiPlayer(pGVar30,(void *)0x0);
                if (!bVar11) {
                  return;
                }
                sVar12 = Enemy::get_EnemyID(pEVar75,(void *)0x0);
                iVar22 = (int)sVar12;
                sVar12 = Enemy::get_EnemyID(pEVar44,(void *)0x0);
                iVar36 = (int)sVar12;
                __this_38 = (ReflectionEnemyRequest *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d37c);
                ReflectionEnemyRequest::_ctor(__this_38,iVar22,iVar36,(void *)0x0);
                if (((*(byte *)(*(int *)pEVar28 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pEVar28 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                uVar2 = CONCAT44(iVar22,iVar36);
                if (pGVar17 != (GameApp *)0x0) {
                  pNVar31 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
                  uVar2 = CONCAT44(iVar22,iVar36);
                  if (pNVar31 != (NetworkManager *)0x0) {
                    NetworkManager::SendRequest(pNVar31,__this_38,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar69 = func_0x00e899f0();
  pPVar21 = (Player *)((ulonglong)uVar69 >> 0x20);
  __this_33 = (ReflectionSniper *)uVar69;
  uStack_454 = 0xcf2c9;
  pvVar45 = extraout_r2_28;
  uStack_478 = unaff_d8;
  pRStack_470 = __this_38;
  pEStack_46c = unaff_r10;
  pEStack_468 = unaff_r11;
  pEStack_464 = pEVar28;
  pfStack_458 = &fStack_2e0;
  if (cRam0141cb20 == '\0') {
    uStack_460 = (int)((ulonglong)uVar2 >> 0x20);
    uStack_45c = (int)uVar2;
    uVar14 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar14;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uVar14 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar14;
    uVar14 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar14;
    uVar14 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar14;
    uVar14 = func_0x00e8f1d0(0x245);
    uVar2 = CONCAT44(uStack_460,uStack_45c);
    *(undefined4 *)PTR_DAT_0127d530 = uVar14;
    cRam0141cb20 = '\x01';
    pvVar45 = extraout_r2_29;
  }
  uStack_460 = (undefined4)((ulonglong)uVar2 >> 0x20);
  uStack_45c = (undefined4)uVar2;
  uStack_48c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_488 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_484 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_490 = 0;
  uStack_47c = 0;
  uStack_49c = 0;
  UStack_4a8.x = 0.0;
  UStack_4a8.y = 0.0;
  uStack_480 = 0;
  uStack_494 = 0;
  pUStack_4a0 = (UnityEngine_Collider *)0x0;
  pPVar16 = GetNearestAimPlayer(__this_33,pPVar21,pvVar45);
  if (pPVar16 == (Player *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_490 = 0;
  }
  else {
    _memset(&uStack_490,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  pUVar18 = Player::GetTransform(pPVar16,(void *)0x0);
  if (pUVar18 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_4c0 + 0xc),pUVar18);
    if (pPVar21 != (Player *)0x0) {
      pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
      __this_38 = (ReflectionEnemyRequest *)0x0;
      if (pUVar18 != (UnityEngine_Transform *)0x0) {
        UVar55 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_4c0,pUVar18);
        b_09.y = (float)extraout_s4_14;
        b_09.x = (float)extraout_s3_14;
        b_09.z = extraout_s5_14;
        UVar55 = UnityEngine.Vector3::op_Subtraction(&uStack_4cc,UVar55,b_09,(void *)0x0);
        uStack_494 = uStack_4c4;
        uStack_49c = uStack_4cc;
        UnityEngine.Vector3::get_normalized
                  (UVar55,&UStack_4e4.m_UnityRuntimeReferenceData.cachedPtr);
        pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
        if (pUVar18 != (UnityEngine_Transform *)0x0) {
          UVar55 = UnityEngine.Transform::get_position(&UStack_4e4,pUVar18);
          UVar55 = UnityEngine.Vector3::op_Multiply(auStack_4f0,UVar55,d_06,(void *)0x0);
          b_10.y = (float)extraout_s4_15;
          b_10.x = (float)extraout_s3_15;
          b_10.z = extraout_s5_15;
          UVar55 = UnityEngine.Vector3::op_Addition
                             (&UStack_508.m_UnityRuntimeReferenceData.cachedPtr,UVar55,b_10,
                              (void *)0x0);
          __this_20.m_Direction.z = (float)pUStack_4d4;
          __this_20.m_Direction.y = (float)UStack_4e4.m_UnityRuntimeReferenceData.cachedPtr;
          __this_20.m_Origin.y = (float)UStack_508.m_UnityRuntimeReferenceData.cachedPtr;
          __this_20.m_Origin.x = (float)&uStack_490;
          __this_20._8_8_ = uStack_4f8;
          direction_01.y = (float)b_10.y;
          direction_01.x = (float)extraout_s3_16;
          direction_01.z = b_10.z;
          UnityEngine.Ray::_ctor(__this_20,UVar55,direction_01,pUStack_4d0);
          pRVar26 = (ReflectionEnemyRequest *)
                    UnityEngine.Resources::Load
                              ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
          __this_38 = (ReflectionEnemyRequest *)0x0;
          if ((pRVar26 != (ReflectionEnemyRequest *)0x0) &&
             (pRVar26->klass == *(void **)PTR_DAT_0127c750)) {
            __this_38 = pRVar26;
          }
          pUVar18 = Player::GetTransform(pPVar16,(void *)0x0);
          if (pUVar18 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position(&UStack_508,pUVar18);
            pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
            if (pUVar18 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_520 + 0xc),pUVar18);
              pUVar18 = Player::GetTransform(pPVar16,(void *)0x0);
              if (pUVar18 != (UnityEngine_Transform *)0x0) {
                UVar55 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_520,pUVar18);
                b_11.y = (float)extraout_s4_16;
                b_11.x = (float)extraout_s3_17;
                b_11.z = extraout_s5_16;
                UVar55 = UnityEngine.Vector3::op_Subtraction(auStack_52c,UVar55,b_11,(void *)0x0);
                UVar56 = UnityEngine.Quaternion::LookRotation
                                   (&UStack_548.m_UnityRuntimeReferenceData.cachedPtr,UVar55,
                                    (void *)0x0);
                rotation_04.x = UVar56.w;
                rotation_04.y = (float)extraout_s4_17;
                rotation_04.w = (float)extraout_s6_04;
                rotation_04.z = (float)extraout_s5_17;
                pUVar19 = UnityEngine.Object::Instantiate
                                    ((void *)0x0,(UnityEngine_Object *)__this_38,UVar56._0_12_,
                                     rotation_04,UStack_508.klass);
                puVar6 = PTR_DAT_0127c750;
                if (((pUVar19 != (UnityEngine_Object *)0x0) &&
                    (__this_38 = (ReflectionEnemyRequest *)puVar6,
                    pUVar19->klass == *(void **)PTR_DAT_0127c750)) &&
                   (pUVar19 != (UnityEngine_Object *)0x0)) {
                  pUVar27 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      ((UnityEngine_GameObject *)pUVar19,*(void **)PTR_DAT_0127d260)
                  ;
                  pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
                  if (pUVar18 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position(&UStack_548,pUVar18);
                    UVar55 = UnityEngine.Vector3::get_up(auStack_554,(void *)0x0);
                    UVar55 = UnityEngine.Vector3::op_Multiply(auStack_560,UVar55,d_07,(void *)0x0);
                    b_12.y = (float)extraout_s4_18;
                    b_12.x = (float)extraout_s3_18;
                    b_12.z = extraout_s5_18;
                    UnityEngine.Vector3::op_Addition
                              (&UStack_578.m_UnityRuntimeReferenceData.cachedPtr,UVar55,b_12,
                               (void *)0x0);
                    if (pUVar27 != (UnityEngine_SpriteRenderer *)0x0) {
                      pUVar27[1].m_UnityRuntimeReferenceData.instanceID = (int)pTStack_564;
                      pUVar27[1].klass = UStack_578.m_UnityRuntimeReferenceData.cachedPtr;
                      pUVar27[1].monitor = (void *)fStack_568;
                      pUVar18 = Player::GetTransform(pPVar16,(void *)0x0);
                      if (pUVar18 != (UnityEngine_Transform *)0x0) {
                        UnityEngine.Transform::get_position(&UStack_578,pUVar18);
                        UVar55 = UnityEngine.Vector3::get_up(auStack_584,(void *)0x0);
                        UVar55 = UnityEngine.Vector3::op_Multiply
                                           (auStack_590,UVar55,d_08,(void *)0x0);
                        b_13.y = (float)extraout_s4_19;
                        b_13.x = (float)extraout_s3_19;
                        b_13.z = extraout_s5_19;
                        UnityEngine.Vector3::op_Addition(auStack_5a8 + 0xc,UVar55,b_13,(void *)0x0);
                        pUVar27[2].monitor = pvStack_594;
                        puVar5 = PTR_DAT_0127d530;
                        *(undefined8 *)&pUVar27[1].m_UnityRuntimeReferenceData.cachedPtr =
                             auStack_5a8._12_8_;
                        pUVar32 = UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)puVar5,(void *)0x0);
                        pUVar19 = (UnityEngine_Object *)0x0;
                        if (pUVar32 != (UnityEngine_Object *)0x0) {
                          if (pUVar32->klass != *(void **)puVar6) {
                            pUVar32 = (UnityEngine_Object *)0x0;
                          }
                          pUVar19 = pUVar32;
                        }
                        __this_38 = (ReflectionEnemyRequest *)0x0;
                        pUVar18 = Player::GetTransform(pPVar16,(void *)0x0);
                        if (pUVar18 != (UnityEngine_Transform *)0x0) {
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)auStack_5a8,pUVar18);
                          UVar56 = UnityEngine.Quaternion::get_identity(auStack_5b8,(void *)0x0);
                          rotation_05.x = UVar56.w;
                          rotation_05.y = (float)extraout_s4_20;
                          rotation_05.w = (float)extraout_s6_05;
                          rotation_05.z = (float)extraout_s5_20;
                          UnityEngine.Object::Instantiate
                                    ((void *)0x0,pUVar19,UVar56._0_12_,rotation_05,
                                     (void *)auStack_5a8._0_4_);
                          pUVar18 = Player::GetTransform(pPVar16,(void *)0x0);
                          if (pUVar18 != (UnityEngine_Transform *)0x0) {
                            __this_38 = (ReflectionEnemyRequest *)0x0;
                            UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)(auStack_5d0 + 0xc),pUVar18);
                            pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
                            if (pUVar18 != (UnityEngine_Transform *)0x0) {
                              UVar55 = UnityEngine.Transform::get_position
                                                 ((UnityEngine_Transform *)auStack_5d0,pUVar18);
                              b_14.y = (float)extraout_s4_21;
                              b_14.x = (float)extraout_s3_20;
                              b_14.z = extraout_s5_21;
                              UVar55 = UnityEngine.Vector3::op_Subtraction
                                                 (&UStack_5dc,UVar55,b_14,(void *)0x0);
                              pUStack_4a0 = pUStack_5d4;
                              UStack_4a8 = UStack_5dc;
                              auVar65._0_12_ =
                                   UnityEngine.Vector3::get_normalized
                                             (UVar55,&UStack_5f4.m_UnityRuntimeReferenceData.
                                                      cachedPtr);
                              auVar65._12_4_ = extraout_s3_21;
                              auVar66._4_12_ = auVar65._4_12_;
                              auVar66._0_4_ = __this_33->damage;
                              uVar69 = FloatVectorMult(auVar66._0_8_,0x3f0000003f000000,2,0x20);
                              unaff_d8 = FPToFixed(uVar69,0,0,3,0x20);
                              iVar22 = Player::GetUserID(pPVar16,(void *)0x0);
                              __this_34 = (PlayerHitPlayerRequest *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                              PlayerHitPlayerRequest::_ctor
                                        (__this_34,(short)unaff_d8,iVar22,0x11,(void *)0x0);
                              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar17 != (GameApp *)0x0) &&
                                 (pNVar31 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                                 pNVar31 != (NetworkManager *)0x0)) {
                                __this_38 = (ReflectionEnemyRequest *)0x0;
                                NetworkManager::SendRequest(pNVar31,__this_34,(void *)0x0);
                                pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
                                if (pUVar18 != (UnityEngine_Transform *)0x0) {
                                  UnityEngine.Transform::get_position(&UStack_5f4,pUVar18);
                                  unaff_d8._0_4_ = (Player *)__this_33->damage;
                                  Player::GetUserID(pPVar16,(void *)0x0);
                                  FPToFixed(unaff_d8,0,0,3,0x20);
                                  __this_35 = (PlayerFireRocketRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  auVar67._4_12_ = extraout_var;
                                  auVar67._0_4_ = extraout_s0;
                                  UVar55.x = extraout_var._8_4_;
                                  UVar55.y = (float)extraout_s4_22;
                                  UVar55.z = extraout_s5_22;
                                  PlayerFireRocketRequest::_ctor
                                            (__this_35,0x29,auVar67._0_12_,UVar55,
                                             (int)UStack_5f4.klass,(int)UStack_5f4.monitor,
                                             (void *)UStack_5f4.m_UnityRuntimeReferenceData.
                                                     instanceID);
                                  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar17 != (GameApp *)0x0) &&
                                     (pNVar31 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                                     pNVar31 != (NetworkManager *)0x0)) {
                                    NetworkManager::SendRequest(pNVar31,__this_35,(void *)0x0);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  pvStack_628 = (void *)0xcf8af;
  uStack_660 = unaff_d8;
  ppfStack_62c = &pfStack_458;
  if (cRam0141cb1c == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar14;
    uVar14 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar14;
    uVar14 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar14;
    uVar14 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar14;
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    cRam0141cb1c = '\x01';
  }
  puVar6 = PTR_DAT_0127cb14;
  pTStack_67c = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_678 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_674 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pAStack_680 = (AStarPathFinding *)0x0;
  fStack_66c = 0.0;
  pUStack_688 = (UnityEngine_Transform *)0x0;
  pUStack_68c = (UnityEngine_Transform *)0x0;
  fStack_670 = 0.0;
  fStack_684 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 != (GameApp *)0x0) {
    pGVar30 = GameApp::GetGameMode(pGVar17,(void *)0x0);
    if (pGVar30 != (GameMode *)0x0) {
      bVar11 = GameMode::IsSingle(pGVar30,(void *)0x0);
      if (!bVar11) {
        iVar22 = *(int *)puVar6;
        if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar17 != (GameApp *)0x0) {
          pGVar30 = GameApp::GetGameMode(pGVar17,(void *)0x0);
          if (pGVar30 != (GameMode *)0x0) {
            bVar11 = GameMode::IsCoopMode(pGVar30,(void *)0x0);
            if (!bVar11) {
              return;
            }
            goto LAB_000cf9f4;
          }
        }
      }
      else {
LAB_000cf9f4:
        iVar22 = *(int *)puVar6;
        if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar17 != (GameApp *)0x0) {
          pGVar33 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
          if (pGVar33 != (GameWorld *)0x0) {
            pSVar34 = GameWorld::GetEnemies(pGVar33,(void *)0x0);
            if (pSVar34 != (System_Collections_Hashtable *)0x0) {
              func_0x00e97d5c(&fStack_668,0x17,pSVar34);
              uVar14 = (*pGStack_664->klass)(fStack_668);
              uVar46 = *(undefined4 *)PTR_DAT_0127c370;
              func_0x00e87108(uVar46);
              pRVar26 = (ReflectionEnemyRequest *)func_0x00e860a0(uVar46,uVar14);
              func_0x00e97d5c(&fStack_668,0x1c,pSVar34);
              iVar22 = (*pGStack_664->klass)(fStack_668);
              if (iVar22 != 0) {
                func_0x00e97d9c(&fStack_668,3,*(undefined4 *)PTR_DAT_0127d288);
                (*pGStack_664->klass)(fStack_668,pRVar26,0);
                puVar8 = PTR_DAT_0127cc70;
                puVar5 = PTR_DAT_0127cc1c;
                puVar6 = PTR_DAT_0127cac4;
                __this_38 = pRVar26;
                if (pRVar26 != (ReflectionEnemyRequest *)0x0) {
                  unaff_d10 = 0x4120000041200000;
                  unaff_d8._0_4_ = (Player *)0x47c34f80;
                  uVar48 = 0;
                  do {
                    if (pRVar26->enemyID <= (int)uVar48) {
                      return;
                    }
                    if ((uint)pRVar26->enemyID <= uVar48) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pvVar45 = (&pRVar26[1].klass)[uVar48];
                    func_0x00e97d5c(&fStack_668,0x1e,pSVar34);
                    pEVar44 = (Enemy *)(*pGStack_664->klass)(fStack_668,pvVar45);
                    __this_38 = pRVar26;
                    if (pEVar44 == (Enemy *)0x0) break;
                    uVar41 = (uint)*(byte *)(*(int *)puVar6 + 0xa8);
                    if (((*(byte *)((int)pEVar44->klass + 0xa8) < uVar41) ||
                        (*(int *)(*(int *)((int)pEVar44->klass + 0x58) + uVar41 * 4 + -4) !=
                         *(int *)puVar6)) || (pEVar44 == (Enemy *)0x0)) break;
                    pEVar35 = Enemy::GetState(pEVar44,(void *)0x0);
                    iVar22 = *(int *)puVar6;
                    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar22 = *(int *)puVar6;
                    }
                    if (pEVar35 != *(EnemyState **)(*(int *)(iVar22 + 0x50) + 0x14)) {
                      if (__this_37 == (Enemy *)0x0) break;
                      sVar12 = Enemy::get_EnemyID(__this_37,(void *)0x0);
                      sVar13 = Enemy::get_EnemyID(pEVar44,(void *)0x0);
                      if (sVar12 != sVar13) {
                        pUVar18 = Enemy::GetTransform(__this_37,(void *)0x0);
                        if (pUVar18 == (UnityEngine_Transform *)0x0) break;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_6a4 + 0xc),pUVar18);
                        pUVar18 = Enemy::GetTransform(pEVar44,(void *)0x0);
                        if (pUVar18 == (UnityEngine_Transform *)0x0) break;
                        UVar55 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_6a4,pUVar18);
                        b_15.y = (float)extraout_s4_23;
                        b_15.x = (float)extraout_s3_22;
                        b_15.z = extraout_s5_23;
                        UnityEngine.Vector3::Distance
                                  ((void *)0x0,UVar55,b_15,(void *)auStack_6a4._12_4_);
                        if ((*(byte *)(*(int *)puVar8 + 0xac) & 1) == 0) {
                          pAStack_680 = (AStarPathFinding *)0x0;
                        }
                        else {
                          _memset(&pAStack_680,0,*(int *)(*(int *)puVar8 + 0x78) + -8);
                        }
                        Enemy::GetPosition((Enemy *)auStack_6b0,pEVar44);
                        UVar55 = UnityEngine.Vector3::get_up(auStack_6bc,(void *)0x0);
                        UVar55 = UnityEngine.Vector3::op_Multiply
                                           (auStack_6c8,UVar55,d_09,(void *)0x0);
                        b_16.y = (float)extraout_s4_24;
                        b_16.x = (float)extraout_s3_23;
                        b_16.z = extraout_s5_24;
                        UnityEngine.Vector3::op_Addition(auStack_6d4,UVar55,b_16,(void *)0x0);
                        UVar55 = Enemy::GetPosition((Enemy *)auStack_6e0,__this_37);
                        b_17.y = (float)extraout_s4_25;
                        b_17.x = (float)extraout_s3_24;
                        b_17.z = extraout_s5_25;
                        UnityEngine.Vector3::op_Subtraction(auStack_6ec,UVar55,b_17,(void *)0x0);
                        UVar55 = UnityEngine.Vector3::get_up(auStack_6f8,(void *)0x0);
                        UVar55 = UnityEngine.Vector3::op_Multiply
                                           (auStack_704,UVar55,d_10,(void *)0x0);
                        b_18.y = (float)extraout_s4_26;
                        b_18.x = (float)extraout_s3_25;
                        b_18.z = extraout_s5_26;
                        UVar55 = UnityEngine.Vector3::op_Addition
                                           (&pUStack_710,UVar55,b_18,(void *)0x0);
                        fStack_684 = fStack_708;
                        pUStack_68c = pUStack_710;
                        pUStack_688 = pUStack_70c;
                        UnityEngine.Vector3::get_normalized(UVar55,&pUStack_71c);
                        method_00 = pUStack_714;
                        pUVar15 = pUStack_718;
                        pUVar18 = pUStack_71c;
                        UVar55 = Enemy::GetPosition((Enemy *)apvStack_728,__this_37);
                        __this_21.m_Direction.z = (float)pUVar15;
                        __this_21.m_Direction.y = (float)pUVar18;
                        __this_21.m_Origin.y = (float)apvStack_728[0];
                        __this_21.m_Origin.x = (float)&pAStack_680;
                        __this_21.m_Origin.z = (float)apvStack_728[1];
                        __this_21.m_Direction.x = (float)apvStack_728[2];
                        direction_02.y = (float)extraout_s4_27;
                        direction_02.x = (float)extraout_s3_26;
                        direction_02.z = extraout_s5_27;
                        UnityEngine.Ray::_ctor(__this_21,UVar55,direction_02,method_00);
                        fVar71 = fStack_66c;
                        fVar52 = fStack_670;
                        iVar22 = iStack_674;
                        iVar36 = *(int *)puVar5;
                        ray_00.m_Origin.y = (float)pTStack_67c;
                        ray_00.m_Origin.x = (float)pAStack_680;
                        ray_00.m_Origin.z = (float)pPStack_678;
                        if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar36 = *(int *)puVar5;
                        }
                        iVar36 = *(int *)(iVar36 + 0x50);
                        uVar69 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                                0x4120000041200000,2);
                        uVar14 = 0;
                        fVar51 = (float)uVar69;
                        pvVar45 = (void *)(1 << (*(uint *)(iVar36 + 0xc) & 0x1f) |
                                          1 << (*(uint *)(iVar36 + 0x10) & 0x1f) |
                                          1 << (*(uint *)(iVar36 + 4) & 0x1f));
                        ray_00.m_Direction.y = fVar52;
                        ray_00.m_Direction.x = (float)iVar22;
                        ray_00.m_Direction.z = fVar71;
                        __this_38 = UnityEngine.Physics::RaycastAll
                                              ((void *)0x0,ray_00,fVar51,(int)fVar51,pvVar45);
                        if (__this_38 == (ReflectionEnemyRequest *)0x0) break;
                        uVar41 = __this_38->enemyID;
                        if (0 < (int)uVar41) {
                          pRVar47 = __this_38 + 1;
                          uVar49 = 0;
                          uVar46 = extraout_r2_30;
                          uVar43 = extraout_r3_35;
                          while ((int)uVar49 < (int)uVar41) {
                            if (uVar41 <= uVar49) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar46 = extraout_r2_31;
                              uVar43 = extraout_r3_36;
                            }
                            __this_22.m_Normal.z = fVar52;
                            __this_22.m_Normal.y = (float)iVar22;
                            __this_22.m_FaceID = (int)fVar71;
                            __this_22.m_Distance = fVar51;
                            __this_22.m_UV.x = (float)pvVar45;
                            __this_22.m_UV.y = (float)uVar14;
                            __this_22.m_Collider = (UnityEngine_Collider *)in_stack_fffff8a8;
                            __this_22.m_Point.y = 0.0;
                            __this_22.m_Point.x = (float)pRVar47;
                            __this_22.m_Normal.x = (float)uVar43;
                            __this_22.m_Point.z = (float)uVar46;
                            pUVar24 = UnityEngine.RaycastHit::get_collider
                                                (__this_22,in_stack_fffff8ac);
                            if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                               (pUVar20 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar24,(void *)0x0),
                               pUVar20 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                            iVar36 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
                            iVar37 = *(int *)puVar5;
                            uVar46 = extraout_r2_32;
                            uVar43 = extraout_r3_37;
                            if (((*(byte *)(iVar37 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar37 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar37 = *(int *)puVar5;
                              uVar46 = extraout_r2_33;
                              uVar43 = extraout_r3_38;
                            }
                            if (iVar36 == *(int *)(*(int *)(iVar37 + 0x50) + 4)) break;
                            if ((uint)__this_38->enemyID <= uVar49) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar46 = extraout_r2_34;
                              uVar43 = extraout_r3_39;
                            }
                            __this_23.m_Normal.z = fVar52;
                            __this_23.m_Normal.y = (float)iVar22;
                            __this_23.m_FaceID = (int)fVar71;
                            __this_23.m_Distance = fVar51;
                            __this_23.m_UV.x = (float)pvVar45;
                            __this_23.m_UV.y = (float)uVar14;
                            __this_23.m_Collider = (UnityEngine_Collider *)in_stack_fffff8a8;
                            __this_23.m_Point.y = 0.0;
                            __this_23.m_Point.x = (float)pRVar47;
                            __this_23.m_Normal.x = (float)uVar43;
                            __this_23.m_Point.z = (float)uVar46;
                            pUVar24 = UnityEngine.RaycastHit::get_collider
                                                (__this_23,in_stack_fffff8ac);
                            if ((pUVar24 == (UnityEngine_Collider *)0x0) ||
                               (pUVar20 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar24,(void *)0x0),
                               pUVar20 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                            iVar36 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
                            iVar37 = *(int *)puVar5;
                            uVar46 = extraout_r2_35;
                            uVar43 = extraout_r3_40;
                            if (((*(byte *)(iVar37 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar37 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar37 = *(int *)puVar5;
                              uVar46 = extraout_r2_36;
                              uVar43 = extraout_r3_41;
                            }
                            if (iVar36 == *(int *)(*(int *)(iVar37 + 0x50) + 0x10)) break;
                            pRVar47 = (ReflectionEnemyRequest *)&pRVar47[2].enemyID;
                            uVar49 = uVar49 + 1;
                            if ((float)extraout_r0_03 < (float)(Player *)unaff_d8) {
                              unaff_d8._0_4_ = extraout_r0_03;
                            }
                            uVar41 = __this_38->enemyID;
                          }
                        }
                      }
                    }
                    uVar48 = uVar48 + 1;
                  } while( true );
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000cfe8a:
  uVar69 = func_0x00e899f0();
  pPVar21 = (Player *)((ulonglong)uVar69 >> 0x20);
  uStack_774 = 0xcfe8f;
  ppppfStack_7e4 = &pppfStack_778;
  puStack_7dc = auStackY_9a0 + 0x80;
  uVar48 = (uint)bRam0141cb24;
  puStack_7ec = PTR____gxx_personality_sj0_0127c070;
  puStack_7e8 = &UNK_01258cf8;
  puStack_7e0 = &UNK_000d0551;
  uStack_7d0 = unaff_d8;
  uStack_7c0 = unaff_d10;
  pppfStack_778 = &ppfStack_62c;
  __Unwind_SjLj_Register(auStack_804);
  if (uVar48 == 0) {
    uVar48 = 0xffffffff;
    uStack_800 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uStack_800 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar14;
    uStack_800 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    uStack_800 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar14;
    uStack_800 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_800 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar14;
    uStack_800 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar14;
    uStack_800 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar14;
    bRam0141cb24 = 1;
  }
  puVar6 = PTR_DAT_0127cb14;
  uStack_83c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_838 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_834 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_828 = (void *)0x0;
  uStack_840 = 0;
  fStack_82c = 0.0;
  uStack_848 = 0;
  uStack_84c = 0;
  pvStack_830 = (void *)0x0;
  uStack_844 = 0;
  uStack_824 = uStack_83c;
  fStack_820 = fStack_838;
  uStack_81c = uStack_834;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_800 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_800 = 0xffffffff;
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 != (GameApp *)0x0) {
    uStack_800 = 0xffffffff;
    pGVar33 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
    if (pGVar33 == (GameWorld *)0x0) goto LAB_000d0646;
    uStack_800 = 0xffffffff;
    pvVar45 = GameWorld::GetRemotePlayers(pGVar33,(void *)0x0);
    if (pvVar45 != (void *)0x0) {
      uStack_800 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_868.m_UnityRuntimeReferenceData.cachedPtr,pvVar45);
      puVar9 = PTR_DAT_0127cc70;
      puVar7 = PTR_DAT_0127cc1c;
      puVar8 = PTR_DAT_0127cae0;
      puVar5 = PTR_DAT_0127cacc;
      pvStack_828 = UStack_868.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_824 = uStack_858;
      fStack_820 = fStack_854;
      uStack_81c = uStack_850;
      fVar52 = 99999.0;
      pPVar16 = (Player *)0x0;
      do {
        pPStack_80c = pPVar16;
LAB_000d0096:
        do {
          do {
            do {
              uStack_800 = 0x30;
              bVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (&pvStack_828,*(void **)puVar5);
              if (!bVar11) {
                __this_38 = (ReflectionEnemyRequest *)0x0;
                uVar48 = 0xffffffff;
                uStack_800 = 0xffffffff;
                iVar22 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar22 != 0) {
                  uStack_800 = 0xffffffff;
                  func_0x00e97d9c(&uStack_818,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_800 = 0xffffffff;
                  (*(code *)*puStack_814)(uStack_818);
                  __Unwind_SjLj_Unregister(auStack_804);
                  return;
                }
                goto LAB_000d0650;
              }
              uStack_800 = 0x31;
              pPVar38 = (Player *)
                        System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&pvStack_828,*(void **)puVar8);
            } while (pPVar38 == (Player *)0x0);
            uStack_800 = 1;
            iVar22 = Player::GetUserID(pPVar38,(void *)0x0);
            pPVar16 = pPVar21;
            if (pPVar21 == (Player *)0x0) {
              pPStack_808 = pPStack_80c;
              uStack_800 = 2;
              pPVar16 = (Player *)func_0x00e899f0();
            }
            uStack_800 = 3;
            iVar36 = Player::GetUserID(pPVar16,(void *)0x0);
          } while (iVar22 == iVar36);
          if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
            uStack_800 = 4;
            func_0x00e97f1c();
          }
          uStack_800 = 5;
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar17 == (GameApp *)0x0) {
            pPStack_808 = pPStack_80c;
            uStack_800 = 6;
            pGVar17 = (GameApp *)func_0x00e899f0();
          }
          uStack_800 = 7;
          pGVar30 = GameApp::GetGameMode(pGVar17,(void *)0x0);
          if (pGVar30 == (GameMode *)0x0) {
            pPStack_808 = pPStack_80c;
            uStack_800 = 8;
            pGVar30 = (GameMode *)func_0x00e899f0();
          }
          uStack_800 = 9;
          bVar11 = GameMode::IsTeamMode(pGVar30,(void *)0x0);
          if (bVar11) {
            uStack_800 = 10;
            bVar11 = Player::IsSameTeam(pPVar38,*(Player **)((int)uVar69 + 0x40),(void *)0x0);
            if (bVar11) goto LAB_000d0096;
          }
          uStack_800 = 0xb;
          pUVar18 = Player::GetTransform(pPVar38,(void *)0x0);
          if (pUVar18 == (UnityEngine_Transform *)0x0) {
            pPStack_808 = pPStack_80c;
            uStack_800 = 0xc;
            func_0x00e899f0();
            pUVar18 = extraout_r1;
          }
          uStack_800 = 0xd;
          auVar68._0_12_ = UnityEngine.Transform::get_position(&UStack_868,pUVar18);
          auVar68._12_4_ = x;
          uStack_870 = 0;
          uStack_874 = 0;
          uStack_86c = 0;
          uStack_800 = 0xe;
          UnityEngine.Vector3::_ctor(auVar68._0_12_,x,y_00,z_00,&uStack_874);
          uStack_800 = 0xf;
          b_19.x = auVar68._12_4_;
          b_19.y = (float)extraout_s4_28;
          b_19.z = extraout_s5_28;
          UnityEngine.Vector3::op_Addition
                    (&UStack_88c.m_UnityRuntimeReferenceData.cachedPtr,auVar68._0_12_,b_19,
                     (void *)0x0);
          if ((*(byte *)(*(int *)puVar9 + 0xac) & 1) == 0) {
            uStack_840 = 0;
          }
          else {
            _memset(&uStack_840,0,*(int *)(*(int *)puVar9 + 0x78) + -8);
          }
          uStack_800 = 0x10;
          pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
          if (pUVar18 == (UnityEngine_Transform *)0x0) {
            pPStack_808 = pPStack_80c;
            uStack_800 = 0x11;
            func_0x00e899f0();
            pUVar18 = extraout_r1_00;
          }
          uStack_800 = 0x12;
          UVar55 = UnityEngine.Transform::get_position(&UStack_88c,pUVar18);
          uStack_800 = 0x13;
          b_20.y = (float)extraout_s4_29;
          b_20.x = (float)extraout_s3_27;
          b_20.z = extraout_s5_29;
          UVar55 = UnityEngine.Vector3::op_Subtraction(&uStack_898,UVar55,b_20,(void *)0x0);
          uStack_844 = uStack_890;
          uStack_84c = uStack_898;
          uStack_848 = uStack_894;
          uStack_800 = 0x14;
          UnityEngine.Vector3::get_normalized(UVar55,&pvStack_8a4);
          uVar14 = uStack_8a0;
          pvVar45 = pvStack_8a4;
          uStack_800 = 0x15;
          method_05 = pvStack_89c;
          pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
          if (pUVar18 == (UnityEngine_Transform *)0x0) {
            pPStack_808 = pPStack_80c;
            uStack_800 = 0x16;
            func_0x00e899f0();
            pUVar18 = extraout_r1_01;
          }
          uStack_800 = 0x17;
          UVar55 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_8bc + 0xc),pUVar18);
          uStack_800 = 0x18;
          __this_24.m_Direction.z = (float)uVar14;
          __this_24.m_Direction.y = (float)pvVar45;
          __this_24.m_Origin.y = (float)auStack_8bc._12_4_;
          __this_24.m_Origin.x = (float)&uStack_840;
          __this_24.m_Origin.z = (float)(undefined4)uStack_8ac;
          __this_24.m_Direction.x = (float)uStack_8ac._4_4_;
          direction_03.y = (float)extraout_s4_30;
          direction_03.x = (float)extraout_s3_28;
          direction_03.z = extraout_s5_30;
          UnityEngine.Ray::_ctor(__this_24,UVar55,direction_03,method_05);
          uStack_800 = 0x19;
          pUVar18 = Player::GetTransform(pPVar21,(void *)0x0);
          if (pUVar18 == (UnityEngine_Transform *)0x0) {
            pPStack_808 = pPStack_80c;
            uStack_800 = 0x1a;
            func_0x00e899f0();
            pUVar18 = extraout_r1_02;
          }
          uStack_800 = 0x1b;
          UVar55 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_8bc,pUVar18)
          ;
          uStack_800 = 0x1c;
          b_21.y = (float)extraout_s4_31;
          b_21.x = (float)extraout_s3_29;
          b_21.z = extraout_s5_31;
          fVar54 = UnityEngine.Vector3::Distance((void *)0x0,UVar55,b_21,(void *)auStack_8bc._0_4_);
          uVar43 = uStack_834;
          fVar71 = fStack_838;
          uVar46 = uStack_83c;
          uVar14 = uStack_840;
          iVar22 = *(int *)puVar7;
          fVar51 = fStack_82c;
          pvVar45 = pvStack_830;
          if ((*(byte *)(iVar22 + 0xad) & 1) != 0) {
            if (*(int *)(iVar22 + 0x60) == 0) {
              uStack_800 = 0x1d;
              fVar54 = (float)func_0x00e97f1c();
              iVar22 = *(int *)puVar7;
              in_stack_fffff6f8 = fVar51;
              method_05 = pvVar45;
            }
            else {
            }
          }
          iVar22 = *(int *)(iVar22 + 0x50);
          uStack_800 = 0x1e;
          uVar72 = 0;
          method_02 = (void *)(1 << (*(uint *)(iVar22 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar22 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar22 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar22 + 8) & 0x1f));
          ray_01.m_Direction.y = (float)pvVar45;
          ray_01.m_Direction.x = (float)uVar43;
          ray_01.m_Direction.z = fVar51;
          ray_01.m_Origin.y = (float)uVar46;
          ray_01.m_Origin.x = (float)uVar14;
          ray_01.m_Origin.z = fVar71;
          fVar71 = layerMask;
          pvVar39 = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_01,fVar54,(int)layerMask,method_02);
          if (pvVar39 == (void *)0x0) {
            pPStack_808 = pPStack_80c;
            uStack_800 = 0x1f;
            func_0x00e899f0();
            pvVar39 = extraout_r3_42;
          }
          uVar48 = *(uint *)((int)pvVar39 + 0xc);
        } while ((int)uVar48 < 1);
        uStack_8f4 = (int)pvVar39 + 0x10;
        uVar41 = 0;
        pPStack_810 = pPStack_80c;
        while( true ) {
          pPVar16 = pPStack_810;
          if ((int)uVar48 <= (int)uVar41) break;
          uVar49 = uVar41;
          if (uVar48 <= uVar41) {
            uStack_800 = 0x20;
            func_0x00e89b48();
            uStack_800 = 0x21;
            func_0x00e89944();
            uVar49 = extraout_r2_37;
          }
          uStack_800 = 0x22;
          __this_25.m_Normal.z = (float)pvVar45;
          __this_25.m_Normal.y = (float)uVar43;
          __this_25.m_FaceID = (int)fVar51;
          __this_25.m_Distance = fVar71;
          __this_25.m_UV.x = (float)method_02;
          __this_25.m_UV.y = (float)uVar72;
          __this_25.m_Collider = (UnityEngine_Collider *)in_stack_fffff6f8;
          __this_25.m_Point.y = 0.0;
          __this_25.m_Point.x = (float)uStack_8f4;
          __this_25.m_Normal.x = (float)pvVar39;
          __this_25.m_Point.z = (float)uVar49;
          pUVar40 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_25,method_05);
          if (pUVar40 == (UnityEngine_Component *)0x0) {
            pPStack_808 = pPStack_810;
            uStack_800 = 0x23;
            pUVar40 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_800 = 0x24;
          pUVar20 = UnityEngine.Component::get_gameObject(pUVar40,(void *)0x0);
          if (pUVar20 == (UnityEngine_GameObject *)0x0) {
            pPStack_808 = pPStack_810;
            uStack_800 = 0x25;
            pUVar20 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_800 = 0x26;
          iVar22 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
          iVar36 = *(int *)puVar7;
          if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
            uStack_800 = 0x27;
            func_0x00e97f1c();
            iVar36 = *(int *)puVar7;
          }
          pPVar16 = pPStack_810;
          if (iVar22 == *(int *)(*(int *)(iVar36 + 0x50) + 4)) break;
          pvVar42 = pvVar39;
          if (*(uint *)((int)pvVar39 + 0xc) <= uVar41) {
            uStack_800 = 0x28;
            func_0x00e89b48();
            uStack_800 = 0x29;
            func_0x00e89944();
            pvVar42 = extraout_r2_38;
            iVar22 = extraout_r3_43;
          }
          uStack_800 = 0x2a;
          __this_26.m_Normal.z = (float)pvVar45;
          __this_26.m_Normal.y = (float)uVar43;
          __this_26.m_FaceID = (int)fVar51;
          __this_26.m_Distance = fVar71;
          __this_26.m_UV.x = (float)method_02;
          __this_26.m_UV.y = (float)uVar72;
          __this_26.m_Collider = (UnityEngine_Collider *)in_stack_fffff6f8;
          __this_26.m_Point.y = 0.0;
          __this_26.m_Point.x = (float)uStack_8f4;
          __this_26.m_Normal.x = (float)iVar22;
          __this_26.m_Point.z = (float)pvVar42;
          pUVar40 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_26,method_05);
          if (pUVar40 == (UnityEngine_Component *)0x0) {
            pPStack_808 = pPStack_810;
            uStack_800 = 0x2b;
            pUVar40 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_800 = 0x2c;
          pUVar20 = UnityEngine.Component::get_gameObject(pUVar40,(void *)0x0);
          if (pUVar20 == (UnityEngine_GameObject *)0x0) {
            pPStack_808 = pPStack_810;
            uStack_800 = 0x2d;
            pUVar20 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_800 = 0x2e;
          iVar22 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
          iVar36 = *(int *)puVar7;
          if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
            uStack_800 = 0x2f;
            func_0x00e97f1c();
            iVar36 = *(int *)puVar7;
          }
          pPVar16 = pPStack_810;
          if (iVar22 == *(int *)(*(int *)(iVar36 + 0x50) + 0x10)) break;
          fVar54 = fVar52;
          if (layerMask < fVar52) {
            fVar54 = layerMask;
          }
          uVar48 = *(uint *)((int)pvVar39 + 0xc);
          if (layerMask < fVar52) {
            pPStack_810 = pPVar38;
          }
          uStack_8f4 = uStack_8f4 + 0x2c;
          uVar41 = uVar41 + 1;
          fVar52 = fVar54;
        }
      } while( true );
    }
  }
  uStack_800 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0646:
  uStack_800 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0650:
  uStack_800 = uVar48;
  func_0x00e899f0();
  uStack_800 = 0xffffffff;
  func_0x00085808(__this_38);
  uStack_800 = 0xffffffff;
  __Unwind_SjLj_Resume();
  __this_36 = (Weapon *)(extraout_r3_44 * 0x10);
  __this_36[1].klass = (void *)0x41800000;
  Weapon::_ctor(__this_36,(void *)0x0);
  __this_36->maxCapacity = 9999;
  __this_36-><IsSelectedForBattle>k__BackingField = false;
  return;
}
