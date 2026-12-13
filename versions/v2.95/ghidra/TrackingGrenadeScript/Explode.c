// TrackingGrenadeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TrackingGrenadeScript__Explode (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0xd85a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeScript::Explode(TrackingGrenadeScript *__this,void *method)

{
  undefined1 *puVar1;
  byte bVar2;
  short damage;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_Ray __this_05;
  UnityEngine_Ray ray_01;
  UnityEngine_Ray __this_06;
  UnityEngine_Ray ray_02;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  GameWorld *__this_11;
  GameWorld *__this_12;
  bool bVar9;
  undefined4 uVar10;
  GameApp *pGVar11;
  LocalPlayer *pLVar12;
  LocalPlayer *pLVar13;
  UnityEngine_GameObject *pUVar14;
  UnityEngine_Transform *pUVar15;
  DamageProperty *__this_13;
  int iVar16;
  void *pvVar17;
  float extraout_r0;
  void *pvVar18;
  UnityEngine_Collider *__this_14;
  UnityEngine_Collider *pUVar19;
  System_String *pSVar20;
  Player *__this_15;
  RemotePlayer *pRVar21;
  float extraout_r0_00;
  void *method_00;
  VSClock *pVVar22;
  PlayerHitPlayerRequest *__this_16;
  undefined4 extraout_r0_01;
  int extraout_r0_02;
  UnityEngine_Component *__this_17;
  float distance;
  GameMode *pGVar23;
  int iVar24;
  UnityEngine_Object *pUVar25;
  UnityEngine_Object *pUVar26;
  UnityEngine_GameObject *pUVar27;
  int iVar28;
  UILabel *pUVar29;
  PlayerFireRocketRequest *__this_18;
  NetworkManager *pNVar30;
  Player *pPVar31;
  Player *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  Player *extraout_r1_01;
  Timer *extraout_r1_02;
  Timer *extraout_r1_03;
  Timer *extraout_r1_04;
  Timer *pTVar32;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 uVar33;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 uVar34;
  uint extraout_r3_06;
  uint extraout_r3_07;
  GameWorld *pGVar35;
  GameWorld *pGVar36;
  Enemy *pEVar37;
  Enemy *pEVar38;
  UnityEngine_Component *pUVar39;
  DamageProperty *pDVar40;
  GameWorld *unaff_r8;
  float fVar41;
  LocalPlayer *unaff_r10;
  undefined4 unaff_r11;
  float fVar42;
  float extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar43;
  UnityEngine_Quaternion UVar44;
  undefined4 extraout_s3;
  undefined1 auVar45 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float x;
  undefined1 auVar46 [16];
  undefined4 extraout_s3_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar47 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar48 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar49 [16];
  undefined8 uVar62;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar50 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined1 auVar51 [16];
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float x_00;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar59 [16];
  undefined4 extraout_s3_14;
  float d;
  undefined4 extraout_s3_15;
  undefined4 extraout_s3_16;
  undefined1 auVar60 [16];
  float d_00;
  undefined4 extraout_s3_17;
  undefined4 extraout_s3_18;
  undefined1 extraout_var_04 [12];
  undefined1 auVar61 [16];
  undefined4 extraout_s4;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  undefined8 extraout_d2_09;
  undefined8 extraout_d2_10;
  undefined8 extraout_d2_11;
  undefined8 extraout_d2_12;
  undefined8 extraout_d2_13;
  undefined8 extraout_d2_14;
  undefined8 extraout_d2_15;
  float extraout_s5;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  float fVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 direction_02;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_RaycastHit *pUVar66;
  undefined4 uVar67;
  undefined4 uVar68;
  void *in_stack_fffffa34;
  undefined1 auStack_5bc [24];
  void *apvStack_5a4 [4];
  undefined1 auStack_594 [12];
  undefined1 auStack_588 [12];
  void *apvStack_57c [3];
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined1 auStack_564 [12];
  undefined1 auStack_558 [12];
  undefined4 uStack_54c;
  undefined4 uStack_548;
  void *pvStack_544;
  undefined4 uStack_540;
  undefined8 uStack_53c;
  undefined1 auStack_534 [12];
  undefined1 auStack_528 [12];
  undefined1 auStack_51c [16];
  undefined4 uStack_50c;
  float fStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  float fStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  float fStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  float fStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  float fStack_4d0;
  int iStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined1 ***pppuStack_4b4;
  undefined4 uStack_4b0;
  int iStack_4ac;
  void *pvStack_4a8;
  void *pvStack_4a4;
  int iStack_4a0;
  undefined4 uStack_49c;
  void *apvStack_498 [3];
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined1 auStack_480 [8];
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  UnityEngine_Transform UStack_468;
  undefined8 uStack_450;
  undefined4 uStack_448;
  undefined1 auStack_444 [12];
  undefined8 uStack_438;
  undefined4 uStack_430;
  float fStack_42c;
  LocalPlayer *pLStack_428;
  Enemy *pEStack_424;
  UnityEngine_Component *pUStack_420;
  DamageProperty *pDStack_41c;
  undefined1 **ppuStack_418;
  undefined4 uStack_414;
  undefined8 uStack_3c0;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  void *pvStack_3ac;
  LocalPlayer *apLStack_3a8 [3];
  undefined1 auStack_39c [12];
  UnityEngine_Transform UStack_390;
  void *pvStack_380;
  undefined4 uStack_37c;
  undefined1 auStack_378 [4];
  DamageProperty *pDStack_374;
  UnityEngine_Component *pUStack_370;
  undefined1 auStack_36c [12];
  undefined8 uStack_360;
  undefined4 uStack_358;
  UnityEngine_RaycastHit UStack_354;
  undefined4 uStack_328;
  DamageProperty *pDStack_324;
  LocalPlayer *pLStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  float fStack_314;
  undefined8 uStack_310;
  undefined1 *puStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uVar69;
  void *in_stack_fffffd3c;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  void *pvStack_268;
  undefined1 auStack_264 [16];
  undefined8 uStack_254;
  void *pvStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  UnityEngine_Transform UStack_240;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  UnityEngine_Transform UStack_21c;
  void *pvStack_20c;
  float fStack_208;
  UnityEngine_Collider *pUStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  undefined1 auStack_1f4 [4];
  DamageProperty *pDStack_1f0;
  GameWorld *pGStack_1ec;
  UnityEngine_Transform UStack_1e8;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 auStack_1d0 [24];
  void *pvStack_1b8;
  DamageProperty *pDStack_1b4;
  GameWorld *pGStack_1b0;
  undefined1 auStack_1ac [24];
  undefined1 auStack_194 [16];
  void *pvStack_184;
  UnityEngine_Transform UStack_17c;
  DamageProperty *pDStack_168;
  Enemy *pEStack_164;
  UnityEngine_Transform UStack_160;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  void *pvStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  UnityEngine_RaycastHit UStack_13c;
  undefined4 uStack_110;
  void *pvStack_10c;
  float fStack_108;
  UnityEngine_Collider *pUStack_104;
  undefined4 uStack_100;
  float fStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  float fStack_f0;
  UnityEngine_Collider *pUStack_ec;
  undefined1 auStack_e8 [44];
  int iStack_bc;
  void *pvStack_b8;
  float fStack_b4;
  UnityEngine_Collider *pUStack_b0;
  undefined4 uStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  GameWorld *pGStack_9c;
  GameWorld *pGStack_98;
  undefined1 auStack_94 [4];
  Enemy *pEStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_264 + -0x7c;
  pEVar37 = (Enemy *)(uint)bRam0141cbf8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258f2c;
  puStack_70 = &UNK_000dd4c5;
  pGStack_9c = (GameWorld *)__this;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (pEVar37 == (Enemy *)0x0) {
    pEVar37 = (Enemy *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar10;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar10;
    bRam0141cbf8 = 1;
  }
  puVar5 = PTR_DAT_0127cb14;
  UStack_13c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_13c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_13c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_e8._16_4_ = 0.0;
  pvStack_f8 = (void *)0x0;
  uStack_110 = 0;
  UStack_13c.m_Normal.y = 0.0;
  iStack_bc = 0;
  fStack_a8 = 0.0;
  fStack_fc = 0.0;
  uStack_144 = 0;
  pvStack_148 = (void *)0x0;
  uStack_150 = 0;
  UStack_160.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_ac = 0;
  auStack_e8._0_4_ = (void *)0x0;
  uStack_100 = 0;
  UStack_13c.m_Point.x = 0.0;
  uStack_140 = 0;
  uStack_14c = 0;
  UStack_13c.m_Normal.z = UStack_13c.m_Point.y;
  UStack_13c.m_FaceID = (int)UStack_13c.m_Point.z;
  UStack_13c.m_Distance = UStack_13c.m_Normal.x;
  UStack_13c.m_UV.x = UStack_13c.m_Point.y;
  UStack_13c.m_UV.y = UStack_13c.m_Point.z;
  UStack_13c.m_Collider = (UnityEngine_Collider *)UStack_13c.m_Normal.x;
  pvStack_10c = (void *)UStack_13c.m_Point.y;
  fStack_108 = UStack_13c.m_Point.z;
  pUStack_104 = (UnityEngine_Collider *)UStack_13c.m_Normal.x;
  pvStack_f4 = (void *)UStack_13c.m_Point.y;
  fStack_f0 = UStack_13c.m_Point.z;
  pUStack_ec = (UnityEngine_Collider *)UStack_13c.m_Normal.x;
  auStack_e8._4_4_ = UStack_13c.m_Point.y;
  auStack_e8._8_4_ = UStack_13c.m_Point.z;
  auStack_e8._12_4_ = UStack_13c.m_Normal.x;
  auStack_e8._20_4_ = UStack_13c.m_Point.y;
  auStack_e8._24_4_ = UStack_13c.m_Point.z;
  auStack_e8._28_4_ = UStack_13c.m_Normal.x;
  auStack_e8._32_4_ = UStack_13c.m_Point.y;
  auStack_e8._36_4_ = UStack_13c.m_Point.z;
  auStack_e8._40_4_ = UStack_13c.m_Normal.x;
  pvStack_b8 = (void *)UStack_13c.m_Point.y;
  fStack_b4 = UStack_13c.m_Point.z;
  pUStack_b0 = (UnityEngine_Collider *)UStack_13c.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pEStack_90 = (Enemy *)0xffffffff;
    func_0x00e97f1c();
  }
  pGVar35 = (GameWorld *)0xffffffff;
  pEStack_90 = (Enemy *)0xffffffff;
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pDVar40 = (DamageProperty *)auStack_e8;
  if (pGVar11 == (GameApp *)0x0) goto LAB_000dd658;
  pEStack_90 = (Enemy *)0xffffffff;
  pGStack_98 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
  if (pGStack_98 == (GameWorld *)0x0) {
LAB_000dd64e:
    pEStack_90 = (Enemy *)0xffffffff;
    func_0x00e899f0();
LAB_000dd658:
    pEStack_90 = (Enemy *)pGVar35;
    func_0x00e899f0();
LAB_000dd65e:
    pEStack_90 = (Enemy *)unaff_r11;
    func_0x00e899f0();
LAB_000dd666:
    pEStack_90 = (Enemy *)pDVar40;
    func_0x00e899f0();
  }
  else {
    pEStack_90 = (Enemy *)0xffffffff;
    pLVar12 = GameWorld::GetPlayer(pGStack_98,(void *)0x0);
    pEStack_90 = (Enemy *)0xffffffff;
    pLVar13 = (LocalPlayer *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d534,(void *)0x0);
    unaff_r10 = (LocalPlayer *)0x0;
    if ((pLVar13 != (LocalPlayer *)0x0) && (pLVar13->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r10 = pLVar13;
    }
    pGVar35 = (GameWorld *)0xffffffff;
    if (pGStack_9c->switchBossLevelTimer == (Timer *)0x0) goto LAB_000dd64e;
    unaff_r11 = 0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    unaff_r8 = (GameWorld *)0x0;
    UnityEngine.Transform::get_position(&UStack_160,pGStack_9c->switchBossLevelTimer);
    pEStack_90 = (Enemy *)0xffffffff;
    UVar44 = UnityEngine.Quaternion::get_identity
                       (&UStack_17c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    pEStack_90 = (Enemy *)0xffffffff;
    rotation.x = UVar44.w;
    rotation.y = (undefined4)extraout_d2;
    rotation.z = (undefined4)((ulonglong)extraout_d2 >> 0x20);
    rotation.w = (float)extraout_s6;
    UnityEngine.Object::Instantiate
              ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar44._0_12_,rotation,UStack_160.klass);
    pEStack_90 = (Enemy *)0xffffffff;
    pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pGStack_9c,(void *)0x0)
    ;
    pEVar37 = pEStack_164;
    pDVar40 = pDStack_168;
    if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_000dd65e;
    pEStack_90 = (Enemy *)0xffffffff;
    pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
    pGVar35 = (GameWorld *)UStack_160.m_UnityRuntimeReferenceData.instanceID;
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
    pDVar40 = (DamageProperty *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    pUVar15 = UnityEngine.Transform::get_parent(pUVar15,(void *)0x0);
    pGVar35 = pGStack_9c;
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000dd666;
    pEStack_90 = (Enemy *)0xffffffff;
    pUVar14 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar15,(void *)0x0);
    pEStack_90 = (Enemy *)0xffffffff;
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar14,(void *)0x0);
    pEStack_90 = (Enemy *)0xffffffff;
    pEVar37 = (Enemy *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pEStack_90 = (Enemy *)0xffffffff;
    pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)pGVar35,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    unaff_r11 = 0;
    UVar43 = UnityEngine.Transform::get_position(&UStack_17c,pUVar15);
    if (pEVar37 == (Enemy *)0x0) goto LAB_000dd658;
    pEStack_90 = (Enemy *)0xffffffff;
    AudioManager::PlaySoundAt
              ((AudioManager *)pEVar37,*(System_String **)PTR_DAT_0127d52c,UVar43,UStack_17c.klass);
    pEStack_90 = (Enemy *)0xffffffff;
    __this_13 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    pEStack_90 = (Enemy *)0xffffffff;
    DamageProperty::_ctor(__this_13,(void *)0x0);
    pDVar40 = __this_13;
    unaff_r10 = (LocalPlayer *)UStack_17c.m_UnityRuntimeReferenceData.instanceID;
    if (__this_13 == (DamageProperty *)0x0) goto LAB_000dd64e;
    pGVar35 = (GameWorld *)0xffffffff;
    __this_13->damage = (int)pGStack_9c->flagClock;
    __this_13->isLocal = *(bool *)&pGStack_9c->cmiGifts;
    pEStack_90 = (Enemy *)0xffffffff;
    iVar16 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pEVar37 = (Enemy *)(uint)(iVar16 < 0x50);
    __this_13->criticalAttack = iVar16 < 0x50;
    __this_13->wType = pGStack_9c->bossType;
    if (pGStack_9c->switchBossLevelTimer == (Timer *)0x0) goto LAB_000dd658;
    pEStack_90 = (Enemy *)0xffffffff;
    pEVar37 = (Enemy *)0x0;
    auVar45._0_12_ =
         UnityEngine.Transform::get_position
                   ((UnityEngine_Transform *)(auStack_194 + 0xc),pGStack_9c->switchBossLevelTimer);
    unaff_r10 = (LocalPlayer *)PTR_DAT_0127cc1c;
    auVar45._12_4_ = extraout_s3;
    iVar16 = *(int *)PTR_DAT_0127cc1c;
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pGStack_9c->bossArray);
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      pEStack_90 = (Enemy *)0xffffffff;
      auVar45._0_4_ = func_0x00e97f1c();
      auVar45._4_12_ = extraout_var;
      iVar16 = *(int *)unaff_r10;
    }
    unaff_r11 = 0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    pDVar40 = (DamageProperty *)(1 << (*(uint *)(*(int *)(iVar16 + 0x50) + 0xc) & 0x1f));
    pvVar17 = UnityEngine.Physics::OverlapSphere
                        ((void *)0x0,auVar45._0_12_,auVar45._12_4_,auStack_194._12_4_,pvStack_184);
    puVar7 = PTR_DAT_0127d374;
    puVar6 = PTR_DAT_0127d268;
    puVar4 = PTR_DAT_0127cf98;
    puVar3 = PTR_DAT_0127cac4;
    if (pvVar17 == (void *)0x0) goto LAB_000dd65e;
    pGVar36 = (GameWorld *)0x0;
    while( true ) {
      unaff_r11 = 0xffffffff;
      if ((int)*(GameWorld **)((int)pvVar17 + 0xc) <= (int)pGVar36) break;
      if (*(GameWorld **)((int)pvVar17 + 0xc) <= pGVar36) {
        pEStack_90 = (Enemy *)0xffffffff;
        func_0x00e89b48();
        pEStack_90 = (Enemy *)0xffffffff;
        func_0x00e89944();
      }
      pEVar38 = *(Enemy **)((int)pvVar17 + (int)pGVar36 * 4 + 0x10);
      pEStack_90 = (Enemy *)0xffffffff;
      pUVar15 = UnityEngine.Component::get_transform
                          ((UnityEngine_Component *)pGStack_9c,(void *)0x0);
      pGVar35 = pGVar36;
      pEVar37 = pEVar38;
      if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
      pEStack_90 = (Enemy *)0xffffffff;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_194,pUVar15);
      if (pEVar38 == (Enemy *)0x0) goto LAB_000dd64e;
      pEStack_90 = (Enemy *)0xffffffff;
      pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)pEVar38,(void *)0x0);
      __this_11 = pGStack_9c;
      if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
      pEStack_90 = (Enemy *)0xffffffff;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1ac + 0xc),pUVar15);
      pEStack_90 = (Enemy *)0xffffffff;
      pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_11,(void *)0x0)
      ;
      __this_12 = pGStack_9c;
      pGVar35 = __this_11;
      if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
      pEStack_90 = (Enemy *)0xffffffff;
      UVar43 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1ac,pUVar15);
      pEVar37 = (Enemy *)0x0;
      pEStack_90 = (Enemy *)0xffffffff;
      b.y = (undefined4)extraout_d2_00;
      b.x = (float)extraout_s3_00;
      b.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
      UVar43 = UnityEngine.Vector3::op_Subtraction(&pvStack_1b8,UVar43,b,(void *)0x0);
      pGVar35 = pGStack_1b0;
      pDVar40 = pDStack_1b4;
      pEStack_90 = (Enemy *)0xffffffff;
      __this_02.m_Direction.z = (float)pDStack_1b4;
      __this_02.m_Direction.y = (float)pvStack_1b8;
      __this_02.m_Origin.y = (float)auStack_194._0_4_;
      __this_02.m_Origin.x = (float)&iStack_bc;
      __this_02.m_Origin.z = (float)auStack_194._4_4_;
      __this_02.m_Direction.x = (float)auStack_194._8_4_;
      direction.y = (undefined4)b._4_8_;
      direction.x = (float)extraout_s3_01;
      direction.z = (float)((ulonglong)b._4_8_ >> 0x20);
      UnityEngine.Ray::_ctor(__this_02,UVar43,direction,pGStack_1b0);
      pEStack_90 = (Enemy *)0xffffffff;
      pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_12,(void *)0x0)
      ;
      unaff_r8 = __this_12;
      if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
      pEStack_90 = (Enemy *)0xffffffff;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1d0 + 0xc),pUVar15);
      pEStack_90 = (Enemy *)0xffffffff;
      pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)pEVar38,(void *)0x0);
      if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
      pEStack_90 = (Enemy *)0xffffffff;
      UVar43 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1d0,pUVar15);
      pEStack_90 = (Enemy *)0xffffffff;
      b_00.y = (undefined4)extraout_d2_01;
      b_00.x = (float)extraout_s3_02;
      b_00.z = (float)((ulonglong)extraout_d2_01 >> 0x20);
      UVar43 = UnityEngine.Vector3::op_Subtraction
                         (&UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr,UVar43,b_00,(void *)0x0)
      ;
      uStack_140 = uStack_1d4;
      pvStack_148 = UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_144 = uStack_1d8;
      pEStack_90 = (Enemy *)0xffffffff;
      UnityEngine.Vector3::get_sqrMagnitude(UVar43,&pvStack_148);
      fVar41 = fStack_a8;
      uVar10 = uStack_ac;
      pUVar19 = pUStack_b0;
      iVar16 = *(int *)unaff_r10;
      ray_00.m_Origin.y = (float)pvStack_b8;
      ray_00.m_Origin.x = (float)iStack_bc;
      ray_00.m_Origin.z = fStack_b4;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        pEStack_90 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
        iVar16 = *(int *)unaff_r10;
      }
      iVar16 = *(int *)(iVar16 + 0x50);
      unaff_r11 = 0xffffffff;
      fVar42 = SQRT(extraout_r0);
      unaff_r8 = *(GameWorld **)(iVar16 + 0xc);
      pEStack_90 = (Enemy *)0xffffffff;
      uVar69 = 0;
      pUVar66 = (UnityEngine_RaycastHit *)auStack_e8;
      pDVar40 = (DamageProperty *)0x1;
      pGVar35 = (GameWorld *)
                (1 << (*(uint *)(iVar16 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar16 + 4) & 0x1f));
      pEVar37 = (Enemy *)(1 << ((uint)unaff_r8 & 0x1f) | (uint)pGVar35);
      pvVar18 = (void *)(1 << (*(uint *)(iVar16 + 0x40) & 0x1f) | (uint)pEVar37);
      ray_00.m_Direction.y = (float)uVar10;
      ray_00.m_Direction.x = (float)pUVar19;
      ray_00.m_Direction.z = fVar41;
      bVar9 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,pUVar66,fVar42,(int)fVar42,pvVar18);
      if (bVar9) {
        pEStack_90 = (Enemy *)0xffffffff;
        __this_03.m_Normal.z = (float)uVar10;
        __this_03.m_Normal.y = (float)pUVar19;
        __this_03.m_FaceID = (int)fVar41;
        __this_03.m_Distance = (float)pUVar66;
        __this_03.m_UV.x = fVar42;
        __this_03.m_UV.y = (float)pvVar18;
        __this_03.m_Collider = (UnityEngine_Collider *)uVar69;
        __this_03.m_Point.y = 0.0;
        __this_03.m_Point.x = (float)auStack_e8;
        __this_03.m_Normal.x = (float)extraout_r3;
        __this_03.m_Point.z = (float)extraout_r2;
        __this_14 = UnityEngine.RaycastHit::get_collider(__this_03,in_stack_fffffd3c);
        if (__this_14 == (UnityEngine_Collider *)0x0) goto LAB_000dd64e;
        pEStack_90 = (Enemy *)0xffffffff;
        pUVar14 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_14,(void *)0x0);
        if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_000dd64e;
        pEStack_90 = (Enemy *)0xffffffff;
        pGVar35 = (GameWorld *)UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
        iVar16 = *(int *)unaff_r10;
        uVar67 = extraout_r2_00;
        uVar68 = extraout_r3_00;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar16 = *(int *)unaff_r10;
          uVar67 = extraout_r2_01;
          uVar68 = extraout_r3_01;
        }
        if (pGVar35 == *(GameWorld **)(*(int *)(iVar16 + 0x50) + 0xc)) goto LAB_000dcd4a;
        pEStack_90 = (Enemy *)0xffffffff;
        __this_04.m_Normal.z = (float)uVar10;
        __this_04.m_Normal.y = (float)pUVar19;
        __this_04.m_FaceID = (int)fVar41;
        __this_04.m_Distance = (float)pUVar66;
        __this_04.m_UV.x = fVar42;
        __this_04.m_UV.y = (float)pvVar18;
        __this_04.m_Collider = (UnityEngine_Collider *)uVar69;
        __this_04.m_Point.y = 0.0;
        __this_04.m_Point.x = (float)auStack_e8;
        __this_04.m_Normal.x = (float)uVar68;
        __this_04.m_Point.z = (float)uVar67;
        pUVar19 = UnityEngine.RaycastHit::get_collider(__this_04,in_stack_fffffd3c);
        if (pUVar19 == (UnityEngine_Collider *)0x0) goto LAB_000dd64e;
        pEStack_90 = (Enemy *)0xffffffff;
        pUVar14 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar19,(void *)0x0);
        if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_000dd64e;
        pEStack_90 = (Enemy *)0xffffffff;
        pGVar35 = (GameWorld *)UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
        iVar16 = *(int *)unaff_r10;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
          iVar16 = *(int *)unaff_r10;
        }
        if (pGVar35 == *(GameWorld **)(*(int *)(iVar16 + 0x50) + 0x40)) goto LAB_000dcd4a;
      }
      else {
LAB_000dcd4a:
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pEStack_90 = (Enemy *)0xffffffff;
        pEVar37 = (Enemy *)Enemy::GetEnemyByCollider
                                     ((void *)0x0,(UnityEngine_Collider *)pEVar38,(void *)0x0);
        if (pEVar37 == (Enemy *)0x0) goto LAB_000dd64e;
        pEStack_90 = (Enemy *)0xffffffff;
        pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar37,(void *)0x0);
        if (pSVar20 == (System_String *)0x0) goto LAB_000dd64e;
        pEStack_90 = (Enemy *)0xffffffff;
        bVar9 = System.String::StartsWith(pSVar20,*(System_String **)puVar4,(void *)0x0);
        if (bVar9) {
          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
          }
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar11 == (GameApp *)0x0) goto LAB_000dd64e;
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar35 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
          pEStack_90 = (Enemy *)0xffffffff;
          pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar37,(void *)0x0);
          if (pGVar35 == (GameWorld *)0x0) goto LAB_000dd64e;
          pEStack_90 = (Enemy *)0xffffffff;
          pEVar37 = GameWorld::GetEnemyByID(pGVar35,pSVar20,(void *)0x0);
          if (pGStack_9c-><TeamSkills>k__BackingField == (TeamSkill *)0x0) goto LAB_000dd64e;
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97d5c(&uStack_a4,8);
          pEStack_90 = (Enemy *)0xffffffff;
          iVar16 = (*(code *)*puStack_a0)(uStack_a4,pEVar37);
          if (iVar16 == 0) {
            if (pEVar37 == (Enemy *)0x0) goto LAB_000dd64e;
            pEStack_90 = (Enemy *)0xffffffff;
            pUVar15 = Enemy::GetTransform(pEVar37,(void *)0x0);
            if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000dd64e;
            pEStack_90 = (Enemy *)0xffffffff;
            UnityEngine.Transform::get_position(&UStack_1e8,pUVar15);
            pEStack_90 = (Enemy *)0xffffffff;
            UVar43 = UnityEngine.Vector3::get_up(auStack_1f4,(void *)0x0);
            pGVar35 = pGStack_1ec;
            pDVar40 = pDStack_1f0;
            pEStack_90 = (Enemy *)0xffffffff;
            b_01.y = (undefined4)extraout_d2_02;
            b_01.x = (float)extraout_s3_03;
            b_01.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
            UnityEngine.Vector3::op_Addition(&fStack_200,UVar43,b_01,(void *)0x0);
            (__this_13->hitpoint).z = fStack_1f8;
            (__this_13->hitpoint).x = fStack_200;
            (__this_13->hitpoint).y = fStack_1fc;
            pEStack_90 = (Enemy *)0xffffffff;
            Enemy::HitEnemy(pEVar37,__this_13,(void *)0x0);
            if (pGStack_9c-><TeamSkills>k__BackingField == (TeamSkill *)0x0) goto LAB_000dd64e;
            pEStack_90 = (Enemy *)0xffffffff;
            System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                      (pGStack_9c-><TeamSkills>k__BackingField,(PenerateHitInfo *)pEVar37,
                       *(void **)puVar6);
          }
        }
        else {
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar35 = (GameWorld *)
                    UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)pEVar37,(void *)0x0)
          ;
          iVar16 = *(int *)unaff_r10;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0xffffffff;
            func_0x00e97f1c();
            iVar16 = *(int *)unaff_r10;
          }
          if (pGVar35 == *(GameWorld **)(*(int *)(iVar16 + 0x50) + 0x40)) {
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              pEStack_90 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
            }
            pEStack_90 = (Enemy *)0xffffffff;
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 == (GameApp *)0x0) goto LAB_000dd64e;
            pEStack_90 = (Enemy *)0xffffffff;
            pGVar23 = GameApp::GetGameMode(pGVar11,(void *)0x0);
            if (pGVar23 == (GameMode *)0x0) goto LAB_000dd64e;
            pEStack_90 = (Enemy *)0xffffffff;
            iVar16 = GameMode::get_ModePlay(pGVar23,(void *)0x0);
            if ((iVar16 == 9) && (*(bool *)&pGStack_9c->cmiGifts != false)) {
              pEStack_90 = (Enemy *)0xffffffff;
              pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pEVar37,(void *)0x0);
              pEStack_90 = (Enemy *)0xffffffff;
              pGVar35 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar20,(void *)0x0);
              damage = *(short *)&pGStack_9c->flagClock;
              pEVar37 = (Enemy *)(int)damage;
              pEStack_90 = (Enemy *)0xffffffff;
              unaff_r8 = (GameWorld *)func_0x00e919f4(*(undefined4 *)puVar7);
              pEStack_90 = (Enemy *)0xffffffff;
              PlayerHitItemRequest::_ctor
                        ((PlayerHitItemRequest *)unaff_r8,damage,(int)pGVar35,false,4,(void *)0x0);
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                pEStack_90 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_90 = (Enemy *)0xffffffff;
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 == (GameApp *)0x0) goto LAB_000dd64e;
              pEStack_90 = (Enemy *)0xffffffff;
              pNVar30 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
              if (pNVar30 == (NetworkManager *)0x0) goto LAB_000dd64e;
              pEStack_90 = (Enemy *)0xffffffff;
              NetworkManager::SendRequest(pNVar30,unaff_r8,(void *)0x0);
            }
          }
        }
      }
      pGVar36 = (GameWorld *)((int)&pGVar36->klass + 1);
    }
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      pEStack_90 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 == (GameApp *)0x0) goto LAB_000dd658;
    pEStack_90 = (Enemy *)0xffffffff;
    pGVar23 = GameApp::GetGameMode(pGVar11,(void *)0x0);
    if (pGVar23 == (GameMode *)0x0) goto LAB_000dd64e;
    pEStack_90 = (Enemy *)0xffffffff;
    bVar9 = GameMode::IsVSMode(pGVar23,(void *)0x0);
    if ((bVar9) && (*(bool *)&pGStack_9c->cmiGifts != false)) {
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        pEStack_90 = (Enemy *)0xffffffff;
        func_0x00e97f1c();
      }
      pGVar35 = (GameWorld *)0xffffffff;
      pEStack_90 = (Enemy *)0xffffffff;
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 != (GameApp *)0x0) {
        pEStack_90 = (Enemy *)0xffffffff;
        pGVar36 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
        if (pGVar36 == (GameWorld *)0x0) goto LAB_000dd64e;
        pGVar35 = (GameWorld *)0xffffffff;
        pEStack_90 = (Enemy *)0xffffffff;
        pvVar17 = GameWorld::GetRemotePlayers(pGVar36,(void *)0x0);
        if (pvVar17 != (void *)0x0) {
          pEStack_90 = (Enemy *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    (&UStack_21c.m_UnityRuntimeReferenceData.cachedPtr,pvVar17);
          puVar6 = PTR_DAT_0127cc34;
          puVar4 = PTR_DAT_0127cae0;
          puVar3 = PTR_DAT_0127cacc;
          pvStack_f8 = UStack_21c.m_UnityRuntimeReferenceData.cachedPtr;
          pvStack_f4 = pvStack_20c;
          fStack_f0 = fStack_208;
          pUStack_ec = pUStack_204;
LAB_000dd0ce:
          pEStack_90 = (Enemy *)0x2c;
          bVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&pvStack_f8,*(void **)puVar3);
          if (bVar9) {
            pEStack_90 = (Enemy *)0x2d;
            __this_15 = (Player *)
                        System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&pvStack_f8,*(void **)puVar4);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              pEStack_90 = (Enemy *)0x1;
              func_0x00e97f1c();
            }
            pEStack_90 = (Enemy *)0x2;
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 == (GameApp *)0x0) {
              pEStack_90 = (Enemy *)0x3;
              pGVar11 = (GameApp *)func_0x00e899f0();
            }
            pEStack_90 = (Enemy *)0x4;
            pGVar23 = GameApp::GetGameMode(pGVar11,(void *)0x0);
            if (pGVar23 == (GameMode *)0x0) {
              pEStack_90 = (Enemy *)0x5;
              pGVar23 = (GameMode *)func_0x00e899f0();
            }
            pEStack_90 = (Enemy *)0x6;
            bVar9 = GameMode::IsTeamMode(pGVar23,(void *)0x0);
            if (bVar9) goto code_r0x000dd13c;
            goto LAB_000dd172;
          }
          unaff_r8 = (GameWorld *)0x0;
          pEVar37 = (Enemy *)0x1;
          pDVar40 = (DamageProperty *)0xffffffff;
          pEStack_90 = (Enemy *)0xffffffff;
          iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
          if (iVar16 == 0) goto LAB_000dd666;
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
          pEStack_90 = (Enemy *)0xffffffff;
          (*(code *)*puStack_a0)(uStack_a4);
          goto LAB_000dd586;
        }
      }
      goto LAB_000dd658;
    }
