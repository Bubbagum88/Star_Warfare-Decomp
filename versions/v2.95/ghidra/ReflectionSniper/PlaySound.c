// ReflectionSniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReflectionSniper__PlaySound (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc97b0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::PlaySound(ReflectionSniper *__this,void *method)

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
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  UnityEngine_Rigidbody *method_00;
  bool bVar8;
  short sVar9;
  short sVar10;
  Enemy *pEVar11;
  Player *pPVar12;
  UnityEngine_Transform *pUVar13;
  UnityEngine_Component *pUVar14;
  Enemy *pEVar15;
  UnityEngine_Object *pUVar16;
  UnityEngine_GameObject *pUVar17;
  Enemy *pEVar18;
  UnityEngine_Animation *pUVar19;
  Enemy *pEVar20;
  GameApp *pGVar21;
  UserState *__this_30;
  UnityEngine_Camera *__this_31;
  Enemy *pEVar22;
  UnityEngine_Collider *pUVar23;
  float extraout_r0;
  Player *extraout_r0_00;
  float extraout_r0_01;
  System_String *pSVar24;
  RemotePlayer *__this_32;
  Enemy *method_01;
  UnityEngine_Transform *extraout_r0_02;
  ReflectionEnemyRequest *pRVar25;
  UnityEngine_SpriteRenderer *pUVar26;
  DamageProperty *pDVar27;
  GameMode *pGVar28;
  NetworkManager *pNVar29;
  ReflectionSniper *__this_33;
  UnityEngine_Object *pUVar30;
  PlayerHitPlayerRequest *__this_34;
  PlayerFireRocketRequest *__this_35;
  GameWorld *pGVar31;
  System_Collections_Hashtable *pSVar32;
  EnemyState *pEVar33;
  Player *extraout_r0_03;
  int iVar34;
  Player *__this_36;
  float layerMask;
  void *method_02;
  void *pvVar35;
  Weapon *__this_37;
  float extraout_r0_04;
  int iVar36;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 uVar37;
  Enemy *__this_38;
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
  uint uVar38;
  undefined4 extraout_r2_30;
  undefined4 extraout_r2_31;
  undefined4 extraout_r2_32;
  undefined4 extraout_r2_33;
  undefined4 extraout_r2_34;
  undefined4 extraout_r2_35;
  undefined4 extraout_r2_36;
  uint extraout_r2_37;
  void *extraout_r2_38;
  void *pvVar39;
  int iVar40;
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
  undefined4 uVar41;
  void *extraout_r3_42;
  int extraout_r3_43;
  int extraout_r3_44;
  void *pvVar42;
  TimerInfo *pTVar43;
  Enemy *unaff_r5;
  undefined4 uVar44;
  ReflectionEnemyRequest *pRVar45;
  uint uVar46;
  uint uVar47;
  Enemy *unaff_r8;
  Enemy *pEVar48;
  ReflectionEnemyRequest *__this_39;
  float fVar49;
  Enemy *unaff_r11;
  Timer *pTVar50;
  undefined4 extraout_s0;
  float fVar51;
  float fVar52;
  undefined8 uVar53;
  UnityEngine_Vector3 UVar54;
  UnityEngine_Quaternion UVar55;
  float extraout_s3;
  UnityEngine_Quaternion UVar56;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined8 extraout_d1;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float d_01;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar60 [16];
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  float d_02;
  undefined4 extraout_s3_10;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined4 extraout_s3_11;
  float d_03;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  float d_04;
  undefined4 extraout_s3_14;
  float d_05;
  undefined4 extraout_s3_15;
  float d_06;
  undefined4 extraout_s3_16;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined4 extraout_s3_17;
  float d_07;
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  float d_08;
  undefined4 extraout_s3_21;
  float d_09;
  undefined4 extraout_s3_22;
  undefined4 extraout_s3_23;
  undefined4 extraout_s3_24;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 extraout_var [12];
  undefined1 auVar67 [16];
  undefined4 extraout_s3_25;
  float d_10;
  undefined4 extraout_s3_26;
  undefined4 extraout_s3_27;
  float d_11;
  undefined4 extraout_s3_28;
  undefined4 extraout_s3_29;
  float x;
  undefined1 auVar68 [16];
  undefined4 extraout_s3_30;
  undefined4 extraout_s3_31;
  undefined4 extraout_s3_32;
  undefined1 extraout_var_00 [12];
  undefined1 auVar69 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar70 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float y;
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
  undefined4 extraout_s4_28;
  undefined4 extraout_s4_29;
  undefined4 extraout_s4_30;
  undefined4 extraout_s4_31;
  undefined4 extraout_s4_32;
  float y_00;
  undefined4 extraout_s4_33;
  undefined4 extraout_s4_34;
  undefined4 extraout_s4_35;
  undefined4 extraout_s4_36;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float z;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  undefined4 extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  undefined4 extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  undefined4 extraout_s5_18;
  float extraout_s5_19;
  float extraout_s5_20;
  float extraout_s5_21;
  undefined4 extraout_s5_22;
  float extraout_s5_23;
  float extraout_s5_24;
  undefined4 extraout_s5_25;
  float extraout_s5_26;
  float extraout_s5_27;
  float extraout_s5_28;
  float extraout_s5_29;
  float extraout_s5_30;
  float extraout_s5_31;
  float extraout_s5_32;
  float z_00;
  float extraout_s5_33;
  float extraout_s5_34;
  float extraout_s5_35;
  float extraout_s5_36;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  float extraout_s7;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  undefined1 in_q8 [16];
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 b_12;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_13;
  UnityEngine_Vector3 b_14;
  UnityEngine_Vector3 b_15;
  UnityEngine_Vector3 b_16;
  UnityEngine_Vector3 b_17;
  UnityEngine_Vector3 b_18;
  UnityEngine_Vector3 b_19;
  UnityEngine_Vector3 b_20;
  UnityEngine_Vector3 direction_02;
  UnityEngine_Vector3 b_21;
  UnityEngine_Vector3 b_22;
  UnityEngine_Vector3 direction_03;
  UnityEngine_Vector3 b_23;
  UnityEngine_Vector3 axis;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  undefined1 auStackY_b20 [128];
  float fVar71;
  undefined4 uVar72;
  float in_stack_fffff578;
  void *method_05;
  uint uStack_a74;
  undefined1 auStack_a3c [16];
  undefined8 uStack_a2c;
  void *pvStack_a24;
  undefined4 uStack_a20;
  void *pvStack_a1c;
  undefined4 uStack_a18;
  undefined4 uStack_a14;
  undefined4 uStack_a10;
  UnityEngine_Transform UStack_a0c;
  undefined4 uStack_9f4;
  undefined4 uStack_9f0;
  undefined4 uStack_9ec;
  UnityEngine_Transform UStack_9e8;
  undefined4 uStack_9d8;
  float fStack_9d4;
  undefined4 uStack_9d0;
  undefined4 uStack_9cc;
  undefined4 uStack_9c8;
  undefined4 uStack_9c4;
  undefined4 uStack_9c0;
  undefined4 uStack_9bc;
  float fStack_9b8;
  undefined4 uStack_9b4;
  void *pvStack_9b0;
  float fStack_9ac;
  void *pvStack_9a8;
  undefined4 uStack_9a4;
  float fStack_9a0;
  undefined4 uStack_99c;
  undefined4 uStack_998;
  undefined4 *puStack_994;
  Player *pPStack_990;
  Player *pPStack_98c;
  Player *pPStack_988;
  undefined1 auStack_984 [4];
  uint uStack_980;
  undefined *puStack_96c;
  undefined *puStack_968;
  int ******ppppppiStack_964;
  undefined *puStack_960;
  undefined1 *puStack_95c;
  undefined8 uStack_950;
  undefined8 uStack_940;
  int ******ppppppiStack_8f8;
  undefined4 uStack_8f4;
  undefined4 in_stack_fffff728;
  void *in_stack_fffff72c;
  void *apvStack_8a8 [3];
  UnityEngine_Transform *pUStack_89c;
  UnityEngine_Animation *pUStack_898;
  UnityEngine_Rigidbody *pUStack_894;
  UnityEngine_Transform *pUStack_890;
  UnityEngine_Transform *pUStack_88c;
  float fStack_888;
  undefined1 auStack_884 [12];
  undefined1 auStack_878 [12];
  undefined1 auStack_86c [12];
  undefined1 auStack_860 [12];
  undefined1 auStack_854 [12];
  undefined1 auStack_848 [12];
  undefined1 auStack_83c [12];
  undefined1 auStack_830 [12];
  undefined1 auStack_824 [24];
  UnityEngine_Transform *pUStack_80c;
  UnityEngine_Transform *pUStack_808;
  float fStack_804;
  AStarPathFinding *pAStack_800;
  Timer *pTStack_7fc;
  Player *pPStack_7f8;
  int iStack_7f4;
  float fStack_7f0;
  float fStack_7ec;
  float fStack_7e8;
  GameWorld *pGStack_7e4;
  undefined8 uStack_7e0;
  int *****pppppiStack_7ac;
  void *pvStack_7a8;
  UnityEngine_Transform UStack_774;
  UnityEngine_Vector2 UStack_75c;
  UnityEngine_Collider *pUStack_754;
  undefined1 auStack_750 [24];
  undefined1 auStack_738 [16];
  undefined1 auStack_728 [20];
  void *pvStack_714;
  undefined1 auStack_710 [12];
  undefined1 auStack_704 [12];
  UnityEngine_Transform UStack_6f8;
  float fStack_6e8;
  Timer *pTStack_6e4;
  undefined1 auStack_6e0 [12];
  undefined1 auStack_6d4 [12];
  UnityEngine_Transform UStack_6c8;
  undefined1 auStack_6ac [12];
  undefined1 auStack_6a0 [24];
  UnityEngine_Transform UStack_688;
  undefined8 uStack_678;
  undefined1 auStack_670 [12];
  UnityEngine_Transform UStack_664;
  UnityEngine_GameObject *pUStack_654;
  UnityEngine_GameObject *pUStack_650;
  undefined8 uStack_64c;
  undefined4 uStack_644;
  undefined1 auStack_640 [24];
  UnityEngine_Vector2 UStack_628;
  UnityEngine_Collider *pUStack_620;
  undefined8 uStack_61c;
  undefined4 uStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined8 uStack_5f8;
  ReflectionEnemyRequest *pRStack_5f0;
  Enemy *pEStack_5ec;
  Enemy *pEStack_5e8;
  Enemy *pEStack_5e4;
  Enemy *pEStack_5e0;
  GameWorld *pGStack_5dc;
  int ****ppppiStack_5d8;
  undefined4 uStack_5d4;
  undefined8 uStack_5ac;
  float fStack_5a4;
  undefined1 auStack_5a0 [12];
  undefined4 uStack_594;
  void *pvStack_590;
  Enemy *pEStack_58c;
  void *apvStack_584 [2];
  GameWorld *pGStack_57c;
  undefined8 uStack_578;
  UnityEngine_Rigidbody *pUStack_570;
  undefined1 auStack_56c [12];
  undefined1 auStack_560 [12];
  undefined1 auStack_554 [12];
  undefined8 uStack_548;
  UnityEngine_Rigidbody *pUStack_540;
  undefined1 auStack_53c [4];
  GameWorld *pGStack_538;
  Enemy *pEStack_534;
  undefined1 auStack_530 [12];
  undefined1 auStack_524 [12];
  undefined1 auStack_518 [8];
  GameWorld *pGStack_510;
  Enemy *pEStack_50c;
  undefined1 auStack_508 [12];
  UnityEngine_Transform *apUStack_4fc [2];
  Enemy *pEStack_4f4;
  Timer *apTStack_4f0 [3];
  undefined1 auStack_4e4 [12];
  undefined1 auStack_4d8 [12];
  UnityEngine_Transform *pUStack_4cc;
  UnityEngine_Animation *pUStack_4c8;
  Enemy *pEStack_4c4;
  undefined8 uStack_4c0;
  Player *pPStack_4b8;
  undefined1 auStack_4b4 [12];
  undefined1 auStack_4a8 [12];
  undefined8 uStack_49c;
  Player *pPStack_494;
  UnityEngine_Transform *pUStack_490;
  GameWorld *pGStack_48c;
  Player *pPStack_488;
  void *pvStack_484;
  void *pvStack_480;
  Timer *pTStack_47c;
  Enemy *pEStack_478;
  Enemy *pEStack_474;
  Enemy *pEStack_470;
  Enemy *pEStack_46c;
  Enemy *pEStack_468;
  Enemy *pEStack_464;
  int ***pppiStack_460;
  GameWorld *pGStack_45c;
  Enemy *pEVar73;
  AStarPathFinding *pAVar74;
  MonsterConfig *pMVar75;
  Enemy *pEVar76;
  Timer *pTVar77;
  Player *pPVar78;
  AStarPathFinding *pAVar79;
  Enemy *pEVar80;
  Timer *pTVar81;
  Player *in_stack_fffffbc0;
  void *in_stack_fffffbc4;
  MonsterConfig *pMStack_428;
  ThirdPersonStandardCameraScript *pTStack_424;
  Timer *pTStack_418;
  UnityEngine_Vector3 UStack_414;
  UnityEngine_Vector2 UStack_408;
  Timer *pTStack_400;
  undefined1 auStack_3fc [8];
  Player *pPStack_3f4;
  MonsterConfig *pMStack_3f0;
  Timer *pTStack_3ec;
  Enemy *pEStack_3e8;
  Enemy *pEStack_3e4;
  void *apvStack_3e0 [2];
  Player *pPStack_3d8;
  UnityEngine_Transform UStack_3d4;
  Player *pPStack_3c0;
  undefined1 auStack_3bc [20];
  Player *pPStack_3a8;
  undefined1 auStack_3a4 [12];
  UnityEngine_Transform UStack_398;
  Timer *pTStack_388;
  Enemy *pEStack_384;
  Enemy *pEStack_380;
  undefined1 auStack_37c [12];
  undefined1 auStack_370 [20];
  Player *pPStack_35c;
  Timer *pTStack_358;
  ThirdPersonStandardCameraScript *pTStack_354;
  MonsterConfig *pMStack_350;
  Timer *pTStack_34c;
  ThirdPersonStandardCameraScript *pTStack_348;
  MonsterConfig *pMStack_344;
  UnityEngine_Transform UStack_340;
  UnityEngine_GameObject *pUStack_328;
  Timer *pTStack_324;
  UnityEngine_GameObject *pUStack_320;
  UnityEngine_Transform UStack_31c;
  float fStack_30c;
  GameWorld *pGStack_308;
  UnityEngine_Vector3 UStack_304;
  Timer *apTStack_2f8 [3];
  Timer *pTStack_2ec;
  Timer *pTStack_2e8;
  Player *pPStack_2e4;
  undefined1 auStack_2e0 [12];
  UnityEngine_GameObject *pUStack_2d4;
  void *pvStack_2d0;
  UnityEngine_GameObject *pUStack_2cc;
  undefined1 auStack_2c8 [24];
  void *pvStack_2b0;
  undefined8 uStack_2ac;
  undefined1 auStack_2a4 [12];
  UnityEngine_Transform UStack_298;
  undefined4 uStack_288;
  void *pvStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  undefined1 auStack_274 [24];
  void *pvStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 auStack_250 [4];
  void *pvStack_24c;
  Enemy *apEStack_248 [2];
  undefined1 auStack_240 [8];
  Enemy *pEStack_238;
  Enemy *pEStack_234;
  undefined1 auStack_230 [20];
  Enemy *pEStack_21c;
  UnityEngine_GameObject *pUStack_218;
  Timer *pTStack_214;
  UnityEngine_GameObject *pUStack_210;
  UnityEngine_GameObject *pUStack_20c;
  void *pvStack_208;
  UnityEngine_GameObject *pUStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  GameWorld *pGStack_1f4;
  Player *pPStack_1f0;
  UnityEngine_GameObject *pUStack_1ec;
  Player *pPStack_1e8;
  longlong lStack_1e4;
  UnityEngine_GameObject *pUStack_1dc;
  Player *pPStack_1d8;
  Player *pPStack_1d4;
  UnityEngine_Vector3 UStack_1d0;
  Player *pPStack_1c4;
  UnityEngine_GameObject *pUStack_1c0;
  Player *pPStack_1bc;
  Enemy *pEStack_1b8;
  Enemy *pEStack_1b4;
  UnityEngine_Texture *pUStack_1b0;
  UnityEngine_Texture *pUStack_1ac;
  int **ppiStack_188;
  float fStack_184;
  Enemy *pEStack_180;
  UnityEngine_Transform *pUStack_17c;
  UnityEngine_GameObject *pUStack_178;
  Enemy *pEStack_174;
  Enemy *pEStack_170;
  UnityEngine_AudioSource *pUStack_16c;
  float fStack_168;
  Enemy *pEStack_164;
  ThirdPersonStandardCameraScript *pTStack_160;
  UnityEngine_Transform *pUStack_15c;
  UnityEngine_Transform *pUStack_158;
  UnityEngine_GameObject *pUStack_154;
  Enemy *pEStack_150;
  Enemy *pEStack_14c;
  undefined1 auStack_148 [20];
  UnityEngine_Camera *pUStack_134;
  UnityEngine_Transform *pUStack_130;
  UnityEngine_GameObject *pUStack_12c;
  Enemy *pEStack_128;
  Enemy *pEStack_124;
  undefined1 auStack_120 [8];
  float fStack_118;
  undefined1 auStack_114 [20];
  Enemy *pEStack_100;
  UnityEngine_Transform *pUStack_fc;
  ThirdPersonStandardCameraScript *pTStack_f8;
  Enemy *pEStack_f4;
  UnityEngine_Transform *pUStack_f0;
  UnityEngine_GameObject *pUStack_ec;
  Enemy *pEStack_e8;
  UnityEngine_Transform UStack_e4;
  float fStack_d0;
  UnityEngine_Transform UStack_cc;
  Enemy *pEStack_b4;
  UnityEngine_Transform UStack_b0;
  undefined1 auStack_a0 [8];
  Enemy *pEStack_98;
  UnityEngine_Transform *pUStack_94;
  undefined1 auStack_90 [4];
  Enemy *pEStack_8c;
  UnityEngine_Transform *pUStack_88;
  undefined1 auStack_84 [24];
  Enemy *pEStack_6c;
  UnityEngine_Transform UStack_68;
  undefined1 auStack_50 [20];
  int iStack_3c;
  int *piStack_14;
  int iStack_10;
  
  if (__this->playSoundTimer != (Timer *)0x0) {
    bVar8 = Timer::Ready(__this->playSoundTimer,(void *)0x0);
    if (!bVar8) {
      return;
    }
    if (__this->playSoundTimer != (Timer *)0x0) {
      pTVar43 = __this->playSoundTimer->info;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (pTVar43 != (TimerInfo *)0x0) {
        pTVar43->lastDoTime = extraout_r0_04;
        return;
      }
      iVar36 = func_0x00e899f0();
      iStack_10 = 0x19943d;
      if (*(char *)(iVar36 + 0xc) != '\0') {
        piStack_14 = (int *)(auStack_50 + 0x48);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        iVar36 = *(int *)(iVar36 + 8);
        if (iVar36 == 0) {
          iVar36 = func_0x00e899f0();
          if (*(int *)(iVar36 + 8) != 0) {
            return;
          }
          iVar36 = func_0x00e899f0(0);
          if (*(char *)(iVar36 + 0xc) == '\0') {
            return;
          }
          fVar52 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          uVar53 = in_q8._0_8_;
          iVar40 = *(int *)(iVar36 + 8);
          if (iVar40 != 0) {
            uVar53 = CONCAT44(extraout_r0_06,extraout_r0_06);
            fVar52 = *(float *)(iVar40 + 8);
          }
          auVar70._4_12_ = extraout_var_01;
          auVar70._0_4_ = fVar52;
          FloatVectorSub(uVar53,auVar70._0_8_,2,0x20);
          if (iVar40 == 0) {
            iVar40 = func_0x00e899f0();
            iStack_3c = iVar36;
            if (cRam0141dc80 == '\0') {
              uVar37 = func_0x00e8f1d0(0x3d9);
              *(undefined4 *)PTR_DAT_0127e770 = uVar37;
              uVar37 = func_0x00e8f1d0(0x130);
              *(undefined4 *)PTR_DAT_0127cf80 = uVar37;
              cRam0141dc80 = '\x01';
            }
            puVar3 = PTR_DAT_0127e770;
            *(undefined1 *)(iVar40 + 0x10) = 1;
            *(undefined1 *)(iVar40 + 0x11) = 1;
            *(undefined4 *)(iVar40 + 0x14) = 0x3f800000;
            *(undefined1 *)(iVar40 + 0x18) = 1;
            *(undefined1 *)(iVar40 + 0x19) = 1;
            *(undefined4 *)(iVar40 + 0x1c) = 0x3f800000;
            puVar2 = PTR_DAT_0127cf80;
            *(undefined4 *)(iVar40 + 0x28) = *(undefined4 *)puVar3;
            *(undefined4 *)(iVar40 + 0x2c) = *(undefined4 *)puVar2;
            if (pcRam014249f4 == (code *)0x0) {
              pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
            }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam014249f4)(iVar40);
            return;
          }
          return;
        }
        auVar69._0_4_ = *(undefined4 *)(iVar36 + 8);
        auVar69._4_12_ = extraout_var_00;
        uVar53 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),auVar69._0_8_,2,0x20);
        if (*(float *)(iVar36 + 0xc) < (float)uVar53) {
          return;
        }
      }
      return;
    }
  }
  pEVar11 = (Enemy *)func_0x00e899f0();
  iStack_10 = 0xcd7df;
  piStack_14 = (int *)(auStack_50 + 0x48);
  if (cRam0141cb10 == '\0') {
    uVar37 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar37;
    uVar37 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar37;
    uVar37 = func_0x00e8f1d0(0x631);
    *(undefined4 *)PTR_DAT_0127d518 = uVar37;
    uVar37 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar37;
    uVar37 = func_0x00e8f1d0(0x632);
    *(undefined4 *)PTR_DAT_0127d51c = uVar37;
    cRam0141cb10 = '\x01';
  }
  auStack_50._12_4_ = (void *)0x0;
  auStack_50._16_4_ = (void *)0x0;
  iStack_3c = 0;
  Sniper::CreateTrajectory((Sniper *)pEVar11,(void *)0x0);
  pPVar12 = (Player *)(pEVar11->lastTarget).x;
  if (pPVar12 != (Player *)0x0) {
    pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
    if (pUVar13 != (UnityEngine_Transform *)0x0) {
      UVar54 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_50,pUVar13);
      UnityEngine.Vector3::get_normalized(UVar54,&UStack_68.m_UnityRuntimeReferenceData.cachedPtr);
      unaff_r5 = (Enemy *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pPVar12 = (Player *)(pEVar11->lastTarget).x;
      if (pPVar12 != (Player *)0x0) {
        pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
        if (pUVar13 != (UnityEngine_Transform *)0x0) {
          unaff_r11 = (Enemy *)0x0;
          UVar54 = UnityEngine.Transform::get_position(&UStack_68,pUVar13);
          if (unaff_r5 != (Enemy *)0x0) {
            pEStack_180 = (Enemy *)UStack_68.m_UnityRuntimeReferenceData.instanceID;
            pUStack_17c = (UnityEngine_Transform *)0x0;
            AudioManager::PlaySoundAt
                      ((AudioManager *)unaff_r5,*(System_String **)PTR_DAT_0127d518,UVar54,
                       UStack_68.klass);
            pUVar14 = (UnityEngine_Component *)(pEVar11->spawnCenter).y;
            if (pUVar14 != (UnityEngine_Component *)0x0) {
              unaff_r5 = (Enemy *)UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
              pPVar12 = (Player *)(pEVar11->lastTarget).x;
              if (pPVar12 != (Player *)0x0) {
                pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
                if (pUVar13 != (UnityEngine_Transform *)0x0) {
                  unaff_r11 = (Enemy *)0x0;
                  UVar55 = UnityEngine.Transform::get_rotation
                                     ((UnityEngine_Transform *)(auStack_84 + 0xc),pUVar13);
                  if (unaff_r5 != (Enemy *)0x0) {
                    pEStack_180 = pEStack_6c;
                    pUStack_17c = (UnityEngine_Transform *)0x0;
                    UnityEngine.Transform::set_rotation
                              ((UnityEngine_Transform *)unaff_r5,UVar55,(void *)auStack_84._12_4_);
                    pUVar14 = (UnityEngine_Component *)(pEVar11->spawnCenter).y;
                    if (pUVar14 != (UnityEngine_Component *)0x0) {
                      unaff_r8 = (Enemy *)UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
                      pPVar12 = (Player *)(pEVar11->lastTarget).x;
                      if (pPVar12 != (Player *)0x0) {
                        Player::get_AngleV(pPVar12,(void *)0x0);
                        pUVar14 = (UnityEngine_Component *)(pEVar11->spawnCenter).y;
                        if (pUVar14 != (UnityEngine_Component *)0x0) {
                          pUVar13 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
                          unaff_r11 = (Enemy *)0x0;
                          if (pUVar13 != (UnityEngine_Transform *)0x0) {
                            UVar54 = UnityEngine.Transform::get_right
                                               ((UnityEngine_Transform *)auStack_84,pUVar13);
                            pEStack_180 = (Enemy *)auStack_84._8_4_;
                            pUStack_17c = (UnityEngine_Transform *)0x0;
                            UVar54 = UnityEngine.Vector3::op_UnaryNegation
                                               (auStack_90,UVar54,(void *)0x0);
                            pEStack_180 = pEStack_8c;
                            pUStack_17c = pUStack_88;
                            pUStack_178 = (UnityEngine_GameObject *)0x0;
                            axis.z = extraout_s3;
                            axis.x = UVar54.y;
                            axis.y = UVar54.z;
                            UnityEngine.Quaternion::AngleAxis(auStack_a0,UVar54.x,axis,(void *)0x0);
                            pUVar14 = (UnityEngine_Component *)(pEVar11->spawnCenter).y;
                            if (pUVar14 != (UnityEngine_Component *)0x0) {
                              unaff_r11 = (Enemy *)0x0;
                              pUVar13 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
                              if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                UVar56 = UnityEngine.Transform::get_rotation(&UStack_b0,pUVar13);
                                pEStack_180 = pEStack_98;
                                pUStack_17c = pUStack_94;
                                pUStack_178 = UStack_b0.klass;
                                pEStack_174 = UStack_b0.monitor;
                                pEStack_170 = (Enemy *)UStack_b0.m_UnityRuntimeReferenceData.
                                                       instanceID;
                                pUStack_16c = UStack_b0.m_UnityRuntimeReferenceData.cachedPtr;
                                fStack_168 = 0.0;
                                UVar55.y = (float)extraout_s5;
                                UVar55.x = (float)extraout_s4;
                                UVar55.z = (float)extraout_s6;
                                UVar55.w = extraout_s7;
                                UVar55 = UnityEngine.Quaternion::op_Multiply
                                                   (&UStack_cc.m_UnityRuntimeReferenceData.cachedPtr
                                                    ,UVar56,UVar55,(void *)0x0);
                                unaff_r5 = (Enemy *)UStack_b0.m_UnityRuntimeReferenceData.instanceID
                                ;
                                if (unaff_r8 != (Enemy *)0x0) {
                                  pEStack_180 = pEStack_b4;
                                  pUStack_17c = (UnityEngine_Transform *)0x0;
                                  UnityEngine.Transform::set_rotation
                                            ((UnityEngine_Transform *)unaff_r8,UVar55,
                                             UStack_cc.m_UnityRuntimeReferenceData.cachedPtr);
                                  pUVar14 = (UnityEngine_Component *)(pEVar11->spawnCenter).y;
                                  if (pUVar14 != (UnityEngine_Component *)0x0) {
                                    pUVar13 = UnityEngine.Component::get_transform
                                                        (pUVar14,(void *)0x0);
                                    if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                      UVar54 = UnityEngine.Transform::get_forward
                                                         (&UStack_cc,pUVar13);
                                      iStack_3c = UStack_cc.m_UnityRuntimeReferenceData.instanceID;
                                      auStack_50._12_4_ = UStack_cc.klass;
                                      auStack_50._16_4_ = UStack_cc.monitor;
                                      UnityEngine.Vector3::get_normalized
                                                (UVar54,&UStack_e4.m_UnityRuntimeReferenceData.
                                                         cachedPtr);
                                      pUVar13 = (UnityEngine_Transform *)(pEVar11->spawnCenter).y;
                                      unaff_r11 = (Enemy *)0x0;
                                      if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                        UVar54 = UnityEngine.Transform::get_position
                                                           (&UStack_e4,pUVar13);
                                        pEStack_180 = (Enemy *)fStack_d0;
                                        pUStack_17c = (UnityEngine_Transform *)0x42a00000;
                                        pUStack_178 = (UnityEngine_GameObject *)0x0;
                                        UVar54 = UnityEngine.Vector3::op_Multiply
                                                           (&pUStack_f0,UVar54,d,(void *)0x0);
                                        pEStack_180 = (Enemy *)UStack_e4.m_UnityRuntimeReferenceData
                                                               .instanceID;
                                        pUStack_17c = pUStack_f0;
                                        pUStack_178 = pUStack_ec;
                                        pEStack_174 = pEStack_e8;
                                        pEStack_170 = (Enemy *)0x0;
                                        b.y = (float)extraout_s4_00;
                                        b.x = (float)extraout_s3_00;
                                        b.z = extraout_s5_00;
                                        UnityEngine.Vector3::op_Addition
                                                  (&pUStack_fc,UVar54,b,(void *)0x0);
                                        pEVar15 = (Enemy *)UnityEngine.Resources::Load
                                                                     ((void *)0x0,
                                                                      *(System_String **)
                                                                       PTR_DAT_0127d400,(void *)0x0)
                                        ;
                                        if (pEVar15 != (Enemy *)0x0) {
                                          if (pEVar15->klass != *(void **)PTR_DAT_0127c750) {
                                            pEVar15 = (Enemy *)0x0;
                                          }
                                          unaff_r11 = pEVar15;
                                        }
                                        pUVar13 = (UnityEngine_Transform *)(pEVar11->spawnCenter).y;
                                        unaff_r5 = pEStack_f4;
                                        if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                          unaff_r8 = (Enemy *)0x0;
                                          UnityEngine.Transform::get_position
                                                    ((UnityEngine_Transform *)(auStack_114 + 0xc),
                                                     pUVar13);
                                          pUVar13 = (UnityEngine_Transform *)
                                                    (pEVar11->spawnCenter).y;
                                          if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                            UVar54 = UnityEngine.Transform::get_position
                                                               ((UnityEngine_Transform *)auStack_114
                                                                ,pUVar13);
                                            pEStack_180 = pEStack_f4;
                                            pEStack_164 = pEStack_f4;
                                            pUStack_17c = (UnityEngine_Transform *)auStack_114._0_4_
                                            ;
                                            pUStack_178 = (UnityEngine_GameObject *)
                                                          auStack_114._4_4_;
                                            pEStack_174 = (Enemy *)auStack_114._8_4_;
                                            pEStack_170 = (Enemy *)0x0;
                                            pUStack_15c = pUStack_fc;
                                            pTStack_160 = pTStack_f8;
                                            b_00.y = (float)extraout_s4_01;
                                            b_00.x = (float)extraout_s3_01;
                                            b_00.z = extraout_s5_01;
                                            UVar54 = UnityEngine.Vector3::op_Subtraction
                                                               (auStack_120,UVar54,b_00,(void *)0x0)
                                            ;
                                            pEStack_180 = (Enemy *)fStack_118;
                                            pUStack_17c = (UnityEngine_Transform *)0x0;
                                            UVar55 = UnityEngine.Quaternion::LookRotation
                                                               (&pUStack_130,UVar54,(void *)0x0);
                                            pEStack_180 = pEStack_100;
                                            pUStack_17c = pUStack_130;
                                            pUStack_178 = pUStack_12c;
                                            pEStack_174 = pEStack_128;
                                            pEStack_170 = pEStack_124;
                                            pUStack_16c = (UnityEngine_AudioSource *)0x0;
                                            UVar56.x = UVar55.w;
                                            UVar56.y = (float)extraout_s4_02;
                                            UVar56.w = (float)extraout_s6_00;
                                            UVar56.z = (float)extraout_s5_02;
                                            pUVar16 = UnityEngine.Object::Instantiate
                                                                ((void *)0x0,
                                                                 (UnityEngine_Object *)unaff_r11,
                                                                 UVar55._0_12_,UVar56,
                                                                 (void *)auStack_114._12_4_);
                                            puVar2 = PTR_DAT_0127c750;
                                            unaff_r5 = pEStack_128;
                                            if (((pUVar16 != (UnityEngine_Object *)0x0) &&
                                                (unaff_r11 = (Enemy *)puVar2,
                                                pUVar16->klass == *(void **)PTR_DAT_0127c750)) &&
                                               (pUVar16 != (UnityEngine_Object *)0x0)) {
                                              unaff_r5 = (Enemy *)UnityEngine.GameObject::
                                                                  GetComponent<SpriteRenderer>
                                                                            ((UnityEngine_GameObject
                                                                              *)pUVar16,
                                                                             *(void **)
                                                  PTR_DAT_0127d260);
                                              pUVar13 = (UnityEngine_Transform *)
                                                        (pEVar11->spawnCenter).y;
                                              if ((pUVar13 != (UnityEngine_Transform *)0x0) &&
                                                 (UnityEngine.Transform::get_position
                                                            ((UnityEngine_Transform *)
                                                             (auStack_148 + 0xc),pUVar13),
                                                 unaff_r5 != (Enemy *)0x0)) {
                                                unaff_r5->aimedTransform =
                                                     (UnityEngine_Transform *)pUStack_134;
                                                puVar3 = PTR_DAT_0127d51c;
                                                *(undefined8 *)&unaff_r5->animation =
                                                     auStack_148._12_8_;
                                                unaff_r5->target = pUStack_15c;
                                                (unaff_r5->spawnCenter).x = (float)pTStack_160;
                                                (unaff_r5->spawnCenter).y = (float)pEStack_164;
                                                unaff_r8 = (Enemy *)UnityEngine.Resources::Load
                                                                              ((void *)0x0,
                                                                               *(System_String **)
                                                                                puVar3,(void *)0x0);
                                                pUVar13 = (UnityEngine_Transform *)
                                                          (pEVar11->spawnCenter).y;
                                                if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                                  UnityEngine.Transform::get_position
                                                            ((UnityEngine_Transform *)auStack_148,
                                                             pUVar13);
                                                  UVar55 = UnityEngine.Quaternion::get_identity
                                                                     (&pUStack_158,(void *)0x0);
                                                  pEStack_180 = (Enemy *)auStack_148._8_4_;
                                                  pUStack_17c = pUStack_158;
                                                  pUStack_178 = pUStack_154;
                                                  pEStack_174 = pEStack_150;
                                                  pEStack_170 = pEStack_14c;
                                                  pUStack_16c = (UnityEngine_AudioSource *)0x0;
                                                  rotation.x = UVar55.w;
                                                  rotation.y = (float)extraout_s4_03;
                                                  rotation.w = (float)extraout_s6_01;
                                                  rotation.z = (float)extraout_s5_03;
                                                  pUVar16 = UnityEngine.Object::Instantiate
                                                                      ((void *)0x0,
                                                                       (UnityEngine_Object *)
                                                                       unaff_r8,UVar55._0_12_,
                                                                       rotation,(void *)auStack_148.
                                                                                        _0_4_);
                                                  pUVar17 = (UnityEngine_GameObject *)
                                                            func_0x000a3bfc(pUVar16,*(undefined4 *)
                                                                                     puVar2);
                                                  unaff_r5 = (Enemy *)auStack_148._8_4_;
                                                  if ((pUVar17 != (UnityEngine_GameObject *)0x0) &&
                                                     (pUVar13 = UnityEngine.GameObject::
                                                                get_transform(pUVar17,(void *)0x0),
                                                     pUVar13 != (UnityEngine_Transform *)0x0)) {
                                                    UnityEngine.Transform::set_parent
                                                              (pUVar13,(UnityEngine_Transform *)
                                                                       (pEVar11->spawnCenter).y,
                                                               (void *)0x0);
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
                }
              }
            }
          }
        }
      }
    }
  }
  pEVar18 = (Enemy *)func_0x00e899f0();
  fStack_184 = 1.181024e-39;
  pEVar15 = (Enemy *)0x141cb14;
  ppiStack_188 = &piStack_14;
  if (cRam0141cb14 == '\0') {
    uVar37 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar37;
    uVar37 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar37;
    uVar37 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar37;
    uVar37 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar37;
    uVar37 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar37;
    uVar37 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar37;
    uVar37 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar37;
    uVar37 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar37;
    uVar37 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar37;
    uVar37 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar37;
    uVar37 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar37;
    uVar37 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar37;
    uVar37 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar37;
    uVar37 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar37;
    uVar37 = func_0x00e8f1d0(0x33a);
    *(undefined4 *)PTR_DAT_0127d538 = uVar37;
    uVar37 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar37;
    uVar37 = func_0x00e8f1d0(0x631);
    *(undefined4 *)PTR_DAT_0127d518 = uVar37;
    uVar37 = func_0x00e8f1d0(0x632);
    *(undefined4 *)PTR_DAT_0127d51c = uVar37;
    uVar37 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar37;
    uVar37 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar37;
    uVar37 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar37;
    cRam0141cb14 = '\x01';
  }
  pPStack_1f0 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_1ec = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPStack_1e8 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_1d0.y = (float)pPStack_1e8;
  UStack_1d0.x = (float)pUStack_1ec;
  UStack_1d0.z = 0.0;
  pEStack_1b4 = (Enemy *)0x0;
  lStack_1e4 = ZEXT48(pPStack_1f0) << 0x20;
  fStack_1fc = 0.0;
  fStack_200 = 0.0;
  pvStack_208 = (void *)0x0;
  pUStack_20c = (UnityEngine_GameObject *)0x0;
  pTStack_214 = (Timer *)0x0;
  pUStack_218 = (UnityEngine_GameObject *)0x0;
  pEStack_1b8 = (Enemy *)0x0;
  pGStack_1f4 = (GameWorld *)0x0;
  fStack_1f8 = 0.0;
  pUStack_204 = (UnityEngine_GameObject *)0x0;
  pUStack_210 = (UnityEngine_GameObject *)0x0;
  pUVar17 = (UnityEngine_GameObject *)(pEVar18->spawnCenter).z;
  pEVar22 = pEVar18;
  pUStack_1dc = pUStack_1ec;
  pPStack_1d8 = pPStack_1e8;
  pPStack_1d4 = pPStack_1f0;
  pPStack_1c4 = pPStack_1f0;
  pUStack_1c0 = pUStack_1ec;
  pPStack_1bc = pPStack_1e8;
  if (pUVar17 != (UnityEngine_GameObject *)0x0) {
    pUVar19 = UnityEngine.GameObject::get_animation(pUVar17,(void *)0x0);
    if (pUVar19 != (UnityEngine_Animation *)0x0) {
      UnityEngine.Animation::Stop(pUVar19,*(System_String **)PTR_DAT_0127d538,(void *)0x0);
      pUVar17 = (UnityEngine_GameObject *)(pEVar18->spawnCenter).z;
      if (pUVar17 != (UnityEngine_GameObject *)0x0) {
        pEVar15 = (Enemy *)0x0;
        pUVar19 = UnityEngine.GameObject::get_animation(pUVar17,(void *)0x0);
        if (pUVar19 != (UnityEngine_Animation *)0x0) {
          UnityEngine.Animation::Play(pUVar19,*(System_String **)PTR_DAT_0127cdb0,(void *)0x0);
          pEVar20 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
          System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor
                    (pEVar20,*(void **)PTR_DAT_0127d274);
          (pEVar18->ray).m_Origin.z = 0.0;
          puVar2 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          unaff_r5 = pEVar20;
          if (pGVar21 != (GameApp *)0x0) {
            __this_30 = GameApp::GetUserState(pGVar21,(void *)0x0);
            if (__this_30 != (UserState *)0x0) {
              UserState::UseEnegy(__this_30,(int)pEVar18->attackFrequency,(void *)0x0);
              pEVar15 = (Enemy *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
              pPVar12 = (Player *)(pEVar18->lastTarget).x;
              if (pPVar12 != (Player *)0x0) {
                pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
                if (pUVar13 != (UnityEngine_Transform *)0x0) {
                  UVar54 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)(auStack_230 + 0xc),pUVar13);
                  unaff_r5 = (Enemy *)0x0;
                  if (pEVar15 != (Enemy *)0x0) {
                    AudioManager::PlaySoundAt
                              ((AudioManager *)pEVar15,*(System_String **)PTR_DAT_0127d518,UVar54,
                               (void *)auStack_230._12_4_);
                    pEVar11 = (Enemy *)UnityEngine.Resources::Load
                                                 ((void *)0x0,*(System_String **)PTR_DAT_0127d51c,
                                                  (void *)0x0);
                    pUVar13 = (UnityEngine_Transform *)(pEVar18->spawnCenter).y;
                    unaff_r8 = pEStack_21c;
                    unaff_r11 = pEVar18;
                    if (pUVar13 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_230,pUVar13);
                      UVar55 = UnityEngine.Quaternion::get_identity(auStack_240,(void *)0x0);
                      pTVar81 = (Timer *)0x0;
                      rotation_00.x = UVar55.w;
                      rotation_00.y = (float)extraout_s4_04;
                      rotation_00.w = (float)extraout_s6_02;
                      rotation_00.z = (float)extraout_s5_04;
                      pUVar16 = UnityEngine.Object::Instantiate
                                          ((void *)0x0,(UnityEngine_Object *)pEVar11,UVar55._0_12_,
                                           rotation_00,(void *)auStack_230._0_4_);
                      puVar3 = PTR_DAT_0127c750;
                      pUVar17 = (UnityEngine_GameObject *)
                                func_0x000a3bfc(pUVar16,*(undefined4 *)PTR_DAT_0127c750);
                      pEVar15 = (Enemy *)auStack_230._8_4_;
                      unaff_r5 = pEStack_234;
                      pEVar22 = pEStack_238;
                      unaff_r8 = (Enemy *)0x0;
                      if ((pUVar17 != (UnityEngine_GameObject *)0x0) &&
                         (pUVar13 = UnityEngine.GameObject::get_transform(pUVar17,(void *)0x0),
                         pUVar13 != (UnityEngine_Transform *)0x0)) {
                        UnityEngine.Transform::set_parent
                                  (pUVar13,(UnityEngine_Transform *)(pEVar18->spawnCenter).y,
                                   (void *)0x0);
                        unaff_r8 = (Enemy *)UnityEngine.Camera::get_mainCamera
                                                      ((void *)0x0,(void *)0x0);
                        if (unaff_r8 != (Enemy *)0x0) {
                          pEVar11 = (Enemy *)UnityEngine.Component::get_transform
                                                       ((UnityEngine_Component *)unaff_r8,
                                                        (void *)0x0);
                          __this_31 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                          if (__this_31 != (UnityEngine_Camera *)0x0) {
                            pEVar22 = (Enemy *)UnityEngine.Component::GetComponent<GUILayer>
                                                         ((UnityEngine_Component *)__this_31,
                                                          *(void **)PTR_DAT_0127ca88);
                            if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                              UStack_1d0.z = 0.0;
                            }
                            else {
                              _memset(&UStack_1d0.z,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8
                                     );
                            }
                            if (pEVar22 != (Enemy *)0x0) {
                              ThirdPersonStandardCameraScript::get_ReticlePosition
                                        ((ThirdPersonStandardCameraScript *)apEStack_248,pEVar22);
                              unaff_r5 = (Enemy *)UnityEngine.Screen::get_height
                                                            ((void *)0x0,(void *)0x0);
                              auVar57._0_8_ =
                                   ThirdPersonStandardCameraScript::get_ReticlePosition
                                             ((ThirdPersonStandardCameraScript *)auStack_250,pEVar22
                                             );
                              auVar57._8_8_ = extraout_d1;
                              auVar58._4_12_ = auVar57._4_12_;
                              auVar58._0_4_ = pvStack_24c;
                              uVar53 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                              uStack_258 = 0;
                              pvStack_25c = (void *)0x0;
                              auVar59._0_8_ = FloatVectorSub(uVar53,auVar58._0_8_,2,0x20);
                              auVar59._8_8_ = extraout_d1;
                              uStack_254 = 0;
                              UnityEngine.Vector3::_ctor
                                        (auVar59._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                         &pvStack_25c);
                              UnityEngine.Camera::ScreenToWorldPoint
                                        ((UnityEngine_Camera *)(auStack_274 + 0xc),auVar59._0_12_,
                                         unaff_r8);
                              pEVar15 = apEStack_248[0];
                              unaff_r11 = (Enemy *)0x0;
                              if (pEVar11 != (Enemy *)0x0) {
                                UVar54 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_274,pEVar11);
                                b_01.y = (float)extraout_s4_05;
                                b_01.x = (float)extraout_s3_02;
                                b_01.z = extraout_s5_05;
                                UVar54 = UnityEngine.Vector3::op_Subtraction
                                                   (&fStack_280,UVar54,b_01,(void *)0x0);
                                fStack_1f8 = fStack_278;
                                fStack_200 = fStack_280;
                                fStack_1fc = fStack_27c;
                                UnityEngine.Vector3::get_normalized
                                          (UVar54,&UStack_298.m_UnityRuntimeReferenceData.cachedPtr)
                                ;
                                UVar54 = UnityEngine.Transform::get_position(&UStack_298,pEVar11);
                                UVar54 = UnityEngine.Vector3::op_Multiply
                                                   (auStack_2a4,UVar54,d_00,(void *)0x0);
                                b_02.y = (float)extraout_s4_06;
                                b_02.x = (float)extraout_s3_03;
                                b_02.z = extraout_s5_06;
                                UVar54 = UnityEngine.Vector3::op_Addition
                                                   (&pvStack_2b0,UVar54,b_02,(void *)0x0);
                                __this_00.m_Direction.z = (float)uStack_288;
                                __this_00.m_Direction.y =
                                     (float)UStack_298.m_UnityRuntimeReferenceData.cachedPtr;
                                __this_00.m_Origin.y = (float)pvStack_2b0;
                                __this_00.m_Origin.x = (float)&UStack_1d0.z;
                                __this_00.m_Origin.z = (float)(undefined4)uStack_2ac;
                                __this_00.m_Direction.x = (float)uStack_2ac._4_4_;
                                direction.y = (float)b_02.y;
                                direction.x = (float)extraout_s3_04;
                                direction.z = b_02.z;
                                UnityEngine.Ray::_ctor(__this_00,UVar54,direction,pvStack_284);
                                if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
                                  pGStack_1f4 = (GameWorld *)0x0;
                                }
                                else {
                                  _memset(&pGStack_1f4,0,
                                          *(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
                                }
                                UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)(auStack_2c8 + 0xc),pEVar11);
                                UVar54 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_2c8,pEVar11);
                                b_03.y = (float)extraout_s4_07;
                                b_03.x = (float)extraout_s3_05;
                                b_03.z = extraout_s5_07;
                                UVar54 = UnityEngine.Vector3::op_Subtraction
                                                   (&pUStack_2d4,UVar54,b_03,(void *)0x0);
                                pUStack_204 = pUStack_2cc;
                                pUStack_20c = pUStack_2d4;
                                pvStack_208 = pvStack_2d0;
                                UVar54 = UnityEngine.Vector3::get_normalized(UVar54,auStack_2e0);
                                UVar54 = UnityEngine.Vector3::op_Multiply
                                                   (&pTStack_2ec,UVar54,d_01,(void *)0x0);
                                pAVar79 = (AStarPathFinding *)0x0;
                                b_04.y = (float)extraout_s4_08;
                                b_04.x = (float)extraout_s3_06;
                                b_04.z = extraout_s5_08;
                                auVar60._0_12_ =
                                     UnityEngine.Vector3::op_Addition
                                               (apTStack_2f8,UVar54,b_04,(void *)0x0);
                                auVar60._12_4_ = extraout_s3_07;
                                auVar1._4_4_ = pTStack_2e8;
                                auVar1._0_4_ = pTStack_2ec;
                                auVar1._8_4_ = pPStack_2e4;
                                auVar1._12_4_ = pAVar79;
                                auVar1._16_4_ = pTVar81;
                                auVar1._20_4_ = in_stack_fffffbc0;
                                auVar1._24_4_ = 0;
                                auVar1 = auVar1 << 0x20;
                                __this_01.m_Point.y = (float)apTStack_2f8[0];
                                __this_01.m_Point.x = (float)&pGStack_1f4;
                                __this_01.m_Point.z = (float)apTStack_2f8[1];
                                __this_01.m_Normal.x = (float)apTStack_2f8[2];
                                __this_01.m_Normal.y = (float)auVar1._0_4_;
                                __this_01.m_Normal.z = (float)auVar1._4_4_;
                                __this_01.m_FaceID = auVar1._8_4_;
                                __this_01.m_Distance = (float)auVar1._12_4_;
                                __this_01.m_UV.x = (float)auVar1._16_4_;
                                __this_01.m_UV.y = (float)auVar1._20_4_;
                                __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
                                UnityEngine.RaycastHit::set_point
                                          (__this_01,auVar60._0_12_,in_stack_fffffbc4);
                                unaff_r11 = pEStack_1b4;
                                unaff_r8 = pEStack_1b8;
                                pPVar12 = pPStack_1bc;
                                pUVar17 = pUStack_1c0;
                                puVar5 = PTR_DAT_0127cc1c;
                                fVar52 = auVar60._0_4_;
                                iVar36 = *(int *)PTR_DAT_0127cc1c;
                                ray.m_Origin.y = (float)pPStack_1c4;
                                ray.m_Origin.x = UStack_1d0.z;
                                if (((*(byte *)(iVar36 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar36 + 0x60) == 0)) {
                                  fVar52 = (float)func_0x00e97f1c();
                                  iVar36 = *(int *)puVar5;
                                }
                                iVar36 = *(int *)(iVar36 + 0x50);
                                pPVar78 = (Player *)0x447a0000;
                                pEVar15 = (Enemy *)0x1;
                                unaff_r5 = (Enemy *)(1 << (*(uint *)(iVar36 + 4) & 0x1f) |
                                                    1 << (*(uint *)(iVar36 + 0xc) & 0x1f));
                                pEVar22 = (Enemy *)((uint)unaff_r5 |
                                                   1 << (*(uint *)(iVar36 + 0x10) & 0x1f));
                                pAVar79 = (AStarPathFinding *)
                                          (1 << (*(uint *)(iVar36 + 0x24) & 0x1f) |
                                           1 << (*(uint *)(iVar36 + 8) & 0x1f) | (uint)pEVar22 |
                                          1 << (*(uint *)(iVar36 + 0x40) & 0x1f));
                                pTVar81 = (Timer *)0x0;
                                ray.m_Direction.y = (float)unaff_r8;
                                ray.m_Direction.x = (float)pPVar12;
                                ray.m_Direction.z = (float)unaff_r11;
                                ray.m_Origin.z = (float)pUVar17;
                                pEVar73 = unaff_r8;
                                pEVar76 = unaff_r11;
                                pEVar11 = UnityEngine.Physics::RaycastAll
                                                    ((void *)0x0,ray,fVar52,0x447a0000,pAVar79);
                                if (pEVar11 != (Enemy *)0x0) {
                                  if ((int)pEVar11->enemyTransform < 1) {
                                    __this_02.m_Normal.z = (float)pEVar73;
                                    __this_02.m_Normal.y = (float)pPVar12;
                                    __this_02.m_FaceID = (int)pEVar76;
                                    __this_02.m_Distance = (float)pPVar78;
                                    __this_02.m_UV.x = (float)pAVar79;
                                    __this_02.m_UV.y = (float)pTVar81;
                                    __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffbc0
                                    ;
                                    __this_02.m_Point.y = (float)&pGStack_1f4;
                                    __this_02.m_Point.x =
                                         (float)&UStack_31c.m_UnityRuntimeReferenceData.cachedPtr;
                                    __this_02.m_Point.z =
                                         (float)(int)((ulonglong)extraout_r3 << 0x20);
                                    __this_02.m_Normal.x =
                                         (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                    UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffbc4);
                                    pEVar18->gameWorld = pGStack_308;
                                    ((UnityEngine_Vector3 *)&(pEVar18->lastTarget).y)->x =
                                         (float)UStack_31c.m_UnityRuntimeReferenceData.cachedPtr;
                                    (pEVar18->lastTarget).z = fStack_30c;
                                  }
                                  else {
                                    pEVar15 = (Enemy *)&pEVar11->animation;
                                    unaff_r5 = (Enemy *)0x2c;
                                    __this_03.m_Normal.z = (float)pEVar73;
                                    __this_03.m_Normal.y = (float)pPVar12;
                                    __this_03.m_FaceID = (int)pEVar76;
                                    __this_03.m_Distance = (float)pPVar78;
                                    __this_03.m_UV.x = (float)pAVar79;
                                    __this_03.m_UV.y = (float)pTVar81;
                                    __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffbc0
                                    ;
                                    __this_03.m_Point.y =
                                         (float)((int)pEVar15 +
                                                ((int)pEVar11->enemyTransform * 0xb + -0xb) * 4);
                                    __this_03.m_Point.x = (float)&UStack_304;
                                    __this_03.m_Point.z =
                                         (float)(int)((ulonglong)extraout_r3 << 0x20);
                                    __this_03.m_Normal.x =
                                         (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                    UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffbc4);
                                    pEVar18->gameWorld = (GameWorld *)UStack_304.z;
                                    (pEVar18->lastTarget).y = UStack_304.x;
                                    (pEVar18->lastTarget).z = UStack_304.y;
                                    pUVar13 = pEVar11->enemyTransform;
                                    if (pUVar13 == (UnityEngine_Transform *)0x0) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                      pUVar13 = pEVar11->enemyTransform;
                                    }
                                    pGStack_1f4 = *(GameWorld **)
                                                   ((int)pEVar15 + ((int)pUVar13 * 0xb + -0xb) * 4);
                                    pPStack_1f0 = *(Player **)
                                                   ((int)pEVar15 + ((int)pUVar13 * 0xb + -10) * 4);
                                    pUStack_1ec = *(UnityEngine_GameObject **)
                                                   ((int)pEVar15 + ((int)pUVar13 * 0xb + -9) * 4);
                                    pPStack_1e8 = *(Player **)
                                                   ((int)pEVar15 + ((int)pUVar13 * 0xb + -8) * 4);
                                    UStack_1d0._0_8_ =
                                         *(undefined8 *)
                                          ((int)pEVar15 + ((int)pUVar13 * 0xb + -2) * 4);
                                    lStack_1e4 = *(longlong *)
                                                  ((int)pEVar15 + ((int)pUVar13 * 0xb + -7) * 4);
                                    pPStack_1d4 = (Player *)
                                                  ((ulonglong)
                                                   *(undefined8 *)
                                                    ((int)pEVar15 + ((int)pUVar13 * 0xb + -4) * 4)
                                                  >> 0x20);
                                    pUStack_1dc = (UnityEngine_GameObject *)
                                                  *(undefined8 *)
                                                   ((int)pEVar15 + ((int)pUVar13 * 0xb + -5) * 4);
                                    pPStack_1d8 = (Player *)
                                                  ((ulonglong)
                                                   *(undefined8 *)
                                                    ((int)pEVar15 + ((int)pUVar13 * 0xb + -5) * 4)
                                                  >> 0x20);
                                  }
                                  pUVar13 = (UnityEngine_Transform *)(pEVar18->spawnCenter).y;
                                  pEVar22 = pEVar18;
                                  if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                    unaff_r11 = (Enemy *)((UnityEngine_Vector3 *)
                                                         &(pEVar18->lastTarget).y)->x;
                                    unaff_r8 = (Enemy *)0x0;
                                    unaff_r5 = (Enemy *)(pEVar18->lastTarget).z;
                                    pEVar15 = (Enemy *)pEVar18->gameWorld;
                                    UVar54 = UnityEngine.Transform::get_position
                                                       (&UStack_31c,pUVar13);
                                    pAVar79 = (AStarPathFinding *)0x0;
                                    b_05.y = (float)extraout_s4_09;
                                    b_05.x = (float)extraout_s3_08;
                                    b_05.z = extraout_s5_09;
                                    UVar54 = UnityEngine.Vector3::op_Subtraction
                                                       (&pUStack_328,UVar54,b_05,(void *)0x0);
                                    pUStack_210 = pUStack_320;
                                    pUStack_218 = pUStack_328;
                                    pTStack_214 = pTStack_324;
                                    UVar54 = UnityEngine.Vector3::get_normalized
                                                       (UVar54,&UStack_340.
                                                                m_UnityRuntimeReferenceData.
                                                                cachedPtr);
                                    pUVar13 = (UnityEngine_Transform *)(pEVar18->spawnCenter).y;
                                    if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                      pPVar78 = (Player *)pEVar18->gameWorld;
                                      pAVar74 = (AStarPathFinding *)0x0;
                                      UnityEngine.Transform::InverseTransformPoint
                                                (&UStack_340,UVar54,pUVar13);
                                      __this_04.m_Normal.z = (float)pAVar74;
                                      __this_04.m_Normal.y = (float)pPVar78;
                                      __this_04.m_FaceID = (int)UStack_31c.monitor;
                                      __this_04.m_Distance =
                                           (float)UStack_31c.m_UnityRuntimeReferenceData.instanceID;
                                      __this_04.m_UV.x = (float)pAVar79;
                                      __this_04.m_UV.y = (float)pTVar81;
                                      __this_04.m_Collider =
                                           (UnityEngine_Collider *)in_stack_fffffbc0;
                                      __this_04.m_Point.y = (float)&pGStack_1f4;
                                      __this_04.m_Point.x = (float)&pTStack_34c;
                                      __this_04.m_Point.z =
                                           (float)(int)((ulonglong)extraout_r3_00 << 0x20);
                                      __this_04.m_Normal.x =
                                           (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20)
                                      ;
                                      UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffbc4)
                                      ;
                                      pEVar73 = (Enemy *)&pEVar11->animation;
                                      pTStack_418 = pTStack_34c;
                                      pTStack_424 = pTStack_348;
                                      unaff_d8._0_4_ = (Player *)0x447a0000;
                                      pMStack_428 = pMStack_344;
                                      uVar37 = extraout_r2;
                                      uVar44 = extraout_r3_01;
                                      unaff_r11 = pEVar73;
                                      pTVar77 = UStack_31c.monitor;
                                      pPVar12 = (Player *)
                                                UStack_31c.m_UnityRuntimeReferenceData.instanceID;
                                      while( true ) {
                                        pEVar15 = (Enemy *)puVar5;
                                        pEVar22 = pEVar73;
                                        if ((int)pEVar11->enemyTransform <= (int)unaff_r8) break;
                                        if ((Enemy *)pEVar11->enemyTransform <= unaff_r8) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                          uVar37 = extraout_r2_00;
                                          uVar44 = extraout_r3_02;
                                        }
                                        __this_16.m_Normal.z = (float)pAVar74;
                                        __this_16.m_Normal.y = (float)pPVar78;
                                        __this_16.m_FaceID = (int)pTVar77;
                                        __this_16.m_Distance = (float)pPVar12;
                                        __this_16.m_UV.x = (float)pAVar79;
                                        __this_16.m_UV.y = (float)pTVar81;
                                        __this_16.m_Collider =
                                             (UnityEngine_Collider *)in_stack_fffffbc0;
                                        __this_16.m_Point.y = 0.0;
                                        __this_16.m_Point.x = (float)unaff_r11;
                                        __this_16.m_Normal.x = (float)uVar44;
                                        __this_16.m_Point.z = (float)uVar37;
                                        pUVar23 = UnityEngine.RaycastHit::get_collider
                                                            (__this_16,in_stack_fffffbc4);
                                        if (pUVar23 == (UnityEngine_Collider *)0x0)
                                        goto LAB_000cedd6;
                                        pUVar17 = UnityEngine.Component::get_gameObject
                                                            ((UnityEngine_Component *)pUVar23,
                                                             (void *)0x0);
                                        if (pUVar17 == (UnityEngine_GameObject *)0x0)
                                        goto LAB_000cedd6;
                                        unaff_r5 = (Enemy *)UnityEngine.GameObject::get_layer
                                                                      (pUVar17,(void *)0x0);
                                        iVar36 = *(int *)puVar5;
                                        uVar37 = extraout_r2_01;
                                        uVar44 = extraout_r3_03;
                                        if (((*(byte *)(iVar36 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar36 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          iVar36 = *(int *)puVar5;
                                          uVar37 = extraout_r2_02;
                                          uVar44 = extraout_r3_04;
                                        }
                                        if (unaff_r5 == *(Enemy **)(*(int *)(iVar36 + 0x50) + 4)) {
LAB_000ce4ca:
                                          if ((Enemy *)pEVar11->enemyTransform <= unaff_r8) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                            uVar37 = extraout_r2_06;
                                            uVar44 = extraout_r3_08;
                                          }
                                          __this_27.m_Normal.z = (float)pAVar74;
                                          __this_27.m_Normal.y = (float)pPVar78;
                                          __this_27.m_FaceID = (int)pTVar77;
                                          __this_27.m_Distance = (float)pPVar12;
                                          __this_27.m_UV.x = (float)pAVar79;
                                          __this_27.m_UV.y = (float)pTVar81;
                                          __this_27.m_Collider =
                                               (UnityEngine_Collider *)in_stack_fffffbc0;
                                          __this_27.m_Point.y = 0.0;
                                          __this_27.m_Point.x = (float)unaff_r11;
                                          __this_27.m_Normal.x = (float)uVar44;
                                          __this_27.m_Point.z = (float)uVar37;
                                          UnityEngine.RaycastHit::get_distance
                                                    (__this_27,in_stack_fffffbc4);
                                          uVar37 = extraout_r2_07;
                                          uVar44 = extraout_r3_09;
                                          if (extraout_r0 < (float)(Player *)unaff_d8) {
                                            if ((Enemy *)pEVar11->enemyTransform <= unaff_r8) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                              uVar37 = extraout_r2_08;
                                              uVar44 = extraout_r3_10;
                                            }
                                            __this_28.m_Normal.z = (float)pAVar74;
                                            __this_28.m_Normal.y = (float)pPVar78;
                                            __this_28.m_FaceID = (int)pTVar77;
                                            __this_28.m_Distance = (float)pPVar12;
                                            __this_28.m_UV.x = (float)pAVar79;
                                            __this_28.m_UV.y = (float)pTVar81;
                                            __this_28.m_Collider =
                                                 (UnityEngine_Collider *)in_stack_fffffbc0;
                                            __this_28.m_Point.y = 0.0;
                                            __this_28.m_Point.x = (float)unaff_r11;
                                            __this_28.m_Normal.x = (float)uVar44;
                                            __this_28.m_Point.z = (float)uVar37;
                                            UnityEngine.RaycastHit::get_distance
                                                      (__this_28,in_stack_fffffbc4);
                                            unaff_d8._4_4_ = (float)extraout_r0_00;
                                            unaff_d8._0_4_ = extraout_r0_00;
                                            uVar46 = extraout_r3_11;
                                            if ((Enemy *)pEVar11->enemyTransform <= unaff_r8) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                              uVar46 = extraout_r3_12;
                                            }
                                            __this_29.m_Normal.z = (float)pAVar74;
                                            __this_29.m_Normal.y = (float)pPVar78;
                                            __this_29.m_FaceID = (int)pTVar77;
                                            __this_29.m_Distance = (float)pPVar12;
                                            __this_29.m_UV.x = (float)pAVar79;
                                            __this_29.m_UV.y = (float)pTVar81;
                                            __this_29.m_Collider =
                                                 (UnityEngine_Collider *)in_stack_fffffbc0;
                                            __this_29.m_Point.y = (float)unaff_r11;
                                            __this_29.m_Point.x = (float)&pTStack_358;
                                            __this_29.m_Point.z =
                                                 (float)(int)((ulonglong)uVar46 << 0x20);
                                            __this_29.m_Normal.x =
                                                 (float)(int)(((ulonglong)uVar46 << 0x20) >> 0x20);
                                            UnityEngine.RaycastHit::get_point
                                                      (__this_29,in_stack_fffffbc4);
                                            pTStack_418 = pTStack_358;
                                            pTStack_424 = pTStack_354;
                                            pMStack_428 = pMStack_350;
                                            uVar37 = extraout_r2_09;
                                            uVar44 = extraout_r3_13;
                                          }
                                        }
                                        else {
                                          if ((Enemy *)pEVar11->enemyTransform <= unaff_r8) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                            uVar37 = extraout_r2_03;
                                            uVar44 = extraout_r3_05;
                                          }
                                          __this_17.m_Normal.z = (float)pAVar74;
                                          __this_17.m_Normal.y = (float)pPVar78;
                                          __this_17.m_FaceID = (int)pTVar77;
                                          __this_17.m_Distance = (float)pPVar12;
                                          __this_17.m_UV.x = (float)pAVar79;
                                          __this_17.m_UV.y = (float)pTVar81;
                                          __this_17.m_Collider =
                                               (UnityEngine_Collider *)in_stack_fffffbc0;
                                          __this_17.m_Point.y = 0.0;
                                          __this_17.m_Point.x = (float)unaff_r11;
                                          __this_17.m_Normal.x = (float)uVar44;
                                          __this_17.m_Point.z = (float)uVar37;
                                          pUVar23 = UnityEngine.RaycastHit::get_collider
                                                              (__this_17,in_stack_fffffbc4);
                                          if (pUVar23 == (UnityEngine_Collider *)0x0)
                                          goto LAB_000cedd6;
                                          pUVar17 = UnityEngine.Component::get_gameObject
                                                              ((UnityEngine_Component *)pUVar23,
                                                               (void *)0x0);
                                          if (pUVar17 == (UnityEngine_GameObject *)0x0)
                                          goto LAB_000cedd6;
                                          unaff_r5 = (Enemy *)UnityEngine.GameObject::get_layer
                                                                        (pUVar17,(void *)0x0);
                                          iVar36 = *(int *)puVar5;
                                          uVar37 = extraout_r2_04;
                                          uVar44 = extraout_r3_06;
                                          if (((*(byte *)(iVar36 + 0xad) & 1) != 0) &&
                                             (*(int *)(iVar36 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                            iVar36 = *(int *)puVar5;
                                            uVar37 = extraout_r2_05;
                                            uVar44 = extraout_r3_07;
                                          }
                                          if (unaff_r5 ==
                                              *(Enemy **)(*(int *)(iVar36 + 0x50) + 0x10))
                                          goto LAB_000ce4ca;
                                        }
                                        unaff_r11 = (Enemy *)&unaff_r11->patrolTarget;
                                        unaff_r8 = (Enemy *)((int)&unaff_r8->klass + 1);
                                      }
                                      pEVar15 = (Enemy *)UnityEngine.Resources::Load
                                                                   ((void *)0x0,
                                                                    *(System_String **)
                                                                     PTR_DAT_0127d400,(void *)0x0);
                                      unaff_r8 = (Enemy *)0x0;
                                      if ((pEVar15 != (Enemy *)0x0) &&
                                         (pEVar15->klass == *(void **)puVar3)) {
                                        unaff_r8 = pEVar15;
                                      }
                                      pUVar13 = (UnityEngine_Transform *)(pEVar18->spawnCenter).y;
                                      pEVar15 = pEVar18;
                                      if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                        unaff_r11 = (Enemy *)0x0;
                                        UnityEngine.Transform::get_position
                                                  ((UnityEngine_Transform *)(auStack_370 + 0xc),
                                                   pUVar13);
                                        pUVar13 = (UnityEngine_Transform *)(pEVar18->spawnCenter).y;
                                        pEVar22 = pEVar18;
                                        if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                          UVar54 = UnityEngine.Transform::get_position
                                                             ((UnityEngine_Transform *)auStack_370,
                                                              pUVar13);
                                          b_06.y = (float)extraout_s4_10;
                                          b_06.x = (float)extraout_s3_09;
                                          b_06.z = extraout_s5_10;
                                          UVar54 = UnityEngine.Vector3::op_Subtraction
                                                             (auStack_37c,UVar54,b_06,(void *)0x0);
                                          UVar55 = UnityEngine.Quaternion::LookRotation
                                                             (&UStack_398.
                                                               m_UnityRuntimeReferenceData.cachedPtr
                                                              ,UVar54,(void *)0x0);
                                          pTVar81 = (Timer *)0x0;
                                          rotation_01.x = UVar55.w;
                                          rotation_01.y = (float)extraout_s4_11;
                                          rotation_01.w = (float)extraout_s6_03;
                                          rotation_01.z = (float)extraout_s5_11;
                                          pEVar76 = pEStack_384;
                                          pEVar80 = pEStack_380;
                                          pUVar16 = UnityEngine.Object::Instantiate
                                                              ((void *)0x0,
                                                               (UnityEngine_Object *)unaff_r8,
                                                               UVar55._0_12_,rotation_01,
                                                               (void *)auStack_370._12_4_);
                                          pEVar15 = pEStack_380;
                                          unaff_r5 = pEStack_384;
                                          if (pUVar16 != (UnityEngine_Object *)0x0) {
                                            pEVar15 = pEStack_380;
                                            if (pUVar16->klass == *(void **)puVar3) {
                                              pEVar15 = pEStack_380;
                                              if (pUVar16 != (UnityEngine_Object *)0x0) {
                                                unaff_r5 = (Enemy *)UnityEngine.GameObject::
                                                                    GetComponent<SpriteRenderer>
                                                                              ((
                                                  UnityEngine_GameObject *)pUVar16,
                                                  *(void **)PTR_DAT_0127d260);
                                                pUVar13 = (UnityEngine_Transform *)
                                                          (pEVar18->spawnCenter).y;
                                                pEVar15 = pEStack_380;
                                                unaff_r11 = pEVar18;
                                                if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                                  UnityEngine.Transform::get_position
                                                            (&UStack_398,pUVar13);
                                                  pEVar15 = pEStack_380;
                                                  if (unaff_r5 != (Enemy *)0x0) {
                                                    pEVar48 = (Enemy *)0x0;
                                                    unaff_r5->aimedTransform =
                                                         (UnityEngine_Transform *)
                                                         UStack_398.m_UnityRuntimeReferenceData.
                                                         instanceID;
                                                    unaff_r5->animation = UStack_398.klass;
                                                    unaff_r5->rigidbody = UStack_398.monitor;
                                                    unaff_r5->target =
                                                         (UnityEngine_Transform *)pTStack_418;
                                                    (unaff_r5->spawnCenter).x = (float)pTStack_424;
                                                    (unaff_r5->spawnCenter).y = (float)pMStack_428;
                                                    puVar7 = PTR_DAT_0127d530;
                                                    puVar6 = PTR_DAT_0127cf98;
                                                    puVar4 = PTR_DAT_0127cac4;
                                                    pEVar15 = pEStack_380;
                                                    unaff_r5 = pEVar73;
                                                    pPVar12 = pPStack_35c;
                                                    pMVar75 = UStack_398.m_UnityRuntimeReferenceData
                                                              .cachedPtr;
                                                    pTVar77 = pTStack_388;
                                                    do {
                                                      if ((int)pEVar11->enemyTransform <=
                                                          (int)pEVar48) {
LAB_000cedae:
                                                        *(bool *)&pEVar18->enemyObject = false;
                                                        UnityEngine.Time::get_time
                                                                  ((void *)0x0,(void *)0x0);
                                                        pEVar18->enemyTransform = extraout_r0_02;
                                                        Weapon::SetLastAttackTimeShared
                                                                  ((Weapon *)pEVar18,(void *)0x0);
                                                        return;
                                                      }
                                                      UnityEngine.Vector3::get_zero
                                                                (auStack_3a4,(void *)0x0);
                                                      uVar37 = extraout_r2_10;
                                                      uVar44 = extraout_r3_14;
                                                      if ((Enemy *)pEVar11->enemyTransform <=
                                                          pEVar48) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                        uVar37 = extraout_r2_11;
                                                        uVar44 = extraout_r3_15;
                                                      }
                                                      __this_05.m_Normal.z = (float)pMVar75;
                                                      __this_05.m_Normal.y = (float)pPVar12;
                                                      __this_05.m_FaceID = (int)pTVar77;
                                                      __this_05.m_Distance = (float)pEVar76;
                                                      __this_05.m_UV.x = (float)pEVar80;
                                                      __this_05.m_UV.y = (float)pTVar81;
                                                      __this_05.m_Collider =
                                                           (UnityEngine_Collider *)in_stack_fffffbc0
                                                      ;
                                                      __this_05.m_Point.y = 0.0;
                                                      __this_05.m_Point.x = (float)unaff_r5;
                                                      __this_05.m_Normal.x = (float)uVar44;
                                                      __this_05.m_Point.z = (float)uVar37;
                                                      UnityEngine.RaycastHit::get_distance
                                                                (__this_05,pEVar73);
                                                      if ((float)(Player *)unaff_d8 < extraout_r0_01
                                                         ) goto LAB_000ce66c;
                                                      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) !=
                                                           0) && (*(int *)(*(int *)puVar2 + 0x60) ==
                                                                  0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pGVar21 = GameApp::GetInstance
                                                                          ((void *)0x0,(void *)0x0);
                                                      unaff_r8 = pEVar48;
                                                      unaff_r11 = pEVar18;
                                                      if (pGVar21 == (GameApp *)0x0) break;
                                                      pGVar28 = GameApp::GetGameMode
                                                                          (pGVar21,(void *)0x0);
                                                      if (pGVar28 == (GameMode *)0x0) break;
                                                      bVar8 = GameMode::IsVSMode(pGVar28,(void *)0x0
                                                                                );
                                                      uVar37 = extraout_r2_12;
                                                      uVar44 = extraout_r3_16;
                                                      if (bVar8) {
                                                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1)
                                                             != 0) &&
                                                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                        }
                                                        pGVar21 = GameApp::GetInstance
                                                                            ((void *)0x0,(void *)0x0
                                                                            );
                                                        if (pGVar21 == (GameApp *)0x0) break;
                                                        pGVar28 = GameApp::GetGameMode
                                                                            (pGVar21,(void *)0x0);
                                                        if (pGVar28 == (GameMode *)0x0) break;
                                                        bVar8 = GameMode::IsTeamMode
                                                                          (pGVar28,(void *)0x0);
                                                        uVar37 = extraout_r2_13;
                                                        uVar44 = extraout_r3_17;
                                                        if (!bVar8) goto LAB_000ce7dc;
                                                        if ((Enemy *)pEVar11->enemyTransform <=
                                                            pEVar48) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                          uVar37 = extraout_r2_14;
                                                          uVar44 = extraout_r3_18;
                                                        }
                                                        __this_06.m_Normal.z = (float)pMVar75;
                                                        __this_06.m_Normal.y = (float)pPVar12;
                                                        __this_06.m_FaceID = (int)pTVar77;
                                                        __this_06.m_Distance = (float)pEVar76;
                                                        __this_06.m_UV.x = (float)pEVar80;
                                                        __this_06.m_UV.y = (float)pTVar81;
                                                        __this_06.m_Collider =
                                                             (UnityEngine_Collider *)
                                                             in_stack_fffffbc0;
                                                        __this_06.m_Point.y = 0.0;
                                                        __this_06.m_Point.x = (float)unaff_r5;
                                                        __this_06.m_Normal.x = (float)uVar44;
                                                        __this_06.m_Point.z = (float)uVar37;
                                                        pUVar23 = UnityEngine.RaycastHit::
                                                                  get_collider(__this_06,pEVar73);
                                                        if (pUVar23 == (UnityEngine_Collider *)0x0)
                                                        break;
                                                        pUVar17 = UnityEngine.Component::
                                                                  get_gameObject((
                                                  UnityEngine_Component *)pUVar23,(void *)0x0);
                                                  if (pUVar17 == (UnityEngine_GameObject *)0x0)
                                                  break;
                                                  pEVar15 = (Enemy *)UnityEngine.GameObject::
                                                                     get_layer(pUVar17,(void *)0x0);
                                                  iVar36 = *(int *)puVar5;
                                                  uVar37 = extraout_r2_15;
                                                  uVar44 = extraout_r3_19;
                                                  if (((*(byte *)(iVar36 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar36 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar36 = *(int *)puVar5;
                                                    uVar37 = extraout_r2_16;
                                                    uVar44 = extraout_r3_20;
                                                  }
                                                  if (pEVar15 !=
                                                      *(Enemy **)(*(int *)(iVar36 + 0x50) + 0x24))
                                                  goto LAB_000ce7dc;
                                                  if ((Enemy *)pEVar11->enemyTransform <= pEVar48) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                    uVar37 = extraout_r2_17;
                                                    uVar44 = extraout_r3_21;
                                                  }
                                                  __this_07.m_Normal.z = (float)pMVar75;
                                                  __this_07.m_Normal.y = (float)pPVar12;
                                                  __this_07.m_FaceID = (int)pTVar77;
                                                  __this_07.m_Distance = (float)pEVar76;
                                                  __this_07.m_UV.x = (float)pEVar80;
                                                  __this_07.m_UV.y = (float)pTVar81;
                                                  __this_07.m_Collider =
                                                       (UnityEngine_Collider *)in_stack_fffffbc0;
                                                  __this_07.m_Point.y = 0.0;
                                                  __this_07.m_Point.x = (float)unaff_r5;
                                                  __this_07.m_Normal.x = (float)uVar44;
                                                  __this_07.m_Point.z = (float)uVar37;
                                                  pUVar23 = UnityEngine.RaycastHit::get_collider
                                                                      (__this_07,pEVar73);
                                                  if (pUVar23 == (UnityEngine_Collider *)0x0) break;
                                                  pUVar17 = UnityEngine.Component::get_gameObject
                                                                      ((UnityEngine_Component *)
                                                                       pUVar23,(void *)0x0);
                                                  if (pUVar17 == (UnityEngine_GameObject *)0x0)
                                                  break;
                                                  pSVar24 = UnityEngine.Object::get_name
                                                                      ((UnityEngine_Object *)pUVar17
                                                                       ,(void *)0x0);
                                                  iVar36 = System.Int32::Parse((void *)0x0,pSVar24,
                                                                               (void *)0x0);
                                                  if ((GameWorld *)pEVar18->enemyType ==
                                                      (GameWorld *)0x0) break;
                                                  __this_32 = GameWorld::GetRemotePlayerByUserID
                                                                        ((GameWorld *)
                                                                         pEVar18->enemyType,iVar36,
                                                                         (void *)0x0);
                                                  if (__this_32 != (RemotePlayer *)0x0) {
                                                    bVar8 = Player::IsSameTeam((Player *)__this_32,
                                                                               (Player *)
                                                                               (pEVar18->lastTarget)
                                                                               .x,(void *)0x0);
                                                    uVar37 = extraout_r2_18;
                                                    uVar44 = extraout_r3_22;
                                                    if (!bVar8) goto LAB_000ce7dc;
                                                  }
                                                  }
                                                  else {
LAB_000ce7dc:
                                                    if ((Enemy *)pEVar11->enemyTransform <= pEVar48)
                                                    {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar37 = extraout_r2_19;
                                                      uVar44 = extraout_r3_23;
                                                    }
                                                    __this_08.m_Normal.z = (float)pMVar75;
                                                    __this_08.m_Normal.y = (float)pPVar12;
                                                    __this_08.m_FaceID = (int)pTVar77;
                                                    __this_08.m_Distance = (float)pEVar76;
                                                    __this_08.m_UV.x = (float)pEVar80;
                                                    __this_08.m_UV.y = (float)pTVar81;
                                                    __this_08.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffbc0;
                                                    __this_08.m_Point.y = 0.0;
                                                    __this_08.m_Point.x = (float)unaff_r5;
                                                    __this_08.m_Normal.x = (float)uVar44;
                                                    __this_08.m_Point.z = (float)uVar37;
                                                    pUVar23 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_08,pEVar73);
                                                    pEVar15 = (Enemy *)puVar5;
                                                    if (pUVar23 == (UnityEngine_Collider *)0x0)
                                                    break;
                                                    pUVar17 = UnityEngine.Component::get_gameObject
                                                                        ((UnityEngine_Component *)
                                                                         pUVar23,(void *)0x0);
                                                    pEVar22 = pEVar18;
                                                    if (pUVar17 == (UnityEngine_GameObject *)0x0)
                                                    break;
                                                    unaff_r11 = (Enemy *)UnityEngine.GameObject::
                                                                         get_layer(pUVar17,(void *)
                                                  0x0);
                                                  iVar36 = *(int *)puVar5;
                                                  if (((*(byte *)(iVar36 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar36 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar36 = *(int *)puVar5;
                                                  }
                                                  pUVar14 = (UnityEngine_Component *)
                                                            (pEVar18->spawnCenter).y;
                                                  if (pUVar14 == (UnityEngine_Component *)0x0)
                                                  break;
                                                  pEVar15 = *(Enemy **)
                                                             (*(int *)(iVar36 + 0x50) + 0xc);
                                                  method_01 = (Enemy *)UnityEngine.Component::
                                                                       get_transform(pUVar14,(void *
                                                  )0x0);
                                                  if (unaff_r11 == pEVar15) {
                                                    uVar37 = extraout_r2_20;
                                                    uVar46 = extraout_r3_24;
                                                    if ((Enemy *)pEVar11->enemyTransform <= pEVar48)
                                                    {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar37 = extraout_r2_21;
                                                      uVar46 = extraout_r3_25;
                                                    }
                                                    __this_10.m_Normal.z = (float)pMVar75;
                                                    __this_10.m_Normal.y = (float)pPVar12;
                                                    __this_10.m_FaceID = (int)pTVar77;
                                                    __this_10.m_Distance = (float)pEVar76;
                                                    __this_10.m_UV.x = (float)pEVar80;
                                                    __this_10.m_UV.y = (float)pTVar81;
                                                    __this_10.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffbc0;
                                                    __this_10.m_Point.y = 0.0;
                                                    __this_10.m_Point.x = (float)unaff_r5;
                                                    __this_10.m_Normal.x = (float)uVar46;
                                                    __this_10.m_Point.z = (float)uVar37;
                                                    pUVar23 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_10,pEVar73);
                                                    unaff_r11 = pEVar18;
                                                    if (pUVar23 == (UnityEngine_Collider *)0x0)
                                                    break;
                                                    pUVar13 = UnityEngine.Component::get_transform
                                                                        ((UnityEngine_Component *)
                                                                         pUVar23,(void *)0x0);
                                                    if (pUVar13 == (UnityEngine_Transform *)0x0)
                                                    break;
                                                    UVar54 = UnityEngine.Transform::get_position
                                                                       ((UnityEngine_Transform *)
                                                                        (auStack_3bc + 0xc),pUVar13)
                                                    ;
                                                    pEVar22 = method_01;
                                                    if (method_01 == (Enemy *)0x0) break;
                                                    pMVar75 = (MonsterConfig *)0x0;
                                                    pPVar12 = pPStack_3a8;
                                                    UnityEngine.Transform::InverseTransformPoint
                                                              ((UnityEngine_Transform *)auStack_3bc,
                                                               UVar54,method_01);
                                                    uVar37 = extraout_r2_22;
                                                    uVar44 = extraout_r3_26;
                                                    pTVar50 = (Timer *)auStack_3bc._8_4_;
                                                  }
                                                  else {
                                                    uVar46 = extraout_r3_24;
                                                    if ((Enemy *)pEVar11->enemyTransform <= pEVar48)
                                                    {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar46 = extraout_r3_27;
                                                    }
                                                    __this_09.m_Normal.z = (float)pMVar75;
                                                    __this_09.m_Normal.y = (float)pPVar12;
                                                    __this_09.m_FaceID = (int)pTVar77;
                                                    __this_09.m_Distance = (float)pEVar76;
                                                    __this_09.m_UV.x = (float)pEVar80;
                                                    __this_09.m_UV.y = (float)pTVar81;
                                                    __this_09.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffbc0;
                                                    __this_09.m_Point.y = (float)unaff_r5;
                                                    __this_09.m_Point.x =
                                                         (float)&UStack_3d4.
                                                                 m_UnityRuntimeReferenceData.
                                                                 cachedPtr;
                                                    __this_09.m_Point.z =
                                                         (float)(int)((ulonglong)uVar46 << 0x20);
                                                    __this_09.m_Normal.x =
                                                         (float)(int)(((ulonglong)uVar46 << 0x20) >>
                                                                     0x20);
                                                    UVar54 = UnityEngine.RaycastHit::get_point
                                                                       (__this_09,pEVar73);
                                                    pEVar22 = method_01;
                                                    unaff_r11 = pEVar18;
                                                    if (method_01 == (Enemy *)0x0) break;
                                                    pMVar75 = (MonsterConfig *)0x0;
                                                    pPVar12 = pPStack_3c0;
                                                    UnityEngine.Transform::InverseTransformPoint
                                                              (&UStack_3d4,UVar54,method_01);
                                                    uVar37 = extraout_r2_23;
                                                    uVar44 = extraout_r3_28;
                                                    pTVar50 = (Timer *)UStack_3d4.
                                                                       m_UnityRuntimeReferenceData.
                                                                       instanceID;
                                                  }
                                                  pEVar22 = method_01;
                                                  if (0.0 < (float)pTVar50) {
                                                    if ((Enemy *)pEVar11->enemyTransform <= pEVar48)
                                                    {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar37 = extraout_r2_24;
                                                      uVar44 = extraout_r3_29;
                                                    }
                                                    pGStack_1f4 = unaff_r5->klass;
                                                    pPStack_1f0 = unaff_r5->monitor;
                                                    pUStack_1ec = (UnityEngine_GameObject *)
                                                                  ((UnityEngine_Vector3 *)
                                                                  &unaff_r5->enemyObject)->x;
                                                    pPStack_1e8 = (Player *)unaff_r5->enemyTransform
                                                    ;
                                                    lStack_1e4 = *(longlong *)&unaff_r5->animation;
                                                    UStack_1d0._0_8_ =
                                                         *(undefined8 *)&(unaff_r5->spawnCenter).y;
                                                    pPStack_1d4 = (Player *)
                                                                  ((ulonglong)
                                                                   *(undefined8 *)&unaff_r5->target
                                                                  >> 0x20);
                                                    pUStack_1dc = (UnityEngine_GameObject *)
                                                                  *(undefined8 *)
                                                                   &unaff_r5->aimedTransform;
                                                    pPStack_1d8 = (Player *)
                                                                  ((ulonglong)
                                                                   *(undefined8 *)
                                                                    &unaff_r5->aimedTransform >>
                                                                  0x20);
                                                    __this_11.m_Normal.z = (float)pMVar75;
                                                    __this_11.m_Normal.y = (float)pPVar12;
                                                    __this_11.m_FaceID = (int)pTVar77;
                                                    __this_11.m_Distance = (float)pEVar76;
                                                    __this_11.m_UV.x = (float)pEVar80;
                                                    __this_11.m_UV.y = (float)pTVar81;
                                                    __this_11.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffbc0;
                                                    __this_11.m_Point.y = 0.0;
                                                    __this_11.m_Point.x = (float)&pGStack_1f4;
                                                    __this_11.m_Normal.x = (float)uVar44;
                                                    __this_11.m_Point.z = (float)uVar37;
                                                    pUVar23 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_11,pEVar73);
                                                    bVar8 = UnityEngine.Object::op_Inequality
                                                                      ((void *)0x0,
                                                                       (UnityEngine_Object *)pUVar23
                                                                       ,(UnityEngine_Object *)0x0,
                                                                       (void *)0x0);
                                                    if (bVar8) {
                                                      pUVar30 = UnityEngine.Resources::Load
                                                                          ((void *)0x0,
                                                                           *(System_String **)puVar7
                                                                           ,(void *)0x0);
                                                      pUVar16 = (UnityEngine_Object *)0x0;
                                                      if (pUVar30 != (UnityEngine_Object *)0x0) {
                                                        if (pUVar30->klass != *(void **)puVar3) {
                                                          pUVar30 = (UnityEngine_Object *)0x0;
                                                        }
                                                        pUVar16 = pUVar30;
                                                      }
                                                      __this_12.m_Normal.z = (float)pMVar75;
                                                      __this_12.m_Normal.y = (float)pPVar12;
                                                      __this_12.m_FaceID = (int)pTVar77;
                                                      __this_12.m_Distance = (float)pEVar76;
                                                      __this_12.m_UV.x = (float)pEVar80;
                                                      __this_12.m_UV.y = (float)pTVar81;
                                                      __this_12.m_Collider =
                                                           (UnityEngine_Collider *)in_stack_fffffbc0
                                                      ;
                                                      __this_12.m_Point.y = (float)&pGStack_1f4;
                                                      __this_12.m_Point.x = (float)apvStack_3e0;
                                                      __this_12.m_Point.z =
                                                           (float)(int)((ulonglong)extraout_r3_30 <<
                                                                       0x20);
                                                      __this_12.m_Normal.x =
                                                           (float)(int)(((ulonglong)extraout_r3_30
                                                                        << 0x20) >> 0x20);
                                                      UnityEngine.RaycastHit::get_point
                                                                (__this_12,pEVar73);
                                                      UVar55 = UnityEngine.Quaternion::get_identity
                                                                         (&pMStack_3f0,(void *)0x0);
                                                      pTVar81 = (Timer *)0x0;
                                                      rotation_02.x = UVar55.w;
                                                      rotation_02.y = (float)extraout_s4_12;
                                                      rotation_02.w = (float)extraout_s6_04;
                                                      rotation_02.z = (float)extraout_s5_12;
                                                      pPVar12 = pPStack_3d8;
                                                      pMVar75 = pMStack_3f0;
                                                      pTVar77 = pTStack_3ec;
                                                      pEVar76 = pEStack_3e8;
                                                      pEVar80 = pEStack_3e4;
                                                      UnityEngine.Object::Instantiate
                                                                ((void *)0x0,pUVar16,UVar55._0_12_,
                                                                 rotation_02,apvStack_3e0[0]);
                                                      __this_13.m_Normal.z = (float)pMVar75;
                                                      __this_13.m_Normal.y = (float)pPVar12;
                                                      __this_13.m_FaceID = (int)pTVar77;
                                                      __this_13.m_Distance = (float)pEVar76;
                                                      __this_13.m_UV.x = (float)pEVar80;
                                                      __this_13.m_UV.y = (float)pTVar81;
                                                      __this_13.m_Collider =
                                                           (UnityEngine_Collider *)in_stack_fffffbc0
                                                      ;
                                                      __this_13.m_Point.y = 0.0;
                                                      __this_13.m_Point.x = (float)&pGStack_1f4;
                                                      __this_13.m_Normal.x = (float)extraout_r3_31;
                                                      __this_13.m_Point.z = (float)extraout_r2_25;
                                                      pEVar15 = (Enemy *)UnityEngine.RaycastHit::
                                                                         get_collider(__this_13,
                                                                                      pEVar73);
                                                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) !=
                                                           0) && (*(int *)(*(int *)puVar4 + 0x60) ==
                                                                  0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pEVar22 = (Enemy *)Enemy::GetEnemyByCollider
                                                                                   ((void *)0x0,
                                                                                    (
                                                  UnityEngine_Collider *)pEVar15,(void *)0x0);
                                                  unaff_r8 = unaff_r5;
                                                  unaff_r11 = pEVar18;
                                                  if (pEVar22 == (Enemy *)0x0) break;
                                                  pSVar24 = UnityEngine.Object::get_name
                                                                      ((UnityEngine_Object *)pEVar22
                                                                       ,(void *)0x0);
                                                  unaff_r8 = pEVar48;
                                                  if (pSVar24 == (System_String *)0x0) break;
                                                  bVar8 = System.String::StartsWith
                                                                    (pSVar24,*(System_String **)
                                                                              puVar6,(void *)0x0);
                                                  if (bVar8) {
                                                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar21 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pGVar21 == (GameApp *)0x0) break;
                                                    pGVar31 = GameApp::GetGameWorld
                                                                        (pGVar21,(void *)0x0);
                                                    pSVar24 = UnityEngine.Object::get_name
                                                                        ((UnityEngine_Object *)
                                                                         pEVar22,(void *)0x0);
                                                    pEVar15 = (Enemy *)0x0;
                                                    if (pGVar31 == (GameWorld *)0x0) break;
                                                    pEVar15 = GameWorld::GetEnemyByID
                                                                        (pGVar31,pSVar24,(void *)0x0
                                                                        );
                                                    pEVar22 = unaff_r5;
                                                    if (pEVar15 == (Enemy *)0x0) break;
                                                    pEVar33 = Enemy::GetState(pEVar15,(void *)0x0);
                                                    iVar36 = *(int *)puVar4;
                                                    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar36 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar36 = *(int *)puVar4;
                                                    }
                                                    if (pEVar33 !=
                                                        *(EnemyState **)
                                                         (*(int *)(iVar36 + 0x50) + 0x14)) {
                                                      if (pEVar20 == (Enemy *)0x0) break;
                                                      func_0x00e97d5c(&pUStack_1b0,8);
                                                      iVar36 = (*pUStack_1ac->klass)
                                                                         (pUStack_1b0,pEVar15);
                                                      if (iVar36 == 0) {
                                                                                                                
                                                  System.Collections.Generic.HashSet<PenerateHitInfo>
                                                  ::Add(pEVar20,(PenerateHitInfo *)pEVar15,
                                                        *(void **)PTR_DAT_0127d268);
                                                  pDVar27 = (DamageProperty *)
                                                            func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127ca9c);
                                                  DamageProperty::_ctor(pDVar27,(void *)0x0);
                                                  __this_14.m_Direction.z = (float)pMVar75;
                                                  __this_14.m_Direction.y = (float)pPVar12;
                                                  __this_14.m_Origin.y = (float)&UStack_1d0.z;
                                                  __this_14.m_Origin.x = (float)auStack_3fc;
                                                  __this_14.m_Origin.z =
                                                       (float)(int)((ulonglong)extraout_r3_32 <<
                                                                   0x20);
                                                  __this_14.m_Direction.x =
                                                       (float)(int)(((ulonglong)extraout_r3_32 <<
                                                                    0x20) >> 0x20);
                                                  UVar54 = UnityEngine.Ray::get_direction
                                                                     (__this_14,pTVar77);
                                                  pAVar79 = (AStarPathFinding *)0x40000000;
                                                  pTVar77 = (Timer *)0x0;
                                                  auVar61._0_12_ =
                                                       UnityEngine.Vector3::op_Multiply
                                                                 (&UStack_408,UVar54,d_02,
                                                                  (void *)0x0);
                                                  auVar61._12_4_ = extraout_s3_10;
                                                  unaff_r5 = (Enemy *)0x0;
                                                  pEVar22 = pEVar18;
                                                  unaff_r8 = (Enemy *)0x0;
                                                  if (pDVar27 == (DamageProperty *)0x0) break;
                                                  (pDVar27->hitForce).z = (float)pTStack_400;
                                                  (pDVar27->hitForce).x = UStack_408.x;
                                                  (pDVar27->hitForce).y = UStack_408.y;
                                                  auVar62._4_12_ = auVar61._4_12_;
                                                  auVar62._0_4_ = *(float *)&pEVar18->visible;
                                                  uVar53 = FPToFixed(auVar62._0_8_,0,0,3,0x20);
                                                  pDVar27->damage = (int)uVar53;
                                                  iVar36 = UnityEngine.Random::Range
                                                                     ((void *)0x0,0,100,(void *)0x0)
                                                  ;
                                                  func_0x00e97d5c(&pUStack_1b0,6,pEVar18);
                                                  iVar40 = (*pUStack_1ac->klass)(pUStack_1b0);
                                                  pDVar27->wType = iVar40;
                                                  __this_15.m_Normal.z = (float)pAVar79;
                                                  __this_15.m_Normal.y = (float)pPStack_3f4;
                                                  __this_15.m_FaceID = (int)pTVar77;
                                                  __this_15.m_Distance = (float)pEVar76;
                                                  __this_15.m_UV.x = (float)pEVar80;
                                                  __this_15.m_UV.y = (float)pTVar81;
                                                  __this_15.m_Collider =
                                                       (UnityEngine_Collider *)in_stack_fffffbc0;
                                                  __this_15.m_Point.y = (float)&pGStack_1f4;
                                                  __this_15.m_Point.x = (float)&UStack_414;
                                                  __this_15.m_Point.z =
                                                       (float)(int)((ulonglong)extraout_r3_33 <<
                                                                   0x20);
                                                  __this_15.m_Normal.x =
                                                       (float)(int)(((ulonglong)extraout_r3_33 <<
                                                                    0x20) >> 0x20);
                                                  UnityEngine.RaycastHit::get_point
                                                            (__this_15,pEVar73);
                                                  (pDVar27->hitpoint).z = UStack_414.z;
                                                  (pDVar27->hitpoint).x = UStack_414.x;
                                                  (pDVar27->hitpoint).y = UStack_414.y;
                                                  pDVar27->criticalAttack = iVar36 < 0x28;
                                                  pDVar27->isLocal = true;
                                                  Enemy::HitEnemy(pEVar15,pDVar27,(void *)0x0);
                                                  ReflectionAttackEnemy
                                                            ((ReflectionSniper *)pEVar18,pEVar15,
                                                             method_03);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pEVar15 = (Enemy *)UnityEngine.GameObject::
                                                                       get_layer((
                                                  UnityEngine_GameObject *)pEVar22,(void *)0x0);
                                                  iVar36 = *(int *)puVar5;
                                                  if (((*(byte *)(iVar36 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar36 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar36 = *(int *)puVar5;
                                                  }
                                                  if (pEVar15 ==
                                                      *(Enemy **)(*(int *)(iVar36 + 0x50) + 0x24)) {
                                                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar21 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pGVar21 == (GameApp *)0x0) break;
                                                    pGVar28 = GameApp::GetGameMode
                                                                        (pGVar21,(void *)0x0);
                                                    if (pGVar28 == (GameMode *)0x0) break;
                                                    bVar8 = GameMode::IsVSMode(pGVar28,(void *)0x0);
                                                    if (bVar8) {
                                                      fVar52 = *(float *)&pEVar18->visible;
                                                      pSVar24 = UnityEngine.Object::get_name
                                                                          ((UnityEngine_Object *)
                                                                           pEVar22,(void *)0x0);
                                                      unaff_r8 = (Enemy *)System.Int32::Parse((void 
                                                  *)0x0,pSVar24,(void *)0x0);
                                                  func_0x00e97d5c(&pUStack_1b0,6,pEVar18);
                                                  unaff_r5 = (Enemy *)(*pUStack_1ac->klass)
                                                                                (pUStack_1b0);
                                                  unaff_d8 = FPToFixed(CONCAT44(SUB84(unaff_d8,4),
                                                                                fVar52),0,0,3,0x20);
                                                  pEVar15 = (Enemy *)func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                            
                                                  PTR_DAT_0127cc34);
                                                  pEVar11 = (Enemy *)((uint)unaff_r5 & 0xff);
                                                  PlayerHitPlayerRequest::_ctor
                                                            ((PlayerHitPlayerRequest *)pEVar15,
                                                             (short)unaff_d8,(int)unaff_r8,true,
                                                             SUB41(unaff_r5,0),(void *)0x0);
                                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0)
                                                     && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar21 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  if (pGVar21 == (GameApp *)0x0) break;
                                                  pNVar29 = GameApp::GetNetworkManager
                                                                      (pGVar21,(void *)0x0);
                                                  if (pNVar29 == (NetworkManager *)0x0) break;
                                                  NetworkManager::SendRequest
                                                            (pNVar29,pEVar15,(void *)0x0);
                                                  pGVar21 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  if (pGVar21 == (GameApp *)0x0) break;
                                                  pGVar31 = GameApp::GetGameWorld
                                                                      (pGVar21,(void *)0x0);
                                                  pSVar24 = UnityEngine.Object::get_name
                                                                      ((UnityEngine_Object *)pEVar22
                                                                       ,(void *)0x0);
                                                  iVar36 = System.Int32::Parse((void *)0x0,pSVar24,
                                                                               (void *)0x0);
                                                  pEVar15 = (Enemy *)0x0;
                                                  if (pGVar31 == (GameWorld *)0x0) break;
                                                  pPVar12 = GameWorld::GetPlayerByUserID
                                                                      (pGVar31,iVar36,(void *)0x0);
                                                  ReflectionAttack((ReflectionSniper *)pEVar18,
                                                                   pPVar12,method_04);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  else {
                                                    pEVar15 = (Enemy *)UnityEngine.GameObject::
                                                                       get_layer((
                                                  UnityEngine_GameObject *)pEVar22,(void *)0x0);
                                                  iVar36 = *(int *)puVar5;
                                                  if (((*(byte *)(iVar36 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar36 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar36 = *(int *)puVar5;
                                                  }
                                                  if (pEVar15 ==
                                                      *(Enemy **)(*(int *)(iVar36 + 0x50) + 0x40)) {
                                                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar21 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pGVar21 == (GameApp *)0x0) break;
                                                    pGVar28 = GameApp::GetGameMode
                                                                        (pGVar21,(void *)0x0);
                                                    if (pGVar28 == (GameMode *)0x0) break;
                                                    iVar36 = GameMode::get_ModePlay
                                                                       (pGVar28,(void *)0x0);
                                                    if (iVar36 == 9) {
                                                      pSVar24 = UnityEngine.Object::get_name
                                                                          ((UnityEngine_Object *)
                                                                           pEVar22,(void *)0x0);
                                                      unaff_r5 = (Enemy *)CMIGift::GetIdByName
                                                                                    ((void *)0x0,
                                                                                     pSVar24,(void *
                                                  )0x0);
                                                  fVar52 = *(float *)&pEVar18->visible;
                                                  func_0x00e97d5c(&pUStack_1b0,6,pEVar18);
                                                  pEVar22 = (Enemy *)(*pUStack_1ac->klass)
                                                                               (pUStack_1b0);
                                                  unaff_d8 = FPToFixed(CONCAT44(SUB84(unaff_d8,4),
                                                                                fVar52),0,0,3,0x20);
                                                  pEVar15 = (Enemy *)func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                            
                                                  PTR_DAT_0127d374);
                                                  pEVar11 = (Enemy *)((uint)pEVar22 & 0xff);
                                                  PlayerHitItemRequest::_ctor
                                                            ((PlayerHitItemRequest *)pEVar15,
                                                             (short)unaff_d8,(int)unaff_r5,false,
                                                             SUB41(pEVar22,0),(void *)0x0);
                                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0)
                                                     && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar21 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  unaff_r8 = pEVar18;
                                                  unaff_r11 = (Enemy *)0x0;
                                                  if (pGVar21 == (GameApp *)0x0) break;
                                                  pNVar29 = GameApp::GetNetworkManager
                                                                      (pGVar21,(void *)0x0);
                                                  unaff_r11 = pEVar18;
                                                  if (pNVar29 == (NetworkManager *)0x0) break;
                                                  NetworkManager::SendRequest
                                                            (pNVar29,pEVar15,(void *)0x0);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
LAB_000ce66c:
                                                  unaff_r5 = (Enemy *)&unaff_r5->patrolTarget;
                                                  pEVar48 = (Enemy *)((int)&pEVar48->klass + 1);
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
LAB_000cedd6:
  uVar53 = func_0x00e899f0();
  pEVar18 = (Enemy *)((ulonglong)uVar53 >> 0x20);
  pGStack_45c = (GameWorld *)0xceddb;
  pvVar42 = extraout_r2_26;
  pEStack_478 = unaff_r8;
  pEStack_474 = pEVar11;
  pEStack_470 = unaff_r11;
  pEStack_46c = pEVar15;
  pEStack_468 = unaff_r5;
  pEStack_464 = pEVar22;
  pppiStack_460 = &ppiStack_188;
  if (cRam0141cb18 == '\0') {
    uVar37 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar37;
    uVar37 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar37;
    uVar37 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar37;
    uVar37 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar37;
    uVar37 = func_0x00e8e7f8(0x4a1);
    *(undefined4 *)PTR_DAT_0127d37c = uVar37;
    uVar37 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar37;
    uVar37 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar37;
    uVar37 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar37;
    cRam0141cb18 = '\x01';
    pvVar42 = extraout_r2_27;
  }
  pGStack_48c = *(GameWorld **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_488 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_484 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_490 = (UnityEngine_Transform *)0x0;
  pTStack_47c = (Timer *)0x0;
  uStack_49c._0_4_ = 0.0;
  uStack_49c._4_4_ = 0.0;
  pvStack_480 = (void *)0x0;
  pPStack_494 = (Player *)0x0;
  pEVar15 = GetNearestAimEnemy((ReflectionSniper *)0x0,pEVar18,pvVar42);
  if (pEVar15 == (Enemy *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    pUStack_490 = (UnityEngine_Transform *)0x0;
  }
  else {
    _memset(&pUStack_490,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  __this_39 = (ReflectionEnemyRequest *)0x0;
  Enemy::GetPosition((Enemy *)auStack_4a8,pEVar15);
  pEVar22 = pEVar15;
  pEVar20 = (Enemy *)0x0;
  pGVar31 = (GameWorld *)uVar53;
  if (pEVar18 != (Enemy *)0x0) {
    UVar54 = Enemy::GetPosition((Enemy *)auStack_4b4,pEVar18);
    b_07.y = (float)extraout_s4_13;
    b_07.x = (float)extraout_s3_11;
    b_07.z = extraout_s5_13;
    UVar54 = UnityEngine.Vector3::op_Subtraction(&uStack_4c0,UVar54,b_07,(void *)0x0);
    pPStack_494 = pPStack_4b8;
    uStack_49c._0_4_ = (float)uStack_4c0;
    uStack_49c._4_4_ = uStack_4c0._4_4_;
    UnityEngine.Vector3::get_normalized(UVar54,&pUStack_4cc);
    UVar54 = Enemy::GetPosition((Enemy *)auStack_4d8,pEVar18);
    UVar54 = UnityEngine.Vector3::op_Multiply(auStack_4e4,UVar54,d_03,(void *)0x0);
    b_08.y = (float)extraout_s4_14;
    b_08.x = (float)extraout_s3_12;
    b_08.z = extraout_s5_14;
    UVar54 = UnityEngine.Vector3::op_Addition(apTStack_4f0,UVar54,b_08,(void *)0x0);
    __this_18.m_Direction.z = (float)pUStack_4c8;
    __this_18.m_Direction.y = (float)pUStack_4cc;
    __this_18.m_Origin.y = (float)apTStack_4f0[0];
    __this_18.m_Origin.x = (float)&pUStack_490;
    __this_18.m_Origin.z = (float)apTStack_4f0[1];
    __this_18.m_Direction.x = (float)apTStack_4f0[2];
    direction_00.y = (float)b_08.y;
    direction_00.x = (float)extraout_s3_13;
    direction_00.z = b_08.z;
    UnityEngine.Ray::_ctor(__this_18,UVar54,direction_00,pEStack_4c4);
    pRVar25 = (ReflectionEnemyRequest *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
    if (pRVar25 != (ReflectionEnemyRequest *)0x0) {
      if (pRVar25->klass != *(void **)PTR_DAT_0127c750) {
        pRVar25 = (ReflectionEnemyRequest *)0x0;
      }
      __this_39 = pRVar25;
    }
    unaff_r11 = (Enemy *)0x0;
    Enemy::GetPosition((Enemy *)apUStack_4fc,pEVar15);
    UVar54 = Enemy::GetPosition((Enemy *)auStack_508,pEVar15);
    UVar55 = UnityEngine.Quaternion::LookRotation(auStack_518,UVar54,(void *)0x0);
    rotation_03.x = UVar55.w;
    rotation_03.y = (float)extraout_s4_15;
    rotation_03.w = (float)extraout_s6_05;
    rotation_03.z = (float)extraout_s5_15;
    pUVar16 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)__this_39,UVar55._0_12_,rotation_03,
                         apUStack_4fc[0]);
    puVar2 = PTR_DAT_0127c750;
    pEVar22 = pEStack_50c;
    pEVar20 = pEStack_4f4;
    pGVar31 = pGStack_510;
    pEVar11 = pEStack_4c4;
    if (((pUVar16 != (UnityEngine_Object *)0x0) &&
        (pEVar11 = (Enemy *)puVar2, pUVar16->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar16 != (UnityEngine_Object *)0x0)) {
      pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar16,*(void **)PTR_DAT_0127d260);
      unaff_r11 = (Enemy *)0x0;
      Enemy::GetPosition((Enemy *)auStack_524,pEVar18);
      UVar54 = UnityEngine.Vector3::get_up(auStack_530,(void *)0x0);
      __this_39 = (ReflectionEnemyRequest *)0x3f800000;
      UVar54 = UnityEngine.Vector3::op_Multiply(auStack_53c,UVar54,d_04,(void *)0x0);
      b_09.y = (float)extraout_s4_16;
      b_09.x = (float)extraout_s3_14;
      b_09.z = extraout_s5_16;
      UnityEngine.Vector3::op_Addition(&uStack_548,UVar54,b_09,(void *)0x0);
      pEVar22 = (Enemy *)0x0;
      pEVar20 = pEStack_534;
      pGVar31 = pGStack_538;
      if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar26[1].m_UnityRuntimeReferenceData.instanceID = (int)pUStack_540;
        pUVar26[1].klass = (UnityEngine_Transform *)uStack_548;
        pUVar26[1].monitor = uStack_548._4_4_;
        Enemy::GetPosition((Enemy *)auStack_554,pEVar15);
        UVar54 = UnityEngine.Vector3::get_up(auStack_560,(void *)0x0);
        UVar54 = UnityEngine.Vector3::op_Multiply(auStack_56c,UVar54,d_05,(void *)0x0);
        b_10.y = (float)extraout_s4_17;
        b_10.x = (float)extraout_s3_15;
        b_10.z = extraout_s5_17;
        UnityEngine.Vector3::op_Addition(&uStack_578,UVar54,b_10,(void *)0x0);
        pUVar26[2].monitor = pUStack_570;
        puVar3 = PTR_DAT_0127d530;
        *(undefined8 *)&pUVar26[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_578;
        pEVar11 = (Enemy *)UnityEngine.Resources::Load
                                     ((void *)0x0,*(System_String **)puVar3,(void *)0x0);
        if (pEVar11 != (Enemy *)0x0) {
          if (pEVar11->klass != *(void **)puVar2) {
            pEVar11 = (Enemy *)0x0;
          }
          unaff_r11 = pEVar11;
        }
        __this_39 = (ReflectionEnemyRequest *)0x0;
        Enemy::GetPosition((Enemy *)apvStack_584,pEVar15);
        UVar55 = UnityEngine.Quaternion::get_identity(&uStack_594,(void *)0x0);
        rotation_04.x = UVar55.w;
        rotation_04.y = (float)extraout_s4_18;
        rotation_04.w = (float)extraout_s6_06;
        rotation_04.z = (float)extraout_s5_18;
        pGVar31 = pGStack_57c;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r11,UVar55._0_12_,rotation_04,
                   apvStack_584[0]);
        pDVar27 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(pDVar27,(void *)0x0);
        __this_19.m_Direction.z = (float)uStack_594;
        __this_19.m_Direction.y = (float)pGVar31;
        __this_19.m_Origin.y = (float)&pUStack_490;
        __this_19.m_Origin.x = (float)auStack_5a0;
        __this_19.m_Origin.z = (float)(int)((ulonglong)extraout_r3_34 << 0x20);
        __this_19.m_Direction.x = (float)(int)(((ulonglong)extraout_r3_34 << 0x20) >> 0x20);
        UVar54 = UnityEngine.Ray::get_direction(__this_19,pvStack_590);
        auVar63._0_12_ = UnityEngine.Vector3::op_Multiply(&uStack_5ac,UVar54,d_06,(void *)0x0);
        auVar63._12_4_ = extraout_s3_16;
        pEVar22 = (Enemy *)0x0;
        pEVar20 = pEStack_58c;
        pGVar31 = pGStack_57c;
        pEVar11 = pEVar15;
        if (pDVar27 != (DamageProperty *)0x0) {
          (pDVar27->hitForce).z = fStack_5a4;
          (pDVar27->hitForce).x = (float)(undefined4)uStack_5ac;
          (pDVar27->hitForce).y = (float)uStack_5ac._4_4_;
          auVar64._4_12_ = auVar63._4_12_;
          auVar64._0_4_ = ((GameWorld *)uVar53)-><State>k__BackingField;
          uVar53 = FPToFixed(auVar64._0_8_,0,0,3,0x20);
          pDVar27->damage = (int)uVar53 / 2;
          iVar36 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          pDVar27->wType = 0x29;
          pDVar27->isLocal = true;
          pDVar27->criticalAttack = iVar36 < 0x28;
          Enemy::HitEnemy(pEVar15,pDVar27,(void *)0x0);
          pEVar22 = (Enemy *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pEVar20 = pEVar18;
          if ((pGVar21 != (GameApp *)0x0) &&
             (pGVar28 = GameApp::GetGameMode(pGVar21,(void *)0x0), pGVar28 != (GameMode *)0x0)) {
            bVar8 = GameMode::IsMultiPlayer(pGVar28,(void *)0x0);
            if (!bVar8) {
              return;
            }
            sVar9 = Enemy::get_EnemyID(pEVar18,(void *)0x0);
            pEVar20 = (Enemy *)(int)sVar9;
            sVar9 = Enemy::get_EnemyID(pEVar15,(void *)0x0);
            pGVar31 = (GameWorld *)(int)sVar9;
            __this_39 = (ReflectionEnemyRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d37c);
            ReflectionEnemyRequest::_ctor(__this_39,(int)pEVar20,(int)pGVar31,(void *)0x0);
            if (((*(byte *)(*(int *)pEVar22 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pEVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar21 != (GameApp *)0x0) &&
               (pNVar29 = GameApp::GetNetworkManager(pGVar21,(void *)0x0),
               pNVar29 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar29,__this_39,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  uVar53 = func_0x00e899f0();
  pPVar12 = (Player *)((ulonglong)uVar53 >> 0x20);
  __this_33 = (ReflectionSniper *)uVar53;
  uStack_5d4 = 0xcf2c9;
  pvVar42 = extraout_r2_28;
  uStack_5f8 = unaff_d8;
  pRStack_5f0 = __this_39;
  pEStack_5ec = pEVar11;
  pEStack_5e8 = unaff_r11;
  pEStack_5e4 = pEVar22;
  pEStack_5e0 = pEVar20;
  pGStack_5dc = pGVar31;
  ppppiStack_5d8 = &pppiStack_460;
  if (cRam0141cb20 == '\0') {
    uVar37 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar37;
    uVar37 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar37;
    uVar37 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar37;
    uVar37 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar37;
    uVar37 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar37;
    uVar37 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar37;
    uVar37 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar37;
    uVar37 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar37;
    cRam0141cb20 = '\x01';
    pvVar42 = extraout_r2_29;
  }
  uStack_60c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_608 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_604 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_610 = 0;
  uStack_5fc = 0;
  uStack_61c = 0;
  UStack_628.x = 0.0;
  UStack_628.y = 0.0;
  uStack_600 = 0;
  uStack_614 = 0;
  pUStack_620 = (UnityEngine_Collider *)0x0;
  pPVar78 = GetNearestAimPlayer(__this_33,pPVar12,pvVar42);
  if (pPVar78 == (Player *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_610 = 0;
  }
  else {
    _memset(&uStack_610,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  pUVar13 = Player::GetTransform(pPVar78,(void *)0x0);
  if (pUVar13 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_640 + 0xc),pUVar13);
    if (pPVar12 != (Player *)0x0) {
      pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
      __this_39 = (ReflectionEnemyRequest *)0x0;
      if (pUVar13 != (UnityEngine_Transform *)0x0) {
        UVar54 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_640,pUVar13);
        b_11.y = (float)extraout_s4_19;
        b_11.x = (float)extraout_s3_17;
        b_11.z = extraout_s5_19;
        UVar54 = UnityEngine.Vector3::op_Subtraction(&uStack_64c,UVar54,b_11,(void *)0x0);
        uStack_614 = uStack_644;
        uStack_61c = uStack_64c;
        UnityEngine.Vector3::get_normalized
                  (UVar54,&UStack_664.m_UnityRuntimeReferenceData.cachedPtr);
        pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
        if (pUVar13 != (UnityEngine_Transform *)0x0) {
          UVar54 = UnityEngine.Transform::get_position(&UStack_664,pUVar13);
          UVar54 = UnityEngine.Vector3::op_Multiply(auStack_670,UVar54,d_07,(void *)0x0);
          b_12.y = (float)extraout_s4_20;
          b_12.x = (float)extraout_s3_18;
          b_12.z = extraout_s5_20;
          UVar54 = UnityEngine.Vector3::op_Addition
                             (&UStack_688.m_UnityRuntimeReferenceData.cachedPtr,UVar54,b_12,
                              (void *)0x0);
          __this_20.m_Direction.z = (float)pUStack_654;
          __this_20.m_Direction.y = (float)UStack_664.m_UnityRuntimeReferenceData.cachedPtr;
          __this_20.m_Origin.y = (float)UStack_688.m_UnityRuntimeReferenceData.cachedPtr;
          __this_20.m_Origin.x = (float)&uStack_610;
          __this_20._8_8_ = uStack_678;
          direction_01.y = (float)b_12.y;
          direction_01.x = (float)extraout_s3_19;
          direction_01.z = b_12.z;
          UnityEngine.Ray::_ctor(__this_20,UVar54,direction_01,pUStack_650);
          pRVar25 = (ReflectionEnemyRequest *)
                    UnityEngine.Resources::Load
                              ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
          __this_39 = (ReflectionEnemyRequest *)0x0;
          if ((pRVar25 != (ReflectionEnemyRequest *)0x0) &&
             (pRVar25->klass == *(void **)PTR_DAT_0127c750)) {
            __this_39 = pRVar25;
          }
          pUVar13 = Player::GetTransform(pPVar78,(void *)0x0);
          if (pUVar13 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position(&UStack_688,pUVar13);
            pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
            if (pUVar13 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_6a0 + 0xc),pUVar13);
              pUVar13 = Player::GetTransform(pPVar78,(void *)0x0);
              if (pUVar13 != (UnityEngine_Transform *)0x0) {
                UVar54 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_6a0,pUVar13);
                b_13.y = (float)extraout_s4_21;
                b_13.x = (float)extraout_s3_20;
                b_13.z = extraout_s5_21;
                UVar54 = UnityEngine.Vector3::op_Subtraction(auStack_6ac,UVar54,b_13,(void *)0x0);
                UVar55 = UnityEngine.Quaternion::LookRotation
                                   (&UStack_6c8.m_UnityRuntimeReferenceData.cachedPtr,UVar54,
                                    (void *)0x0);
                rotation_05.x = UVar55.w;
                rotation_05.y = (float)extraout_s4_22;
                rotation_05.w = (float)extraout_s6_07;
                rotation_05.z = (float)extraout_s5_22;
                pUVar16 = UnityEngine.Object::Instantiate
                                    ((void *)0x0,(UnityEngine_Object *)__this_39,UVar55._0_12_,
                                     rotation_05,UStack_688.klass);
                puVar2 = PTR_DAT_0127c750;
                if (((pUVar16 != (UnityEngine_Object *)0x0) &&
                    (__this_39 = (ReflectionEnemyRequest *)puVar2,
                    pUVar16->klass == *(void **)PTR_DAT_0127c750)) &&
                   (pUVar16 != (UnityEngine_Object *)0x0)) {
                  pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      ((UnityEngine_GameObject *)pUVar16,*(void **)PTR_DAT_0127d260)
                  ;
                  pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
                  if (pUVar13 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position(&UStack_6c8,pUVar13);
                    UVar54 = UnityEngine.Vector3::get_up(auStack_6d4,(void *)0x0);
                    UVar54 = UnityEngine.Vector3::op_Multiply(auStack_6e0,UVar54,d_08,(void *)0x0);
                    b_14.y = (float)extraout_s4_23;
                    b_14.x = (float)extraout_s3_21;
                    b_14.z = extraout_s5_23;
                    UnityEngine.Vector3::op_Addition
                              (&UStack_6f8.m_UnityRuntimeReferenceData.cachedPtr,UVar54,b_14,
                               (void *)0x0);
                    if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
                      pUVar26[1].m_UnityRuntimeReferenceData.instanceID = (int)pTStack_6e4;
                      pUVar26[1].klass = UStack_6f8.m_UnityRuntimeReferenceData.cachedPtr;
                      pUVar26[1].monitor = (void *)fStack_6e8;
                      pUVar13 = Player::GetTransform(pPVar78,(void *)0x0);
                      if (pUVar13 != (UnityEngine_Transform *)0x0) {
                        UnityEngine.Transform::get_position(&UStack_6f8,pUVar13);
                        UVar54 = UnityEngine.Vector3::get_up(auStack_704,(void *)0x0);
                        UVar54 = UnityEngine.Vector3::op_Multiply
                                           (auStack_710,UVar54,d_09,(void *)0x0);
                        b_15.y = (float)extraout_s4_24;
                        b_15.x = (float)extraout_s3_22;
                        b_15.z = extraout_s5_24;
                        UnityEngine.Vector3::op_Addition(auStack_728 + 0xc,UVar54,b_15,(void *)0x0);
                        pUVar26[2].monitor = pvStack_714;
                        puVar3 = PTR_DAT_0127d530;
                        *(undefined8 *)&pUVar26[1].m_UnityRuntimeReferenceData.cachedPtr =
                             auStack_728._12_8_;
                        pUVar30 = UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)puVar3,(void *)0x0);
                        pUVar16 = (UnityEngine_Object *)0x0;
                        if (pUVar30 != (UnityEngine_Object *)0x0) {
                          if (pUVar30->klass != *(void **)puVar2) {
                            pUVar30 = (UnityEngine_Object *)0x0;
                          }
                          pUVar16 = pUVar30;
                        }
                        __this_39 = (ReflectionEnemyRequest *)0x0;
                        pUVar13 = Player::GetTransform(pPVar78,(void *)0x0);
                        if (pUVar13 != (UnityEngine_Transform *)0x0) {
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)auStack_728,pUVar13);
                          UVar55 = UnityEngine.Quaternion::get_identity(auStack_738,(void *)0x0);
                          rotation_06.x = UVar55.w;
                          rotation_06.y = (float)extraout_s4_25;
                          rotation_06.w = (float)extraout_s6_08;
                          rotation_06.z = (float)extraout_s5_25;
                          UnityEngine.Object::Instantiate
                                    ((void *)0x0,pUVar16,UVar55._0_12_,rotation_06,
                                     (void *)auStack_728._0_4_);
                          pUVar13 = Player::GetTransform(pPVar78,(void *)0x0);
                          if (pUVar13 != (UnityEngine_Transform *)0x0) {
                            __this_39 = (ReflectionEnemyRequest *)0x0;
                            UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)(auStack_750 + 0xc),pUVar13);
                            pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
                            if (pUVar13 != (UnityEngine_Transform *)0x0) {
                              UVar54 = UnityEngine.Transform::get_position
                                                 ((UnityEngine_Transform *)auStack_750,pUVar13);
                              b_16.y = (float)extraout_s4_26;
                              b_16.x = (float)extraout_s3_23;
                              b_16.z = extraout_s5_26;
                              UVar54 = UnityEngine.Vector3::op_Subtraction
                                                 (&UStack_75c,UVar54,b_16,(void *)0x0);
                              pUStack_620 = pUStack_754;
                              UStack_628 = UStack_75c;
                              auVar65._0_12_ =
                                   UnityEngine.Vector3::get_normalized
                                             (UVar54,&UStack_774.m_UnityRuntimeReferenceData.
                                                      cachedPtr);
                              auVar65._12_4_ = extraout_s3_24;
                              auVar66._4_12_ = auVar65._4_12_;
                              auVar66._0_4_ = __this_33->damage;
                              uVar53 = FloatVectorMult(auVar66._0_8_,0x3f0000003f000000,2,0x20);
                              unaff_d8 = FPToFixed(uVar53,0,0,3,0x20);
                              iVar36 = Player::GetUserID(pPVar78,(void *)0x0);
                              __this_34 = (PlayerHitPlayerRequest *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                              PlayerHitPlayerRequest::_ctor
                                        (__this_34,(short)unaff_d8,iVar36,0x11,(void *)0x0);
                              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar21 != (GameApp *)0x0) &&
                                 (pNVar29 = GameApp::GetNetworkManager(pGVar21,(void *)0x0),
                                 pNVar29 != (NetworkManager *)0x0)) {
                                __this_39 = (ReflectionEnemyRequest *)0x0;
                                NetworkManager::SendRequest(pNVar29,__this_34,(void *)0x0);
                                pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
                                if (pUVar13 != (UnityEngine_Transform *)0x0) {
                                  UnityEngine.Transform::get_position(&UStack_774,pUVar13);
                                  unaff_d8._0_4_ = (Player *)__this_33->damage;
                                  Player::GetUserID(pPVar78,(void *)0x0);
                                  FPToFixed(unaff_d8,0,0,3,0x20);
                                  __this_35 = (PlayerFireRocketRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  auVar67._4_12_ = extraout_var;
                                  auVar67._0_4_ = extraout_s0;
                                  UVar54.x = extraout_var._8_4_;
                                  UVar54.y = (float)extraout_s4_27;
                                  UVar54.z = extraout_s5_27;
                                  PlayerFireRocketRequest::_ctor
                                            (__this_35,0x29,auVar67._0_12_,UVar54,
                                             (int)UStack_774.klass,(int)UStack_774.monitor,
                                             (void *)UStack_774.m_UnityRuntimeReferenceData.
                                                     instanceID);
                                  pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar21 != (GameApp *)0x0) &&
                                     (pNVar29 = GameApp::GetNetworkManager(pGVar21,(void *)0x0),
                                     pNVar29 != (NetworkManager *)0x0)) {
                                    NetworkManager::SendRequest(pNVar29,__this_35,(void *)0x0);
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
  pvStack_7a8 = (void *)0xcf8af;
  uStack_7e0 = unaff_d8;
  pppppiStack_7ac = &ppppiStack_5d8;
  if (cRam0141cb1c == '\0') {
    uVar37 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar37;
    uVar37 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar37;
    uVar37 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar37;
    uVar37 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar37;
    uVar37 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar37;
    uVar37 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar37;
    cRam0141cb1c = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  pTStack_7fc = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_7f8 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_7f4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pAStack_800 = (AStarPathFinding *)0x0;
  fStack_7ec = 0.0;
  pUStack_808 = (UnityEngine_Transform *)0x0;
  pUStack_80c = (UnityEngine_Transform *)0x0;
  fStack_7f0 = 0.0;
  fStack_804 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar21 != (GameApp *)0x0) {
    pGVar28 = GameApp::GetGameMode(pGVar21,(void *)0x0);
    if (pGVar28 != (GameMode *)0x0) {
      bVar8 = GameMode::IsSingle(pGVar28,(void *)0x0);
      if (!bVar8) {
        iVar36 = *(int *)puVar2;
        if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar21 != (GameApp *)0x0) {
          pGVar28 = GameApp::GetGameMode(pGVar21,(void *)0x0);
          if (pGVar28 != (GameMode *)0x0) {
            bVar8 = GameMode::IsCoopMode(pGVar28,(void *)0x0);
            if (!bVar8) {
              return;
            }
            goto LAB_000cf9f4;
          }
        }
      }
      else {
LAB_000cf9f4:
        iVar36 = *(int *)puVar2;
        if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar21 != (GameApp *)0x0) {
          pGVar31 = GameApp::GetGameWorld(pGVar21,(void *)0x0);
          if (pGVar31 != (GameWorld *)0x0) {
            pSVar32 = GameWorld::GetEnemies(pGVar31,(void *)0x0);
            if (pSVar32 != (System_Collections_Hashtable *)0x0) {
              func_0x00e97d5c(&fStack_7e8,0x17,pSVar32);
              uVar37 = (*pGStack_7e4->klass)(fStack_7e8);
              uVar44 = *(undefined4 *)PTR_DAT_0127c370;
              func_0x00e87108(uVar44);
              pRVar25 = (ReflectionEnemyRequest *)func_0x00e860a0(uVar44,uVar37);
              func_0x00e97d5c(&fStack_7e8,0x1c,pSVar32);
              iVar36 = (*pGStack_7e4->klass)(fStack_7e8);
              if (iVar36 != 0) {
                func_0x00e97d9c(&fStack_7e8,3,*(undefined4 *)PTR_DAT_0127d288);
                (*pGStack_7e4->klass)(fStack_7e8,pRVar25,0);
                puVar5 = PTR_DAT_0127cc70;
                puVar3 = PTR_DAT_0127cc1c;
                puVar2 = PTR_DAT_0127cac4;
                __this_39 = pRVar25;
                if (pRVar25 != (ReflectionEnemyRequest *)0x0) {
                  unaff_d10 = 0x4120000041200000;
                  unaff_d8._0_4_ = (Player *)0x47c34f80;
                  uVar46 = 0;
                  do {
                    if (pRVar25->enemyID <= (int)uVar46) {
                      return;
                    }
                    if ((uint)pRVar25->enemyID <= uVar46) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pvVar42 = (&pRVar25[1].klass)[uVar46];
                    func_0x00e97d5c(&fStack_7e8,0x1e,pSVar32);
                    pEVar11 = (Enemy *)(*pGStack_7e4->klass)(fStack_7e8,pvVar42);
                    __this_39 = pRVar25;
                    if (pEVar11 == (Enemy *)0x0) break;
                    uVar38 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
                    if (((*(byte *)((int)pEVar11->klass + 0xa8) < uVar38) ||
                        (*(int *)(*(int *)((int)pEVar11->klass + 0x58) + uVar38 * 4 + -4) !=
                         *(int *)puVar2)) || (pEVar11 == (Enemy *)0x0)) break;
                    pEVar33 = Enemy::GetState(pEVar11,(void *)0x0);
                    iVar36 = *(int *)puVar2;
                    if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar36 = *(int *)puVar2;
                    }
                    if (pEVar33 != *(EnemyState **)(*(int *)(iVar36 + 0x50) + 0x14)) {
                      if (__this_38 == (Enemy *)0x0) break;
                      sVar9 = Enemy::get_EnemyID(__this_38,(void *)0x0);
                      sVar10 = Enemy::get_EnemyID(pEVar11,(void *)0x0);
                      if (sVar9 != sVar10) {
                        pUVar13 = Enemy::GetTransform(__this_38,(void *)0x0);
                        if (pUVar13 == (UnityEngine_Transform *)0x0) break;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_824 + 0xc),pUVar13);
                        pUVar13 = Enemy::GetTransform(pEVar11,(void *)0x0);
                        if (pUVar13 == (UnityEngine_Transform *)0x0) break;
                        UVar54 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_824,pUVar13);
                        b_17.y = (float)extraout_s4_28;
                        b_17.x = (float)extraout_s3_25;
                        b_17.z = extraout_s5_28;
                        UnityEngine.Vector3::Distance
                                  ((void *)0x0,UVar54,b_17,(void *)auStack_824._12_4_);
                        if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
                          pAStack_800 = (AStarPathFinding *)0x0;
                        }
                        else {
                          _memset(&pAStack_800,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
                        }
                        Enemy::GetPosition((Enemy *)auStack_830,pEVar11);
                        UVar54 = UnityEngine.Vector3::get_up(auStack_83c,(void *)0x0);
                        UVar54 = UnityEngine.Vector3::op_Multiply
                                           (auStack_848,UVar54,d_10,(void *)0x0);
                        b_18.y = (float)extraout_s4_29;
                        b_18.x = (float)extraout_s3_26;
                        b_18.z = extraout_s5_29;
                        UnityEngine.Vector3::op_Addition(auStack_854,UVar54,b_18,(void *)0x0);
                        UVar54 = Enemy::GetPosition((Enemy *)auStack_860,__this_38);
                        b_19.y = (float)extraout_s4_30;
                        b_19.x = (float)extraout_s3_27;
                        b_19.z = extraout_s5_30;
                        UnityEngine.Vector3::op_Subtraction(auStack_86c,UVar54,b_19,(void *)0x0);
                        UVar54 = UnityEngine.Vector3::get_up(auStack_878,(void *)0x0);
                        UVar54 = UnityEngine.Vector3::op_Multiply
                                           (auStack_884,UVar54,d_11,(void *)0x0);
                        b_20.y = (float)extraout_s4_31;
                        b_20.x = (float)extraout_s3_28;
                        b_20.z = extraout_s5_31;
                        UVar54 = UnityEngine.Vector3::op_Addition
                                           (&pUStack_890,UVar54,b_20,(void *)0x0);
                        fStack_804 = fStack_888;
                        pUStack_80c = pUStack_890;
                        pUStack_808 = pUStack_88c;
                        UnityEngine.Vector3::get_normalized(UVar54,&pUStack_89c);
                        method_00 = pUStack_894;
                        pUVar19 = pUStack_898;
                        pUVar13 = pUStack_89c;
                        UVar54 = Enemy::GetPosition((Enemy *)apvStack_8a8,__this_38);
                        __this_21.m_Direction.z = (float)pUVar19;
                        __this_21.m_Direction.y = (float)pUVar13;
                        __this_21.m_Origin.y = (float)apvStack_8a8[0];
                        __this_21.m_Origin.x = (float)&pAStack_800;
                        __this_21.m_Origin.z = (float)apvStack_8a8[1];
                        __this_21.m_Direction.x = (float)apvStack_8a8[2];
                        direction_02.y = (float)extraout_s4_32;
                        direction_02.x = (float)extraout_s3_29;
                        direction_02.z = extraout_s5_32;
                        UnityEngine.Ray::_ctor(__this_21,UVar54,direction_02,method_00);
                        fVar71 = fStack_7ec;
                        fVar52 = fStack_7f0;
                        iVar36 = iStack_7f4;
                        iVar40 = *(int *)puVar3;
                        ray_00.m_Origin.y = (float)pTStack_7fc;
                        ray_00.m_Origin.x = (float)pAStack_800;
                        ray_00.m_Origin.z = (float)pPStack_7f8;
                        if (((*(byte *)(iVar40 + 0xad) & 1) != 0) && (*(int *)(iVar40 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar40 = *(int *)puVar3;
                        }
                        iVar40 = *(int *)(iVar40 + 0x50);
                        uVar53 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                                0x4120000041200000,2);
                        uVar37 = 0;
                        fVar49 = (float)uVar53;
                        pvVar42 = (void *)(1 << (*(uint *)(iVar40 + 0xc) & 0x1f) |
                                          1 << (*(uint *)(iVar40 + 0x10) & 0x1f) |
                                          1 << (*(uint *)(iVar40 + 4) & 0x1f));
                        ray_00.m_Direction.y = fVar52;
                        ray_00.m_Direction.x = (float)iVar36;
                        ray_00.m_Direction.z = fVar71;
                        __this_39 = UnityEngine.Physics::RaycastAll
                                              ((void *)0x0,ray_00,fVar49,(int)fVar49,pvVar42);
                        if (__this_39 == (ReflectionEnemyRequest *)0x0) break;
                        uVar38 = __this_39->enemyID;
                        if (0 < (int)uVar38) {
                          pRVar45 = __this_39 + 1;
                          uVar47 = 0;
                          uVar44 = extraout_r2_30;
                          uVar41 = extraout_r3_35;
                          while ((int)uVar47 < (int)uVar38) {
                            if (uVar38 <= uVar47) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar44 = extraout_r2_31;
                              uVar41 = extraout_r3_36;
                            }
                            __this_22.m_Normal.z = fVar52;
                            __this_22.m_Normal.y = (float)iVar36;
                            __this_22.m_FaceID = (int)fVar71;
                            __this_22.m_Distance = fVar49;
                            __this_22.m_UV.x = (float)pvVar42;
                            __this_22.m_UV.y = (float)uVar37;
                            __this_22.m_Collider = (UnityEngine_Collider *)in_stack_fffff728;
                            __this_22.m_Point.y = 0.0;
                            __this_22.m_Point.x = (float)pRVar45;
                            __this_22.m_Normal.x = (float)uVar41;
                            __this_22.m_Point.z = (float)uVar44;
                            pUVar23 = UnityEngine.RaycastHit::get_collider
                                                (__this_22,in_stack_fffff72c);
                            if ((pUVar23 == (UnityEngine_Collider *)0x0) ||
                               (pUVar17 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar23,(void *)0x0),
                               pUVar17 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                            iVar40 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
                            iVar34 = *(int *)puVar3;
                            uVar44 = extraout_r2_32;
                            uVar41 = extraout_r3_37;
                            if (((*(byte *)(iVar34 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar34 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar34 = *(int *)puVar3;
                              uVar44 = extraout_r2_33;
                              uVar41 = extraout_r3_38;
                            }
                            if (iVar40 == *(int *)(*(int *)(iVar34 + 0x50) + 4)) break;
                            if ((uint)__this_39->enemyID <= uVar47) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar44 = extraout_r2_34;
                              uVar41 = extraout_r3_39;
                            }
                            __this_23.m_Normal.z = fVar52;
                            __this_23.m_Normal.y = (float)iVar36;
                            __this_23.m_FaceID = (int)fVar71;
                            __this_23.m_Distance = fVar49;
                            __this_23.m_UV.x = (float)pvVar42;
                            __this_23.m_UV.y = (float)uVar37;
                            __this_23.m_Collider = (UnityEngine_Collider *)in_stack_fffff728;
                            __this_23.m_Point.y = 0.0;
                            __this_23.m_Point.x = (float)pRVar45;
                            __this_23.m_Normal.x = (float)uVar41;
                            __this_23.m_Point.z = (float)uVar44;
                            pUVar23 = UnityEngine.RaycastHit::get_collider
                                                (__this_23,in_stack_fffff72c);
                            if ((pUVar23 == (UnityEngine_Collider *)0x0) ||
                               (pUVar17 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar23,(void *)0x0),
                               pUVar17 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                            iVar40 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
                            iVar34 = *(int *)puVar3;
                            uVar44 = extraout_r2_35;
                            uVar41 = extraout_r3_40;
                            if (((*(byte *)(iVar34 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar34 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar34 = *(int *)puVar3;
                              uVar44 = extraout_r2_36;
                              uVar41 = extraout_r3_41;
                            }
                            if (iVar40 == *(int *)(*(int *)(iVar34 + 0x50) + 0x10)) break;
                            pRVar45 = (ReflectionEnemyRequest *)&pRVar45[2].enemyID;
                            uVar47 = uVar47 + 1;
                            if ((float)extraout_r0_03 < (float)(Player *)unaff_d8) {
                              unaff_d8._0_4_ = extraout_r0_03;
                            }
                            uVar38 = __this_39->enemyID;
                          }
                        }
                      }
                    }
                    uVar46 = uVar46 + 1;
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
  uVar53 = func_0x00e899f0();
  pPVar12 = (Player *)((ulonglong)uVar53 >> 0x20);
  uStack_8f4 = 0xcfe8f;
  ppppppiStack_964 = (int ******)&ppppppiStack_8f8;
  puStack_95c = auStackY_b20 + 0x80;
  uVar46 = (uint)bRam0141cb24;
  puStack_96c = PTR____gxx_personality_sj0_0127c070;
  puStack_968 = &UNK_01258cf8;
  puStack_960 = &UNK_000d0551;
  uStack_950 = unaff_d8;
  uStack_940 = unaff_d10;
  ppppppiStack_8f8 = &pppppiStack_7ac;
  __Unwind_SjLj_Register(auStack_984);
  if (uVar46 == 0) {
    uVar46 = 0xffffffff;
    uStack_980 = 0xffffffff;
    uVar37 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar37;
    uStack_980 = 0xffffffff;
    uVar37 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar37;
    uStack_980 = 0xffffffff;
    uVar37 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar37;
    uStack_980 = 0xffffffff;
    uVar37 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar37;
    uStack_980 = 0xffffffff;
    uVar37 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar37;
    uStack_980 = 0xffffffff;
    uVar37 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar37;
    uStack_980 = 0xffffffff;
    uVar37 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar37;
    uStack_980 = 0xffffffff;
    uVar37 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar37;
    bRam0141cb24 = 1;
  }
  puVar2 = PTR_DAT_0127cb14;
  uStack_9bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_9b8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_9b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_9a8 = (void *)0x0;
  uStack_9c0 = 0;
  fStack_9ac = 0.0;
  uStack_9c8 = 0;
  uStack_9cc = 0;
  pvStack_9b0 = (void *)0x0;
  uStack_9c4 = 0;
  uStack_9a4 = uStack_9bc;
  fStack_9a0 = fStack_9b8;
  uStack_99c = uStack_9b4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_980 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_980 = 0xffffffff;
  pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar21 != (GameApp *)0x0) {
    uStack_980 = 0xffffffff;
    pGVar31 = GameApp::GetGameWorld(pGVar21,(void *)0x0);
    if (pGVar31 == (GameWorld *)0x0) goto LAB_000d0646;
    uStack_980 = 0xffffffff;
    pvVar42 = GameWorld::GetRemotePlayers(pGVar31,(void *)0x0);
    if (pvVar42 != (void *)0x0) {
      uStack_980 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_9e8.m_UnityRuntimeReferenceData.cachedPtr,pvVar42);
      puVar6 = PTR_DAT_0127cc70;
      puVar4 = PTR_DAT_0127cc1c;
      puVar5 = PTR_DAT_0127cae0;
      puVar3 = PTR_DAT_0127cacc;
      pvStack_9a8 = UStack_9e8.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_9a4 = uStack_9d8;
      fStack_9a0 = fStack_9d4;
      uStack_99c = uStack_9d0;
      fVar52 = 99999.0;
      pPVar78 = (Player *)0x0;
      do {
        pPStack_98c = pPVar78;
LAB_000d0096:
        do {
          do {
            do {
              uStack_980 = 0x30;
              bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_9a8,*(void **)puVar3);
              if (!bVar8) {
                __this_39 = (ReflectionEnemyRequest *)0x0;
                uVar46 = 0xffffffff;
                uStack_980 = 0xffffffff;
                iVar36 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar36 != 0) {
                  uStack_980 = 0xffffffff;
                  func_0x00e97d9c(&uStack_998,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_980 = 0xffffffff;
                  (*(code *)*puStack_994)(uStack_998);
                  __Unwind_SjLj_Unregister(auStack_984);
                  return;
                }
                goto LAB_000d0650;
              }
              uStack_980 = 0x31;
              __this_36 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_9a8,*(void **)puVar5);
            } while (__this_36 == (Player *)0x0);
            uStack_980 = 1;
            iVar36 = Player::GetUserID(__this_36,(void *)0x0);
            pPVar78 = pPVar12;
            if (pPVar12 == (Player *)0x0) {
              pPStack_988 = pPStack_98c;
              uStack_980 = 2;
              pPVar78 = (Player *)func_0x00e899f0();
            }
            uStack_980 = 3;
            iVar40 = Player::GetUserID(pPVar78,(void *)0x0);
          } while (iVar36 == iVar40);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            uStack_980 = 4;
            func_0x00e97f1c();
          }
          uStack_980 = 5;
          pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar21 == (GameApp *)0x0) {
            pPStack_988 = pPStack_98c;
            uStack_980 = 6;
            pGVar21 = (GameApp *)func_0x00e899f0();
          }
          uStack_980 = 7;
          pGVar28 = GameApp::GetGameMode(pGVar21,(void *)0x0);
          if (pGVar28 == (GameMode *)0x0) {
            pPStack_988 = pPStack_98c;
            uStack_980 = 8;
            pGVar28 = (GameMode *)func_0x00e899f0();
          }
          uStack_980 = 9;
          bVar8 = GameMode::IsTeamMode(pGVar28,(void *)0x0);
          if (bVar8) {
            uStack_980 = 10;
            bVar8 = Player::IsSameTeam(__this_36,*(Player **)((int)uVar53 + 0x40),(void *)0x0);
            if (bVar8) goto LAB_000d0096;
          }
          uStack_980 = 0xb;
          pUVar13 = Player::GetTransform(__this_36,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            pPStack_988 = pPStack_98c;
            uStack_980 = 0xc;
            func_0x00e899f0();
            pUVar13 = extraout_r1;
          }
          uStack_980 = 0xd;
          auVar68._0_12_ = UnityEngine.Transform::get_position(&UStack_9e8,pUVar13);
          auVar68._12_4_ = x;
          uStack_9f0 = 0;
          uStack_9f4 = 0;
          uStack_9ec = 0;
          uStack_980 = 0xe;
          UnityEngine.Vector3::_ctor(auVar68._0_12_,x,y_00,z_00,&uStack_9f4);
          uStack_980 = 0xf;
          b_21.x = auVar68._12_4_;
          b_21.y = (float)extraout_s4_33;
          b_21.z = extraout_s5_33;
          UnityEngine.Vector3::op_Addition
                    (&UStack_a0c.m_UnityRuntimeReferenceData.cachedPtr,auVar68._0_12_,b_21,
                     (void *)0x0);
          if ((*(byte *)(*(int *)puVar6 + 0xac) & 1) == 0) {
            uStack_9c0 = 0;
          }
          else {
            _memset(&uStack_9c0,0,*(int *)(*(int *)puVar6 + 0x78) + -8);
          }
          uStack_980 = 0x10;
          pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            pPStack_988 = pPStack_98c;
            uStack_980 = 0x11;
            func_0x00e899f0();
            pUVar13 = extraout_r1_00;
          }
          uStack_980 = 0x12;
          UVar54 = UnityEngine.Transform::get_position(&UStack_a0c,pUVar13);
          uStack_980 = 0x13;
          b_22.y = (float)extraout_s4_34;
          b_22.x = (float)extraout_s3_30;
          b_22.z = extraout_s5_34;
          UVar54 = UnityEngine.Vector3::op_Subtraction(&uStack_a18,UVar54,b_22,(void *)0x0);
          uStack_9c4 = uStack_a10;
          uStack_9cc = uStack_a18;
          uStack_9c8 = uStack_a14;
          uStack_980 = 0x14;
          UnityEngine.Vector3::get_normalized(UVar54,&pvStack_a24);
          uVar37 = uStack_a20;
          pvVar42 = pvStack_a24;
          uStack_980 = 0x15;
          method_05 = pvStack_a1c;
          pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            pPStack_988 = pPStack_98c;
            uStack_980 = 0x16;
            func_0x00e899f0();
            pUVar13 = extraout_r1_01;
          }
          uStack_980 = 0x17;
          UVar54 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_a3c + 0xc),pUVar13);
          uStack_980 = 0x18;
          __this_24.m_Direction.z = (float)uVar37;
          __this_24.m_Direction.y = (float)pvVar42;
          __this_24.m_Origin.y = (float)auStack_a3c._12_4_;
          __this_24.m_Origin.x = (float)&uStack_9c0;
          __this_24.m_Origin.z = (float)(undefined4)uStack_a2c;
          __this_24.m_Direction.x = (float)uStack_a2c._4_4_;
          direction_03.y = (float)extraout_s4_35;
          direction_03.x = (float)extraout_s3_31;
          direction_03.z = extraout_s5_35;
          UnityEngine.Ray::_ctor(__this_24,UVar54,direction_03,method_05);
          uStack_980 = 0x19;
          pUVar13 = Player::GetTransform(pPVar12,(void *)0x0);
          if (pUVar13 == (UnityEngine_Transform *)0x0) {
            pPStack_988 = pPStack_98c;
            uStack_980 = 0x1a;
            func_0x00e899f0();
            pUVar13 = extraout_r1_02;
          }
          uStack_980 = 0x1b;
          UVar54 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a3c,pUVar13)
          ;
          uStack_980 = 0x1c;
          b_23.y = (float)extraout_s4_36;
          b_23.x = (float)extraout_s3_32;
          b_23.z = extraout_s5_36;
          fVar51 = UnityEngine.Vector3::Distance((void *)0x0,UVar54,b_23,(void *)auStack_a3c._0_4_);
          uVar41 = uStack_9b4;
          fVar71 = fStack_9b8;
          uVar44 = uStack_9bc;
          uVar37 = uStack_9c0;
          iVar36 = *(int *)puVar4;
          fVar49 = fStack_9ac;
          pvVar42 = pvStack_9b0;
          if ((*(byte *)(iVar36 + 0xad) & 1) != 0) {
            if (*(int *)(iVar36 + 0x60) == 0) {
              uStack_980 = 0x1d;
              fVar51 = (float)func_0x00e97f1c();
              iVar36 = *(int *)puVar4;
              in_stack_fffff578 = fVar49;
              method_05 = pvVar42;
            }
            else {
            }
          }
          iVar36 = *(int *)(iVar36 + 0x50);
          uStack_980 = 0x1e;
          uVar72 = 0;
          method_02 = (void *)(1 << (*(uint *)(iVar36 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar36 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar36 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar36 + 8) & 0x1f));
          ray_01.m_Direction.y = (float)pvVar42;
          ray_01.m_Direction.x = (float)uVar41;
          ray_01.m_Direction.z = fVar49;
          ray_01.m_Origin.y = (float)uVar44;
          ray_01.m_Origin.x = (float)uVar37;
          ray_01.m_Origin.z = fVar71;
          fVar71 = layerMask;
          pvVar35 = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_01,fVar51,(int)layerMask,method_02);
          if (pvVar35 == (void *)0x0) {
            pPStack_988 = pPStack_98c;
            uStack_980 = 0x1f;
            func_0x00e899f0();
            pvVar35 = extraout_r3_42;
          }
          uVar46 = *(uint *)((int)pvVar35 + 0xc);
        } while ((int)uVar46 < 1);
        uStack_a74 = (int)pvVar35 + 0x10;
        uVar38 = 0;
        pPStack_990 = pPStack_98c;
        while( true ) {
          pPVar78 = pPStack_990;
          if ((int)uVar46 <= (int)uVar38) break;
          uVar47 = uVar38;
          if (uVar46 <= uVar38) {
            uStack_980 = 0x20;
            func_0x00e89b48();
            uStack_980 = 0x21;
            func_0x00e89944();
            uVar47 = extraout_r2_37;
          }
          uStack_980 = 0x22;
          __this_25.m_Normal.z = (float)pvVar42;
          __this_25.m_Normal.y = (float)uVar41;
          __this_25.m_FaceID = (int)fVar49;
          __this_25.m_Distance = fVar71;
          __this_25.m_UV.x = (float)method_02;
          __this_25.m_UV.y = (float)uVar72;
          __this_25.m_Collider = (UnityEngine_Collider *)in_stack_fffff578;
          __this_25.m_Point.y = 0.0;
          __this_25.m_Point.x = (float)uStack_a74;
          __this_25.m_Normal.x = (float)pvVar35;
          __this_25.m_Point.z = (float)uVar47;
          pUVar14 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_25,method_05);
          if (pUVar14 == (UnityEngine_Component *)0x0) {
            pPStack_988 = pPStack_990;
            uStack_980 = 0x23;
            pUVar14 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_980 = 0x24;
          pUVar17 = UnityEngine.Component::get_gameObject(pUVar14,(void *)0x0);
          if (pUVar17 == (UnityEngine_GameObject *)0x0) {
            pPStack_988 = pPStack_990;
            uStack_980 = 0x25;
            pUVar17 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_980 = 0x26;
          iVar36 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
          iVar40 = *(int *)puVar4;
          if (((*(byte *)(iVar40 + 0xad) & 1) != 0) && (*(int *)(iVar40 + 0x60) == 0)) {
            uStack_980 = 0x27;
            func_0x00e97f1c();
            iVar40 = *(int *)puVar4;
          }
          pPVar78 = pPStack_990;
          if (iVar36 == *(int *)(*(int *)(iVar40 + 0x50) + 4)) break;
          pvVar39 = pvVar35;
          if (*(uint *)((int)pvVar35 + 0xc) <= uVar38) {
            uStack_980 = 0x28;
            func_0x00e89b48();
            uStack_980 = 0x29;
            func_0x00e89944();
            pvVar39 = extraout_r2_38;
            iVar36 = extraout_r3_43;
          }
          uStack_980 = 0x2a;
          __this_26.m_Normal.z = (float)pvVar42;
          __this_26.m_Normal.y = (float)uVar41;
          __this_26.m_FaceID = (int)fVar49;
          __this_26.m_Distance = fVar71;
          __this_26.m_UV.x = (float)method_02;
          __this_26.m_UV.y = (float)uVar72;
          __this_26.m_Collider = (UnityEngine_Collider *)in_stack_fffff578;
          __this_26.m_Point.y = 0.0;
          __this_26.m_Point.x = (float)uStack_a74;
          __this_26.m_Normal.x = (float)iVar36;
          __this_26.m_Point.z = (float)pvVar39;
          pUVar14 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_26,method_05);
          if (pUVar14 == (UnityEngine_Component *)0x0) {
            pPStack_988 = pPStack_990;
            uStack_980 = 0x2b;
            pUVar14 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_980 = 0x2c;
          pUVar17 = UnityEngine.Component::get_gameObject(pUVar14,(void *)0x0);
          if (pUVar17 == (UnityEngine_GameObject *)0x0) {
            pPStack_988 = pPStack_990;
            uStack_980 = 0x2d;
            pUVar17 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_980 = 0x2e;
          iVar36 = UnityEngine.GameObject::get_layer(pUVar17,(void *)0x0);
          iVar40 = *(int *)puVar4;
          if (((*(byte *)(iVar40 + 0xad) & 1) != 0) && (*(int *)(iVar40 + 0x60) == 0)) {
            uStack_980 = 0x2f;
            func_0x00e97f1c();
            iVar40 = *(int *)puVar4;
          }
          pPVar78 = pPStack_990;
          if (iVar36 == *(int *)(*(int *)(iVar40 + 0x50) + 0x10)) break;
          fVar51 = fVar52;
          if (layerMask < fVar52) {
            fVar51 = layerMask;
          }
          uVar46 = *(uint *)((int)pvVar35 + 0xc);
          if (layerMask < fVar52) {
            pPStack_990 = __this_36;
          }
          uStack_a74 = uStack_a74 + 0x2c;
          uVar38 = uVar38 + 1;
          fVar52 = fVar51;
        }
      } while( true );
    }
  }
  uStack_980 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0646:
  uStack_980 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0650:
  uStack_980 = uVar46;
  func_0x00e899f0();
  uStack_980 = 0xffffffff;
  func_0x00085808(__this_39);
  uStack_980 = 0xffffffff;
  __Unwind_SjLj_Resume();
  __this_37 = (Weapon *)(extraout_r3_44 * 0x10);
  __this_37[1].klass = (void *)0x41800000;
  Weapon::_ctor(__this_37,(void *)0x0);
  __this_37->maxCapacity = 9999;
  __this_37-><IsSelectedForBattle>k__BackingField = false;
  return;
}
