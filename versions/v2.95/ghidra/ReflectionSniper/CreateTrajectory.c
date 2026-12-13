// ReflectionSniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReflectionSniper__CreateTrajectory (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0xc97e0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::CreateTrajectory(ReflectionSniper *__this,void *method)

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
  UnityEngine_Transform *pUVar15;
  Enemy *pEVar16;
  UnityEngine_Object *pUVar17;
  UnityEngine_GameObject *pUVar18;
  Enemy *pEVar19;
  UnityEngine_Animation *pUVar20;
  Enemy *__this_30;
  GameApp *pGVar21;
  UserState *__this_31;
  Player *pPVar22;
  UnityEngine_Camera *__this_32;
  Enemy *pEVar23;
  int iVar24;
  UnityEngine_Collider *pUVar25;
  float extraout_r0;
  Player *extraout_r0_00;
  float extraout_r0_01;
  System_String *pSVar26;
  RemotePlayer *__this_33;
  Enemy *method_01;
  UnityEngine_Transform *extraout_r0_02;
  ReflectionEnemyRequest *pRVar27;
  UnityEngine_SpriteRenderer *pUVar28;
  DamageProperty *pDVar29;
  GameMode *pGVar30;
  NetworkManager *pNVar31;
  ReflectionSniper *__this_34;
  UnityEngine_Object *pUVar32;
  PlayerHitPlayerRequest *__this_35;
  PlayerFireRocketRequest *__this_36;
  GameWorld *pGVar33;
  System_Collections_Hashtable *pSVar34;
  EnemyState *pEVar35;
  Player *extraout_r0_03;
  int iVar36;
  int iVar37;
  Player *__this_37;
  float layerMask;
  void *method_02;
  void *pvVar38;
  UnityEngine_Component *pUVar39;
  Weapon *__this_38;
  Enemy *__this_39;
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
  uint uVar40;
  undefined4 extraout_r2_30;
  undefined4 extraout_r2_31;
  undefined4 extraout_r2_32;
  undefined4 extraout_r2_33;
  undefined4 extraout_r2_34;
  undefined4 extraout_r2_35;
  undefined4 extraout_r2_36;
  uint extraout_r2_37;
  void *extraout_r2_38;
  void *pvVar41;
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
  undefined4 uVar42;
  void *extraout_r3_42;
  int extraout_r3_43;
  int extraout_r3_44;
  void *pvVar43;
  Enemy *unaff_r5;
  undefined4 uVar44;
  ReflectionEnemyRequest *pRVar45;
  uint uVar46;
  uint uVar47;
  Enemy *unaff_r8;
  Enemy *pEVar48;
  ReflectionEnemyRequest *__this_40;
  float fVar49;
  Enemy *unaff_r11;
  float fVar50;
  Timer *pTVar51;
  undefined4 extraout_s0;
  float fVar52;
  UnityEngine_Vector3 UVar53;
  UnityEngine_Quaternion UVar54;
  float extraout_s3;
  UnityEngine_Quaternion UVar55;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined8 extraout_d1;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float d_01;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined1 auVar59 [16];
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  float d_02;
  undefined4 extraout_s3_10;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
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
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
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
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 extraout_var [12];
  undefined1 auVar66 [16];
  undefined4 extraout_s3_25;
  float d_10;
  undefined4 extraout_s3_26;
  undefined4 extraout_s3_27;
  float d_11;
  undefined4 extraout_s3_28;
  undefined4 extraout_s3_29;
  float x;
  undefined1 auVar67 [16];
  undefined4 extraout_s3_30;
  undefined4 extraout_s3_31;
  undefined4 extraout_s3_32;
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
  undefined8 uVar68;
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
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  UnityEngine_Vector3 axis;
  undefined1 auStackY_b10 [128];
  float fVar69;
  undefined4 uVar70;
  float in_stack_fffff588;
  void *method_05;
  uint uStack_a64;
  undefined1 auStack_a2c [16];
  undefined8 uStack_a1c;
  void *pvStack_a14;
  undefined4 uStack_a10;
  void *pvStack_a0c;
  undefined4 uStack_a08;
  undefined4 uStack_a04;
  undefined4 uStack_a00;
  UnityEngine_Transform UStack_9fc;
  undefined4 uStack_9e4;
  undefined4 uStack_9e0;
  undefined4 uStack_9dc;
  UnityEngine_Transform UStack_9d8;
  undefined4 uStack_9c8;
  float fStack_9c4;
  undefined4 uStack_9c0;
  undefined4 uStack_9bc;
  undefined4 uStack_9b8;
  undefined4 uStack_9b4;
  undefined4 uStack_9b0;
  undefined4 uStack_9ac;
  float fStack_9a8;
  undefined4 uStack_9a4;
  void *pvStack_9a0;
  float fStack_99c;
  void *pvStack_998;
  undefined4 uStack_994;
  float fStack_990;
  undefined4 uStack_98c;
  undefined4 uStack_988;
  undefined4 *puStack_984;
  Player *pPStack_980;
  Player *pPStack_97c;
  Player *pPStack_978;
  undefined1 auStack_974 [4];
  uint uStack_970;
  undefined *puStack_95c;
  undefined *puStack_958;
  undefined1 ******ppppppuStack_954;
  undefined *puStack_950;
  undefined1 *puStack_94c;
  undefined8 uStack_940;
  undefined8 uStack_930;
  undefined1 *****pppppuStack_8e8;
  undefined4 uStack_8e4;
  undefined4 in_stack_fffff738;
  void *in_stack_fffff73c;
  void *apvStack_898 [3];
  UnityEngine_Transform *pUStack_88c;
  UnityEngine_Animation *pUStack_888;
  UnityEngine_Rigidbody *pUStack_884;
  UnityEngine_Transform *pUStack_880;
  UnityEngine_Transform *pUStack_87c;
  float fStack_878;
  undefined1 auStack_874 [12];
  undefined1 auStack_868 [12];
  undefined1 auStack_85c [12];
  undefined1 auStack_850 [12];
  undefined1 auStack_844 [12];
  undefined1 auStack_838 [12];
  undefined1 auStack_82c [12];
  undefined1 auStack_820 [12];
  undefined1 auStack_814 [24];
  UnityEngine_Transform *pUStack_7fc;
  UnityEngine_Transform *pUStack_7f8;
  float fStack_7f4;
  AStarPathFinding *pAStack_7f0;
  Timer *pTStack_7ec;
  Player *pPStack_7e8;
  int iStack_7e4;
  float fStack_7e0;
  float fStack_7dc;
  float fStack_7d8;
  GameWorld *pGStack_7d4;
  undefined8 uStack_7d0;
  undefined1 ****ppppuStack_7a0;
  float fStack_79c;
  UnityEngine_Transform UStack_768;
  undefined8 uStack_750;
  Timer *pTStack_748;
  undefined1 auStack_744 [24];
  undefined1 auStack_72c [16];
  UnityEngine_Transform UStack_71c;
  void *pvStack_708;
  undefined1 auStack_704 [12];
  undefined1 auStack_6f8 [12];
  UnityEngine_Transform UStack_6ec;
  int iStack_6dc;
  float fStack_6d8;
  undefined1 auStack_6d4 [12];
  undefined1 auStack_6c8 [12];
  UnityEngine_Transform UStack_6bc;
  undefined1 auStack_6a0 [12];
  undefined1 auStack_694 [24];
  UnityEngine_Transform UStack_67c;
  undefined8 uStack_66c;
  undefined1 auStack_664 [12];
  UnityEngine_Transform UStack_658;
  float fStack_648;
  UnityEngine_GameObject *pUStack_644;
  undefined8 uStack_640;
  undefined4 uStack_638;
  undefined1 auStack_634 [24];
  undefined8 uStack_61c;
  Timer *pTStack_614;
  undefined8 uStack_610;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined8 uStack_5ec;
  ReflectionEnemyRequest *pRStack_5e4;
  Enemy *pEStack_5e0;
  Enemy *pEStack_5dc;
  Enemy *pEStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined1 ***pppuStack_5cc;
  undefined4 uStack_5c8;
  undefined8 uStack_5a0;
  float fStack_598;
  undefined1 auStack_594 [12];
  undefined4 uStack_588;
  void *pvStack_584;
  undefined4 uStack_580;
  void *apvStack_578 [2];
  UnityEngine_GameObject *pUStack_570;
  undefined8 uStack_56c;
  UnityEngine_Rigidbody *pUStack_564;
  undefined1 auStack_560 [12];
  undefined1 auStack_554 [12];
  undefined1 auStack_548 [12];
  undefined8 uStack_53c;
  UnityEngine_Rigidbody *pUStack_534;
  undefined1 auStack_530 [4];
  GameWorld *pGStack_52c;
  Player *pPStack_528;
  undefined1 auStack_524 [12];
  undefined1 auStack_518 [12];
  undefined1 auStack_50c [8];
  UnityEngine_Rigidbody *pUStack_504;
  Enemy *pEStack_500;
  undefined1 auStack_4fc [12];
  UnityEngine_Transform *apUStack_4f0 [2];
  AStarPathFinding *pAStack_4e8;
  Timer *apTStack_4e4 [3];
  undefined1 auStack_4d8 [12];
  undefined1 auStack_4cc [12];
  UnityEngine_Transform *pUStack_4c0;
  UnityEngine_Animation *pUStack_4bc;
  Enemy *pEStack_4b8;
  undefined8 uStack_4b4;
  Player *pPStack_4ac;
  undefined1 auStack_4a8 [12];
  undefined1 auStack_49c [12];
  undefined8 uStack_490;
  Player *pPStack_488;
  UnityEngine_Transform *pUStack_484;
  GameWorld *pGStack_480;
  Player *pPStack_47c;
  void *pvStack_478;
  void *pvStack_474;
  Timer *pTStack_470;
  Enemy *pEStack_46c;
  Enemy *pEStack_468;
  Enemy *pEStack_464;
  Enemy *pEStack_460;
  Enemy *pEStack_45c;
  Enemy *pEStack_458;
  undefined1 **ppuStack_454;
  GameWorld *pGStack_450;
  Enemy *pEVar71;
  AStarPathFinding *pAVar72;
  MonsterConfig *pMVar73;
  Enemy *pEVar74;
  Timer *pTVar75;
  Player *pPVar76;
  AStarPathFinding *pAVar77;
  Enemy *pEVar78;
  Timer *pTVar79;
  Player *in_stack_fffffbcc;
  void *in_stack_fffffbd0;
  MonsterConfig *pMStack_41c;
  ThirdPersonStandardCameraScript *pTStack_418;
  Timer *pTStack_40c;
  UnityEngine_Vector3 UStack_408;
  UnityEngine_Vector2 UStack_3fc;
  Timer *pTStack_3f4;
  undefined1 auStack_3f0 [8];
  Player *pPStack_3e8;
  MonsterConfig *pMStack_3e4;
  Timer *pTStack_3e0;
  Enemy *pEStack_3dc;
  Enemy *pEStack_3d8;
  void *apvStack_3d4 [2];
  Player *pPStack_3cc;
  UnityEngine_Transform UStack_3c8;
  Player *pPStack_3b4;
  undefined1 auStack_3b0 [20];
  Player *pPStack_39c;
  undefined1 auStack_398 [12];
  UnityEngine_Transform UStack_38c;
  Timer *pTStack_37c;
  Enemy *pEStack_378;
  Enemy *pEStack_374;
  undefined1 auStack_370 [12];
  undefined1 auStack_364 [20];
  Player *pPStack_350;
  Timer *pTStack_34c;
  ThirdPersonStandardCameraScript *pTStack_348;
  MonsterConfig *pMStack_344;
  Timer *pTStack_340;
  ThirdPersonStandardCameraScript *pTStack_33c;
  MonsterConfig *pMStack_338;
  UnityEngine_Transform UStack_334;
  UnityEngine_GameObject *pUStack_31c;
  Timer *pTStack_318;
  UnityEngine_GameObject *pUStack_314;
  UnityEngine_Transform UStack_310;
  float fStack_300;
  GameWorld *pGStack_2fc;
  UnityEngine_Vector3 UStack_2f8;
  Timer *apTStack_2ec [3];
  Timer *pTStack_2e0;
  Timer *pTStack_2dc;
  Player *pPStack_2d8;
  undefined1 auStack_2d4 [12];
  UnityEngine_GameObject *pUStack_2c8;
  void *pvStack_2c4;
  UnityEngine_GameObject *pUStack_2c0;
  undefined1 auStack_2bc [24];
  void *pvStack_2a4;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [12];
  UnityEngine_Transform UStack_28c;
  undefined4 uStack_27c;
  void *pvStack_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  undefined1 auStack_268 [24];
  void *pvStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined1 auStack_244 [4];
  void *pvStack_240;
  Enemy *apEStack_23c [2];
  undefined1 auStack_234 [8];
  Enemy *pEStack_22c;
  Enemy *pEStack_228;
  undefined1 auStack_224 [20];
  Enemy *pEStack_210;
  UnityEngine_GameObject *pUStack_20c;
  Timer *pTStack_208;
  UnityEngine_GameObject *pUStack_204;
  UnityEngine_GameObject *pUStack_200;
  void *pvStack_1fc;
  UnityEngine_GameObject *pUStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  GameWorld *pGStack_1e8;
  Player *pPStack_1e4;
  UnityEngine_GameObject *pUStack_1e0;
  Player *pPStack_1dc;
  longlong lStack_1d8;
  UnityEngine_GameObject *pUStack_1d0;
  Player *pPStack_1cc;
  Player *pPStack_1c8;
  UnityEngine_Vector3 UStack_1c4;
  Player *pPStack_1b8;
  UnityEngine_GameObject *pUStack_1b4;
  Player *pPStack_1b0;
  Enemy *pEStack_1ac;
  Enemy *pEStack_1a8;
  UnityEngine_Texture *pUStack_1a4;
  UnityEngine_Texture *pUStack_1a0;
  undefined1 *puStack_17c;
  float fStack_178;
  Enemy *pEStack_174;
  UnityEngine_Transform *pUStack_170;
  UnityEngine_GameObject *pUStack_16c;
  Enemy *pEStack_168;
  Enemy *pEStack_164;
  UnityEngine_AudioSource *pUStack_160;
  float fStack_15c;
  Enemy *pEStack_158;
  ThirdPersonStandardCameraScript *pTStack_154;
  UnityEngine_Transform *pUStack_150;
  UnityEngine_Transform *pUStack_14c;
  UnityEngine_GameObject *pUStack_148;
  Enemy *pEStack_144;
  Enemy *pEStack_140;
  undefined1 auStack_13c [20];
  UnityEngine_Camera *pUStack_128;
  UnityEngine_Transform *pUStack_124;
  UnityEngine_GameObject *pUStack_120;
  Enemy *pEStack_11c;
  Enemy *pEStack_118;
  undefined1 auStack_114 [8];
  float fStack_10c;
  undefined1 auStack_108 [20];
  Enemy *pEStack_f4;
  UnityEngine_Transform *pUStack_f0;
  ThirdPersonStandardCameraScript *pTStack_ec;
  Enemy *pEStack_e8;
  UnityEngine_Transform *pUStack_e4;
  UnityEngine_GameObject *pUStack_e0;
  Enemy *pEStack_dc;
  UnityEngine_Transform UStack_d8;
  float fStack_c4;
  UnityEngine_Transform UStack_c0;
  Enemy *pEStack_a8;
  UnityEngine_Transform UStack_a4;
  undefined1 auStack_94 [8];
  Enemy *pEStack_8c;
  UnityEngine_Transform *pUStack_88;
  undefined1 auStack_84 [4];
  Enemy *pEStack_80;
  UnityEngine_Transform *pUStack_7c;
  undefined1 auStack_78 [24];
  Enemy *pEStack_60;
  UnityEngine_Transform UStack_5c;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [20];
  undefined4 uStack_24;
  
  if (cRam0141cb10 == '\0') {
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uVar14 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar14;
    uVar14 = func_0x00e8f1d0(0x631);
    *(undefined4 *)PTR_DAT_0127d518 = uVar14;
    uVar14 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar14;
    uVar14 = func_0x00e8f1d0(0x632);
    *(undefined4 *)PTR_DAT_0127d51c = uVar14;
    cRam0141cb10 = '\x01';
  }
  auStack_38._12_4_ = (void *)0x0;
  auStack_38._16_4_ = (void *)0x0;
  auStack_38._0_4_ = (void *)0x0;
  auStack_38._4_4_ = (void *)0x0;
  uStack_24 = 0;
  auStack_38._8_4_ = 0;
  Sniper::CreateTrajectory((Sniper *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    pUVar15 = Player::GetTransform(__this->player,(void *)0x0);
    if (pUVar15 != (UnityEngine_Transform *)0x0) {
      UVar53 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStack_44,pUVar15);
      uStack_24 = auStack_44._8_4_;
      auStack_38._12_8_ = auStack_44._0_8_;
      UnityEngine.Vector3::get_normalized(UVar53,&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr);
      unaff_r5 = (Enemy *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        pUVar15 = Player::GetTransform(__this->player,(void *)0x0);
        if (pUVar15 != (UnityEngine_Transform *)0x0) {
          unaff_r11 = (Enemy *)0x0;
          UVar53 = UnityEngine.Transform::get_position(&UStack_5c,pUVar15);
          if (unaff_r5 != (Enemy *)0x0) {
            pEStack_174 = (Enemy *)UStack_5c.m_UnityRuntimeReferenceData.instanceID;
            pUStack_170 = (UnityEngine_Transform *)0x0;
            AudioManager::PlaySoundAt
                      ((AudioManager *)unaff_r5,*(System_String **)PTR_DAT_0127d518,UVar53,
                       UStack_5c.klass);
            if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
              unaff_r5 = (Enemy *)UnityEngine.Component::get_transform
                                            ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
              if (__this->player != (Player *)0x0) {
                pUVar15 = Player::GetTransform(__this->player,(void *)0x0);
                if (pUVar15 != (UnityEngine_Transform *)0x0) {
                  unaff_r11 = (Enemy *)0x0;
                  UVar54 = UnityEngine.Transform::get_rotation
                                     ((UnityEngine_Transform *)(auStack_78 + 0xc),pUVar15);
                  if (unaff_r5 != (Enemy *)0x0) {
                    pEStack_174 = pEStack_60;
                    pUStack_170 = (UnityEngine_Transform *)0x0;
                    UnityEngine.Transform::set_rotation
                              ((UnityEngine_Transform *)unaff_r5,UVar54,(void *)auStack_78._12_4_);
                    if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
                      unaff_r8 = (Enemy *)UnityEngine.Component::get_transform
                                                    ((UnityEngine_Component *)__this->gunfire,
                                                     (void *)0x0);
                      if (__this->player != (Player *)0x0) {
                        Player::get_AngleV(__this->player,(void *)0x0);
                        if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0
                           ) {
                          pUVar15 = UnityEngine.Component::get_transform
                                              ((UnityEngine_Component *)__this->gunfire,(void *)0x0)
                          ;
                          unaff_r11 = (Enemy *)0x0;
                          if (pUVar15 != (UnityEngine_Transform *)0x0) {
                            UVar53 = UnityEngine.Transform::get_right
                                               ((UnityEngine_Transform *)auStack_78,pUVar15);
                            pEStack_174 = (Enemy *)auStack_78._8_4_;
                            pUStack_170 = (UnityEngine_Transform *)0x0;
                            UVar53 = UnityEngine.Vector3::op_UnaryNegation
                                               (auStack_84,UVar53,(void *)0x0);
                            pEStack_174 = pEStack_80;
                            pUStack_170 = pUStack_7c;
                            pUStack_16c = (UnityEngine_GameObject *)0x0;
                            axis.z = extraout_s3;
                            axis.x = UVar53.y;
                            axis.y = UVar53.z;
                            UnityEngine.Quaternion::AngleAxis(auStack_94,UVar53.x,axis,(void *)0x0);
                            if ((UnityEngine_Component *)__this->gunfire !=
                                (UnityEngine_Component *)0x0) {
                              unaff_r11 = (Enemy *)0x0;
                              pUVar15 = UnityEngine.Component::get_transform
                                                  ((UnityEngine_Component *)__this->gunfire,
                                                   (void *)0x0);
                              if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                UVar55 = UnityEngine.Transform::get_rotation(&UStack_a4,pUVar15);
                                pEStack_174 = pEStack_8c;
                                pUStack_170 = pUStack_88;
                                pUStack_16c = UStack_a4.klass;
                                pEStack_168 = UStack_a4.monitor;
                                pEStack_164 = (Enemy *)UStack_a4.m_UnityRuntimeReferenceData.
                                                       instanceID;
                                pUStack_160 = UStack_a4.m_UnityRuntimeReferenceData.cachedPtr;
                                fStack_15c = 0.0;
                                UVar54.y = (float)extraout_s5;
                                UVar54.x = (float)extraout_s4;
                                UVar54.z = (float)extraout_s6;
                                UVar54.w = extraout_s7;
                                UVar54 = UnityEngine.Quaternion::op_Multiply
                                                   (&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr
                                                    ,UVar55,UVar54,(void *)0x0);
                                unaff_r5 = (Enemy *)UStack_a4.m_UnityRuntimeReferenceData.instanceID
                                ;
                                if (unaff_r8 != (Enemy *)0x0) {
                                  pEStack_174 = pEStack_a8;
                                  pUStack_170 = (UnityEngine_Transform *)0x0;
                                  UnityEngine.Transform::set_rotation
                                            ((UnityEngine_Transform *)unaff_r8,UVar54,
                                             UStack_c0.m_UnityRuntimeReferenceData.cachedPtr);
                                  if ((UnityEngine_Component *)__this->gunfire !=
                                      (UnityEngine_Component *)0x0) {
                                    pUVar15 = UnityEngine.Component::get_transform
                                                        ((UnityEngine_Component *)__this->gunfire,
                                                         (void *)0x0);
                                    if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                      UVar53 = UnityEngine.Transform::get_forward
                                                         (&UStack_c0,pUVar15);
                                      auStack_38._8_4_ =
                                           UStack_c0.m_UnityRuntimeReferenceData.instanceID;
                                      auStack_38._0_4_ = UStack_c0.klass;
                                      auStack_38._4_4_ = UStack_c0.monitor;
                                      UnityEngine.Vector3::get_normalized
                                                (UVar53,&UStack_d8.m_UnityRuntimeReferenceData.
                                                         cachedPtr);
                                      unaff_r11 = (Enemy *)0x0;
                                      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                        UVar53 = UnityEngine.Transform::get_position
                                                           (&UStack_d8,__this->gunfire);
                                        pEStack_174 = (Enemy *)fStack_c4;
                                        pUStack_170 = (UnityEngine_Transform *)0x42a00000;
                                        pUStack_16c = (UnityEngine_GameObject *)0x0;
                                        UVar53 = UnityEngine.Vector3::op_Multiply
                                                           (&pUStack_e4,UVar53,d,(void *)0x0);
                                        pEStack_174 = (Enemy *)UStack_d8.m_UnityRuntimeReferenceData
                                                               .instanceID;
                                        pUStack_170 = pUStack_e4;
                                        pUStack_16c = pUStack_e0;
                                        pEStack_168 = pEStack_dc;
                                        pEStack_164 = (Enemy *)0x0;
                                        b.y = (float)extraout_s4_00;
                                        b.x = (float)extraout_s3_00;
                                        b.z = extraout_s5_00;
                                        UnityEngine.Vector3::op_Addition
                                                  (&pUStack_f0,UVar53,b,(void *)0x0);
                                        pEVar16 = (Enemy *)UnityEngine.Resources::Load
                                                                     ((void *)0x0,
                                                                      *(System_String **)
                                                                       PTR_DAT_0127d400,(void *)0x0)
                                        ;
                                        if (pEVar16 != (Enemy *)0x0) {
                                          if (pEVar16->klass != *(void **)PTR_DAT_0127c750) {
                                            pEVar16 = (Enemy *)0x0;
                                          }
                                          unaff_r11 = pEVar16;
                                        }
                                        unaff_r5 = pEStack_e8;
                                        if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                          unaff_r8 = (Enemy *)0x0;
                                          UnityEngine.Transform::get_position
                                                    ((UnityEngine_Transform *)(auStack_108 + 0xc),
                                                     __this->gunfire);
                                          if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                            UVar53 = UnityEngine.Transform::get_position
                                                               ((UnityEngine_Transform *)auStack_108
                                                                ,__this->gunfire);
                                            pEStack_174 = pEStack_e8;
                                            pEStack_158 = pEStack_e8;
                                            pUStack_170 = (UnityEngine_Transform *)auStack_108._0_4_
                                            ;
                                            pUStack_16c = (UnityEngine_GameObject *)
                                                          auStack_108._4_4_;
                                            pEStack_168 = (Enemy *)auStack_108._8_4_;
                                            pEStack_164 = (Enemy *)0x0;
                                            pUStack_150 = pUStack_f0;
                                            pTStack_154 = pTStack_ec;
                                            b_00.y = (float)extraout_s4_01;
                                            b_00.x = (float)extraout_s3_01;
                                            b_00.z = extraout_s5_01;
                                            UVar53 = UnityEngine.Vector3::op_Subtraction
                                                               (auStack_114,UVar53,b_00,(void *)0x0)
                                            ;
                                            pEStack_174 = (Enemy *)fStack_10c;
                                            pUStack_170 = (UnityEngine_Transform *)0x0;
                                            UVar54 = UnityEngine.Quaternion::LookRotation
                                                               (&pUStack_124,UVar53,(void *)0x0);
                                            pEStack_174 = pEStack_f4;
                                            pUStack_170 = pUStack_124;
                                            pUStack_16c = pUStack_120;
                                            pEStack_168 = pEStack_11c;
                                            pEStack_164 = pEStack_118;
                                            pUStack_160 = (UnityEngine_AudioSource *)0x0;
                                            UVar55.x = UVar54.w;
                                            UVar55.y = (float)extraout_s4_02;
                                            UVar55.w = (float)extraout_s6_00;
                                            UVar55.z = (float)extraout_s5_02;
                                            pUVar17 = UnityEngine.Object::Instantiate
                                                                ((void *)0x0,
                                                                 (UnityEngine_Object *)unaff_r11,
                                                                 UVar54._0_12_,UVar55,
                                                                 (void *)auStack_108._12_4_);
                                            puVar5 = PTR_DAT_0127c750;
                                            unaff_r5 = pEStack_11c;
                                            if (((pUVar17 != (UnityEngine_Object *)0x0) &&
                                                (unaff_r11 = (Enemy *)puVar5,
                                                pUVar17->klass == *(void **)PTR_DAT_0127c750)) &&
                                               (pUVar17 != (UnityEngine_Object *)0x0)) {
                                              unaff_r5 = (Enemy *)UnityEngine.GameObject::
                                                                  GetComponent<SpriteRenderer>
                                                                            ((UnityEngine_GameObject
                                                                              *)pUVar17,
                                                                             *(void **)
                                                  PTR_DAT_0127d260);
                                              if ((__this->gunfire != (UnityEngine_Transform *)0x0)
                                                 && (UnityEngine.Transform::get_position
                                                               ((UnityEngine_Transform *)
                                                                (auStack_13c + 0xc),__this->gunfire)
                                                    , unaff_r5 != (Enemy *)0x0)) {
                                                unaff_r5->aimedTransform =
                                                     (UnityEngine_Transform *)pUStack_128;
                                                puVar6 = PTR_DAT_0127d51c;
                                                *(undefined8 *)&unaff_r5->animation =
                                                     auStack_13c._12_8_;
                                                unaff_r5->target = pUStack_150;
                                                (unaff_r5->spawnCenter).x = (float)pTStack_154;
                                                (unaff_r5->spawnCenter).y = (float)pEStack_158;
                                                unaff_r8 = (Enemy *)UnityEngine.Resources::Load
                                                                              ((void *)0x0,
                                                                               *(System_String **)
                                                                                puVar6,(void *)0x0);
                                                if (__this->gunfire != (UnityEngine_Transform *)0x0)
                                                {
                                                  UnityEngine.Transform::get_position
                                                            ((UnityEngine_Transform *)auStack_13c,
                                                             __this->gunfire);
                                                  UVar54 = UnityEngine.Quaternion::get_identity
                                                                     (&pUStack_14c,(void *)0x0);
                                                  pEStack_174 = (Enemy *)auStack_13c._8_4_;
                                                  pUStack_170 = pUStack_14c;
                                                  pUStack_16c = pUStack_148;
                                                  pEStack_168 = pEStack_144;
                                                  pEStack_164 = pEStack_140;
                                                  pUStack_160 = (UnityEngine_AudioSource *)0x0;
                                                  rotation.x = UVar54.w;
                                                  rotation.y = (float)extraout_s4_03;
                                                  rotation.w = (float)extraout_s6_01;
                                                  rotation.z = (float)extraout_s5_03;
                                                  pUVar17 = UnityEngine.Object::Instantiate
                                                                      ((void *)0x0,
                                                                       (UnityEngine_Object *)
                                                                       unaff_r8,UVar54._0_12_,
                                                                       rotation,(void *)auStack_13c.
                                                                                        _0_4_);
                                                  pUVar18 = (UnityEngine_GameObject *)
                                                            func_0x000a3bfc(pUVar17,*(undefined4 *)
                                                                                     puVar5);
                                                  unaff_r5 = (Enemy *)auStack_13c._8_4_;
                                                  if ((pUVar18 != (UnityEngine_GameObject *)0x0) &&
                                                     (pUVar15 = UnityEngine.GameObject::
                                                                get_transform(pUVar18,(void *)0x0),
                                                     pUVar15 != (UnityEngine_Transform *)0x0)) {
                                                    UnityEngine.Transform::set_parent
                                                              (pUVar15,__this->gunfire,(void *)0x0);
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
  pEVar19 = (Enemy *)func_0x00e899f0();
  fStack_178 = 1.181024e-39;
  pEVar16 = (Enemy *)0x141cb14;
  puStack_17c = auStack_38 + 0x30;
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
  pPStack_1e4 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_1e0 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPStack_1dc = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_1c4.y = (float)pPStack_1dc;
  UStack_1c4.x = (float)pUStack_1e0;
  UStack_1c4.z = 0.0;
  pEStack_1a8 = (Enemy *)0x0;
  lStack_1d8 = ZEXT48(pPStack_1e4) << 0x20;
  fStack_1f0 = 0.0;
  fStack_1f4 = 0.0;
  pvStack_1fc = (void *)0x0;
  pUStack_200 = (UnityEngine_GameObject *)0x0;
  pTStack_208 = (Timer *)0x0;
  pUStack_20c = (UnityEngine_GameObject *)0x0;
  pEStack_1ac = (Enemy *)0x0;
  pGStack_1e8 = (GameWorld *)0x0;
  fStack_1ec = 0.0;
  pUStack_1f8 = (UnityEngine_GameObject *)0x0;
  pUStack_204 = (UnityEngine_GameObject *)0x0;
  pUVar18 = (UnityEngine_GameObject *)(pEVar19->spawnCenter).z;
  pEVar23 = pEVar19;
  pUStack_1d0 = pUStack_1e0;
  pPStack_1cc = pPStack_1dc;
  pPStack_1c8 = pPStack_1e4;
  pPStack_1b8 = pPStack_1e4;
  pUStack_1b4 = pUStack_1e0;
  pPStack_1b0 = pPStack_1dc;
  if (pUVar18 != (UnityEngine_GameObject *)0x0) {
    pUVar20 = UnityEngine.GameObject::get_animation(pUVar18,(void *)0x0);
    if (pUVar20 != (UnityEngine_Animation *)0x0) {
      UnityEngine.Animation::Stop(pUVar20,*(System_String **)PTR_DAT_0127d538,(void *)0x0);
      pUVar18 = (UnityEngine_GameObject *)(pEVar19->spawnCenter).z;
      if (pUVar18 != (UnityEngine_GameObject *)0x0) {
        pEVar16 = (Enemy *)0x0;
        pUVar20 = UnityEngine.GameObject::get_animation(pUVar18,(void *)0x0);
        if (pUVar20 != (UnityEngine_Animation *)0x0) {
          UnityEngine.Animation::Play(pUVar20,*(System_String **)PTR_DAT_0127cdb0,(void *)0x0);
          __this_30 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
          System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor
                    (__this_30,*(void **)PTR_DAT_0127d274);
          (pEVar19->ray).m_Origin.z = 0.0;
          puVar5 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          unaff_r5 = __this_30;
          if (pGVar21 != (GameApp *)0x0) {
            __this_31 = GameApp::GetUserState(pGVar21,(void *)0x0);
            if (__this_31 != (UserState *)0x0) {
              UserState::UseEnegy(__this_31,(int)pEVar19->attackFrequency,(void *)0x0);
              pEVar16 = (Enemy *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
              pPVar22 = (Player *)(pEVar19->lastTarget).x;
              if (pPVar22 != (Player *)0x0) {
                pUVar15 = Player::GetTransform(pPVar22,(void *)0x0);
                if (pUVar15 != (UnityEngine_Transform *)0x0) {
                  UVar53 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)(auStack_224 + 0xc),pUVar15);
                  unaff_r5 = (Enemy *)0x0;
                  if (pEVar16 != (Enemy *)0x0) {
                    AudioManager::PlaySoundAt
                              ((AudioManager *)pEVar16,*(System_String **)PTR_DAT_0127d518,UVar53,
                               (void *)auStack_224._12_4_);
                    __this = (ReflectionSniper *)
                             UnityEngine.Resources::Load
                                       ((void *)0x0,*(System_String **)PTR_DAT_0127d51c,(void *)0x0)
                    ;
                    pUVar15 = (UnityEngine_Transform *)(pEVar19->spawnCenter).y;
                    unaff_r8 = pEStack_210;
                    unaff_r11 = pEVar19;
                    if (pUVar15 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_224,pUVar15);
                      UVar54 = UnityEngine.Quaternion::get_identity(auStack_234,(void *)0x0);
                      pTVar79 = (Timer *)0x0;
                      rotation_00.x = UVar54.w;
                      rotation_00.y = (float)extraout_s4_04;
                      rotation_00.w = (float)extraout_s6_02;
                      rotation_00.z = (float)extraout_s5_04;
                      pUVar17 = UnityEngine.Object::Instantiate
                                          ((void *)0x0,(UnityEngine_Object *)__this,UVar54._0_12_,
                                           rotation_00,(void *)auStack_224._0_4_);
                      puVar6 = PTR_DAT_0127c750;
                      pUVar18 = (UnityEngine_GameObject *)
                                func_0x000a3bfc(pUVar17,*(undefined4 *)PTR_DAT_0127c750);
                      pEVar16 = (Enemy *)auStack_224._8_4_;
                      unaff_r5 = pEStack_228;
                      pEVar23 = pEStack_22c;
                      unaff_r8 = (Enemy *)0x0;
                      if ((pUVar18 != (UnityEngine_GameObject *)0x0) &&
                         (pUVar15 = UnityEngine.GameObject::get_transform(pUVar18,(void *)0x0),
                         pUVar15 != (UnityEngine_Transform *)0x0)) {
                        UnityEngine.Transform::set_parent
                                  (pUVar15,(UnityEngine_Transform *)(pEVar19->spawnCenter).y,
                                   (void *)0x0);
                        unaff_r8 = (Enemy *)UnityEngine.Camera::get_mainCamera
                                                      ((void *)0x0,(void *)0x0);
                        if (unaff_r8 != (Enemy *)0x0) {
                          __this = (ReflectionSniper *)
                                   UnityEngine.Component::get_transform
                                             ((UnityEngine_Component *)unaff_r8,(void *)0x0);
                          __this_32 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                          if (__this_32 != (UnityEngine_Camera *)0x0) {
                            pEVar23 = (Enemy *)UnityEngine.Component::GetComponent<GUILayer>
                                                         ((UnityEngine_Component *)__this_32,
                                                          *(void **)PTR_DAT_0127ca88);
                            if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                              UStack_1c4.z = 0.0;
                            }
                            else {
                              _memset(&UStack_1c4.z,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8
                                     );
                            }
                            if (pEVar23 != (Enemy *)0x0) {
                              ThirdPersonStandardCameraScript::get_ReticlePosition
                                        ((ThirdPersonStandardCameraScript *)apEStack_23c,pEVar23);
                              unaff_r5 = (Enemy *)UnityEngine.Screen::get_height
                                                            ((void *)0x0,(void *)0x0);
                              auVar56._0_8_ =
                                   ThirdPersonStandardCameraScript::get_ReticlePosition
                                             ((ThirdPersonStandardCameraScript *)auStack_244,pEVar23
                                             );
                              auVar56._8_8_ = extraout_d1;
                              auVar57._4_12_ = auVar56._4_12_;
                              auVar57._0_4_ = pvStack_240;
                              uVar68 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                              uStack_24c = 0;
                              pvStack_250 = (void *)0x0;
                              auVar58._0_8_ = FloatVectorSub(uVar68,auVar57._0_8_,2,0x20);
                              auVar58._8_8_ = extraout_d1;
                              uStack_248 = 0;
                              UnityEngine.Vector3::_ctor
                                        (auVar58._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                         &pvStack_250);
                              UnityEngine.Camera::ScreenToWorldPoint
                                        ((UnityEngine_Camera *)(auStack_268 + 0xc),auVar58._0_12_,
                                         unaff_r8);
                              pEVar16 = apEStack_23c[0];
                              unaff_r11 = (Enemy *)0x0;
                              if ((Enemy *)__this != (Enemy *)0x0) {
                                UVar53 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_268,__this);
                                b_01.y = (float)extraout_s4_05;
                                b_01.x = (float)extraout_s3_02;
                                b_01.z = extraout_s5_05;
                                UVar53 = UnityEngine.Vector3::op_Subtraction
                                                   (&fStack_274,UVar53,b_01,(void *)0x0);
                                fStack_1ec = fStack_26c;
                                fStack_1f4 = fStack_274;
                                fStack_1f0 = fStack_270;
                                UnityEngine.Vector3::get_normalized
                                          (UVar53,&UStack_28c.m_UnityRuntimeReferenceData.cachedPtr)
                                ;
                                UVar53 = UnityEngine.Transform::get_position(&UStack_28c,__this);
                                UVar53 = UnityEngine.Vector3::op_Multiply
                                                   (auStack_298,UVar53,d_00,(void *)0x0);
                                b_02.y = (float)extraout_s4_06;
                                b_02.x = (float)extraout_s3_03;
                                b_02.z = extraout_s5_06;
                                UVar53 = UnityEngine.Vector3::op_Addition
                                                   (&pvStack_2a4,UVar53,b_02,(void *)0x0);
                                __this_00.m_Direction.z = (float)uStack_27c;
                                __this_00.m_Direction.y =
                                     (float)UStack_28c.m_UnityRuntimeReferenceData.cachedPtr;
                                __this_00.m_Origin.y = (float)pvStack_2a4;
                                __this_00.m_Origin.x = (float)&UStack_1c4.z;
                                __this_00.m_Origin.z = (float)(undefined4)uStack_2a0;
                                __this_00.m_Direction.x = (float)uStack_2a0._4_4_;
                                direction.y = (float)b_02.y;
                                direction.x = (float)extraout_s3_04;
                                direction.z = b_02.z;
                                UnityEngine.Ray::_ctor(__this_00,UVar53,direction,pvStack_278);
                                if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
                                  pGStack_1e8 = (GameWorld *)0x0;
                                }
                                else {
                                  _memset(&pGStack_1e8,0,
                                          *(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
                                }
                                UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)(auStack_2bc + 0xc),__this);
                                UVar53 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_2bc,__this);
                                b_03.y = (float)extraout_s4_07;
                                b_03.x = (float)extraout_s3_05;
                                b_03.z = extraout_s5_07;
                                UVar53 = UnityEngine.Vector3::op_Subtraction
                                                   (&pUStack_2c8,UVar53,b_03,(void *)0x0);
                                pUStack_1f8 = pUStack_2c0;
                                pUStack_200 = pUStack_2c8;
                                pvStack_1fc = pvStack_2c4;
                                UVar53 = UnityEngine.Vector3::get_normalized(UVar53,auStack_2d4);
                                UVar53 = UnityEngine.Vector3::op_Multiply
                                                   (&pTStack_2e0,UVar53,d_01,(void *)0x0);
                                pAVar77 = (AStarPathFinding *)0x0;
                                b_04.y = (float)extraout_s4_08;
                                b_04.x = (float)extraout_s3_06;
                                b_04.z = extraout_s5_08;
                                auVar59._0_12_ =
                                     UnityEngine.Vector3::op_Addition
                                               (apTStack_2ec,UVar53,b_04,(void *)0x0);
                                auVar59._12_4_ = extraout_s3_07;
                                auVar1._4_4_ = pTStack_2dc;
                                auVar1._0_4_ = pTStack_2e0;
                                auVar1._8_4_ = pPStack_2d8;
                                auVar1._12_4_ = pAVar77;
                                auVar1._16_4_ = pTVar79;
                                auVar1._20_4_ = in_stack_fffffbcc;
                                auVar1._24_4_ = 0;
                                auVar1 = auVar1 << 0x20;
                                __this_01.m_Point.y = (float)apTStack_2ec[0];
                                __this_01.m_Point.x = (float)&pGStack_1e8;
                                __this_01.m_Point.z = (float)apTStack_2ec[1];
                                __this_01.m_Normal.x = (float)apTStack_2ec[2];
                                __this_01.m_Normal.y = (float)auVar1._0_4_;
                                __this_01.m_Normal.z = (float)auVar1._4_4_;
                                __this_01.m_FaceID = auVar1._8_4_;
                                __this_01.m_Distance = (float)auVar1._12_4_;
                                __this_01.m_UV.x = (float)auVar1._16_4_;
                                __this_01.m_UV.y = (float)auVar1._20_4_;
                                __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
                                UnityEngine.RaycastHit::set_point
                                          (__this_01,auVar59._0_12_,in_stack_fffffbd0);
                                unaff_r11 = pEStack_1a8;
                                unaff_r8 = pEStack_1ac;
                                pPVar22 = pPStack_1b0;
                                pUVar18 = pUStack_1b4;
                                puVar8 = PTR_DAT_0127cc1c;
                                fVar50 = auVar59._0_4_;
                                iVar24 = *(int *)PTR_DAT_0127cc1c;
                                ray.m_Origin.y = (float)pPStack_1b8;
                                ray.m_Origin.x = UStack_1c4.z;
                                if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar24 + 0x60) == 0)) {
                                  fVar50 = (float)func_0x00e97f1c();
                                  iVar24 = *(int *)puVar8;
                                }
                                iVar24 = *(int *)(iVar24 + 0x50);
                                pPVar76 = (Player *)0x447a0000;
                                pEVar16 = (Enemy *)0x1;
                                unaff_r5 = (Enemy *)(1 << (*(uint *)(iVar24 + 4) & 0x1f) |
                                                    1 << (*(uint *)(iVar24 + 0xc) & 0x1f));
                                pEVar23 = (Enemy *)((uint)unaff_r5 |
                                                   1 << (*(uint *)(iVar24 + 0x10) & 0x1f));
                                pAVar77 = (AStarPathFinding *)
                                          (1 << (*(uint *)(iVar24 + 0x24) & 0x1f) |
                                           1 << (*(uint *)(iVar24 + 8) & 0x1f) | (uint)pEVar23 |
                                          1 << (*(uint *)(iVar24 + 0x40) & 0x1f));
                                pTVar79 = (Timer *)0x0;
                                ray.m_Direction.y = (float)unaff_r8;
                                ray.m_Direction.x = (float)pPVar22;
                                ray.m_Direction.z = (float)unaff_r11;
                                ray.m_Origin.z = (float)pUVar18;
                                pEVar71 = unaff_r8;
                                pEVar74 = unaff_r11;
                                __this = UnityEngine.Physics::RaycastAll
                                                   ((void *)0x0,ray,fVar50,0x447a0000,pAVar77);
                                if ((Enemy *)__this != (Enemy *)0x0) {
                                  if ((int)((Enemy *)__this)->enemyTransform < 1) {
                                    __this_02.m_Normal.z = (float)pEVar71;
                                    __this_02.m_Normal.y = (float)pPVar22;
                                    __this_02.m_FaceID = (int)pEVar74;
                                    __this_02.m_Distance = (float)pPVar76;
                                    __this_02.m_UV.x = (float)pAVar77;
                                    __this_02.m_UV.y = (float)pTVar79;
                                    __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffbcc
                                    ;
                                    __this_02.m_Point.y = (float)&pGStack_1e8;
                                    __this_02.m_Point.x =
                                         (float)&UStack_310.m_UnityRuntimeReferenceData.cachedPtr;
                                    __this_02.m_Point.z =
                                         (float)(int)((ulonglong)extraout_r3 << 0x20);
                                    __this_02.m_Normal.x =
                                         (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                    UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffbd0);
                                    pEVar19->gameWorld = pGStack_2fc;
                                    ((UnityEngine_Vector3 *)&(pEVar19->lastTarget).y)->x =
                                         (float)UStack_310.m_UnityRuntimeReferenceData.cachedPtr;
                                    (pEVar19->lastTarget).z = fStack_300;
                                  }
                                  else {
                                    pEVar16 = (Enemy *)&((Enemy *)__this)->animation;
                                    unaff_r5 = (Enemy *)0x2c;
                                    __this_03.m_Normal.z = (float)pEVar71;
                                    __this_03.m_Normal.y = (float)pPVar22;
                                    __this_03.m_FaceID = (int)pEVar74;
                                    __this_03.m_Distance = (float)pPVar76;
                                    __this_03.m_UV.x = (float)pAVar77;
                                    __this_03.m_UV.y = (float)pTVar79;
                                    __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffbcc
                                    ;
                                    __this_03.m_Point.y =
                                         (float)((int)pEVar16 +
                                                ((int)((Enemy *)__this)->enemyTransform * 0xb + -0xb
                                                ) * 4);
                                    __this_03.m_Point.x = (float)&UStack_2f8;
                                    __this_03.m_Point.z =
                                         (float)(int)((ulonglong)extraout_r3 << 0x20);
                                    __this_03.m_Normal.x =
                                         (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                                    UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffbd0);
                                    pEVar19->gameWorld = (GameWorld *)UStack_2f8.z;
                                    (pEVar19->lastTarget).y = UStack_2f8.x;
                                    (pEVar19->lastTarget).z = UStack_2f8.y;
                                    pUVar15 = ((Enemy *)__this)->enemyTransform;
                                    if (pUVar15 == (UnityEngine_Transform *)0x0) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                      pUVar15 = ((Enemy *)__this)->enemyTransform;
                                    }
                                    pGStack_1e8 = *(GameWorld **)
                                                   ((int)pEVar16 + ((int)pUVar15 * 0xb + -0xb) * 4);
                                    pPStack_1e4 = *(Player **)
                                                   ((int)pEVar16 + ((int)pUVar15 * 0xb + -10) * 4);
                                    pUStack_1e0 = *(UnityEngine_GameObject **)
                                                   ((int)pEVar16 + ((int)pUVar15 * 0xb + -9) * 4);
                                    pPStack_1dc = *(Player **)
                                                   ((int)pEVar16 + ((int)pUVar15 * 0xb + -8) * 4);
                                    UStack_1c4._0_8_ =
                                         *(undefined8 *)
                                          ((int)pEVar16 + ((int)pUVar15 * 0xb + -2) * 4);
                                    lStack_1d8 = *(longlong *)
                                                  ((int)pEVar16 + ((int)pUVar15 * 0xb + -7) * 4);
                                    pPStack_1c8 = (Player *)
                                                  ((ulonglong)
                                                   *(undefined8 *)
                                                    ((int)pEVar16 + ((int)pUVar15 * 0xb + -4) * 4)
                                                  >> 0x20);
                                    pUStack_1d0 = (UnityEngine_GameObject *)
                                                  *(undefined8 *)
                                                   ((int)pEVar16 + ((int)pUVar15 * 0xb + -5) * 4);
                                    pPStack_1cc = (Player *)
                                                  ((ulonglong)
                                                   *(undefined8 *)
                                                    ((int)pEVar16 + ((int)pUVar15 * 0xb + -5) * 4)
                                                  >> 0x20);
                                  }
                                  pUVar15 = (UnityEngine_Transform *)(pEVar19->spawnCenter).y;
                                  pEVar23 = pEVar19;
                                  if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                    unaff_r11 = (Enemy *)((UnityEngine_Vector3 *)
                                                         &(pEVar19->lastTarget).y)->x;
                                    unaff_r8 = (Enemy *)0x0;
                                    unaff_r5 = (Enemy *)(pEVar19->lastTarget).z;
                                    pEVar16 = (Enemy *)pEVar19->gameWorld;
                                    UVar53 = UnityEngine.Transform::get_position
                                                       (&UStack_310,pUVar15);
                                    pAVar77 = (AStarPathFinding *)0x0;
                                    b_05.y = (float)extraout_s4_09;
                                    b_05.x = (float)extraout_s3_08;
                                    b_05.z = extraout_s5_09;
                                    UVar53 = UnityEngine.Vector3::op_Subtraction
                                                       (&pUStack_31c,UVar53,b_05,(void *)0x0);
                                    pUStack_204 = pUStack_314;
                                    pUStack_20c = pUStack_31c;
                                    pTStack_208 = pTStack_318;
                                    UVar53 = UnityEngine.Vector3::get_normalized
                                                       (UVar53,&UStack_334.
                                                                m_UnityRuntimeReferenceData.
                                                                cachedPtr);
                                    pUVar15 = (UnityEngine_Transform *)(pEVar19->spawnCenter).y;
                                    if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                      pPVar76 = (Player *)pEVar19->gameWorld;
                                      pAVar72 = (AStarPathFinding *)0x0;
                                      UnityEngine.Transform::InverseTransformPoint
                                                (&UStack_334,UVar53,pUVar15);
                                      __this_04.m_Normal.z = (float)pAVar72;
                                      __this_04.m_Normal.y = (float)pPVar76;
                                      __this_04.m_FaceID = (int)UStack_310.monitor;
                                      __this_04.m_Distance =
                                           (float)UStack_310.m_UnityRuntimeReferenceData.instanceID;
                                      __this_04.m_UV.x = (float)pAVar77;
                                      __this_04.m_UV.y = (float)pTVar79;
                                      __this_04.m_Collider =
                                           (UnityEngine_Collider *)in_stack_fffffbcc;
                                      __this_04.m_Point.y = (float)&pGStack_1e8;
                                      __this_04.m_Point.x = (float)&pTStack_340;
                                      __this_04.m_Point.z =
                                           (float)(int)((ulonglong)extraout_r3_00 << 0x20);
                                      __this_04.m_Normal.x =
                                           (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20)
                                      ;
                                      UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffbd0)
                                      ;
                                      pEVar71 = (Enemy *)&((Enemy *)__this)->animation;
                                      pTStack_40c = pTStack_340;
                                      pTStack_418 = pTStack_33c;
                                      unaff_d8._0_4_ = (Player *)0x447a0000;
                                      pMStack_41c = pMStack_338;
                                      uVar14 = extraout_r2;
                                      uVar44 = extraout_r3_01;
                                      unaff_r11 = pEVar71;
                                      pTVar75 = UStack_310.monitor;
                                      pPVar22 = (Player *)
                                                UStack_310.m_UnityRuntimeReferenceData.instanceID;
                                      while( true ) {
                                        pEVar16 = (Enemy *)puVar8;
                                        pEVar23 = pEVar71;
                                        if ((int)((Enemy *)__this)->enemyTransform <= (int)unaff_r8)
                                        break;
                                        if ((Enemy *)((Enemy *)__this)->enemyTransform <= unaff_r8)
                                        {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                          uVar14 = extraout_r2_00;
                                          uVar44 = extraout_r3_02;
                                        }
                                        __this_16.m_Normal.z = (float)pAVar72;
                                        __this_16.m_Normal.y = (float)pPVar76;
                                        __this_16.m_FaceID = (int)pTVar75;
                                        __this_16.m_Distance = (float)pPVar22;
                                        __this_16.m_UV.x = (float)pAVar77;
                                        __this_16.m_UV.y = (float)pTVar79;
                                        __this_16.m_Collider =
                                             (UnityEngine_Collider *)in_stack_fffffbcc;
                                        __this_16.m_Point.y = 0.0;
                                        __this_16.m_Point.x = (float)unaff_r11;
                                        __this_16.m_Normal.x = (float)uVar44;
                                        __this_16.m_Point.z = (float)uVar14;
                                        pUVar25 = UnityEngine.RaycastHit::get_collider
                                                            (__this_16,in_stack_fffffbd0);
                                        if (pUVar25 == (UnityEngine_Collider *)0x0)
                                        goto LAB_000cedd6;
                                        pUVar18 = UnityEngine.Component::get_gameObject
                                                            ((UnityEngine_Component *)pUVar25,
                                                             (void *)0x0);
                                        if (pUVar18 == (UnityEngine_GameObject *)0x0)
                                        goto LAB_000cedd6;
                                        unaff_r5 = (Enemy *)UnityEngine.GameObject::get_layer
                                                                      (pUVar18,(void *)0x0);
                                        iVar24 = *(int *)puVar8;
                                        uVar14 = extraout_r2_01;
                                        uVar44 = extraout_r3_03;
                                        if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar24 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          iVar24 = *(int *)puVar8;
                                          uVar14 = extraout_r2_02;
                                          uVar44 = extraout_r3_04;
                                        }
                                        if (unaff_r5 == *(Enemy **)(*(int *)(iVar24 + 0x50) + 4)) {
LAB_000ce4ca:
                                          if ((Enemy *)((Enemy *)__this)->enemyTransform <= unaff_r8
                                             ) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                            uVar14 = extraout_r2_06;
                                            uVar44 = extraout_r3_08;
                                          }
                                          __this_27.m_Normal.z = (float)pAVar72;
                                          __this_27.m_Normal.y = (float)pPVar76;
                                          __this_27.m_FaceID = (int)pTVar75;
                                          __this_27.m_Distance = (float)pPVar22;
                                          __this_27.m_UV.x = (float)pAVar77;
                                          __this_27.m_UV.y = (float)pTVar79;
                                          __this_27.m_Collider =
                                               (UnityEngine_Collider *)in_stack_fffffbcc;
                                          __this_27.m_Point.y = 0.0;
                                          __this_27.m_Point.x = (float)unaff_r11;
                                          __this_27.m_Normal.x = (float)uVar44;
                                          __this_27.m_Point.z = (float)uVar14;
                                          UnityEngine.RaycastHit::get_distance
                                                    (__this_27,in_stack_fffffbd0);
                                          uVar14 = extraout_r2_07;
                                          uVar44 = extraout_r3_09;
                                          if (extraout_r0 < (float)(Player *)unaff_d8) {
                                            if ((Enemy *)((Enemy *)__this)->enemyTransform <=
                                                unaff_r8) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                              uVar14 = extraout_r2_08;
                                              uVar44 = extraout_r3_10;
                                            }
                                            __this_28.m_Normal.z = (float)pAVar72;
                                            __this_28.m_Normal.y = (float)pPVar76;
                                            __this_28.m_FaceID = (int)pTVar75;
                                            __this_28.m_Distance = (float)pPVar22;
                                            __this_28.m_UV.x = (float)pAVar77;
                                            __this_28.m_UV.y = (float)pTVar79;
                                            __this_28.m_Collider =
                                                 (UnityEngine_Collider *)in_stack_fffffbcc;
                                            __this_28.m_Point.y = 0.0;
                                            __this_28.m_Point.x = (float)unaff_r11;
                                            __this_28.m_Normal.x = (float)uVar44;
                                            __this_28.m_Point.z = (float)uVar14;
                                            UnityEngine.RaycastHit::get_distance
                                                      (__this_28,in_stack_fffffbd0);
                                            unaff_d8._4_4_ = (float)extraout_r0_00;
                                            unaff_d8._0_4_ = extraout_r0_00;
                                            uVar46 = extraout_r3_11;
                                            if ((Enemy *)((Enemy *)__this)->enemyTransform <=
                                                unaff_r8) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                              uVar46 = extraout_r3_12;
                                            }
                                            __this_29.m_Normal.z = (float)pAVar72;
                                            __this_29.m_Normal.y = (float)pPVar76;
                                            __this_29.m_FaceID = (int)pTVar75;
                                            __this_29.m_Distance = (float)pPVar22;
                                            __this_29.m_UV.x = (float)pAVar77;
                                            __this_29.m_UV.y = (float)pTVar79;
                                            __this_29.m_Collider =
                                                 (UnityEngine_Collider *)in_stack_fffffbcc;
                                            __this_29.m_Point.y = (float)unaff_r11;
                                            __this_29.m_Point.x = (float)&pTStack_34c;
                                            __this_29.m_Point.z =
                                                 (float)(int)((ulonglong)uVar46 << 0x20);
                                            __this_29.m_Normal.x =
                                                 (float)(int)(((ulonglong)uVar46 << 0x20) >> 0x20);
                                            UnityEngine.RaycastHit::get_point
                                                      (__this_29,in_stack_fffffbd0);
                                            pTStack_40c = pTStack_34c;
                                            pTStack_418 = pTStack_348;
                                            pMStack_41c = pMStack_344;
                                            uVar14 = extraout_r2_09;
                                            uVar44 = extraout_r3_13;
                                          }
                                        }
                                        else {
                                          if ((Enemy *)((Enemy *)__this)->enemyTransform <= unaff_r8
                                             ) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                            uVar14 = extraout_r2_03;
                                            uVar44 = extraout_r3_05;
                                          }
                                          __this_17.m_Normal.z = (float)pAVar72;
                                          __this_17.m_Normal.y = (float)pPVar76;
                                          __this_17.m_FaceID = (int)pTVar75;
                                          __this_17.m_Distance = (float)pPVar22;
                                          __this_17.m_UV.x = (float)pAVar77;
                                          __this_17.m_UV.y = (float)pTVar79;
                                          __this_17.m_Collider =
                                               (UnityEngine_Collider *)in_stack_fffffbcc;
                                          __this_17.m_Point.y = 0.0;
                                          __this_17.m_Point.x = (float)unaff_r11;
                                          __this_17.m_Normal.x = (float)uVar44;
                                          __this_17.m_Point.z = (float)uVar14;
                                          pUVar25 = UnityEngine.RaycastHit::get_collider
                                                              (__this_17,in_stack_fffffbd0);
                                          if (pUVar25 == (UnityEngine_Collider *)0x0)
                                          goto LAB_000cedd6;
                                          pUVar18 = UnityEngine.Component::get_gameObject
                                                              ((UnityEngine_Component *)pUVar25,
                                                               (void *)0x0);
                                          if (pUVar18 == (UnityEngine_GameObject *)0x0)
                                          goto LAB_000cedd6;
                                          unaff_r5 = (Enemy *)UnityEngine.GameObject::get_layer
                                                                        (pUVar18,(void *)0x0);
                                          iVar24 = *(int *)puVar8;
                                          uVar14 = extraout_r2_04;
                                          uVar44 = extraout_r3_06;
                                          if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                             (*(int *)(iVar24 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                            iVar24 = *(int *)puVar8;
                                            uVar14 = extraout_r2_05;
                                            uVar44 = extraout_r3_07;
                                          }
                                          if (unaff_r5 ==
                                              *(Enemy **)(*(int *)(iVar24 + 0x50) + 0x10))
                                          goto LAB_000ce4ca;
                                        }
                                        unaff_r11 = (Enemy *)&unaff_r11->patrolTarget;
                                        unaff_r8 = (Enemy *)((int)&unaff_r8->klass + 1);
                                      }
                                      pEVar16 = (Enemy *)UnityEngine.Resources::Load
                                                                   ((void *)0x0,
                                                                    *(System_String **)
                                                                     PTR_DAT_0127d400,(void *)0x0);
                                      unaff_r8 = (Enemy *)0x0;
                                      if ((pEVar16 != (Enemy *)0x0) &&
                                         (pEVar16->klass == *(void **)puVar6)) {
                                        unaff_r8 = pEVar16;
                                      }
                                      pUVar15 = (UnityEngine_Transform *)(pEVar19->spawnCenter).y;
                                      pEVar16 = pEVar19;
                                      if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                        unaff_r11 = (Enemy *)0x0;
                                        UnityEngine.Transform::get_position
                                                  ((UnityEngine_Transform *)(auStack_364 + 0xc),
                                                   pUVar15);
                                        pUVar15 = (UnityEngine_Transform *)(pEVar19->spawnCenter).y;
                                        pEVar23 = pEVar19;
                                        if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                          UVar53 = UnityEngine.Transform::get_position
                                                             ((UnityEngine_Transform *)auStack_364,
                                                              pUVar15);
                                          b_06.y = (float)extraout_s4_10;
                                          b_06.x = (float)extraout_s3_09;
                                          b_06.z = extraout_s5_10;
                                          UVar53 = UnityEngine.Vector3::op_Subtraction
                                                             (auStack_370,UVar53,b_06,(void *)0x0);
                                          UVar54 = UnityEngine.Quaternion::LookRotation
                                                             (&UStack_38c.
                                                               m_UnityRuntimeReferenceData.cachedPtr
                                                              ,UVar53,(void *)0x0);
                                          pTVar79 = (Timer *)0x0;
                                          rotation_01.x = UVar54.w;
                                          rotation_01.y = (float)extraout_s4_11;
                                          rotation_01.w = (float)extraout_s6_03;
                                          rotation_01.z = (float)extraout_s5_11;
                                          pEVar74 = pEStack_378;
                                          pEVar78 = pEStack_374;
                                          pUVar17 = UnityEngine.Object::Instantiate
                                                              ((void *)0x0,
                                                               (UnityEngine_Object *)unaff_r8,
                                                               UVar54._0_12_,rotation_01,
                                                               (void *)auStack_364._12_4_);
                                          pEVar16 = pEStack_374;
                                          unaff_r5 = pEStack_378;
                                          if (pUVar17 != (UnityEngine_Object *)0x0) {
                                            pEVar16 = pEStack_374;
                                            if (pUVar17->klass == *(void **)puVar6) {
                                              pEVar16 = pEStack_374;
                                              if (pUVar17 != (UnityEngine_Object *)0x0) {
                                                unaff_r5 = (Enemy *)UnityEngine.GameObject::
                                                                    GetComponent<SpriteRenderer>
                                                                              ((
                                                  UnityEngine_GameObject *)pUVar17,
                                                  *(void **)PTR_DAT_0127d260);
                                                pUVar15 = (UnityEngine_Transform *)
                                                          (pEVar19->spawnCenter).y;
                                                pEVar16 = pEStack_374;
                                                unaff_r11 = pEVar19;
                                                if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                                  UnityEngine.Transform::get_position
                                                            (&UStack_38c,pUVar15);
                                                  pEVar16 = pEStack_374;
                                                  if (unaff_r5 != (Enemy *)0x0) {
                                                    pEVar48 = (Enemy *)0x0;
                                                    unaff_r5->aimedTransform =
                                                         (UnityEngine_Transform *)
                                                         UStack_38c.m_UnityRuntimeReferenceData.
                                                         instanceID;
                                                    unaff_r5->animation = UStack_38c.klass;
                                                    unaff_r5->rigidbody = UStack_38c.monitor;
                                                    unaff_r5->target =
                                                         (UnityEngine_Transform *)pTStack_40c;
                                                    (unaff_r5->spawnCenter).x = (float)pTStack_418;
                                                    (unaff_r5->spawnCenter).y = (float)pMStack_41c;
                                                    puVar10 = PTR_DAT_0127d530;
                                                    puVar9 = PTR_DAT_0127cf98;
                                                    puVar7 = PTR_DAT_0127cac4;
                                                    pEVar16 = pEStack_374;
                                                    unaff_r5 = pEVar71;
                                                    pPVar22 = pPStack_350;
                                                    pMVar73 = UStack_38c.m_UnityRuntimeReferenceData
                                                              .cachedPtr;
                                                    pTVar75 = pTStack_37c;
                                                    do {
                                                      if ((int)((Enemy *)__this)->enemyTransform <=
                                                          (int)pEVar48) {
LAB_000cedae:
                                                        *(bool *)&pEVar19->enemyObject = false;
                                                        UnityEngine.Time::get_time
                                                                  ((void *)0x0,(void *)0x0);
                                                        pEVar19->enemyTransform = extraout_r0_02;
                                                        Weapon::SetLastAttackTimeShared
                                                                  ((Weapon *)pEVar19,(void *)0x0);
                                                        return;
                                                      }
                                                      UnityEngine.Vector3::get_zero
                                                                (auStack_398,(void *)0x0);
                                                      uVar14 = extraout_r2_10;
                                                      uVar44 = extraout_r3_14;
                                                      if ((Enemy *)((Enemy *)__this)->enemyTransform
                                                          <= pEVar48) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                        uVar14 = extraout_r2_11;
                                                        uVar44 = extraout_r3_15;
                                                      }
                                                      __this_05.m_Normal.z = (float)pMVar73;
                                                      __this_05.m_Normal.y = (float)pPVar22;
                                                      __this_05.m_FaceID = (int)pTVar75;
                                                      __this_05.m_Distance = (float)pEVar74;
                                                      __this_05.m_UV.x = (float)pEVar78;
                                                      __this_05.m_UV.y = (float)pTVar79;
                                                      __this_05.m_Collider =
                                                           (UnityEngine_Collider *)in_stack_fffffbcc
                                                      ;
                                                      __this_05.m_Point.y = 0.0;
                                                      __this_05.m_Point.x = (float)unaff_r5;
                                                      __this_05.m_Normal.x = (float)uVar44;
                                                      __this_05.m_Point.z = (float)uVar14;
                                                      UnityEngine.RaycastHit::get_distance
                                                                (__this_05,pEVar71);
                                                      if ((float)(Player *)unaff_d8 < extraout_r0_01
                                                         ) goto LAB_000ce66c;
                                                      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) !=
                                                           0) && (*(int *)(*(int *)puVar5 + 0x60) ==
                                                                  0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pGVar21 = GameApp::GetInstance
                                                                          ((void *)0x0,(void *)0x0);
                                                      unaff_r8 = pEVar48;
                                                      unaff_r11 = pEVar19;
                                                      if (pGVar21 == (GameApp *)0x0) break;
                                                      pGVar30 = GameApp::GetGameMode
                                                                          (pGVar21,(void *)0x0);
                                                      if (pGVar30 == (GameMode *)0x0) break;
                                                      bVar11 = GameMode::IsVSMode(pGVar30,(void *)
                                                  0x0);
                                                  uVar14 = extraout_r2_12;
                                                  uVar44 = extraout_r3_16;
                                                  if (bVar11) {
                                                    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar21 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pGVar21 == (GameApp *)0x0) break;
                                                    pGVar30 = GameApp::GetGameMode
                                                                        (pGVar21,(void *)0x0);
                                                    if (pGVar30 == (GameMode *)0x0) break;
                                                    bVar11 = GameMode::IsTeamMode
                                                                       (pGVar30,(void *)0x0);
                                                    uVar14 = extraout_r2_13;
                                                    uVar44 = extraout_r3_17;
                                                    if (!bVar11) goto LAB_000ce7dc;
                                                    if ((Enemy *)((Enemy *)__this)->enemyTransform
                                                        <= pEVar48) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar14 = extraout_r2_14;
                                                      uVar44 = extraout_r3_18;
                                                    }
                                                    __this_06.m_Normal.z = (float)pMVar73;
                                                    __this_06.m_Normal.y = (float)pPVar22;
                                                    __this_06.m_FaceID = (int)pTVar75;
                                                    __this_06.m_Distance = (float)pEVar74;
                                                    __this_06.m_UV.x = (float)pEVar78;
                                                    __this_06.m_UV.y = (float)pTVar79;
                                                    __this_06.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffbcc;
                                                    __this_06.m_Point.y = 0.0;
                                                    __this_06.m_Point.x = (float)unaff_r5;
                                                    __this_06.m_Normal.x = (float)uVar44;
                                                    __this_06.m_Point.z = (float)uVar14;
                                                    pUVar25 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_06,pEVar71);
                                                    if (pUVar25 == (UnityEngine_Collider *)0x0)
                                                    break;
                                                    pUVar18 = UnityEngine.Component::get_gameObject
                                                                        ((UnityEngine_Component *)
                                                                         pUVar25,(void *)0x0);
                                                    if (pUVar18 == (UnityEngine_GameObject *)0x0)
                                                    break;
                                                    pEVar16 = (Enemy *)UnityEngine.GameObject::
                                                                       get_layer(pUVar18,(void *)0x0
                                                                                );
                                                    iVar24 = *(int *)puVar8;
                                                    uVar14 = extraout_r2_15;
                                                    uVar44 = extraout_r3_19;
                                                    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar24 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar24 = *(int *)puVar8;
                                                      uVar14 = extraout_r2_16;
                                                      uVar44 = extraout_r3_20;
                                                    }
                                                    if (pEVar16 !=
                                                        *(Enemy **)(*(int *)(iVar24 + 0x50) + 0x24))
                                                    goto LAB_000ce7dc;
                                                    if ((Enemy *)((Enemy *)__this)->enemyTransform
                                                        <= pEVar48) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar14 = extraout_r2_17;
                                                      uVar44 = extraout_r3_21;
                                                    }
                                                    __this_07.m_Normal.z = (float)pMVar73;
                                                    __this_07.m_Normal.y = (float)pPVar22;
                                                    __this_07.m_FaceID = (int)pTVar75;
                                                    __this_07.m_Distance = (float)pEVar74;
                                                    __this_07.m_UV.x = (float)pEVar78;
                                                    __this_07.m_UV.y = (float)pTVar79;
                                                    __this_07.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffbcc;
                                                    __this_07.m_Point.y = 0.0;
                                                    __this_07.m_Point.x = (float)unaff_r5;
                                                    __this_07.m_Normal.x = (float)uVar44;
                                                    __this_07.m_Point.z = (float)uVar14;
                                                    pUVar25 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_07,pEVar71);
                                                    if (pUVar25 == (UnityEngine_Collider *)0x0)
                                                    break;
                                                    pUVar18 = UnityEngine.Component::get_gameObject
                                                                        ((UnityEngine_Component *)
                                                                         pUVar25,(void *)0x0);
                                                    if (pUVar18 == (UnityEngine_GameObject *)0x0)
                                                    break;
                                                    pSVar26 = UnityEngine.Object::get_name
                                                                        ((UnityEngine_Object *)
                                                                         pUVar18,(void *)0x0);
                                                    iVar24 = System.Int32::Parse((void *)0x0,pSVar26
                                                                                 ,(void *)0x0);
                                                    if ((GameWorld *)pEVar19->enemyType ==
                                                        (GameWorld *)0x0) break;
                                                    __this_33 = GameWorld::GetRemotePlayerByUserID
                                                                          ((GameWorld *)
                                                                           pEVar19->enemyType,iVar24
                                                                           ,(void *)0x0);
                                                    if (__this_33 != (RemotePlayer *)0x0) {
                                                      bVar11 = Player::IsSameTeam((Player *)
                                                                                  __this_33,
                                                                                  (Player *)
                                                                                  (pEVar19->
                                                                                  lastTarget).x,
                                                                                  (void *)0x0);
                                                      uVar14 = extraout_r2_18;
                                                      uVar44 = extraout_r3_22;
                                                      if (!bVar11) goto LAB_000ce7dc;
                                                    }
                                                  }
                                                  else {
LAB_000ce7dc:
                                                    if ((Enemy *)((Enemy *)__this)->enemyTransform
                                                        <= pEVar48) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar14 = extraout_r2_19;
                                                      uVar44 = extraout_r3_23;
                                                    }
                                                    __this_08.m_Normal.z = (float)pMVar73;
                                                    __this_08.m_Normal.y = (float)pPVar22;
                                                    __this_08.m_FaceID = (int)pTVar75;
                                                    __this_08.m_Distance = (float)pEVar74;
                                                    __this_08.m_UV.x = (float)pEVar78;
                                                    __this_08.m_UV.y = (float)pTVar79;
                                                    __this_08.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffbcc;
                                                    __this_08.m_Point.y = 0.0;
                                                    __this_08.m_Point.x = (float)unaff_r5;
                                                    __this_08.m_Normal.x = (float)uVar44;
                                                    __this_08.m_Point.z = (float)uVar14;
                                                    pUVar25 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_08,pEVar71);
                                                    pEVar16 = (Enemy *)puVar8;
                                                    if (pUVar25 == (UnityEngine_Collider *)0x0)
                                                    break;
                                                    pUVar18 = UnityEngine.Component::get_gameObject
                                                                        ((UnityEngine_Component *)
                                                                         pUVar25,(void *)0x0);
                                                    pEVar23 = pEVar19;
                                                    if (pUVar18 == (UnityEngine_GameObject *)0x0)
                                                    break;
                                                    unaff_r11 = (Enemy *)UnityEngine.GameObject::
                                                                         get_layer(pUVar18,(void *)
                                                  0x0);
                                                  iVar24 = *(int *)puVar8;
                                                  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar24 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar24 = *(int *)puVar8;
                                                  }
                                                  pUVar39 = (UnityEngine_Component *)
                                                            (pEVar19->spawnCenter).y;
                                                  if (pUVar39 == (UnityEngine_Component *)0x0)
                                                  break;
                                                  pEVar16 = *(Enemy **)
                                                             (*(int *)(iVar24 + 0x50) + 0xc);
                                                  method_01 = (Enemy *)UnityEngine.Component::
                                                                       get_transform(pUVar39,(void *
                                                  )0x0);
                                                  if (unaff_r11 == pEVar16) {
                                                    uVar14 = extraout_r2_20;
                                                    uVar46 = extraout_r3_24;
                                                    if ((Enemy *)((Enemy *)__this)->enemyTransform
                                                        <= pEVar48) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar14 = extraout_r2_21;
                                                      uVar46 = extraout_r3_25;
                                                    }
                                                    __this_10.m_Normal.z = (float)pMVar73;
                                                    __this_10.m_Normal.y = (float)pPVar22;
                                                    __this_10.m_FaceID = (int)pTVar75;
                                                    __this_10.m_Distance = (float)pEVar74;
                                                    __this_10.m_UV.x = (float)pEVar78;
                                                    __this_10.m_UV.y = (float)pTVar79;
                                                    __this_10.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffbcc;
                                                    __this_10.m_Point.y = 0.0;
                                                    __this_10.m_Point.x = (float)unaff_r5;
                                                    __this_10.m_Normal.x = (float)uVar46;
                                                    __this_10.m_Point.z = (float)uVar14;
                                                    pUVar25 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_10,pEVar71);
                                                    unaff_r11 = pEVar19;
                                                    if (pUVar25 == (UnityEngine_Collider *)0x0)
                                                    break;
                                                    pUVar15 = UnityEngine.Component::get_transform
                                                                        ((UnityEngine_Component *)
                                                                         pUVar25,(void *)0x0);
                                                    if (pUVar15 == (UnityEngine_Transform *)0x0)
                                                    break;
                                                    UVar53 = UnityEngine.Transform::get_position
                                                                       ((UnityEngine_Transform *)
                                                                        (auStack_3b0 + 0xc),pUVar15)
                                                    ;
                                                    pEVar23 = method_01;
                                                    if (method_01 == (Enemy *)0x0) break;
                                                    pMVar73 = (MonsterConfig *)0x0;
                                                    pPVar22 = pPStack_39c;
                                                    UnityEngine.Transform::InverseTransformPoint
                                                              ((UnityEngine_Transform *)auStack_3b0,
                                                               UVar53,method_01);
                                                    uVar14 = extraout_r2_22;
                                                    uVar44 = extraout_r3_26;
                                                    pTVar51 = (Timer *)auStack_3b0._8_4_;
                                                  }
                                                  else {
                                                    uVar46 = extraout_r3_24;
                                                    if ((Enemy *)((Enemy *)__this)->enemyTransform
                                                        <= pEVar48) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar46 = extraout_r3_27;
                                                    }
                                                    __this_09.m_Normal.z = (float)pMVar73;
                                                    __this_09.m_Normal.y = (float)pPVar22;
                                                    __this_09.m_FaceID = (int)pTVar75;
                                                    __this_09.m_Distance = (float)pEVar74;
                                                    __this_09.m_UV.x = (float)pEVar78;
                                                    __this_09.m_UV.y = (float)pTVar79;
                                                    __this_09.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffbcc;
                                                    __this_09.m_Point.y = (float)unaff_r5;
                                                    __this_09.m_Point.x =
                                                         (float)&UStack_3c8.
                                                                 m_UnityRuntimeReferenceData.
                                                                 cachedPtr;
                                                    __this_09.m_Point.z =
                                                         (float)(int)((ulonglong)uVar46 << 0x20);
                                                    __this_09.m_Normal.x =
                                                         (float)(int)(((ulonglong)uVar46 << 0x20) >>
                                                                     0x20);
                                                    UVar53 = UnityEngine.RaycastHit::get_point
                                                                       (__this_09,pEVar71);
                                                    pEVar23 = method_01;
                                                    unaff_r11 = pEVar19;
                                                    if (method_01 == (Enemy *)0x0) break;
                                                    pMVar73 = (MonsterConfig *)0x0;
                                                    pPVar22 = pPStack_3b4;
                                                    UnityEngine.Transform::InverseTransformPoint
                                                              (&UStack_3c8,UVar53,method_01);
                                                    uVar14 = extraout_r2_23;
                                                    uVar44 = extraout_r3_28;
                                                    pTVar51 = (Timer *)UStack_3c8.
                                                                       m_UnityRuntimeReferenceData.
                                                                       instanceID;
                                                  }
                                                  pEVar23 = method_01;
                                                  if (0.0 < (float)pTVar51) {
                                                    if ((Enemy *)((Enemy *)__this)->enemyTransform
                                                        <= pEVar48) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar14 = extraout_r2_24;
                                                      uVar44 = extraout_r3_29;
                                                    }
                                                    pGStack_1e8 = unaff_r5->klass;
                                                    pPStack_1e4 = unaff_r5->monitor;
                                                    pUStack_1e0 = (UnityEngine_GameObject *)
                                                                  ((UnityEngine_Vector3 *)
                                                                  &unaff_r5->enemyObject)->x;
                                                    pPStack_1dc = (Player *)unaff_r5->enemyTransform
                                                    ;
                                                    lStack_1d8 = *(longlong *)&unaff_r5->animation;
                                                    UStack_1c4._0_8_ =
                                                         *(undefined8 *)&(unaff_r5->spawnCenter).y;
                                                    pPStack_1c8 = (Player *)
                                                                  ((ulonglong)
                                                                   *(undefined8 *)&unaff_r5->target
                                                                  >> 0x20);
                                                    pUStack_1d0 = (UnityEngine_GameObject *)
                                                                  *(undefined8 *)
                                                                   &unaff_r5->aimedTransform;
                                                    pPStack_1cc = (Player *)
                                                                  ((ulonglong)
                                                                   *(undefined8 *)
                                                                    &unaff_r5->aimedTransform >>
                                                                  0x20);
                                                    __this_11.m_Normal.z = (float)pMVar73;
                                                    __this_11.m_Normal.y = (float)pPVar22;
                                                    __this_11.m_FaceID = (int)pTVar75;
                                                    __this_11.m_Distance = (float)pEVar74;
                                                    __this_11.m_UV.x = (float)pEVar78;
                                                    __this_11.m_UV.y = (float)pTVar79;
                                                    __this_11.m_Collider =
                                                         (UnityEngine_Collider *)in_stack_fffffbcc;
                                                    __this_11.m_Point.y = 0.0;
                                                    __this_11.m_Point.x = (float)&pGStack_1e8;
                                                    __this_11.m_Normal.x = (float)uVar44;
                                                    __this_11.m_Point.z = (float)uVar14;
                                                    pUVar25 = UnityEngine.RaycastHit::get_collider
                                                                        (__this_11,pEVar71);
                                                    bVar11 = UnityEngine.Object::op_Inequality
                                                                       ((void *)0x0,
                                                                        (UnityEngine_Object *)
                                                                        pUVar25,(UnityEngine_Object
                                                                                 *)0x0,(void *)0x0);
                                                    if (bVar11) {
                                                      pUVar32 = UnityEngine.Resources::Load
                                                                          ((void *)0x0,
                                                                           *(System_String **)
                                                                            puVar10,(void *)0x0);
                                                      pUVar17 = (UnityEngine_Object *)0x0;
                                                      if (pUVar32 != (UnityEngine_Object *)0x0) {
                                                        if (pUVar32->klass != *(void **)puVar6) {
                                                          pUVar32 = (UnityEngine_Object *)0x0;
                                                        }
                                                        pUVar17 = pUVar32;
                                                      }
                                                      __this_12.m_Normal.z = (float)pMVar73;
                                                      __this_12.m_Normal.y = (float)pPVar22;
                                                      __this_12.m_FaceID = (int)pTVar75;
                                                      __this_12.m_Distance = (float)pEVar74;
                                                      __this_12.m_UV.x = (float)pEVar78;
                                                      __this_12.m_UV.y = (float)pTVar79;
                                                      __this_12.m_Collider =
                                                           (UnityEngine_Collider *)in_stack_fffffbcc
                                                      ;
                                                      __this_12.m_Point.y = (float)&pGStack_1e8;
                                                      __this_12.m_Point.x = (float)apvStack_3d4;
                                                      __this_12.m_Point.z =
                                                           (float)(int)((ulonglong)extraout_r3_30 <<
                                                                       0x20);
                                                      __this_12.m_Normal.x =
                                                           (float)(int)(((ulonglong)extraout_r3_30
                                                                        << 0x20) >> 0x20);
                                                      UnityEngine.RaycastHit::get_point
                                                                (__this_12,pEVar71);
                                                      UVar54 = UnityEngine.Quaternion::get_identity
                                                                         (&pMStack_3e4,(void *)0x0);
                                                      pTVar79 = (Timer *)0x0;
                                                      rotation_02.x = UVar54.w;
                                                      rotation_02.y = (float)extraout_s4_12;
                                                      rotation_02.w = (float)extraout_s6_04;
                                                      rotation_02.z = (float)extraout_s5_12;
                                                      pPVar22 = pPStack_3cc;
                                                      pMVar73 = pMStack_3e4;
                                                      pTVar75 = pTStack_3e0;
                                                      pEVar74 = pEStack_3dc;
                                                      pEVar78 = pEStack_3d8;
                                                      UnityEngine.Object::Instantiate
                                                                ((void *)0x0,pUVar17,UVar54._0_12_,
                                                                 rotation_02,apvStack_3d4[0]);
                                                      __this_13.m_Normal.z = (float)pMVar73;
                                                      __this_13.m_Normal.y = (float)pPVar22;
                                                      __this_13.m_FaceID = (int)pTVar75;
                                                      __this_13.m_Distance = (float)pEVar74;
                                                      __this_13.m_UV.x = (float)pEVar78;
                                                      __this_13.m_UV.y = (float)pTVar79;
                                                      __this_13.m_Collider =
                                                           (UnityEngine_Collider *)in_stack_fffffbcc
                                                      ;
                                                      __this_13.m_Point.y = 0.0;
                                                      __this_13.m_Point.x = (float)&pGStack_1e8;
                                                      __this_13.m_Normal.x = (float)extraout_r3_31;
                                                      __this_13.m_Point.z = (float)extraout_r2_25;
                                                      pEVar16 = (Enemy *)UnityEngine.RaycastHit::
                                                                         get_collider(__this_13,
                                                                                      pEVar71);
                                                      if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) !=
                                                           0) && (*(int *)(*(int *)puVar7 + 0x60) ==
                                                                  0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pEVar23 = (Enemy *)Enemy::GetEnemyByCollider
                                                                                   ((void *)0x0,
                                                                                    (
                                                  UnityEngine_Collider *)pEVar16,(void *)0x0);
                                                  unaff_r8 = unaff_r5;
                                                  unaff_r11 = pEVar19;
                                                  if (pEVar23 == (Enemy *)0x0) break;
                                                  pSVar26 = UnityEngine.Object::get_name
                                                                      ((UnityEngine_Object *)pEVar23
                                                                       ,(void *)0x0);
                                                  unaff_r8 = pEVar48;
                                                  if (pSVar26 == (System_String *)0x0) break;
                                                  bVar11 = System.String::StartsWith
                                                                     (pSVar26,*(System_String **)
                                                                               puVar9,(void *)0x0);
                                                  if (bVar11) {
                                                    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar21 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pGVar21 == (GameApp *)0x0) break;
                                                    pGVar33 = GameApp::GetGameWorld
                                                                        (pGVar21,(void *)0x0);
                                                    pSVar26 = UnityEngine.Object::get_name
                                                                        ((UnityEngine_Object *)
                                                                         pEVar23,(void *)0x0);
                                                    pEVar16 = (Enemy *)0x0;
                                                    if (pGVar33 == (GameWorld *)0x0) break;
                                                    pEVar16 = GameWorld::GetEnemyByID
                                                                        (pGVar33,pSVar26,(void *)0x0
                                                                        );
                                                    pEVar23 = unaff_r5;
                                                    if (pEVar16 == (Enemy *)0x0) break;
                                                    pEVar35 = Enemy::GetState(pEVar16,(void *)0x0);
                                                    iVar24 = *(int *)puVar7;
                                                    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar24 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar24 = *(int *)puVar7;
                                                    }
                                                    if (pEVar35 !=
                                                        *(EnemyState **)
                                                         (*(int *)(iVar24 + 0x50) + 0x14)) {
                                                      if (__this_30 == (Enemy *)0x0) break;
                                                      func_0x00e97d5c(&pUStack_1a4,8);
                                                      iVar24 = (*pUStack_1a0->klass)
                                                                         (pUStack_1a4,pEVar16);
                                                      if (iVar24 == 0) {
                                                                                                                
                                                  System.Collections.Generic.HashSet<PenerateHitInfo>
                                                  ::Add(__this_30,(PenerateHitInfo *)pEVar16,
                                                        *(void **)PTR_DAT_0127d268);
                                                  pDVar29 = (DamageProperty *)
                                                            func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127ca9c);
                                                  DamageProperty::_ctor(pDVar29,(void *)0x0);
                                                  __this_14.m_Direction.z = (float)pMVar73;
                                                  __this_14.m_Direction.y = (float)pPVar22;
                                                  __this_14.m_Origin.y = (float)&UStack_1c4.z;
                                                  __this_14.m_Origin.x = (float)auStack_3f0;
                                                  __this_14.m_Origin.z =
                                                       (float)(int)((ulonglong)extraout_r3_32 <<
                                                                   0x20);
                                                  __this_14.m_Direction.x =
                                                       (float)(int)(((ulonglong)extraout_r3_32 <<
                                                                    0x20) >> 0x20);
                                                  UVar53 = UnityEngine.Ray::get_direction
                                                                     (__this_14,pTVar75);
                                                  pAVar77 = (AStarPathFinding *)0x40000000;
                                                  pTVar75 = (Timer *)0x0;
                                                  auVar60._0_12_ =
                                                       UnityEngine.Vector3::op_Multiply
                                                                 (&UStack_3fc,UVar53,d_02,
                                                                  (void *)0x0);
                                                  auVar60._12_4_ = extraout_s3_10;
                                                  unaff_r5 = (Enemy *)0x0;
                                                  pEVar23 = pEVar19;
                                                  unaff_r8 = (Enemy *)0x0;
                                                  if (pDVar29 == (DamageProperty *)0x0) break;
                                                  (pDVar29->hitForce).z = (float)pTStack_3f4;
                                                  (pDVar29->hitForce).x = UStack_3fc.x;
                                                  (pDVar29->hitForce).y = UStack_3fc.y;
                                                  auVar61._4_12_ = auVar60._4_12_;
                                                  auVar61._0_4_ = *(float *)&pEVar19->visible;
                                                  uVar68 = FPToFixed(auVar61._0_8_,0,0,3,0x20);
                                                  pDVar29->damage = (int)uVar68;
                                                  iVar24 = UnityEngine.Random::Range
                                                                     ((void *)0x0,0,100,(void *)0x0)
                                                  ;
                                                  func_0x00e97d5c(&pUStack_1a4,6,pEVar19);
                                                  iVar36 = (*pUStack_1a0->klass)(pUStack_1a4);
                                                  pDVar29->wType = iVar36;
                                                  __this_15.m_Normal.z = (float)pAVar77;
                                                  __this_15.m_Normal.y = (float)pPStack_3e8;
                                                  __this_15.m_FaceID = (int)pTVar75;
                                                  __this_15.m_Distance = (float)pEVar74;
                                                  __this_15.m_UV.x = (float)pEVar78;
                                                  __this_15.m_UV.y = (float)pTVar79;
                                                  __this_15.m_Collider =
                                                       (UnityEngine_Collider *)in_stack_fffffbcc;
                                                  __this_15.m_Point.y = (float)&pGStack_1e8;
                                                  __this_15.m_Point.x = (float)&UStack_408;
                                                  __this_15.m_Point.z =
                                                       (float)(int)((ulonglong)extraout_r3_33 <<
                                                                   0x20);
                                                  __this_15.m_Normal.x =
                                                       (float)(int)(((ulonglong)extraout_r3_33 <<
                                                                    0x20) >> 0x20);
                                                  UnityEngine.RaycastHit::get_point
                                                            (__this_15,pEVar71);
                                                  (pDVar29->hitpoint).z = UStack_408.z;
                                                  (pDVar29->hitpoint).x = UStack_408.x;
                                                  (pDVar29->hitpoint).y = UStack_408.y;
                                                  pDVar29->criticalAttack = iVar24 < 0x28;
                                                  pDVar29->isLocal = true;
                                                  Enemy::HitEnemy(pEVar16,pDVar29,(void *)0x0);
                                                  ReflectionAttackEnemy
                                                            ((ReflectionSniper *)pEVar19,pEVar16,
                                                             method_03);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pEVar16 = (Enemy *)UnityEngine.GameObject::
                                                                       get_layer((
                                                  UnityEngine_GameObject *)pEVar23,(void *)0x0);
                                                  iVar24 = *(int *)puVar8;
                                                  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar24 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar24 = *(int *)puVar8;
                                                  }
                                                  if (pEVar16 ==
                                                      *(Enemy **)(*(int *)(iVar24 + 0x50) + 0x24)) {
                                                    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar21 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pGVar21 == (GameApp *)0x0) break;
                                                    pGVar30 = GameApp::GetGameMode
                                                                        (pGVar21,(void *)0x0);
                                                    if (pGVar30 == (GameMode *)0x0) break;
                                                    bVar11 = GameMode::IsVSMode(pGVar30,(void *)0x0)
                                                    ;
                                                    if (bVar11) {
                                                      fVar50 = *(float *)&pEVar19->visible;
                                                      pSVar26 = UnityEngine.Object::get_name
                                                                          ((UnityEngine_Object *)
                                                                           pEVar23,(void *)0x0);
                                                      unaff_r8 = (Enemy *)System.Int32::Parse((void 
                                                  *)0x0,pSVar26,(void *)0x0);
                                                  func_0x00e97d5c(&pUStack_1a4,6,pEVar19);
                                                  unaff_r5 = (Enemy *)(*pUStack_1a0->klass)
                                                                                (pUStack_1a4);
                                                  unaff_d8 = FPToFixed(CONCAT44(SUB84(unaff_d8,4),
                                                                                fVar50),0,0,3,0x20);
                                                  pEVar16 = (Enemy *)func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                            
                                                  PTR_DAT_0127cc34);
                                                  __this = (ReflectionSniper *)
                                                           ((uint)unaff_r5 & 0xff);
                                                  PlayerHitPlayerRequest::_ctor
                                                            ((PlayerHitPlayerRequest *)pEVar16,
                                                             (short)unaff_d8,(int)unaff_r8,true,
                                                             SUB41(unaff_r5,0),(void *)0x0);
                                                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0)
                                                     && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar21 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  if (pGVar21 == (GameApp *)0x0) break;
                                                  pNVar31 = GameApp::GetNetworkManager
                                                                      (pGVar21,(void *)0x0);
                                                  if (pNVar31 == (NetworkManager *)0x0) break;
                                                  NetworkManager::SendRequest
                                                            (pNVar31,pEVar16,(void *)0x0);
                                                  pGVar21 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  if (pGVar21 == (GameApp *)0x0) break;
                                                  pGVar33 = GameApp::GetGameWorld
                                                                      (pGVar21,(void *)0x0);
                                                  pSVar26 = UnityEngine.Object::get_name
                                                                      ((UnityEngine_Object *)pEVar23
                                                                       ,(void *)0x0);
                                                  iVar24 = System.Int32::Parse((void *)0x0,pSVar26,
                                                                               (void *)0x0);
                                                  pEVar16 = (Enemy *)0x0;
                                                  if (pGVar33 == (GameWorld *)0x0) break;
                                                  pPVar22 = GameWorld::GetPlayerByUserID
                                                                      (pGVar33,iVar24,(void *)0x0);
                                                  ReflectionAttack((ReflectionSniper *)pEVar19,
                                                                   pPVar22,method_04);
                                                  goto LAB_000cedae;
                                                  }
                                                  }
                                                  else {
                                                    pEVar16 = (Enemy *)UnityEngine.GameObject::
                                                                       get_layer((
                                                  UnityEngine_GameObject *)pEVar23,(void *)0x0);
                                                  iVar24 = *(int *)puVar8;
                                                  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar24 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar24 = *(int *)puVar8;
                                                  }
                                                  if (pEVar16 ==
                                                      *(Enemy **)(*(int *)(iVar24 + 0x50) + 0x40)) {
                                                    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar21 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    if (pGVar21 == (GameApp *)0x0) break;
                                                    pGVar30 = GameApp::GetGameMode
                                                                        (pGVar21,(void *)0x0);
                                                    if (pGVar30 == (GameMode *)0x0) break;
                                                    iVar24 = GameMode::get_ModePlay
                                                                       (pGVar30,(void *)0x0);
                                                    if (iVar24 == 9) {
                                                      pSVar26 = UnityEngine.Object::get_name
                                                                          ((UnityEngine_Object *)
                                                                           pEVar23,(void *)0x0);
                                                      unaff_r5 = (Enemy *)CMIGift::GetIdByName
                                                                                    ((void *)0x0,
                                                                                     pSVar26,(void *
                                                  )0x0);
                                                  fVar50 = *(float *)&pEVar19->visible;
                                                  func_0x00e97d5c(&pUStack_1a4,6,pEVar19);
                                                  pEVar23 = (Enemy *)(*pUStack_1a0->klass)
                                                                               (pUStack_1a4);
                                                  unaff_d8 = FPToFixed(CONCAT44(SUB84(unaff_d8,4),
                                                                                fVar50),0,0,3,0x20);
                                                  pEVar16 = (Enemy *)func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                            
                                                  PTR_DAT_0127d374);
                                                  __this = (ReflectionSniper *)
                                                           ((uint)pEVar23 & 0xff);
                                                  PlayerHitItemRequest::_ctor
                                                            ((PlayerHitItemRequest *)pEVar16,
                                                             (short)unaff_d8,(int)unaff_r5,false,
                                                             SUB41(pEVar23,0),(void *)0x0);
                                                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0)
                                                     && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar21 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  unaff_r8 = pEVar19;
                                                  unaff_r11 = (Enemy *)0x0;
                                                  if (pGVar21 == (GameApp *)0x0) break;
                                                  pNVar31 = GameApp::GetNetworkManager
                                                                      (pGVar21,(void *)0x0);
                                                  unaff_r11 = pEVar19;
                                                  if (pNVar31 == (NetworkManager *)0x0) break;
                                                  NetworkManager::SendRequest
                                                            (pNVar31,pEVar16,(void *)0x0);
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
  uVar68 = func_0x00e899f0();
  pEVar19 = (Enemy *)((ulonglong)uVar68 >> 0x20);
  pGStack_450 = (GameWorld *)0xceddb;
  pvVar43 = extraout_r2_26;
  pEStack_46c = unaff_r8;
  pEStack_468 = (Enemy *)__this;
  pEStack_464 = unaff_r11;
  pEStack_460 = pEVar16;
  pEStack_45c = unaff_r5;
  pEStack_458 = pEVar23;
  ppuStack_454 = &puStack_17c;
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
    pvVar43 = extraout_r2_27;
  }
  pGStack_480 = *(GameWorld **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_47c = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_478 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUStack_484 = (UnityEngine_Transform *)0x0;
  pTStack_470 = (Timer *)0x0;
  uStack_490._0_4_ = 0.0;
  uStack_490._4_4_ = 0.0;
  pvStack_474 = (void *)0x0;
  pPStack_488 = (Player *)0x0;
  pEVar16 = GetNearestAimEnemy((ReflectionSniper *)0x0,pEVar19,pvVar43);
  if (pEVar16 == (Enemy *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    pUStack_484 = (UnityEngine_Transform *)0x0;
  }
  else {
    _memset(&pUStack_484,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  __this_40 = (ReflectionEnemyRequest *)0x0;
  Enemy::GetPosition((Enemy *)auStack_49c,pEVar16);
  pEVar23 = pEVar16;
  uVar2 = uVar68;
  if (pEVar19 != (Enemy *)0x0) {
    UVar53 = Enemy::GetPosition((Enemy *)auStack_4a8,pEVar19);
    b_07.y = (float)extraout_s4_13;
    b_07.x = (float)extraout_s3_11;
    b_07.z = extraout_s5_13;
    UVar53 = UnityEngine.Vector3::op_Subtraction(&uStack_4b4,UVar53,b_07,(void *)0x0);
    pPStack_488 = pPStack_4ac;
    uStack_490._0_4_ = (float)uStack_4b4;
    uStack_490._4_4_ = uStack_4b4._4_4_;
    UnityEngine.Vector3::get_normalized(UVar53,&pUStack_4c0);
    UVar53 = Enemy::GetPosition((Enemy *)auStack_4cc,pEVar19);
    UVar53 = UnityEngine.Vector3::op_Multiply(auStack_4d8,UVar53,d_03,(void *)0x0);
    b_08.y = (float)extraout_s4_14;
    b_08.x = (float)extraout_s3_12;
    b_08.z = extraout_s5_14;
    UVar53 = UnityEngine.Vector3::op_Addition(apTStack_4e4,UVar53,b_08,(void *)0x0);
    __this_18.m_Direction.z = (float)pUStack_4bc;
    __this_18.m_Direction.y = (float)pUStack_4c0;
    __this_18.m_Origin.y = (float)apTStack_4e4[0];
    __this_18.m_Origin.x = (float)&pUStack_484;
    __this_18.m_Origin.z = (float)apTStack_4e4[1];
    __this_18.m_Direction.x = (float)apTStack_4e4[2];
    direction_00.y = (float)b_08.y;
    direction_00.x = (float)extraout_s3_13;
    direction_00.z = b_08.z;
    UnityEngine.Ray::_ctor(__this_18,UVar53,direction_00,pEStack_4b8);
    pRVar27 = (ReflectionEnemyRequest *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
    if (pRVar27 != (ReflectionEnemyRequest *)0x0) {
      if (pRVar27->klass != *(void **)PTR_DAT_0127c750) {
        pRVar27 = (ReflectionEnemyRequest *)0x0;
      }
      __this_40 = pRVar27;
    }
    unaff_r11 = (Enemy *)0x0;
    Enemy::GetPosition((Enemy *)apUStack_4f0,pEVar16);
    UVar53 = Enemy::GetPosition((Enemy *)auStack_4fc,pEVar16);
    UVar54 = UnityEngine.Quaternion::LookRotation(auStack_50c,UVar53,(void *)0x0);
    rotation_03.x = UVar54.w;
    rotation_03.y = (float)extraout_s4_15;
    rotation_03.w = (float)extraout_s6_05;
    rotation_03.z = (float)extraout_s5_15;
    pUVar17 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)__this_40,UVar54._0_12_,rotation_03,
                         apUStack_4f0[0]);
    puVar5 = PTR_DAT_0127c750;
    pEVar23 = pEStack_500;
    __this = (ReflectionSniper *)pEStack_4b8;
    uVar2 = CONCAT44(pAStack_4e8,pUStack_504);
    if (pUVar17 != (UnityEngine_Object *)0x0) {
      __this = (ReflectionSniper *)puVar5;
      uVar2 = CONCAT44(pAStack_4e8,pUStack_504);
      if ((pUVar17->klass == *(void **)PTR_DAT_0127c750) &&
         (uVar2 = CONCAT44(pAStack_4e8,pUStack_504), pUVar17 != (UnityEngine_Object *)0x0)) {
        pUVar28 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pUVar17,*(void **)PTR_DAT_0127d260);
        unaff_r11 = (Enemy *)0x0;
        Enemy::GetPosition((Enemy *)auStack_518,pEVar19);
        UVar53 = UnityEngine.Vector3::get_up(auStack_524,(void *)0x0);
        __this_40 = (ReflectionEnemyRequest *)0x3f800000;
        UVar53 = UnityEngine.Vector3::op_Multiply(auStack_530,UVar53,d_04,(void *)0x0);
        b_09.y = (float)extraout_s4_16;
        b_09.x = (float)extraout_s3_14;
        b_09.z = extraout_s5_16;
        UnityEngine.Vector3::op_Addition(&uStack_53c,UVar53,b_09,(void *)0x0);
        pEVar23 = (Enemy *)0x0;
        uVar2 = CONCAT44(pPStack_528,pGStack_52c);
        if (pUVar28 != (UnityEngine_SpriteRenderer *)0x0) {
          pUVar28[1].m_UnityRuntimeReferenceData.instanceID = (int)pUStack_534;
          pUVar28[1].klass = (UnityEngine_Transform *)uStack_53c;
          pUVar28[1].monitor = uStack_53c._4_4_;
          Enemy::GetPosition((Enemy *)auStack_548,pEVar16);
          UVar53 = UnityEngine.Vector3::get_up(auStack_554,(void *)0x0);
          UVar53 = UnityEngine.Vector3::op_Multiply(auStack_560,UVar53,d_05,(void *)0x0);
          b_10.y = (float)extraout_s4_17;
          b_10.x = (float)extraout_s3_15;
          b_10.z = extraout_s5_17;
          UnityEngine.Vector3::op_Addition(&uStack_56c,UVar53,b_10,(void *)0x0);
          pUVar28[2].monitor = pUStack_564;
          puVar6 = PTR_DAT_0127d530;
          *(undefined8 *)&pUVar28[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_56c;
          pEVar23 = (Enemy *)UnityEngine.Resources::Load
                                       ((void *)0x0,*(System_String **)puVar6,(void *)0x0);
          if (pEVar23 != (Enemy *)0x0) {
            if (pEVar23->klass != *(void **)puVar5) {
              pEVar23 = (Enemy *)0x0;
            }
            unaff_r11 = pEVar23;
          }
          __this_40 = (ReflectionEnemyRequest *)0x0;
          Enemy::GetPosition((Enemy *)apvStack_578,pEVar16);
          UVar54 = UnityEngine.Quaternion::get_identity(&uStack_588,(void *)0x0);
          uVar4 = CONCAT44(pEVar19,pUStack_570);
          uVar3 = CONCAT44(pEVar19,pUStack_570);
          uVar2 = CONCAT44(uStack_580,pUStack_570);
          rotation_04.x = UVar54.w;
          rotation_04.y = (float)extraout_s4_18;
          rotation_04.w = (float)extraout_s6_06;
          rotation_04.z = (float)extraout_s5_18;
          UnityEngine.Object::Instantiate
                    ((void *)0x0,(UnityEngine_Object *)unaff_r11,UVar54._0_12_,rotation_04,
                     apvStack_578[0]);
          pDVar29 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
          DamageProperty::_ctor(pDVar29,(void *)0x0);
          __this_19.m_Direction.z = (float)uStack_588;
          __this_19.m_Direction.y = (float)pUStack_570;
          __this_19.m_Origin.y = (float)&pUStack_484;
          __this_19.m_Origin.x = (float)auStack_594;
          __this_19.m_Origin.z = (float)(int)((ulonglong)extraout_r3_34 << 0x20);
          __this_19.m_Direction.x = (float)(int)(((ulonglong)extraout_r3_34 << 0x20) >> 0x20);
          UVar53 = UnityEngine.Ray::get_direction(__this_19,pvStack_584);
          auVar62._0_12_ = UnityEngine.Vector3::op_Multiply(&uStack_5a0,UVar53,d_06,(void *)0x0);
          auVar62._12_4_ = extraout_s3_16;
          pEVar23 = (Enemy *)0x0;
          __this = (ReflectionSniper *)pEVar16;
          if (pDVar29 != (DamageProperty *)0x0) {
            (pDVar29->hitForce).z = fStack_598;
            (pDVar29->hitForce).x = (float)(undefined4)uStack_5a0;
            (pDVar29->hitForce).y = (float)uStack_5a0._4_4_;
            auVar63._4_12_ = auVar62._4_12_;
            auVar63._0_4_ = *(undefined4 *)((int)uVar68 + 0x80);
            uVar68 = FPToFixed(auVar63._0_8_,0,0,3,0x20);
            pDVar29->damage = (int)uVar68 / 2;
            iVar24 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
            pDVar29->wType = 0x29;
            pDVar29->isLocal = true;
            pDVar29->criticalAttack = iVar24 < 0x28;
            Enemy::HitEnemy(pEVar16,pDVar29,(void *)0x0);
            pEVar23 = (Enemy *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            uVar2 = uVar3;
            if (pGVar21 != (GameApp *)0x0) {
              pGVar30 = GameApp::GetGameMode(pGVar21,(void *)0x0);
              uVar2 = uVar4;
              if (pGVar30 != (GameMode *)0x0) {
                bVar11 = GameMode::IsMultiPlayer(pGVar30,(void *)0x0);
                if (!bVar11) {
                  return;
                }
                sVar12 = Enemy::get_EnemyID(pEVar19,(void *)0x0);
                iVar24 = (int)sVar12;
                sVar12 = Enemy::get_EnemyID(pEVar16,(void *)0x0);
                iVar36 = (int)sVar12;
                __this_40 = (ReflectionEnemyRequest *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d37c);
                ReflectionEnemyRequest::_ctor(__this_40,iVar24,iVar36,(void *)0x0);
                if (((*(byte *)(*(int *)pEVar23 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pEVar23 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                uVar2 = CONCAT44(iVar24,iVar36);
                if (pGVar21 != (GameApp *)0x0) {
                  pNVar31 = GameApp::GetNetworkManager(pGVar21,(void *)0x0);
                  uVar2 = CONCAT44(iVar24,iVar36);
                  if (pNVar31 != (NetworkManager *)0x0) {
                    NetworkManager::SendRequest(pNVar31,__this_40,(void *)0x0);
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
  uVar68 = func_0x00e899f0();
  pPVar22 = (Player *)((ulonglong)uVar68 >> 0x20);
  __this_34 = (ReflectionSniper *)uVar68;
  uStack_5c8 = 0xcf2c9;
  pvVar43 = extraout_r2_28;
  uStack_5ec = unaff_d8;
  pRStack_5e4 = __this_40;
  pEStack_5e0 = (Enemy *)__this;
  pEStack_5dc = unaff_r11;
  pEStack_5d8 = pEVar23;
  pppuStack_5cc = &ppuStack_454;
  if (cRam0141cb20 == '\0') {
    uStack_5d4 = (int)((ulonglong)uVar2 >> 0x20);
    uStack_5d0 = (int)uVar2;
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
    uVar2 = CONCAT44(uStack_5d4,uStack_5d0);
    *(undefined4 *)PTR_DAT_0127d530 = uVar14;
    cRam0141cb20 = '\x01';
    pvVar43 = extraout_r2_29;
  }
  uStack_5d4 = (undefined4)((ulonglong)uVar2 >> 0x20);
  uStack_5d0 = (undefined4)uVar2;
  uStack_600 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_604 = 0;
  uStack_5f0 = 0;
  uStack_610._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_610._4_4_ = (void *)0x0;
  uStack_61c._0_4_ = 0.0;
  uStack_61c._4_4_ = 0.0;
  uStack_5f4 = 0;
  uStack_608 = 0;
  pTStack_614 = (Timer *)0x0;
  pPVar76 = GetNearestAimPlayer(__this_34,pPVar22,pvVar43);
  if (pPVar76 == (Player *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_604 = 0;
  }
  else {
    _memset(&uStack_604,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  pUVar15 = Player::GetTransform(pPVar76,(void *)0x0);
  if (pUVar15 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_634 + 0xc),pUVar15);
    if (pPVar22 != (Player *)0x0) {
      pUVar15 = Player::GetTransform(pPVar22,(void *)0x0);
      __this_40 = (ReflectionEnemyRequest *)0x0;
      if (pUVar15 != (UnityEngine_Transform *)0x0) {
        UVar53 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_634,pUVar15);
        b_11.y = (float)extraout_s4_19;
        b_11.x = (float)extraout_s3_17;
        b_11.z = extraout_s5_19;
        UVar53 = UnityEngine.Vector3::op_Subtraction(&uStack_640,UVar53,b_11,(void *)0x0);
        uStack_608 = uStack_638;
        uStack_610._0_4_ = (UnityEngine_GameObject *)uStack_640;
        uStack_610._4_4_ = uStack_640._4_4_;
        UnityEngine.Vector3::get_normalized
                  (UVar53,&UStack_658.m_UnityRuntimeReferenceData.cachedPtr);
        pUVar15 = Player::GetTransform(pPVar22,(void *)0x0);
        if (pUVar15 != (UnityEngine_Transform *)0x0) {
          UVar53 = UnityEngine.Transform::get_position(&UStack_658,pUVar15);
          UVar53 = UnityEngine.Vector3::op_Multiply(auStack_664,UVar53,d_07,(void *)0x0);
          b_12.y = (float)extraout_s4_20;
          b_12.x = (float)extraout_s3_18;
          b_12.z = extraout_s5_20;
          UVar53 = UnityEngine.Vector3::op_Addition
                             (&UStack_67c.m_UnityRuntimeReferenceData.cachedPtr,UVar53,b_12,
                              (void *)0x0);
          __this_20.m_Direction.z = fStack_648;
          __this_20.m_Direction.y = (float)UStack_658.m_UnityRuntimeReferenceData.cachedPtr;
          __this_20.m_Origin.y = (float)UStack_67c.m_UnityRuntimeReferenceData.cachedPtr;
          __this_20.m_Origin.x = (float)&uStack_604;
          __this_20._8_8_ = uStack_66c;
          direction_01.y = (float)b_12.y;
          direction_01.x = (float)extraout_s3_19;
          direction_01.z = b_12.z;
          UnityEngine.Ray::_ctor(__this_20,UVar53,direction_01,pUStack_644);
          pRVar27 = (ReflectionEnemyRequest *)
                    UnityEngine.Resources::Load
                              ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
          __this_40 = (ReflectionEnemyRequest *)0x0;
          if ((pRVar27 != (ReflectionEnemyRequest *)0x0) &&
             (pRVar27->klass == *(void **)PTR_DAT_0127c750)) {
            __this_40 = pRVar27;
          }
          pUVar15 = Player::GetTransform(pPVar76,(void *)0x0);
          if (pUVar15 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position(&UStack_67c,pUVar15);
            pUVar15 = Player::GetTransform(pPVar22,(void *)0x0);
            if (pUVar15 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_694 + 0xc),pUVar15);
              pUVar15 = Player::GetTransform(pPVar76,(void *)0x0);
              if (pUVar15 != (UnityEngine_Transform *)0x0) {
                UVar53 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_694,pUVar15);
                b_13.y = (float)extraout_s4_21;
                b_13.x = (float)extraout_s3_20;
                b_13.z = extraout_s5_21;
                UVar53 = UnityEngine.Vector3::op_Subtraction(auStack_6a0,UVar53,b_13,(void *)0x0);
                UVar54 = UnityEngine.Quaternion::LookRotation
                                   (&UStack_6bc.m_UnityRuntimeReferenceData.cachedPtr,UVar53,
                                    (void *)0x0);
                rotation_05.x = UVar54.w;
                rotation_05.y = (float)extraout_s4_22;
                rotation_05.w = (float)extraout_s6_07;
                rotation_05.z = (float)extraout_s5_22;
                pUVar17 = UnityEngine.Object::Instantiate
                                    ((void *)0x0,(UnityEngine_Object *)__this_40,UVar54._0_12_,
                                     rotation_05,UStack_67c.klass);
                puVar5 = PTR_DAT_0127c750;
                if (((pUVar17 != (UnityEngine_Object *)0x0) &&
                    (__this_40 = (ReflectionEnemyRequest *)puVar5,
                    pUVar17->klass == *(void **)PTR_DAT_0127c750)) &&
                   (pUVar17 != (UnityEngine_Object *)0x0)) {
                  pUVar28 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      ((UnityEngine_GameObject *)pUVar17,*(void **)PTR_DAT_0127d260)
                  ;
                  pUVar15 = Player::GetTransform(pPVar22,(void *)0x0);
                  if (pUVar15 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position(&UStack_6bc,pUVar15);
                    UVar53 = UnityEngine.Vector3::get_up(auStack_6c8,(void *)0x0);
                    UVar53 = UnityEngine.Vector3::op_Multiply(auStack_6d4,UVar53,d_08,(void *)0x0);
                    b_14.y = (float)extraout_s4_23;
                    b_14.x = (float)extraout_s3_21;
                    b_14.z = extraout_s5_23;
                    UnityEngine.Vector3::op_Addition
                              (&UStack_6ec.m_UnityRuntimeReferenceData.cachedPtr,UVar53,b_14,
                               (void *)0x0);
                    if (pUVar28 != (UnityEngine_SpriteRenderer *)0x0) {
                      pUVar28[1].m_UnityRuntimeReferenceData.instanceID = (int)fStack_6d8;
                      pUVar28[1].klass = UStack_6ec.m_UnityRuntimeReferenceData.cachedPtr;
                      pUVar28[1].monitor = (void *)iStack_6dc;
                      pUVar15 = Player::GetTransform(pPVar76,(void *)0x0);
                      if (pUVar15 != (UnityEngine_Transform *)0x0) {
                        UnityEngine.Transform::get_position(&UStack_6ec,pUVar15);
                        UVar53 = UnityEngine.Vector3::get_up(auStack_6f8,(void *)0x0);
                        UVar53 = UnityEngine.Vector3::op_Multiply
                                           (auStack_704,UVar53,d_09,(void *)0x0);
                        b_15.y = (float)extraout_s4_24;
                        b_15.x = (float)extraout_s3_22;
                        b_15.z = extraout_s5_24;
                        UnityEngine.Vector3::op_Addition
                                  (&UStack_71c.m_UnityRuntimeReferenceData.cachedPtr,UVar53,b_15,
                                   (void *)0x0);
                        pUVar28[2].monitor = pvStack_708;
                        puVar6 = PTR_DAT_0127d530;
                        *(undefined8 *)&pUVar28[1].m_UnityRuntimeReferenceData.cachedPtr =
                             stack0xfffff8f0;
                        pUVar32 = UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)puVar6,(void *)0x0);
                        pUVar17 = (UnityEngine_Object *)0x0;
                        if (pUVar32 != (UnityEngine_Object *)0x0) {
                          if (pUVar32->klass != *(void **)puVar5) {
                            pUVar32 = (UnityEngine_Object *)0x0;
                          }
                          pUVar17 = pUVar32;
                        }
                        __this_40 = (ReflectionEnemyRequest *)0x0;
                        pUVar15 = Player::GetTransform(pPVar76,(void *)0x0);
                        if (pUVar15 != (UnityEngine_Transform *)0x0) {
                          UnityEngine.Transform::get_position(&UStack_71c,pUVar15);
                          UVar54 = UnityEngine.Quaternion::get_identity(auStack_72c,(void *)0x0);
                          rotation_06.x = UVar54.w;
                          rotation_06.y = (float)extraout_s4_25;
                          rotation_06.w = (float)extraout_s6_08;
                          rotation_06.z = (float)extraout_s5_25;
                          UnityEngine.Object::Instantiate
                                    ((void *)0x0,pUVar17,UVar54._0_12_,rotation_06,UStack_71c.klass)
                          ;
                          pUVar15 = Player::GetTransform(pPVar76,(void *)0x0);
                          if (pUVar15 != (UnityEngine_Transform *)0x0) {
                            __this_40 = (ReflectionEnemyRequest *)0x0;
                            UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)(auStack_744 + 0xc),pUVar15);
                            pUVar15 = Player::GetTransform(pPVar22,(void *)0x0);
                            if (pUVar15 != (UnityEngine_Transform *)0x0) {
                              UVar53 = UnityEngine.Transform::get_position
                                                 ((UnityEngine_Transform *)auStack_744,pUVar15);
                              b_16.y = (float)extraout_s4_26;
                              b_16.x = (float)extraout_s3_23;
                              b_16.z = extraout_s5_26;
                              UVar53 = UnityEngine.Vector3::op_Subtraction
                                                 (&uStack_750,UVar53,b_16,(void *)0x0);
                              pTStack_614 = pTStack_748;
                              uStack_61c._0_4_ = (float)uStack_750;
                              uStack_61c._4_4_ = uStack_750._4_4_;
                              auVar64._0_12_ =
                                   UnityEngine.Vector3::get_normalized
                                             (UVar53,&UStack_768.m_UnityRuntimeReferenceData.
                                                      cachedPtr);
                              auVar64._12_4_ = extraout_s3_24;
                              auVar65._4_12_ = auVar64._4_12_;
                              auVar65._0_4_ = __this_34->damage;
                              uVar68 = FloatVectorMult(auVar65._0_8_,0x3f0000003f000000,2,0x20);
                              unaff_d8 = FPToFixed(uVar68,0,0,3,0x20);
                              iVar24 = Player::GetUserID(pPVar76,(void *)0x0);
                              __this_35 = (PlayerHitPlayerRequest *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                              PlayerHitPlayerRequest::_ctor
                                        (__this_35,(short)unaff_d8,iVar24,0x11,(void *)0x0);
                              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar21 != (GameApp *)0x0) &&
                                 (pNVar31 = GameApp::GetNetworkManager(pGVar21,(void *)0x0),
                                 pNVar31 != (NetworkManager *)0x0)) {
                                __this_40 = (ReflectionEnemyRequest *)0x0;
                                NetworkManager::SendRequest(pNVar31,__this_35,(void *)0x0);
                                pUVar15 = Player::GetTransform(pPVar22,(void *)0x0);
                                if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                  UnityEngine.Transform::get_position(&UStack_768,pUVar15);
                                  unaff_d8._0_4_ = (Player *)__this_34->damage;
                                  Player::GetUserID(pPVar76,(void *)0x0);
                                  FPToFixed(unaff_d8,0,0,3,0x20);
                                  __this_36 = (PlayerFireRocketRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  auVar66._4_12_ = extraout_var;
                                  auVar66._0_4_ = extraout_s0;
                                  UVar53.x = extraout_var._8_4_;
                                  UVar53.y = (float)extraout_s4_27;
                                  UVar53.z = extraout_s5_27;
                                  PlayerFireRocketRequest::_ctor
                                            (__this_36,0x29,auVar66._0_12_,UVar53,
                                             (int)UStack_768.klass,(int)UStack_768.monitor,
                                             (void *)UStack_768.m_UnityRuntimeReferenceData.
                                                     instanceID);
                                  pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar21 != (GameApp *)0x0) &&
                                     (pNVar31 = GameApp::GetNetworkManager(pGVar21,(void *)0x0),
                                     pNVar31 != (NetworkManager *)0x0)) {
                                    NetworkManager::SendRequest(pNVar31,__this_36,(void *)0x0);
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
  fStack_79c = 1.191237e-39;
  uStack_7d0 = unaff_d8;
  ppppuStack_7a0 = &pppuStack_5cc;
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
  puVar5 = PTR_DAT_0127cb14;
  pTStack_7ec = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_7e8 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_7e4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pAStack_7f0 = (AStarPathFinding *)0x0;
  fStack_7dc = 0.0;
  pUStack_7f8 = (UnityEngine_Transform *)0x0;
  pUStack_7fc = (UnityEngine_Transform *)0x0;
  fStack_7e0 = 0.0;
  fStack_7f4 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar21 != (GameApp *)0x0) {
    pGVar30 = GameApp::GetGameMode(pGVar21,(void *)0x0);
    if (pGVar30 != (GameMode *)0x0) {
      bVar11 = GameMode::IsSingle(pGVar30,(void *)0x0);
      if (!bVar11) {
        iVar24 = *(int *)puVar5;
        if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar21 != (GameApp *)0x0) {
          pGVar30 = GameApp::GetGameMode(pGVar21,(void *)0x0);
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
        iVar24 = *(int *)puVar5;
        if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar21 != (GameApp *)0x0) {
          pGVar33 = GameApp::GetGameWorld(pGVar21,(void *)0x0);
          if (pGVar33 != (GameWorld *)0x0) {
            pSVar34 = GameWorld::GetEnemies(pGVar33,(void *)0x0);
            if (pSVar34 != (System_Collections_Hashtable *)0x0) {
              func_0x00e97d5c(&fStack_7d8,0x17,pSVar34);
              uVar14 = (*pGStack_7d4->klass)(fStack_7d8);
              uVar44 = *(undefined4 *)PTR_DAT_0127c370;
              func_0x00e87108(uVar44);
              pRVar27 = (ReflectionEnemyRequest *)func_0x00e860a0(uVar44,uVar14);
              func_0x00e97d5c(&fStack_7d8,0x1c,pSVar34);
              iVar24 = (*pGStack_7d4->klass)(fStack_7d8);
              if (iVar24 != 0) {
                func_0x00e97d9c(&fStack_7d8,3,*(undefined4 *)PTR_DAT_0127d288);
                (*pGStack_7d4->klass)(fStack_7d8,pRVar27,0);
                puVar8 = PTR_DAT_0127cc70;
                puVar6 = PTR_DAT_0127cc1c;
                puVar5 = PTR_DAT_0127cac4;
                __this_40 = pRVar27;
                if (pRVar27 != (ReflectionEnemyRequest *)0x0) {
                  unaff_d10 = 0x4120000041200000;
                  unaff_d8._0_4_ = (Player *)0x47c34f80;
                  uVar46 = 0;
                  do {
                    if (pRVar27->enemyID <= (int)uVar46) {
                      return;
                    }
                    if ((uint)pRVar27->enemyID <= uVar46) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pvVar43 = (&pRVar27[1].klass)[uVar46];
                    func_0x00e97d5c(&fStack_7d8,0x1e,pSVar34);
                    pEVar16 = (Enemy *)(*pGStack_7d4->klass)(fStack_7d8,pvVar43);
                    __this_40 = pRVar27;
                    if (pEVar16 == (Enemy *)0x0) break;
                    uVar40 = (uint)*(byte *)(*(int *)puVar5 + 0xa8);
                    if (((*(byte *)((int)pEVar16->klass + 0xa8) < uVar40) ||
                        (*(int *)(*(int *)((int)pEVar16->klass + 0x58) + uVar40 * 4 + -4) !=
                         *(int *)puVar5)) || (pEVar16 == (Enemy *)0x0)) break;
                    pEVar35 = Enemy::GetState(pEVar16,(void *)0x0);
                    iVar24 = *(int *)puVar5;
                    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar24 = *(int *)puVar5;
                    }
                    if (pEVar35 != *(EnemyState **)(*(int *)(iVar24 + 0x50) + 0x14)) {
                      if (__this_39 == (Enemy *)0x0) break;
                      sVar12 = Enemy::get_EnemyID(__this_39,(void *)0x0);
                      sVar13 = Enemy::get_EnemyID(pEVar16,(void *)0x0);
                      if (sVar12 != sVar13) {
                        pUVar15 = Enemy::GetTransform(__this_39,(void *)0x0);
                        if (pUVar15 == (UnityEngine_Transform *)0x0) break;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_814 + 0xc),pUVar15);
                        pUVar15 = Enemy::GetTransform(pEVar16,(void *)0x0);
                        if (pUVar15 == (UnityEngine_Transform *)0x0) break;
                        UVar53 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_814,pUVar15);
                        b_17.y = (float)extraout_s4_28;
                        b_17.x = (float)extraout_s3_25;
                        b_17.z = extraout_s5_28;
                        UnityEngine.Vector3::Distance
                                  ((void *)0x0,UVar53,b_17,(void *)auStack_814._12_4_);
                        if ((*(byte *)(*(int *)puVar8 + 0xac) & 1) == 0) {
                          pAStack_7f0 = (AStarPathFinding *)0x0;
                        }
                        else {
                          _memset(&pAStack_7f0,0,*(int *)(*(int *)puVar8 + 0x78) + -8);
                        }
                        Enemy::GetPosition((Enemy *)auStack_820,pEVar16);
                        UVar53 = UnityEngine.Vector3::get_up(auStack_82c,(void *)0x0);
                        UVar53 = UnityEngine.Vector3::op_Multiply
                                           (auStack_838,UVar53,d_10,(void *)0x0);
                        b_18.y = (float)extraout_s4_29;
                        b_18.x = (float)extraout_s3_26;
                        b_18.z = extraout_s5_29;
                        UnityEngine.Vector3::op_Addition(auStack_844,UVar53,b_18,(void *)0x0);
                        UVar53 = Enemy::GetPosition((Enemy *)auStack_850,__this_39);
                        b_19.y = (float)extraout_s4_30;
                        b_19.x = (float)extraout_s3_27;
                        b_19.z = extraout_s5_30;
                        UnityEngine.Vector3::op_Subtraction(auStack_85c,UVar53,b_19,(void *)0x0);
                        UVar53 = UnityEngine.Vector3::get_up(auStack_868,(void *)0x0);
                        UVar53 = UnityEngine.Vector3::op_Multiply
                                           (auStack_874,UVar53,d_11,(void *)0x0);
                        b_20.y = (float)extraout_s4_31;
                        b_20.x = (float)extraout_s3_28;
                        b_20.z = extraout_s5_31;
                        UVar53 = UnityEngine.Vector3::op_Addition
                                           (&pUStack_880,UVar53,b_20,(void *)0x0);
                        fStack_7f4 = fStack_878;
                        pUStack_7fc = pUStack_880;
                        pUStack_7f8 = pUStack_87c;
                        UnityEngine.Vector3::get_normalized(UVar53,&pUStack_88c);
                        method_00 = pUStack_884;
                        pUVar20 = pUStack_888;
                        pUVar15 = pUStack_88c;
                        UVar53 = Enemy::GetPosition((Enemy *)apvStack_898,__this_39);
                        __this_21.m_Direction.z = (float)pUVar20;
                        __this_21.m_Direction.y = (float)pUVar15;
                        __this_21.m_Origin.y = (float)apvStack_898[0];
                        __this_21.m_Origin.x = (float)&pAStack_7f0;
                        __this_21.m_Origin.z = (float)apvStack_898[1];
                        __this_21.m_Direction.x = (float)apvStack_898[2];
                        direction_02.y = (float)extraout_s4_32;
                        direction_02.x = (float)extraout_s3_29;
                        direction_02.z = extraout_s5_32;
                        UnityEngine.Ray::_ctor(__this_21,UVar53,direction_02,method_00);
                        fVar69 = fStack_7dc;
                        fVar50 = fStack_7e0;
                        iVar24 = iStack_7e4;
                        iVar36 = *(int *)puVar6;
                        ray_00.m_Origin.y = (float)pTStack_7ec;
                        ray_00.m_Origin.x = (float)pAStack_7f0;
                        ray_00.m_Origin.z = (float)pPStack_7e8;
                        if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar36 = *(int *)puVar6;
                        }
                        iVar36 = *(int *)(iVar36 + 0x50);
                        uVar68 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                                0x4120000041200000,2);
                        uVar14 = 0;
                        fVar49 = (float)uVar68;
                        pvVar43 = (void *)(1 << (*(uint *)(iVar36 + 0xc) & 0x1f) |
                                          1 << (*(uint *)(iVar36 + 0x10) & 0x1f) |
                                          1 << (*(uint *)(iVar36 + 4) & 0x1f));
                        ray_00.m_Direction.y = fVar50;
                        ray_00.m_Direction.x = (float)iVar24;
                        ray_00.m_Direction.z = fVar69;
                        __this_40 = UnityEngine.Physics::RaycastAll
                                              ((void *)0x0,ray_00,fVar49,(int)fVar49,pvVar43);
                        if (__this_40 == (ReflectionEnemyRequest *)0x0) break;
                        uVar40 = __this_40->enemyID;
                        if (0 < (int)uVar40) {
                          pRVar45 = __this_40 + 1;
                          uVar47 = 0;
                          uVar44 = extraout_r2_30;
                          uVar42 = extraout_r3_35;
                          while ((int)uVar47 < (int)uVar40) {
                            if (uVar40 <= uVar47) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar44 = extraout_r2_31;
                              uVar42 = extraout_r3_36;
                            }
                            __this_22.m_Normal.z = fVar50;
                            __this_22.m_Normal.y = (float)iVar24;
                            __this_22.m_FaceID = (int)fVar69;
                            __this_22.m_Distance = fVar49;
                            __this_22.m_UV.x = (float)pvVar43;
                            __this_22.m_UV.y = (float)uVar14;
                            __this_22.m_Collider = (UnityEngine_Collider *)in_stack_fffff738;
                            __this_22.m_Point.y = 0.0;
                            __this_22.m_Point.x = (float)pRVar45;
                            __this_22.m_Normal.x = (float)uVar42;
                            __this_22.m_Point.z = (float)uVar44;
                            pUVar25 = UnityEngine.RaycastHit::get_collider
                                                (__this_22,in_stack_fffff73c);
                            if ((pUVar25 == (UnityEngine_Collider *)0x0) ||
                               (pUVar18 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar25,(void *)0x0),
                               pUVar18 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                            iVar36 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                            iVar37 = *(int *)puVar6;
                            uVar44 = extraout_r2_32;
                            uVar42 = extraout_r3_37;
                            if (((*(byte *)(iVar37 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar37 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar37 = *(int *)puVar6;
                              uVar44 = extraout_r2_33;
                              uVar42 = extraout_r3_38;
                            }
                            if (iVar36 == *(int *)(*(int *)(iVar37 + 0x50) + 4)) break;
                            if ((uint)__this_40->enemyID <= uVar47) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar44 = extraout_r2_34;
                              uVar42 = extraout_r3_39;
                            }
                            __this_23.m_Normal.z = fVar50;
                            __this_23.m_Normal.y = (float)iVar24;
                            __this_23.m_FaceID = (int)fVar69;
                            __this_23.m_Distance = fVar49;
                            __this_23.m_UV.x = (float)pvVar43;
                            __this_23.m_UV.y = (float)uVar14;
                            __this_23.m_Collider = (UnityEngine_Collider *)in_stack_fffff738;
                            __this_23.m_Point.y = 0.0;
                            __this_23.m_Point.x = (float)pRVar45;
                            __this_23.m_Normal.x = (float)uVar42;
                            __this_23.m_Point.z = (float)uVar44;
                            pUVar25 = UnityEngine.RaycastHit::get_collider
                                                (__this_23,in_stack_fffff73c);
                            if ((pUVar25 == (UnityEngine_Collider *)0x0) ||
                               (pUVar18 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar25,(void *)0x0),
                               pUVar18 == (UnityEngine_GameObject *)0x0)) goto LAB_000cfe8a;
                            iVar36 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                            iVar37 = *(int *)puVar6;
                            uVar44 = extraout_r2_35;
                            uVar42 = extraout_r3_40;
                            if (((*(byte *)(iVar37 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar37 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar37 = *(int *)puVar6;
                              uVar44 = extraout_r2_36;
                              uVar42 = extraout_r3_41;
                            }
                            if (iVar36 == *(int *)(*(int *)(iVar37 + 0x50) + 0x10)) break;
                            pRVar45 = (ReflectionEnemyRequest *)&pRVar45[2].enemyID;
                            uVar47 = uVar47 + 1;
                            if ((float)extraout_r0_03 < (float)(Player *)unaff_d8) {
                              unaff_d8._0_4_ = extraout_r0_03;
                            }
                            uVar40 = __this_40->enemyID;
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
  uVar68 = func_0x00e899f0();
  pPVar22 = (Player *)((ulonglong)uVar68 >> 0x20);
  uStack_8e4 = 0xcfe8f;
  ppppppuStack_954 = &pppppuStack_8e8;
  puStack_94c = auStackY_b10 + 0x80;
  uVar46 = (uint)bRam0141cb24;
  puStack_95c = PTR____gxx_personality_sj0_0127c070;
  puStack_958 = &UNK_01258cf8;
  puStack_950 = &UNK_000d0551;
  uStack_940 = unaff_d8;
  uStack_930 = unaff_d10;
  pppppuStack_8e8 = &ppppuStack_7a0;
  __Unwind_SjLj_Register(auStack_974);
  if (uVar46 == 0) {
    uVar46 = 0xffffffff;
    uStack_970 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uStack_970 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar14;
    uStack_970 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    uStack_970 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar14;
    uStack_970 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_970 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar14;
    uStack_970 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar14;
    uStack_970 = 0xffffffff;
    uVar14 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar14;
    bRam0141cb24 = 1;
  }
  puVar5 = PTR_DAT_0127cb14;
  uStack_9ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_9a8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_9a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_998 = (void *)0x0;
  uStack_9b0 = 0;
  fStack_99c = 0.0;
  uStack_9b8 = 0;
  uStack_9bc = 0;
  pvStack_9a0 = (void *)0x0;
  uStack_9b4 = 0;
  uStack_994 = uStack_9ac;
  fStack_990 = fStack_9a8;
  uStack_98c = uStack_9a4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_970 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_970 = 0xffffffff;
  pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar21 != (GameApp *)0x0) {
    uStack_970 = 0xffffffff;
    pGVar33 = GameApp::GetGameWorld(pGVar21,(void *)0x0);
    if (pGVar33 == (GameWorld *)0x0) goto LAB_000d0646;
    uStack_970 = 0xffffffff;
    pvVar43 = GameWorld::GetRemotePlayers(pGVar33,(void *)0x0);
    if (pvVar43 != (void *)0x0) {
      uStack_970 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_9d8.m_UnityRuntimeReferenceData.cachedPtr,pvVar43);
      puVar9 = PTR_DAT_0127cc70;
      puVar7 = PTR_DAT_0127cc1c;
      puVar8 = PTR_DAT_0127cae0;
      puVar6 = PTR_DAT_0127cacc;
      pvStack_998 = UStack_9d8.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_994 = uStack_9c8;
      fStack_990 = fStack_9c4;
      uStack_98c = uStack_9c0;
      fVar50 = 99999.0;
      pPVar76 = (Player *)0x0;
      do {
        pPStack_97c = pPVar76;
LAB_000d0096:
        do {
          do {
            do {
              uStack_970 = 0x30;
              bVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (&pvStack_998,*(void **)puVar6);
              if (!bVar11) {
                __this_40 = (ReflectionEnemyRequest *)0x0;
                uVar46 = 0xffffffff;
                uStack_970 = 0xffffffff;
                iVar24 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar24 != 0) {
                  uStack_970 = 0xffffffff;
                  func_0x00e97d9c(&uStack_988,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_970 = 0xffffffff;
                  (*(code *)*puStack_984)(uStack_988);
                  __Unwind_SjLj_Unregister(auStack_974);
                  return;
                }
                goto LAB_000d0650;
              }
              uStack_970 = 0x31;
              __this_37 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_998,*(void **)puVar8);
            } while (__this_37 == (Player *)0x0);
            uStack_970 = 1;
            iVar24 = Player::GetUserID(__this_37,(void *)0x0);
            pPVar76 = pPVar22;
            if (pPVar22 == (Player *)0x0) {
              pPStack_978 = pPStack_97c;
              uStack_970 = 2;
              pPVar76 = (Player *)func_0x00e899f0();
            }
            uStack_970 = 3;
            iVar36 = Player::GetUserID(pPVar76,(void *)0x0);
          } while (iVar24 == iVar36);
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            uStack_970 = 4;
            func_0x00e97f1c();
          }
          uStack_970 = 5;
          pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar21 == (GameApp *)0x0) {
            pPStack_978 = pPStack_97c;
            uStack_970 = 6;
            pGVar21 = (GameApp *)func_0x00e899f0();
          }
          uStack_970 = 7;
          pGVar30 = GameApp::GetGameMode(pGVar21,(void *)0x0);
          if (pGVar30 == (GameMode *)0x0) {
            pPStack_978 = pPStack_97c;
            uStack_970 = 8;
            pGVar30 = (GameMode *)func_0x00e899f0();
          }
          uStack_970 = 9;
          bVar11 = GameMode::IsTeamMode(pGVar30,(void *)0x0);
          if (bVar11) {
            uStack_970 = 10;
            bVar11 = Player::IsSameTeam(__this_37,*(Player **)((int)uVar68 + 0x40),(void *)0x0);
            if (bVar11) goto LAB_000d0096;
          }
          uStack_970 = 0xb;
          pUVar15 = Player::GetTransform(__this_37,(void *)0x0);
          if (pUVar15 == (UnityEngine_Transform *)0x0) {
            pPStack_978 = pPStack_97c;
            uStack_970 = 0xc;
            func_0x00e899f0();
            pUVar15 = extraout_r1;
          }
          uStack_970 = 0xd;
          auVar67._0_12_ = UnityEngine.Transform::get_position(&UStack_9d8,pUVar15);
          auVar67._12_4_ = x;
          uStack_9e0 = 0;
          uStack_9e4 = 0;
          uStack_9dc = 0;
          uStack_970 = 0xe;
          UnityEngine.Vector3::_ctor(auVar67._0_12_,x,y_00,z_00,&uStack_9e4);
          uStack_970 = 0xf;
          b_21.x = auVar67._12_4_;
          b_21.y = (float)extraout_s4_33;
          b_21.z = extraout_s5_33;
          UnityEngine.Vector3::op_Addition
                    (&UStack_9fc.m_UnityRuntimeReferenceData.cachedPtr,auVar67._0_12_,b_21,
                     (void *)0x0);
          if ((*(byte *)(*(int *)puVar9 + 0xac) & 1) == 0) {
            uStack_9b0 = 0;
          }
          else {
            _memset(&uStack_9b0,0,*(int *)(*(int *)puVar9 + 0x78) + -8);
          }
          uStack_970 = 0x10;
          pUVar15 = Player::GetTransform(pPVar22,(void *)0x0);
          if (pUVar15 == (UnityEngine_Transform *)0x0) {
            pPStack_978 = pPStack_97c;
            uStack_970 = 0x11;
            func_0x00e899f0();
            pUVar15 = extraout_r1_00;
          }
          uStack_970 = 0x12;
          UVar53 = UnityEngine.Transform::get_position(&UStack_9fc,pUVar15);
          uStack_970 = 0x13;
          b_22.y = (float)extraout_s4_34;
          b_22.x = (float)extraout_s3_30;
          b_22.z = extraout_s5_34;
          UVar53 = UnityEngine.Vector3::op_Subtraction(&uStack_a08,UVar53,b_22,(void *)0x0);
          uStack_9b4 = uStack_a00;
          uStack_9bc = uStack_a08;
          uStack_9b8 = uStack_a04;
          uStack_970 = 0x14;
          UnityEngine.Vector3::get_normalized(UVar53,&pvStack_a14);
          uVar14 = uStack_a10;
          pvVar43 = pvStack_a14;
          uStack_970 = 0x15;
          method_05 = pvStack_a0c;
          pUVar15 = Player::GetTransform(pPVar22,(void *)0x0);
          if (pUVar15 == (UnityEngine_Transform *)0x0) {
            pPStack_978 = pPStack_97c;
            uStack_970 = 0x16;
            func_0x00e899f0();
            pUVar15 = extraout_r1_01;
          }
          uStack_970 = 0x17;
          UVar53 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_a2c + 0xc),pUVar15);
          uStack_970 = 0x18;
          __this_24.m_Direction.z = (float)uVar14;
          __this_24.m_Direction.y = (float)pvVar43;
          __this_24.m_Origin.y = (float)auStack_a2c._12_4_;
          __this_24.m_Origin.x = (float)&uStack_9b0;
          __this_24.m_Origin.z = (float)(undefined4)uStack_a1c;
          __this_24.m_Direction.x = (float)uStack_a1c._4_4_;
          direction_03.y = (float)extraout_s4_35;
          direction_03.x = (float)extraout_s3_31;
          direction_03.z = extraout_s5_35;
          UnityEngine.Ray::_ctor(__this_24,UVar53,direction_03,method_05);
          uStack_970 = 0x19;
          pUVar15 = Player::GetTransform(pPVar22,(void *)0x0);
          if (pUVar15 == (UnityEngine_Transform *)0x0) {
            pPStack_978 = pPStack_97c;
            uStack_970 = 0x1a;
            func_0x00e899f0();
            pUVar15 = extraout_r1_02;
          }
          uStack_970 = 0x1b;
          UVar53 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a2c,pUVar15)
          ;
          uStack_970 = 0x1c;
          b_23.y = (float)extraout_s4_36;
          b_23.x = (float)extraout_s3_32;
          b_23.z = extraout_s5_36;
          fVar52 = UnityEngine.Vector3::Distance((void *)0x0,UVar53,b_23,(void *)auStack_a2c._0_4_);
          uVar42 = uStack_9a4;
          fVar69 = fStack_9a8;
          uVar44 = uStack_9ac;
          uVar14 = uStack_9b0;
          iVar24 = *(int *)puVar7;
          fVar49 = fStack_99c;
          pvVar43 = pvStack_9a0;
          if ((*(byte *)(iVar24 + 0xad) & 1) != 0) {
            if (*(int *)(iVar24 + 0x60) == 0) {
              uStack_970 = 0x1d;
              fVar52 = (float)func_0x00e97f1c();
              iVar24 = *(int *)puVar7;
              in_stack_fffff588 = fVar49;
              method_05 = pvVar43;
            }
            else {
            }
          }
          iVar24 = *(int *)(iVar24 + 0x50);
          uStack_970 = 0x1e;
          uVar70 = 0;
          method_02 = (void *)(1 << (*(uint *)(iVar24 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar24 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar24 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar24 + 8) & 0x1f));
          ray_01.m_Direction.y = (float)pvVar43;
          ray_01.m_Direction.x = (float)uVar42;
          ray_01.m_Direction.z = fVar49;
          ray_01.m_Origin.y = (float)uVar44;
          ray_01.m_Origin.x = (float)uVar14;
          ray_01.m_Origin.z = fVar69;
          fVar69 = layerMask;
          pvVar38 = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_01,fVar52,(int)layerMask,method_02);
          if (pvVar38 == (void *)0x0) {
            pPStack_978 = pPStack_97c;
            uStack_970 = 0x1f;
            func_0x00e899f0();
            pvVar38 = extraout_r3_42;
          }
          uVar46 = *(uint *)((int)pvVar38 + 0xc);
        } while ((int)uVar46 < 1);
        uStack_a64 = (int)pvVar38 + 0x10;
        uVar40 = 0;
        pPStack_980 = pPStack_97c;
        while( true ) {
          pPVar76 = pPStack_980;
          if ((int)uVar46 <= (int)uVar40) break;
          uVar47 = uVar40;
          if (uVar46 <= uVar40) {
            uStack_970 = 0x20;
            func_0x00e89b48();
            uStack_970 = 0x21;
            func_0x00e89944();
            uVar47 = extraout_r2_37;
          }
          uStack_970 = 0x22;
          __this_25.m_Normal.z = (float)pvVar43;
          __this_25.m_Normal.y = (float)uVar42;
          __this_25.m_FaceID = (int)fVar49;
          __this_25.m_Distance = fVar69;
          __this_25.m_UV.x = (float)method_02;
          __this_25.m_UV.y = (float)uVar70;
          __this_25.m_Collider = (UnityEngine_Collider *)in_stack_fffff588;
          __this_25.m_Point.y = 0.0;
          __this_25.m_Point.x = (float)uStack_a64;
          __this_25.m_Normal.x = (float)pvVar38;
          __this_25.m_Point.z = (float)uVar47;
          pUVar39 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_25,method_05);
          if (pUVar39 == (UnityEngine_Component *)0x0) {
            pPStack_978 = pPStack_980;
            uStack_970 = 0x23;
            pUVar39 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_970 = 0x24;
          pUVar18 = UnityEngine.Component::get_gameObject(pUVar39,(void *)0x0);
          if (pUVar18 == (UnityEngine_GameObject *)0x0) {
            pPStack_978 = pPStack_980;
            uStack_970 = 0x25;
            pUVar18 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_970 = 0x26;
          iVar24 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
          iVar36 = *(int *)puVar7;
          if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
            uStack_970 = 0x27;
            func_0x00e97f1c();
            iVar36 = *(int *)puVar7;
          }
          pPVar76 = pPStack_980;
          if (iVar24 == *(int *)(*(int *)(iVar36 + 0x50) + 4)) break;
          pvVar41 = pvVar38;
          if (*(uint *)((int)pvVar38 + 0xc) <= uVar40) {
            uStack_970 = 0x28;
            func_0x00e89b48();
            uStack_970 = 0x29;
            func_0x00e89944();
            pvVar41 = extraout_r2_38;
            iVar24 = extraout_r3_43;
          }
          uStack_970 = 0x2a;
          __this_26.m_Normal.z = (float)pvVar43;
          __this_26.m_Normal.y = (float)uVar42;
          __this_26.m_FaceID = (int)fVar49;
          __this_26.m_Distance = fVar69;
          __this_26.m_UV.x = (float)method_02;
          __this_26.m_UV.y = (float)uVar70;
          __this_26.m_Collider = (UnityEngine_Collider *)in_stack_fffff588;
          __this_26.m_Point.y = 0.0;
          __this_26.m_Point.x = (float)uStack_a64;
          __this_26.m_Normal.x = (float)iVar24;
          __this_26.m_Point.z = (float)pvVar41;
          pUVar39 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_26,method_05);
          if (pUVar39 == (UnityEngine_Component *)0x0) {
            pPStack_978 = pPStack_980;
            uStack_970 = 0x2b;
            pUVar39 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_970 = 0x2c;
          pUVar18 = UnityEngine.Component::get_gameObject(pUVar39,(void *)0x0);
          if (pUVar18 == (UnityEngine_GameObject *)0x0) {
            pPStack_978 = pPStack_980;
            uStack_970 = 0x2d;
            pUVar18 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_970 = 0x2e;
          iVar24 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
          iVar36 = *(int *)puVar7;
          if (((*(byte *)(iVar36 + 0xad) & 1) != 0) && (*(int *)(iVar36 + 0x60) == 0)) {
            uStack_970 = 0x2f;
            func_0x00e97f1c();
            iVar36 = *(int *)puVar7;
          }
          pPVar76 = pPStack_980;
          if (iVar24 == *(int *)(*(int *)(iVar36 + 0x50) + 0x10)) break;
          fVar52 = fVar50;
          if (layerMask < fVar50) {
            fVar52 = layerMask;
          }
          uVar46 = *(uint *)((int)pvVar38 + 0xc);
          if (layerMask < fVar50) {
            pPStack_980 = __this_37;
          }
          uStack_a64 = uStack_a64 + 0x2c;
          uVar40 = uVar40 + 1;
          fVar50 = fVar52;
        }
      } while( true );
    }
  }
  uStack_970 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0646:
  uStack_970 = 0xffffffff;
  func_0x00e899f0();
LAB_000d0650:
  uStack_970 = uVar46;
  func_0x00e899f0();
  uStack_970 = 0xffffffff;
  func_0x00085808(__this_40);
  uStack_970 = 0xffffffff;
  __Unwind_SjLj_Resume();
  __this_38 = (Weapon *)(extraout_r3_44 * 0x10);
  __this_38[1].klass = (void *)0x41800000;
  Weapon::_ctor(__this_38,(void *)0x0);
  __this_38->maxCapacity = 9999;
  __this_38-><IsSelectedForBattle>k__BackingField = false;
  return;
}