LAB_000dd586:
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      pEStack_90 = (Enemy *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar35 = (GameWorld *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 == (GameApp *)0x0) goto LAB_000dd658;
    pEStack_90 = (Enemy *)0xffffffff;
    pGVar23 = GameApp::GetGameMode(pGVar11,(void *)0x0);
    if (pGVar23 == (GameMode *)0x0) goto LAB_000dd64e;
    pEStack_90 = (Enemy *)0xffffffff;
    bVar9 = GameMode::IsMultiPlayer(pGVar23,(void *)0x0);
    if (!bVar9) {
LAB_000dd60e:
      if (((char)pGStack_9c->bossID != '\0') && (*(char *)&pGStack_9c->cmiGifts != '\0')) {
        pEStack_90 = (Enemy *)0xffffffff;
        CreatePoisonZone((TrackingGrenadeScript *)pGStack_9c,(void *)0xffffffff);
      }
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    pEStack_90 = (Enemy *)0xffffffff;
    pRVar21 = GameWorld::GetRemotePlayerByUserID
                        (pGStack_98,(int)pGStack_9c->cmiSpecialGift,(void *)0x0);
    if (pRVar21 == (RemotePlayer *)0x0) goto LAB_000dd60e;
    pEVar37 = (Enemy *)0xffffffff;
    pEStack_90 = (Enemy *)0xffffffff;
    pvVar17 = Player::get_TrackingGrenadeDic((Player *)pRVar21,(void *)0x0);
    if (pvVar17 != (void *)0x0) {
      bVar2 = *(byte *)((int)&pGStack_9c->cmiGifts + 1);
      pEStack_90 = (Enemy *)0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x26);
      pEStack_90 = (Enemy *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4,bVar2);
      goto LAB_000dd60e;
    }
  }
  pEStack_90 = pEVar37;
  func_0x00e899f0();
  pEStack_90 = (Enemy *)0xffffffff;
  __Unwind_SjLj_Resume();
  pEStack_90 = (Enemy *)0xffffffff;
  pEVar37 = (Enemy *)func_0x000d4334(unaff_r8);
  uStack_2e4 = 0xdd689;
  uStack_310 = unaff_d8;
  puStack_2e8 = puVar1;
  if (cRam0141cc00 == '\0') {
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x4a6);
    *(undefined4 *)PTR_DAT_0127d588 = uVar10;
    uVar10 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar10;
    cRam0141cc00 = '\x01';
  }
  uStack_328 = 0;
  pDStack_324 = (DamageProperty *)0x0;
  pLStack_320 = (LocalPlayer *)0x0;
  uStack_31c = 0;
  UStack_354.m_UV.x = 0.0;
  UStack_354.m_UV.y = 0.0;
  UStack_354.m_Collider = (UnityEngine_Collider *)0x0;
  UStack_354.m_Normal.y = 0.0;
  UStack_354.m_Normal.z = 0.0;
  UStack_354.m_FaceID = 0;
  UStack_354.m_Distance = 0.0;
  UStack_354.m_Point.x = 0.0;
  UStack_354.m_Point.y = 0.0;
  UStack_354.m_Point.z = 0.0;
  UStack_354.m_Normal.x = 0.0;
  fStack_314 = 0.0;
  uStack_360 = 0;
  uStack_318 = 0;
  uStack_358 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar49._0_8_ = extraout_var_01._0_8_ << 0x20;
  auVar49._12_4_ = extraout_var_01._8_4_;
  auVar49._8_4_ = *(int *)&pEVar37->beWokeUp;
  uVar62 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar49._8_8_,2,0x20);
  if ((float)uVar62 <= 0.2) {
    return;
  }
  fVar41 = 0.0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(int *)&pEVar37->beWokeUp = extraout_r0_02;
  pTVar32 = (Timer *)(pEVar37->spawnCenter).x;
  pUVar39 = (UnityEngine_Component *)0x0;
  if (pTVar32 != (Timer *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_36c,pTVar32);
    UVar43 = UnityEngine.Vector3::get_up(auStack_378,(void *)0x0);
    b_04.y = (undefined4)extraout_d2_07;
    b_04.x = (float)extraout_s3_07;
    b_04.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
    auVar50._0_12_ =
         UnityEngine.Vector3::op_Addition
                   (&UStack_390.m_UnityRuntimeReferenceData.cachedPtr,UVar43,b_04,(void *)0x0);
    puVar5 = PTR_DAT_0127cc1c;
    auVar50._12_4_ = extraout_s3_08;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      auVar50._0_4_ = func_0x00e97f1c();
      auVar50._4_12_ = extraout_var_02;
    }
    pvVar17 = UnityEngine.Physics::OverlapSphere
                        ((void *)0x0,auVar50._0_12_,auVar50._12_4_,
                         (int)UStack_390.m_UnityRuntimeReferenceData.cachedPtr,pvStack_380);
    puVar6 = PTR_DAT_0127d588;
    puVar4 = PTR_DAT_0127cf98;
    puVar3 = PTR_DAT_0127cb14;
    pUVar39 = pUStack_370;
    pDVar40 = pDStack_374;
    if (pvVar17 != (void *)0x0) {
      fVar42 = 9999999.0;
      pEVar38 = (Enemy *)0x0;
      do {
        if ((int)*(Enemy **)((int)pvVar17 + 0xc) <= (int)pEVar38) {
          return;
        }
        if (*(Enemy **)((int)pvVar17 + 0xc) <= pEVar38) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_17 = *(UnityEngine_Component **)((int)pvVar17 + (int)pEVar38 * 4 + 0x10);
        pEVar37 = pEVar38;
        if (__this_17 == (UnityEngine_Component *)0x0) break;
        pUVar15 = UnityEngine.Component::get_transform(__this_17,(void *)0x0);
        if (pUVar15 == (UnityEngine_Transform *)0x0) break;
        UnityEngine.Transform::get_position(&UStack_390,pUVar15);
        UVar43 = UnityEngine.Vector3::get_up(auStack_39c,(void *)0x0);
        b_05.y = (undefined4)extraout_d2_08;
        b_05.x = (float)extraout_s3_09;
        b_05.z = (float)((ulonglong)extraout_d2_08 >> 0x20);
        UVar43 = UnityEngine.Vector3::op_Addition(apLStack_3a8,UVar43,b_05,(void *)0x0);
        unaff_r10 = apLStack_3a8[0];
        b_06.y = (undefined4)b_05._4_8_;
        b_06.x = (float)extraout_s3_10;
        b_06.z = (float)((ulonglong)b_05._4_8_ >> 0x20);
        auVar51._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_3b4,UVar43,b_06,(void *)0x0);
        __this_05.m_Direction.z = (float)uStack_3b0;
        __this_05.m_Direction.y = (float)uStack_3b4;
        __this_05.m_Origin.y = (float)UStack_390.m_UnityRuntimeReferenceData.cachedPtr;
        __this_05.m_Origin.x = (float)&uStack_328;
        __this_05.m_Direction.x = (float)uStack_37c;
        __this_05.m_Origin.z = (float)pvStack_380;
        direction_01.y = (undefined4)b_06._4_8_;
        direction_01.x = (float)extraout_s3_11;
        direction_01.z = (float)((ulonglong)b_06._4_8_ >> 0x20);
        auVar51._12_4_ = extraout_s3_11;
        UnityEngine.Ray::_ctor(__this_05,auVar51._0_12_,direction_01,pvStack_3ac);
        b_07.x = auVar51._12_4_;
        b_07.y = (undefined4)direction_01._4_8_;
        b_07.z = (float)((ulonglong)direction_01._4_8_ >> 0x20);
        UVar43 = UnityEngine.Vector3::op_Subtraction(&uStack_3c0,auVar51._0_12_,b_07,(void *)0x0);
        uStack_358 = uStack_3b8;
        uStack_360 = uStack_3c0;
        UnityEngine.Vector3::get_sqrMagnitude(UVar43,&uStack_360);
        fVar41 = fStack_314;
        unaff_r11 = uStack_318;
        uVar10 = uStack_31c;
        pLVar12 = pLStack_320;
        pDVar40 = pDStack_324;
        iVar16 = *(int *)puVar5;
        ray_01.m_Origin.y = (float)pDStack_324;
        ray_01.m_Origin.x = (float)uStack_328;
        ray_01.m_Origin.z = (float)pLStack_320;
        if ((*(byte *)(iVar16 + 0xad) & 1) != 0) {
          if (*(int *)(iVar16 + 0x60) == 0) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar5;
          }
          unaff_r10 = pLVar12;
        }
        fVar63 = SQRT(distance);
        pEVar37 = *(Enemy **)(*(int *)(iVar16 + 0x50) + 4);
        pUVar39 = (UnityEngine_Component *)(1 << ((uint)pEVar37 & 0x1f));
        ray_01.m_Direction.y = (float)unaff_r11;
        ray_01.m_Direction.x = (float)uVar10;
        ray_01.m_Direction.z = fVar41;
        bVar9 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray_01,&UStack_354,distance,(int)fVar63,
                           (void *)(1 << (*(uint *)(*(int *)(iVar16 + 0x50) + 0x10) & 0x1f) |
                                   (uint)pUVar39));
        if (!bVar9) {
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pUVar39 = __this_17;
          if ((pGVar11 == (GameApp *)0x0) ||
             (pGVar23 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar23 == (GameMode *)0x0))
          break;
          bVar9 = GameMode::IsVSMode(pGVar23,(void *)0x0);
          if (bVar9) {
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 == (GameApp *)0x0) ||
               (pEVar37 = (Enemy *)GameApp::GetGameWorld(pGVar11,(void *)0x0),
               pEVar37 == (Enemy *)0x0)) break;
            unaff_r10 = GameWorld::GetPlayer((GameWorld *)pEVar37,(void *)0x0);
            pUVar14 = UnityEngine.Component::get_gameObject(__this_17,(void *)0x0);
            if (pUVar14 == (UnityEngine_GameObject *)0x0) break;
            pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
            iVar16 = System.Int32::Parse((void *)0x0,pSVar20,(void *)0x0);
            pEVar37 = (Enemy *)GameWorld::GetRemotePlayerByUserID
                                         ((GameWorld *)pEVar37,iVar16,(void *)0x0);
            if (pEVar37 != (Enemy *)0x0) {
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 == (GameApp *)0x0) ||
                 (pGVar23 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar23 == (GameMode *)0x0))
              break;
              bVar9 = GameMode::IsTeamMode(pGVar23,(void *)0x0);
              if (bVar9) {
                bVar9 = Player::IsSameTeam((Player *)pEVar37,(Player *)unaff_r10,(void *)0x0);
                if ((fVar63 < fVar42) && (!bVar9)) goto LAB_000ddb46;
              }
              else if (fVar63 < fVar42) {
LAB_000ddb46:
                pUVar39 = (UnityEngine_Component *)func_0x00e919f4(*(undefined4 *)puVar6);
                System.Object::_ctor(pUVar39,(void *)0x0);
                if (pUVar39 != (UnityEngine_Component *)0x0) {
                  (pUVar39->m_UnityRuntimeReferenceData).cachedPtr = pEVar37;
                  goto LAB_000ddb5a;
                }
                break;
              }
            }
          }
          else {
            pUVar14 = UnityEngine.Component::get_gameObject(__this_17,(void *)0x0);
            if ((pUVar14 == (UnityEngine_GameObject *)0x0) ||
               (pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0),
               pSVar20 == (System_String *)0x0)) break;
            bVar9 = System.String::StartsWith(pSVar20,*(System_String **)puVar4,(void *)0x0);
            if (bVar9) {
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 == (GameApp *)0x0) break;
              pGVar35 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
              pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_17,(void *)0x0);
              pEVar37 = (Enemy *)0x0;
              if (pGVar35 == (GameWorld *)0x0) break;
              pEVar37 = GameWorld::GetEnemyByID(pGVar35,pSVar20,(void *)0x0);
              if (fVar63 < fVar42) {
                pUVar39 = (UnityEngine_Component *)func_0x00e919f4(*(undefined4 *)puVar6);
                System.Object::_ctor(pUVar39,(void *)0x0);
                if (pUVar39 == (UnityEngine_Component *)0x0) break;
                (pUVar39->m_UnityRuntimeReferenceData).instanceID = (int)pEVar37;
LAB_000ddb5a:
                fVar42 = fVar63;
              }
            }
          }
        }
        pEVar38 = (Enemy *)((int)&pEVar38->klass + 1);
      } while( true );
    }
  }
  uVar62 = func_0x00e899f0();
  iVar16 = (int)uVar62;
  uStack_414 = 0xddb7b;
  uStack_438 = 0;
  uStack_430 = 0;
  uVar10 = extraout_r2_03;
  fStack_42c = fVar41;
  pLStack_428 = unaff_r10;
  pEStack_424 = pEVar37;
  pUStack_420 = pUVar39;
  pDStack_41c = pDVar40;
  ppuStack_418 = &puStack_2e8;
  UStack_21c.m_UnityRuntimeReferenceData.instanceID = (int)pDVar40;
  if (*(void **)(iVar16 + 0x20) != (void *)0x0) {
    UVar43 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)auStack_444,*(void **)(iVar16 + 0x20));
    iStack_4ac = 0xef020d11;
    pvStack_4a8 = (void *)auStack_444._0_4_;
    pvStack_4a4 = (void *)auStack_444._4_4_;
    iStack_4a0 = auStack_444._8_4_;
    uStack_49c = 0;
    b_08.y = (undefined4)extraout_d2_09;
    b_08.x = (float)extraout_s3_12;
    b_08.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
    auVar52._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_450,UVar43,b_08,(void *)0x0);
    auVar52._12_4_ = extraout_s3_13;
    uStack_430 = uStack_448;
    uStack_438 = uStack_450;
    uVar8 = uStack_438;
    auVar53._4_12_ = auVar52._4_12_;
    uStack_438._0_4_ = (void *)uStack_450;
    auVar53._0_4_ = (void *)uStack_438;
    auVar54._0_8_ = auVar53._0_8_;
    auVar54._8_4_ = uStack_448;
    auVar54._12_4_ = extraout_s3_13;
    uVar65 = FloatVectorMult(auVar54._0_8_,auVar54._0_8_,2,0x20);
    auVar55._8_8_ = auVar54._8_8_;
    uVar64 = FloatVectorMult(auVar55._8_8_,auVar55._8_8_,2,0x20);
    auVar55._0_8_ = FloatVectorAdd(uVar65,uVar64,2);
    if ((float)auVar55._0_8_ < 1.0) {
      return;
    }
    uStack_438 = uVar8;
    UnityEngine.Vector3::get_normalized
              (auVar55._0_12_,&UStack_468.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar15 = *(UnityEngine_Transform **)(iVar16 + 0x20);
    uVar10 = 0;
    if (pUVar15 != (UnityEngine_Transform *)0x0) {
      auVar56._0_12_ = UnityEngine.Transform::get_position(&UStack_468,pUVar15);
      auVar56._12_4_ = x_00;
      uStack_470 = 0;
      uStack_474 = 0;
      uStack_46c = 0;
      iStack_4ac = 0;
      UnityEngine.Vector3::_ctor
                (auVar56._0_12_,x_00,(float)extraout_d2_10,
                 (float)((ulonglong)extraout_d2_10 >> 0x20),&uStack_474);
      auVar57._4_12_ = auVar56._4_12_;
      auVar57._0_4_ = *(undefined4 *)(iVar16 + 0x4c);
      pvStack_4a4 = (void *)0x0;
      iStack_4ac = uStack_46c;
      auVar58._0_8_ = auVar57._0_8_;
      auVar58._8_8_ = auVar56._8_8_;
      pvStack_4a8 = (void *)auVar57._0_4_;
      UnityEngine.Vector3::op_Multiply(auStack_480,auVar58._0_12_,auVar56._12_4_,(void *)0x0);
      auVar59._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar59._4_12_ = extraout_var_03;
      iStack_4ac = uStack_478;
      pvStack_4a4 = (void *)0x0;
      UVar43 = UnityEngine.Vector3::op_Multiply
                         (&uStack_48c,auVar59._0_12_,extraout_var_03._8_4_,(void *)0x0);
      iStack_4ac = UStack_468.m_UnityRuntimeReferenceData.instanceID;
      pvStack_4a8 = (void *)uStack_48c;
      pvStack_4a4 = (void *)uStack_488;
      iStack_4a0 = uStack_484;
      uStack_49c = 0;
      b_09.y = (undefined4)extraout_d2_11;
      b_09.x = (float)extraout_s3_14;
      b_09.z = (float)((ulonglong)extraout_d2_11 >> 0x20);
      UVar43 = UnityEngine.Vector3::op_Addition(apvStack_498,UVar43,b_09,(void *)0x0);
      iStack_4ac = 0;
      UnityEngine.Transform::set_position(pUVar15,UVar43,apvStack_498[0]);
      return;
    }
  }
  iVar24 = func_0x00e899f0();
  uStack_4b0 = 0xddc9d;
  uStack_4bc = 0xef020d11;
  uStack_4c0 = 0;
  uStack_4c8 = uVar10;
  uStack_4c4 = unaff_r11;
  pppuStack_4b4 = &ppuStack_418;
  if (cRam0141cbfc == '\x01') {
    pSVar20 = *(System_String **)PTR_DAT_0127d3f8;
  }
  else {
    iStack_4cc = iVar16;
    uStack_4b8 = (int)((ulonglong)uVar62 >> 0x20);
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uVar10 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar10;
    uVar10 = func_0x00e8e864(0x800001d0);
    *(undefined4 *)PTR_DAT_0127d240 = uVar10;
    pSVar20 = (System_String *)func_0x00e8f1d0(0x46c);
    uVar62 = CONCAT44(uStack_4b8,iStack_4cc);
    *(System_String **)PTR_DAT_0127d3f8 = pSVar20;
    cRam0141cbfc = '\x01';
  }
  uStack_4b8 = (undefined4)((ulonglong)uVar62 >> 0x20);
  iStack_4cc = (int)uVar62;
  uStack_50c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_508 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_504 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4e4 = 0;
  uStack_500 = 0;
  auStack_51c._12_4_ = (void *)0x0;
  fStack_4d0 = 0.0;
  uStack_4d4 = 0;
  uStack_4fc = uStack_50c;
  fStack_4f8 = fStack_508;
  uStack_4f4 = uStack_504;
  uStack_4f0 = uStack_50c;
  fStack_4ec = fStack_508;
  uStack_4e8 = uStack_504;
  uStack_4e0 = uStack_50c;
  fStack_4dc = fStack_508;
  uStack_4d8 = uStack_504;
  pUVar25 = UnityEngine.Resources::Load((void *)0x0,pSVar20,(void *)0x0);
  pUVar26 = (UnityEngine_Object *)0x0;
  if ((pUVar25 != (UnityEngine_Object *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar26 = pUVar25;
  }
  pUVar26 = UnityEngine.Object::Instantiate((void *)0x0,pUVar26,(void *)0x0);
  pUVar14 = (UnityEngine_GameObject *)0x0;
  if ((pUVar26 != (UnityEngine_Object *)0x0) && (pUVar26->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar14 = (UnityEngine_GameObject *)pUVar26;
  }
  if (*(void **)(iVar24 + 0x20) == (void *)0x0) goto LAB_000de17a;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)auStack_51c,*(void **)(iVar24 + 0x20));
  UVar43 = UnityEngine.Vector3::get_up(auStack_528,(void *)0x0);
  UVar43 = UnityEngine.Vector3::op_Multiply(auStack_534,UVar43,d,(void *)0x0);
  b_10.y = (undefined4)extraout_d2_12;
  b_10.x = (float)extraout_s3_15;
  b_10.z = (float)((ulonglong)extraout_d2_12 >> 0x20);
  UnityEngine.Vector3::op_Addition(&uStack_540,UVar43,b_10,(void *)0x0);
  auVar60._0_12_ = UnityEngine.Vector3::get_down(&uStack_54c,(void *)0x0);
  __this_06.m_Direction.z = (float)uStack_548;
  __this_06.m_Direction.y = (float)uStack_54c;
  __this_06.m_Origin.y = (float)uStack_540;
  __this_06.m_Origin.x = (float)&uStack_4e4;
  __this_06.m_Origin.z = (float)(undefined4)uStack_53c;
  __this_06.m_Direction.x = (float)uStack_53c._4_4_;
  direction_02.y = (undefined4)extraout_d2_13;
  direction_02.x = (float)extraout_s3_16;
  direction_02.z = (float)((ulonglong)extraout_d2_13 >> 0x20);
  auVar60._12_4_ = extraout_s3_16;
  UnityEngine.Ray::_ctor(__this_06,auVar60._0_12_,direction_02,pvStack_544);
  fVar42 = fStack_4d0;
  uVar69 = uStack_4d4;
  uVar10 = uStack_4d8;
  fVar41 = fStack_4dc;
  puVar5 = PTR_DAT_0127cc1c;
  fVar63 = auVar60._0_4_;
  ray_02.m_Origin.y = (float)uStack_4e0;
  ray_02.m_Origin.x = (float)uStack_4e4;
  iVar16 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    fVar63 = (float)func_0x00e97f1c();
    iVar16 = *(int *)puVar5;
  }
  pUVar66 = (UnityEngine_RaycastHit *)(auStack_51c + 0xc);
  pvVar17 = (void *)(1 << (*(uint *)(*(int *)(iVar16 + 0x50) + 4) & 0x1f) |
                    1 << (*(uint *)(*(int *)(iVar16 + 0x50) + 8) & 0x1f));
  uVar67 = 0x41200000;
  uVar68 = 0;
  ray_02.m_Direction.y = (float)uVar69;
  ray_02.m_Direction.x = (float)uVar10;
  ray_02.m_Direction.z = fVar42;
  ray_02.m_Origin.z = fVar41;
  bVar9 = UnityEngine.Physics::Raycast((void *)0x0,ray_02,pUVar66,fVar63,0x41200000,pvVar17);
  if (bVar9) {
    __this_07.m_Normal.z = (float)uVar69;
    __this_07.m_Normal.y = (float)uVar10;
    __this_07.m_FaceID = (int)fVar42;
    __this_07.m_Distance = (float)pUVar66;
    __this_07.m_UV.x = (float)uVar67;
    __this_07.m_UV.y = (float)pvVar17;
    __this_07.m_Collider = (UnityEngine_Collider *)uVar68;
    __this_07.m_Point.y = 0.0;
    __this_07.m_Point.x = (float)(auStack_51c + 0xc);
    __this_07.m_Normal.x = (float)extraout_r3_03;
    __this_07.m_Point.z = (float)extraout_r2_04;
    pUVar19 = UnityEngine.RaycastHit::get_collider(__this_07,in_stack_fffffa34);
    if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
       (pUVar27 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar19,(void *)0x0),
       pUVar27 == (UnityEngine_GameObject *)0x0)) goto LAB_000de17a;
    iVar16 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
    iVar28 = *(int *)puVar5;
    uVar33 = extraout_r2_05;
    uVar34 = extraout_r3_04;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = *(int *)puVar5;
      uVar33 = extraout_r2_06;
      uVar34 = extraout_r3_05;
    }
    if (iVar16 != *(int *)(*(int *)(iVar28 + 0x50) + 8)) {
      __this_08.m_Normal.z = (float)uVar69;
      __this_08.m_Normal.y = (float)uVar10;
      __this_08.m_FaceID = (int)fVar42;
      __this_08.m_Distance = (float)pUVar66;
      __this_08.m_UV.x = (float)uVar67;
      __this_08.m_UV.y = (float)pvVar17;
      __this_08.m_Collider = (UnityEngine_Collider *)uVar68;
      __this_08.m_Point.y = 0.0;
      __this_08.m_Point.x = (float)(auStack_51c + 0xc);
      __this_08.m_Normal.x = (float)uVar34;
      __this_08.m_Point.z = (float)uVar33;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_08,in_stack_fffffa34);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar27 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar27 == (UnityEngine_GameObject *)0x0)) goto LAB_000de17a;
      iVar16 = UnityEngine.GameObject::get_layer(pUVar27,(void *)0x0);
      iVar28 = *(int *)puVar5;
      if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar28 = *(int *)puVar5;
      }
      if (iVar16 != *(int *)(*(int *)(iVar28 + 0x50) + 4)) goto LAB_000de02a;
    }
    if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_000de17a;
    pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
    __this_09.m_Normal.z = (float)uVar69;
    __this_09.m_Normal.y = (float)uVar10;
    __this_09.m_FaceID = (int)fVar42;
    __this_09.m_Distance = (float)pUVar66;
    __this_09.m_UV.x = (float)uVar67;
    __this_09.m_UV.y = (float)pvVar17;
    __this_09.m_Collider = (UnityEngine_Collider *)uVar68;
    __this_09.m_Point.y = (float)(auStack_51c + 0xc);
    __this_09.m_Point.x = (float)auStack_558;
    __this_09.m_Point.z = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
    __this_09.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_09,in_stack_fffffa34);
    UVar43 = UnityEngine.Vector3::get_up(auStack_564,(void *)0x0);
    UVar43 = UnityEngine.Vector3::op_Multiply(&uStack_570,UVar43,d_00,(void *)0x0);
    uVar10 = 0;
    b_11.y = (undefined4)extraout_d2_14;
    b_11.x = (float)extraout_s3_17;
    b_11.z = (float)((ulonglong)extraout_d2_14 >> 0x20);
    UVar43 = UnityEngine.Vector3::op_Addition(apvStack_57c,UVar43,b_11,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
    uVar69 = 0;
    UnityEngine.Transform::set_position(pUVar15,UVar43,apvStack_57c[0]);
    pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
    UnityEngine.Vector3::get_up(auStack_588,(void *)0x0);
    __this_10.m_Normal.z = (float)uStack_570;
    __this_10.m_Normal.y = (float)uVar69;
    __this_10.m_FaceID = uStack_56c;
    __this_10.m_Distance = (float)uStack_568;
    __this_10.m_UV.x = (float)uVar10;
    __this_10.m_UV.y = (float)pvVar17;
    __this_10.m_Collider = (UnityEngine_Collider *)uVar68;
    __this_10.m_Point.y = (float)(auStack_51c + 0xc);
    __this_10.m_Point.x = (float)auStack_594;
    __this_10.m_Point.z = (float)(int)((ulonglong)extraout_r3_07 << 0x20);
    __this_10.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_07 << 0x20) >> 0x20);
    UVar43 = UnityEngine.RaycastHit::get_normal(__this_10,in_stack_fffffa34);
    toDirection.y = (undefined4)extraout_d2_15;
    toDirection.x = (float)extraout_s3_18;
    toDirection.z = (float)((ulonglong)extraout_d2_15 >> 0x20);
    UVar44 = UnityEngine.Quaternion::FromToRotation(apvStack_5a4,UVar43,toDirection,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000de17a;
    UnityEngine.Transform::set_rotation(pUVar15,UVar44,apvStack_5a4[0]);
  }
LAB_000de02a:
  if ((pUVar14 != (UnityEngine_GameObject *)0x0) &&
     (pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0),
     pUVar15 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_5bc + 0xc),pUVar15);
    pUVar15 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
    if (pUVar15 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_up((UnityEngine_Transform *)auStack_5bc,pUVar15);
      pTVar32 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      fVar41 = extraout_s0;
      Timer::_ctor(pTVar32,(void *)0x0);
      if (pTVar32 != (Timer *)0x0) {
        Timer::SetTimer(pTVar32,fVar41,true,(void *)0x0);
        pUVar29 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                            (pUVar14,*(void **)PTR_DAT_0127d240);
        if (pUVar29 != (UILabel *)0x0) {
          pUVar29->mMat = *(UnityEngine_Material **)(iVar24 + 0x2c);
          pUVar29->mTex = *(UnityEngine_Texture **)(iVar24 + 0x30);
          puVar5 = PTR_DAT_0127cb14;
          (pUVar29->mColor).r = (float)pTVar32;
          *(undefined1 *)&(pUVar29->mColor).g = *(undefined1 *)(iVar24 + 0x54);
          iVar16 = *(int *)puVar5;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pGVar23 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar23 != (GameMode *)0x0)) {
            bVar9 = GameMode::IsMultiPlayer(pGVar23,(void *)0x0);
            if (bVar9) {
              __this_18 = (PlayerFireRocketRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
              auVar61._4_12_ = extraout_var_04;
              auVar61._0_4_ = extraout_s0_00;
              dir.x = extraout_var_04._8_4_;
              dir.y = (float)extraout_s4;
              dir.z = extraout_s5;
              PlayerFireRocketRequest::_ctor
                        (__this_18,0x1a,auVar61._0_12_,dir,(void *)auStack_5bc._12_4_);
              iVar16 = *(int *)puVar5;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 == (GameApp *)0x0) ||
                 (pNVar30 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                 pNVar30 == (NetworkManager *)0x0)) goto LAB_000de17a;
              NetworkManager::SendRequest(pNVar30,__this_18,(void *)0x0);
            }
            return;
          }
        }
      }
    }
  }
LAB_000de17a:
  uVar62 = func_0x00e899f0();
  *(int *)((int)uVar62 + 0x24) = (int)((ulonglong)uVar62 >> 0x20);
  return;
code_r0x000dd13c:
  pPVar31 = __this_15;
  if (__this_15 == (Player *)0x0) {
    pEStack_90 = (Enemy *)0x7;
    func_0x00e899f0();
    pPVar31 = extraout_r1_01;
  }
  pEStack_90 = (Enemy *)0x8;
  iVar16 = Player::GetUserID(pPVar31,(void *)0x0);
  pEStack_90 = (Enemy *)0x9;
  pRVar21 = GameWorld::GetRemotePlayerByUserID(pGStack_98,iVar16,(void *)0x0);
  if (pRVar21 != (RemotePlayer *)0x0) {
    pEStack_90 = (Enemy *)0xa;
    bVar9 = Player::IsSameTeam((Player *)pRVar21,(Player *)pLVar12,(void *)0x0);
    if (!bVar9) {
LAB_000dd172:
      pPVar31 = __this_15;
      if (__this_15 == (Player *)0x0) {
        pEStack_90 = (Enemy *)0xb;
        func_0x00e899f0();
        pPVar31 = extraout_r1;
      }
      pEStack_90 = (Enemy *)0xc;
      pUVar15 = Player::GetTransform(pPVar31,(void *)0x0);
      if (pUVar15 == (UnityEngine_Transform *)0x0) {
        pEStack_90 = (Enemy *)0xd;
        func_0x00e899f0();
        pUVar15 = extraout_r1_00;
      }
      pEStack_90 = (Enemy *)0xe;
      auVar46._0_12_ = UnityEngine.Transform::get_position(&UStack_21c,pUVar15);
      auVar46._12_4_ = x;
      uStack_224 = 0;
      uStack_228 = 0;
      uStack_220 = 0;
      pEStack_90 = (Enemy *)0xf;
      UnityEngine.Vector3::_ctor
                (auVar46._0_12_,x,(float)extraout_d2_03,(float)((ulonglong)extraout_d2_03 >> 0x20),
                 &uStack_228);
      pEStack_90 = (Enemy *)0x10;
      UVar43.x = auVar46._12_4_;
      UVar43.y = (undefined4)extraout_d2_04;
      UVar43.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
      UnityEngine.Vector3::op_Addition
                (&UStack_240.m_UnityRuntimeReferenceData.cachedPtr,auVar46._0_12_,UVar43,(void *)0x0
                );
      pTVar32 = pGStack_9c->switchBossLevelTimer;
      if (pTVar32 == (Timer *)0x0) {
        pEStack_90 = (Enemy *)0x11;
        func_0x00e899f0();
        pTVar32 = extraout_r1_02;
      }
      pEStack_90 = (Enemy *)0x12;
      UVar43 = UnityEngine.Transform::get_position(&UStack_240,pTVar32);
      pEStack_90 = (Enemy *)0x13;
      b_02.y = (undefined4)extraout_d2_05;
      b_02.x = (float)extraout_s3_04;
      b_02.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
      UVar43 = UnityEngine.Vector3::op_Subtraction(&pvStack_24c,UVar43,b_02,(void *)0x0);
      uStack_14c = uStack_244;
      UStack_160.m_UnityRuntimeReferenceData.cachedPtr = pvStack_24c;
      uStack_150 = uStack_248;
      pEStack_90 = (Enemy *)0x14;
      UnityEngine.Vector3::get_sqrMagnitude
                (UVar43,&UStack_160.m_UnityRuntimeReferenceData.cachedPtr);
      auVar47._4_4_ = extraout_r0_00;
      auVar47._0_4_ = extraout_r0_00;
      auVar47._12_4_ = extraout_var_00._8_4_;
      auVar47._8_4_ = pGStack_9c->bossArray;
      uVar62 = FloatVectorMult(auVar47._8_8_,auVar47._8_8_,2,0x20);
      if (extraout_r0_00 < (float)uVar62) {
        pTVar32 = pGStack_9c->switchBossLevelTimer;
        if (pTVar32 == (Timer *)0x0) {
          pEStack_90 = (Enemy *)0x15;
          func_0x00e899f0();
          pTVar32 = extraout_r1_03;
        }
        pEStack_90 = (Enemy *)0x16;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_264 + 0xc),pTVar32);
        pTVar32 = pGStack_9c->switchBossLevelTimer;
        if (pTVar32 == (Timer *)0x0) {
          pEStack_90 = (Enemy *)0x17;
          func_0x00e899f0();
          pTVar32 = extraout_r1_04;
        }
        pEStack_90 = (Enemy *)0x18;
        UVar43 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_264,pTVar32);
        pEStack_90 = (Enemy *)0x19;
        b_03.y = (undefined4)extraout_d2_06;
        b_03.x = (float)extraout_s3_05;
        b_03.z = (float)((ulonglong)extraout_d2_06 >> 0x20);
        auVar48._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_270,UVar43,b_03,(void *)0x0);
        pEStack_90 = (Enemy *)0x1a;
        __this_00.m_Direction.z = (float)uStack_26c;
        __this_00.m_Direction.y = (float)uStack_270;
        __this_00.m_Origin.y = (float)auStack_264._12_4_;
        __this_00.m_Origin.x = (float)&uStack_110;
        __this_00.m_Origin.z = (float)(undefined4)uStack_254;
        __this_00.m_Direction.x = (float)uStack_254._4_4_;
        direction_00.y = (undefined4)b_03._4_8_;
        direction_00.x = (float)extraout_s3_06;
        direction_00.z = (float)((ulonglong)b_03._4_8_ >> 0x20);
        auVar48._12_4_ = extraout_s3_06;
        UnityEngine.Ray::_ctor(__this_00,auVar48._0_12_,direction_00,pvStack_268);
        fVar42 = fStack_fc;
        uVar69 = uStack_100;
        pUVar19 = pUStack_104;
        fVar41 = fStack_108;
        pvVar17 = pvStack_10c;
        uVar10 = uStack_110;
        fVar63 = auVar48._0_4_;
        pvVar18 = pGStack_9c->bossArray;
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar18);
        iVar16 = *(int *)unaff_r10;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          pEStack_90 = (Enemy *)0x1b;
          fVar63 = (float)func_0x00e97f1c();
          iVar16 = *(int *)unaff_r10;
        }
        iVar16 = *(int *)(iVar16 + 0x50);
        pEStack_90 = (Enemy *)0x1c;
        uVar67 = 0;
        pUVar66 = &UStack_13c;
        method_00 = (void *)(1 << (*(uint *)(iVar16 + 0x24) & 0x1f) |
                            1 << (*(uint *)(iVar16 + 0x10) & 0x1f) |
                            1 << (*(uint *)(iVar16 + 4) & 0x1f) |
                            1 << (*(uint *)(iVar16 + 8) & 0x1f));
        ray.m_Direction.y = (float)uVar69;
        ray.m_Direction.x = (float)pUVar19;
        ray.m_Direction.z = fVar42;
        ray.m_Origin.y = (float)pvVar17;
        ray.m_Origin.x = (float)uVar10;
        ray.m_Origin.z = fVar41;
        bVar9 = UnityEngine.Physics::Raycast((void *)0x0,ray,pUVar66,fVar63,(int)pvVar18,method_00);
        if (bVar9) {
          pEStack_90 = (Enemy *)0x1d;
          __this_01.m_Normal.z = (float)uVar69;
          __this_01.m_Normal.y = (float)pUVar19;
          __this_01.m_FaceID = (int)fVar42;
          __this_01.m_Distance = (float)pUVar66;
          __this_01.m_UV.x = (float)pvVar18;
          __this_01.m_UV.y = (float)method_00;
          __this_01.m_Collider = (UnityEngine_Collider *)uVar67;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)&UStack_13c;
          __this_01.m_Normal.x = (float)extraout_r3_02;
          __this_01.m_Point.z = (float)extraout_r2_02;
          pUVar39 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffd3c);
          if (pUVar39 == (UnityEngine_Component *)0x0) {
            pEStack_90 = (Enemy *)0x1e;
            pUVar39 = (UnityEngine_Component *)func_0x00e899f0();
          }
          pEStack_90 = (Enemy *)0x1f;
          pUVar14 = UnityEngine.Component::get_gameObject(pUVar39,(void *)0x0);
          if (pUVar14 == (UnityEngine_GameObject *)0x0) {
            pEStack_90 = (Enemy *)0x20;
            pUVar14 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          pEStack_90 = (Enemy *)0x21;
          iVar16 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
          iVar24 = *(int *)unaff_r10;
          if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
            pEStack_90 = (Enemy *)0x22;
            func_0x00e97f1c();
            iVar24 = *(int *)unaff_r10;
          }
          if (iVar16 == *(int *)(*(int *)(iVar24 + 0x50) + 0x24)) {
            pVVar22 = pGStack_9c->flagClock;
            pEStack_90 = (Enemy *)0x23;
            iVar16 = Player::GetUserID(__this_15,(void *)0x0);
            pEStack_90 = (Enemy *)0x24;
            __this_16 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar6);
            pEStack_90 = (Enemy *)0x25;
            PlayerHitPlayerRequest::_ctor(__this_16,(short)pVVar22,iVar16,false,4,(void *)0x0);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              pEStack_90 = (Enemy *)0x26;
              func_0x00e97f1c();
            }
            pEStack_90 = (Enemy *)0x27;
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 == (GameApp *)0x0) {
              pEStack_90 = (Enemy *)0x28;
              pGVar11 = (GameApp *)func_0x00e899f0();
            }
            pEStack_90 = (Enemy *)0x29;
            pNVar30 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
            if (pNVar30 == (NetworkManager *)0x0) {
              pEStack_90 = (Enemy *)0x2a;
              pNVar30 = (NetworkManager *)func_0x00e899f0();
            }
            pEStack_90 = (Enemy *)0x2b;
            NetworkManager::SendRequest(pNVar30,__this_16,(void *)0x0);
          }
        }
      }
    }
  }
  goto LAB_000dd0ce;
}
