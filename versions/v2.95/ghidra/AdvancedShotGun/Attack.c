// AdvancedShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedShotGun__Attack (AdvancedShotGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xa65e0

/* WARNING: Removing unreachable block (ram,0x000ac146) */
/* WARNING: Removing unreachable block (ram,0x000ac610) */
/* WARNING: Removing unreachable block (ram,0x000ac956) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::Attack(AdvancedShotGun *__this,float deltaTime,void *method)

{
  undefined2 uVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_Ray __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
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
  undefined *puVar13;
  char cVar14;
  float fVar15;
  AdvancedShotGun *pAVar16;
  AdvancedShotGun *pAVar17;
  AdvancedShotGun *pAVar18;
  bool bVar19;
  byte bVar20;
  short sVar21;
  undefined4 uVar22;
  AudioManager *__this_13;
  UnityEngine_Transform *pUVar23;
  GameApp *pGVar24;
  UserState *__this_14;
  UnityEngine_Object *pUVar25;
  UnityEngine_Object *pUVar26;
  UnityEngine_Transform *method_00;
  float extraout_r0;
  Timer *__this_15;
  System_Collections_Hashtable *__this_16;
  UnityEngine_Vector3 *pUVar27;
  int iVar28;
  void *pvVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  void *pvVar33;
  void *pvVar34;
  void *pvVar35;
  uint uVar36;
  UnityEngine_Collider *pUVar37;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  GameMode *pGVar38;
  System_String *pSVar39;
  RemotePlayer *__this_17;
  GameWorld *pGVar40;
  Enemy *pEVar41;
  EnemyState *pEVar42;
  DamageProperty *pDVar43;
  float extraout_r0_03;
  undefined4 uVar44;
  int *piVar45;
  undefined4 uVar46;
  int *piVar47;
  undefined2 *puVar48;
  DamageProperty *__this_18;
  void **ppvVar49;
  undefined4 *puVar50;
  PlayerHitItemRequest *__this_19;
  NetworkManager *pNVar51;
  PlayerHitPlayerRequest *__this_20;
  Weapon *__this_21;
  void *method_01;
  Enemy *__this_22;
  System_String *extraout_r1;
  DamageProperty *extraout_r1_00;
  Enemy *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  void **ppvVar52;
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
  int extraout_r2_12;
  int extraout_r2_13;
  int extraout_r2_14;
  undefined4 extraout_r2_15;
  void *pvVar53;
  GameWorld *extraout_r2_16;
  uint extraout_r3;
  undefined4 extraout_r3_00;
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
  undefined4 extraout_r3_11;
  undefined4 extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  undefined4 extraout_r3_17;
  undefined4 extraout_r3_18;
  uint extraout_r3_19;
  int *extraout_r3_20;
  int *extraout_r3_21;
  int *extraout_r3_22;
  int *extraout_r3_23;
  int *extraout_r3_24;
  int *extraout_r3_25;
  uint uVar54;
  undefined1 (*pauVar55) [16];
  int iVar56;
  System_Collections_Hashtable *pSVar57;
  void *pvVar58;
  code *pcVar59;
  UnityEngine_GameObject *pUVar60;
  UnityEngine_Camera *method_02;
  uint uVar61;
  undefined4 unaff_r10;
  int iVar62;
  float distance;
  undefined8 uVar63;
  UnityEngine_Vector3 UVar64;
  UnityEngine_Quaternion UVar65;
  undefined1 extraout_var [12];
  undefined1 auVar66 [16];
  UnityEngine_Quaternion UVar67;
  undefined1 extraout_var_00 [12];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined8 extraout_d1;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar74 [16];
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined1 extraout_var_01 [12];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar78 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar79 [16];
  undefined4 extraout_s3_04;
  undefined1 extraout_var_04 [12];
  undefined1 auVar80 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar81 [16];
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  float y_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s5;
  float z;
  undefined4 extraout_s5_00;
  float z_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float extraout_s7;
  undefined8 unaff_d8;
  undefined4 uVar82;
  undefined8 unaff_d9;
  undefined8 unaff_d11;
  undefined8 uVar83;
  undefined8 uVar84;
  undefined8 uVar85;
  undefined8 uVar86;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  undefined1 auStackY_480 [128];
  void *pvVar87;
  UnityEngine_AudioSource *pUVar88;
  undefined4 uVar89;
  undefined4 uVar90;
  void *in_stack_fffffc1c;
  System_Collections_Hashtable *pSStack_3e0;
  undefined *puStack_3dc;
  undefined4 uStack_3b4;
  int *piStack_394;
  UnityEngine_GameObject *pUStack_390;
  undefined4 *puStack_388;
  int iStack_384;
  int iStack_380;
  undefined8 uStack_37c;
  float fStack_374;
  undefined1 auStack_370 [12];
  UnityEngine_Transform UStack_364;
  undefined8 uStack_354;
  float fStack_34c;
  undefined2 auStack_348 [2];
  undefined4 uStack_344;
  int iStack_340;
  int iStack_33c;
  int iStack_338;
  int iStack_334;
  int iStack_330;
  undefined4 uStack_32c;
  int iStack_328;
  int iStack_324;
  int iStack_320;
  int iStack_31c;
  int iStack_318;
  int iStack_314;
  short asStack_310 [2];
  int iStack_30c;
  short asStack_308 [2];
  short asStack_304 [2];
  short asStack_300 [2];
  undefined1 auStack_2fc [24];
  undefined8 uStack_2e4;
  float fStack_2dc;
  undefined1 auStack_2d8 [12];
  undefined1 auStack_2cc [12];
  UnityEngine_Transform UStack_2c0;
  undefined8 uStack_2a8;
  bool bStack_2a0;
  bool bStack_29f;
  bool bStack_29e;
  undefined1 uStack_29d;
  undefined1 auStack_29c [12];
  undefined8 uStack_290;
  float fStack_288;
  undefined8 uStack_284;
  float fStack_27c;
  undefined4 uStack_278;
  undefined8 uStack_274;
  undefined1 auStack_26c [12];
  UnityEngine_Transform UStack_260;
  undefined4 uStack_250;
  void *pvStack_24c;
  undefined8 uStack_248;
  float fStack_240;
  undefined1 auStack_23c [24];
  void *pvStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 auStack_218 [16];
  void *apvStack_208 [4];
  undefined1 auStack_1f8 [16];
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  UnityEngine_Transform UStack_1dc;
  UnityEngine_Transform UStack_1cc;
  undefined1 auStack_1bc [16];
  undefined1 auStack_1ac [24];
  undefined8 uStack_194;
  undefined4 uStack_18c;
  undefined8 uStack_188;
  float fStack_180;
  UnityEngine_GameObject UStack_17c;
  int aiStack_16c [2];
  UnityEngine_Shader *pUStack_164;
  UnityEngine_Shader *pUStack_160;
  UnityEngine_Shader *pUStack_15c;
  undefined8 uStack_158;
  undefined8 uStack_150;
  float fStack_148;
  UnityEngine_Transform *pUStack_144;
  UnityEngine_GameObject *pUStack_140;
  UnityEngine_AudioSource *pUStack_13c;
  UnityEngine_GameObject *pUStack_138;
  UnityEngine_AudioSource *pUStack_134;
  float fStack_130;
  float fStack_12c;
  undefined4 *puStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  AdvancedShotGun *pAStack_b4;
  System_Collections_Hashtable *pSStack_b0;
  System_Collections_Hashtable *pSStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar14 = cRam0141c8e4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_480 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125872c;
  puStack_70 = &UNK_000ac459;
  pAStack_b4 = __this;
  __Unwind_SjLj_Register(deltaTime,auStack_94);
  if (cVar14 == '\0') {
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8f1d0(0x603);
    *(undefined4 *)PTR_DAT_0127d460 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8f1d0(0x604);
    *(undefined4 *)PTR_DAT_0127d464 = uVar22;
    uStack_90 = 0xffffffff;
    uVar22 = func_0x00e8f1d0(0x136);
    cRam0141c8e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar22;
  }
  piStack_394 = aiStack_16c;
  pUVar60 = (UnityEngine_GameObject *)0xffffffff;
  uStack_150._0_4_ = 0.0;
  uStack_150._4_4_ = 0.0;
  fStack_148 = 0.0;
  pUStack_144 = (UnityEngine_Transform *)0x0;
  pUStack_13c = (UnityEngine_AudioSource *)0x0;
  pUStack_15c = (UnityEngine_Shader *)0x0;
  uStack_158._0_4_ = 0.0;
  uStack_158._4_4_ = 0.0;
  aiStack_16c[0] = 0;
  aiStack_16c[1] = 0;
  pUStack_164 = (UnityEngine_Shader *)0x0;
  pUStack_160 = (UnityEngine_Shader *)0x0;
  UStack_17c.klass = (void *)0x0;
  UStack_17c.monitor = (void *)0x0;
  UStack_17c.m_UnityRuntimeReferenceData.instanceID = 0;
  UStack_17c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_188._0_4_ = 0.0;
  uStack_188._4_4_ = 0.0;
  uStack_194._0_4_ = 0.0;
  uStack_194._4_4_ = 0.0;
  pUStack_140 = (UnityEngine_GameObject *)0x0;
  fStack_180 = 0.0;
  uStack_18c._0_1_ = false;
  uStack_18c._1_1_ = false;
  uStack_18c._2_1_ = false;
  uStack_18c._3_1_ = 0;
  uStack_90 = 0xffffffff;
  __this_13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAStack_b4->player == (Player *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
LAB_000ac01c:
    uStack_90 = unaff_r10;
    func_0x00e899f0();
    goto LAB_000ac024;
  }
  uStack_90 = 0xffffffff;
  pUVar23 = Player::GetTransform(pAStack_b4->player,(void *)0x0);
  if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ac024;
  uStack_90 = 0xffffffff;
  UVar64 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1ac + 0xc),pUVar23)
  ;
  if (__this_13 == (AudioManager *)0x0) {
LAB_000ac006:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    AudioManager::PlaySoundAt
              (__this_13,*(System_String **)PTR_DAT_0127d460,UVar64,(void *)auStack_1ac._12_4_);
    uStack_90 = 0xffffffff;
    PlayGunAnimation(pAStack_b4,method_01);
    puVar9 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_90 = 0xffffffff;
    pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar24 == (GameApp *)0x0) goto LAB_000ac9d6;
    uStack_90 = 0xffffffff;
    __this_14 = GameApp::GetUserState(pGVar24,(void *)0x0);
    if (__this_14 == (UserState *)0x0) goto LAB_000ac024;
    uStack_90 = 0xffffffff;
    UserState::UseEnegy(__this_14,pAStack_b4->enegyConsume,(void *)0x0);
    uStack_90 = 0xffffffff;
    pUVar25 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d464,(void *)0x0);
    pUVar26 = (UnityEngine_Object *)0x0;
    if ((pUVar25 != (UnityEngine_Object *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar26 = pUVar25;
    }
    if (pAStack_b4->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000ac024;
    uStack_90 = 0xffffffff;
    pUVar60 = (UnityEngine_GameObject *)0x0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1ac,pAStack_b4->gunfire);
    uStack_90 = 0xffffffff;
    UVar65 = UnityEngine.Quaternion::get_identity(auStack_1bc,(void *)0x0);
    uStack_90 = 0xffffffff;
    UVar67.x = UVar65.w;
    UVar67.y = (float)extraout_s4;
    UVar67.w = (float)extraout_s6;
    UVar67.z = (float)extraout_s5;
    pUVar26 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar26,UVar65._0_12_,UVar67,(void *)auStack_1ac._0_4_);
    if ((pUVar26 != (UnityEngine_Object *)0x0) && (pUVar26->klass == *(void **)PTR_DAT_0127c750)) {
      pAStack_b4->gunfireObj = (UnityEngine_GameObject *)pUVar26;
      if (pUVar26 == (UnityEngine_Object *)0x0) goto LAB_000ac024;
      uStack_90 = 0xffffffff;
      pUVar23 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar26,(void *)0x0)
      ;
      if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ac9d6;
      uStack_90 = 0xffffffff;
      UnityEngine.Transform::set_parent(pUVar23,pAStack_b4->gunfire,(void *)0x0);
      if (pAStack_b4->gunfireObj == (UnityEngine_GameObject *)0x0) goto LAB_000ac024;
      uStack_90 = 0xffffffff;
      pUVar23 = UnityEngine.GameObject::get_transform(pAStack_b4->gunfireObj,(void *)0x0);
      if (pAStack_b4->player != (Player *)0x0) {
        uStack_90 = 0xffffffff;
        method_00 = Player::GetTransform(pAStack_b4->player,(void *)0x0);
        if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_000ac024;
        uStack_90 = 0xffffffff;
        UVar65 = UnityEngine.Transform::get_rotation(&UStack_1cc,method_00);
        if (pUVar23 != (UnityEngine_Transform *)0x0) {
          uStack_90 = 0xffffffff;
          UnityEngine.Transform::set_rotation(pUVar23,UVar65,UStack_1cc.klass);
          if (pAStack_b4->gunfireObj == (UnityEngine_GameObject *)0x0) goto LAB_000ac024;
          uStack_90 = 0xffffffff;
          pUVar23 = UnityEngine.GameObject::get_transform(pAStack_b4->gunfireObj,(void *)0x0);
          pUVar60 = (UnityEngine_GameObject *)0x0;
          if (pUVar23 != (UnityEngine_Transform *)0x0) {
            uStack_90 = 0xffffffff;
            UnityEngine.Transform::get_localRotation(&UStack_1dc,pUVar23);
            pAVar16 = pAStack_b4;
            if (pAStack_b4->player == (Player *)0x0) goto LAB_000ac024;
            uStack_90 = 0xffffffff;
            auVar66._0_4_ = Player::get_AngleV(pAStack_b4->player,(void *)0x0);
            auVar66._4_12_ = extraout_var;
            fStack_1e4 = 0.0;
            fStack_1e8 = 0.0;
            fStack_1e0 = 0.0;
            uStack_90 = 0xffffffff;
            UnityEngine.Vector3::_ctor(auVar66._0_12_,extraout_var._8_4_,y,z,&fStack_1e8);
            uStack_90 = 0xffffffff;
            UVar67 = UnityEngine.Quaternion::Euler(auStack_1f8,auVar66._0_12_,(void *)0x0);
            uStack_90 = 0xffffffff;
            uVar22 = 0;
            UVar65.y = (float)extraout_s5_00;
            UVar65.x = (float)extraout_s4_00;
            UVar65.z = (float)extraout_s6_00;
            UVar65.w = extraout_s7;
            UVar65 = UnityEngine.Quaternion::op_Multiply(apvStack_208,UVar67,UVar65,(void *)0x0);
            uStack_90 = 0xffffffff;
            unaff_r10 = 0xffffffff;
            UnityEngine.Transform::set_localRotation(pUVar23,UVar65,apvStack_208[0]);
            uStack_90 = 0xffffffff;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            pAStack_b4->lastAttackTime = extraout_r0;
            uStack_90 = 0xffffffff;
            Weapon::SetLastAttackTimeShared((Weapon *)pAVar16,(void *)0x0);
            puVar5 = PTR_DAT_0127ccb4;
            pAStack_b4->readyforCock = true;
            uStack_90 = 0xffffffff;
            __this_15 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar5);
            auVar68._12_4_ = 0;
            auVar68._0_12_ = extraout_var_00;
            auVar68 = auVar68 << 0x20;
            uStack_90 = 0xffffffff;
            Timer::_ctor(__this_15,(void *)0x0);
            pAStack_b4->shotgunFireTimer = __this_15;
            if (__this_15 != (Timer *)0x0) {
              auVar69._4_12_ = auVar68._4_12_;
              auVar69._0_4_ = 0x3f333333;
              auVar70._12_4_ = auVar68._12_4_;
              auVar70._0_8_ = auVar69._0_8_;
              auVar70._8_4_ = pAStack_b4->attackFrenquency;
              uStack_90 = 0xffffffff;
              uVar63 = FloatVectorMult(auVar70._8_8_,auVar70._0_8_,2,0x20);
              Timer::SetTimer(__this_15,(float)uVar63,SUB81(uVar63,0),(void *)0x0);
              puVar5 = PTR_DAT_0127d284;
              uStack_90 = 0xffffffff;
              __this_16 = (System_Collections_Hashtable *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
              uStack_90 = 0xffffffff;
              System.Collections.Hashtable::_ctor(__this_16,(void *)0x0);
              uStack_90 = 0xffffffff;
              pSStack_b0 = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)puVar5);
              uStack_90 = 0xffffffff;
              System.Collections.Hashtable::_ctor(pSStack_b0,(void *)0x0);
              uStack_90 = 0xffffffff;
              pSStack_ac = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)puVar5);
              uStack_90 = 0xffffffff;
              System.Collections.Hashtable::_ctor(pSStack_ac,(void *)0x0);
              pAVar16 = pAStack_b4;
              puVar13 = PTR_DAT_0127d378;
              puVar12 = PTR_DAT_0127d27c;
              puVar11 = PTR_DAT_0127d274;
              puVar2 = PTR_DAT_0127d268;
              puVar10 = PTR_DAT_0127cf98;
              puVar8 = PTR_DAT_0127cc1c;
              puVar4 = PTR_DAT_0127cb64;
              puVar6 = PTR_DAT_0127cac4;
              puVar3 = PTR_DAT_0127ca9c;
              puVar7 = PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390;
              puVar5 = PTR_DAT_0127c318;
              uVar82 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
              uVar63 = CONCAT44(uVar82,0x447a0000);
              pUVar27 = &pAStack_b4->aimTarget;
              puStack_3dc = PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390;
              iVar28 = 0;
LAB_000aacba:
              uStack_90 = 0xffffffff;
              pvVar29 = (void *)func_0x00e919f4(*(undefined4 *)puVar12);
              uStack_90 = 0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar29,*(void **)puVar11);
              pAVar17 = pAStack_b4;
              uStack_90 = 0xffffffff;
              iVar30 = UnityEngine.Random::Range((void *)0x0,0,pAStack_b4->reticleWidth,(void *)0x0)
              ;
              pAVar18 = pAStack_b4;
              iVar62 = pAVar17->reticleWidth;
              uStack_90 = 0xffffffff;
              iVar31 = UnityEngine.Random::Range
                                 ((void *)0x0,0,pAStack_b4->reticleHeight,(void *)0x0);
              iVar56 = pAVar18->reticleHeight;
              method_02 = pAStack_b4->cameraComponent;
              if (pAStack_b4->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                uStack_90 = 0xffffffff;
                ThirdPersonStandardCameraScript::get_ReticlePosition
                          ((ThirdPersonStandardCameraScript *)(auStack_218 + 8),
                           pAStack_b4->gameCamera);
                uVar85 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),auStack_218._8_4_);
                uStack_90 = 0xffffffff;
                iVar32 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                if (pAStack_b4->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                  iVar30 = iVar30 - iVar62 / 2;
                  iVar31 = iVar31 - iVar56 / 2;
                  uStack_90 = 0xffffffff;
                  auVar71._0_8_ =
                       ThirdPersonStandardCameraScript::get_ReticlePosition
                                 ((ThirdPersonStandardCameraScript *)auStack_218,
                                  pAStack_b4->gameCamera);
                  auVar71._8_8_ = extraout_d1;
                  auVar72._4_12_ = auVar71._4_12_;
                  auVar72._0_4_ = auStack_218._4_4_;
                  uVar83 = FixedToFP(CONCAT44(iVar32,iVar32),0,0,0,0x20);
                  uVar84 = FixedToFP(CONCAT44(iVar30,iVar30),0,0,0,0x20);
                  uVar83 = FloatVectorSub(uVar83,auVar72._0_8_,2,0x20);
                  uStack_220 = 0;
                  uVar86 = FixedToFP(CONCAT44(iVar31,iVar31),0,0,0,0x20);
                  pvStack_224 = (void *)0x0;
                  uStack_21c = 0;
                  auVar73._0_8_ = FloatVectorAdd(uVar84,uVar85,2);
                  uStack_90 = 0xffffffff;
                  auVar73._8_8_ = FloatVectorAdd(uVar86,uVar83,2);
                  UnityEngine.Vector3::_ctor
                            (auVar73._0_12_,(float)((ulonglong)auVar73._8_8_ >> 0x20),y_00,z_00,
                             &pvStack_224);
                  if (method_02 != (UnityEngine_Camera *)0x0) {
                    uStack_90 = 0xffffffff;
                    UnityEngine.Camera::ScreenToWorldPoint
                              ((UnityEngine_Camera *)(auStack_23c + 0xc),auVar73._0_12_,method_02);
                    if (pAStack_b4->cameraTransform != (UnityEngine_Transform *)0x0) {
                      uStack_90 = 0xffffffff;
                      UVar64 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_23c,
                                          pAStack_b4->cameraTransform);
                      uStack_90 = 0xffffffff;
                      b.y = (float)extraout_s4_01;
                      b.x = (float)extraout_s3;
                      b.z = extraout_s5_01;
                      UVar64 = UnityEngine.Vector3::op_Subtraction(&uStack_248,UVar64,b,(void *)0x0)
                      ;
                      fStack_180 = fStack_240;
                      uStack_188._0_4_ = (float)uStack_248;
                      uStack_188._4_4_ = uStack_248._4_4_;
                      uStack_90 = 0xffffffff;
                      UnityEngine.Vector3::get_normalized
                                (UVar64,&UStack_260.m_UnityRuntimeReferenceData.cachedPtr);
                      pvVar34 = pvStack_24c;
                      uVar89 = uStack_250;
                      pvVar33 = UStack_260.m_UnityRuntimeReferenceData.cachedPtr;
                      if (pAStack_b4->cameraTransform != (UnityEngine_Transform *)0x0) {
                        uStack_90 = 0xffffffff;
                        UVar64 = UnityEngine.Transform::get_position
                                           (&UStack_260,pAStack_b4->cameraTransform);
                        uStack_90 = 0xffffffff;
                        UVar64 = UnityEngine.Vector3::op_Multiply(auStack_26c,UVar64,d,(void *)0x0);
                        uStack_90 = 0xffffffff;
                        b_00.y = (float)extraout_s4_02;
                        b_00.x = (float)extraout_s3_00;
                        b_00.z = extraout_s5_02;
                        auVar74._0_12_ =
                             UnityEngine.Vector3::op_Addition(&uStack_278,UVar64,b_00,(void *)0x0);
                        uStack_90 = 0xffffffff;
                        __this_00.m_Direction.z = (float)uVar89;
                        __this_00.m_Direction.y = (float)pvVar33;
                        __this_00.m_Origin.y = (float)uStack_278;
                        __this_00.m_Origin.x = (float)&uStack_150;
                        __this_00.m_Origin.z = (float)(undefined4)uStack_274;
                        __this_00.m_Direction.x = (float)uStack_274._4_4_;
                        UVar64.y = (float)b_00.y;
                        UVar64.x = (float)extraout_s3_01;
                        UVar64.z = b_00.z;
                        auVar74._12_4_ = extraout_s3_01;
                        UnityEngine.Ray::_ctor(__this_00,auVar74._0_12_,UVar64,pvVar34);
                        distance = auVar74._0_4_;
                        if ((*(byte *)(*(int *)puVar13 + 0xac) & 1) == 0) {
                          UStack_17c._0_8_ = UStack_17c._0_8_ & 0xffffffff00000000;
                        }
                        else {
                          distance = (float)_memset(&UStack_17c,0,
                                                    *(int *)(*(int *)puVar13 + 0x78) + -8);
                        }
                        pUVar88 = pUStack_13c;
                        pUVar60 = pUStack_140;
                        uVar85 = uStack_150;
                        iVar30 = *(int *)puVar8;
                        fVar15 = fStack_148;
                        pUVar23 = pUStack_144;
                        if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0))
                        {
                          uStack_90 = 0xffffffff;
                          distance = (float)func_0x00e97f1c();
                          iVar30 = *(int *)puVar8;
                        }
                        uVar83 = uStack_150;
                        iVar30 = *(int *)(iVar30 + 0x50);
                        uStack_90 = 0xffffffff;
                        uVar89 = 0x447a0000;
                        uVar90 = 0;
                        pvVar33 = (void *)(1 << (*(uint *)(iVar30 + 0x24) & 0x1f) |
                                           1 << (*(uint *)(iVar30 + 8) & 0x1f) |
                                           1 << (*(uint *)(iVar30 + 0xc) & 0x1f) |
                                           1 << (*(uint *)(iVar30 + 4) & 0x1f) |
                                           1 << (*(uint *)(iVar30 + 0x10) & 0x1f) |
                                          1 << (*(uint *)(iVar30 + 0x40) & 0x1f));
                        ray.m_Direction.y = (float)pUVar60;
                        ray.m_Direction.x = (float)pUVar23;
                        ray.m_Direction.z = (float)pUVar88;
                        ray.m_Origin.z = fVar15;
                        uStack_150._0_4_ = (float)uVar85;
                        uStack_150._4_4_ = SUB84(uVar85,4);
                        ray.m_Origin.x = (float)uStack_150;
                        ray.m_Origin.y = uStack_150._4_4_;
                        uStack_150 = uVar83;
                        pvVar34 = UnityEngine.Physics::RaycastAll
                                            ((void *)0x0,ray,distance,0x447a0000,pvVar33);
                        if (pvVar34 != (void *)0x0) {
                          if (*(int *)((int)pvVar34 + 0xc) < 1) {
                            uStack_90 = 0xffffffff;
                            __this_01.m_Normal.z = (float)pUVar60;
                            __this_01.m_Normal.y = (float)pUVar23;
                            __this_01.m_FaceID = (int)pUVar88;
                            __this_01.m_Distance = (float)uVar89;
                            __this_01.m_UV.x = (float)pvVar33;
                            __this_01.m_UV.y = (float)uVar90;
                            __this_01.m_Collider = (UnityEngine_Collider *)uVar22;
                            __this_01.m_Point.y = (float)&UStack_17c;
                            __this_01.m_Point.x = (float)&uStack_290;
                            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                            __this_01.m_Normal.x =
                                 (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                            UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffc1c);
                            (pAVar16->aimTarget).z = fStack_288;
                            pUVar27->x = (float)(undefined4)uStack_290;
                            pUVar27->y = (float)uStack_290._4_4_;
                          }
                          else {
                            uStack_90 = 0xffffffff;
                            __this_02.m_Normal.z = (float)pUVar60;
                            __this_02.m_Normal.y = (float)pUVar23;
                            __this_02.m_FaceID = (int)pUVar88;
                            __this_02.m_Distance = (float)uVar89;
                            __this_02.m_UV.x = (float)pvVar33;
                            __this_02.m_UV.y = (float)uVar90;
                            __this_02.m_Collider = (UnityEngine_Collider *)uVar22;
                            __this_02.m_Point.y =
                                 (float)((int)pvVar34 + *(int *)((int)pvVar34 + 0xc) * 0x2c + -0x1c)
                            ;
                            __this_02.m_Point.x = (float)&uStack_284;
                            __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                            __this_02.m_Normal.x =
                                 (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                            UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffc1c);
                            (pAVar16->aimTarget).z = fStack_27c;
                            pUVar27->x = (float)(undefined4)uStack_284;
                            pUVar27->y = (float)uStack_284._4_4_;
                            iVar30 = *(int *)((int)pvVar34 + 0xc);
                            if (iVar30 == 0) {
                              uStack_90 = 0xffffffff;
                              func_0x00e89b48();
                              uStack_90 = 0xffffffff;
                              func_0x00e89944();
                              iVar30 = *(int *)((int)pvVar34 + 0xc);
                            }
                            iVar30 = iVar30 * 0x2c;
                            auVar68 = *(undefined1 (*) [16])((int)pvVar34 + iVar30 + -0x1c);
                            uStack_158 = *(undefined8 *)((int)pvVar34 + iVar30 + 8);
                            aiStack_16c = *(int (*) [2])((int)pvVar34 + iVar30 + -0xc);
                            uVar85 = *(undefined8 *)((int)pvVar34 + iVar30 + -4);
                            pUStack_15c = (UnityEngine_Shader *)
                                          ((ulonglong)*(undefined8 *)((int)pvVar34 + iVar30) >> 0x20
                                          );
                            pUStack_164 = (UnityEngine_Shader *)uVar85;
                            pUStack_160 = (UnityEngine_Shader *)((ulonglong)uVar85 >> 0x20);
                            UStack_17c._0_8_ = auVar68._0_8_;
                            UStack_17c.m_UnityRuntimeReferenceData = auVar68._8_8_;
                          }
                          if (pAStack_b4->gunfire != (UnityEngine_Transform *)0x0) {
                            uStack_90 = 0xffffffff;
                            UVar64 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_29c,
                                                pAStack_b4->gunfire);
                            uStack_90 = 0xffffffff;
                            uVar89 = 0;
                            b_01.y = (float)extraout_s4_03;
                            b_01.x = (float)extraout_s3_02;
                            b_01.z = extraout_s5_03;
                            pvVar33 = (void *)auStack_29c._4_4_;
                            iVar30 = auStack_29c._8_4_;
                            UVar64 = UnityEngine.Vector3::op_Subtraction
                                               (&uStack_2a8,UVar64,b_01,(void *)0x0);
                            uStack_18c._0_1_ = bStack_2a0;
                            uStack_18c._1_1_ = bStack_29f;
                            uStack_18c._2_1_ = bStack_29e;
                            uStack_18c._3_1_ = uStack_29d;
                            uStack_194._0_4_ = (float)uStack_2a8;
                            uStack_194._4_4_ = uStack_2a8._4_4_;
                            uStack_90 = 0xffffffff;
                            UVar64 = UnityEngine.Vector3::get_normalized
                                               (UVar64,&UStack_2c0.m_UnityRuntimeReferenceData.
                                                        cachedPtr);
                            if (pAStack_b4->gunfire != (UnityEngine_Transform *)0x0) {
                              uVar61 = 0;
                              pvVar35 = (void *)(pAStack_b4->aimTarget).z;
                              uStack_90 = 0xffffffff;
                              pvVar87 = (void *)0x0;
                              UnityEngine.Transform::InverseTransformPoint
                                        (&UStack_2c0,UVar64,pAStack_b4->gunfire);
                              uVar46 = extraout_r2;
                              uVar44 = extraout_r3_00;
                              uVar54 = (int)pvVar34 + 0x10U;
                              unaff_d9 = uVar63;
                              while( true ) {
                                uVar36 = *(uint *)((int)pvVar34 + 0xc);
                                if ((int)uVar36 <= (int)uVar61) break;
                                if (uVar36 <= uVar61) {
                                  uStack_90 = 0xffffffff;
                                  func_0x00e89b48();
                                  uStack_90 = 0xffffffff;
                                  func_0x00e89944();
                                  uVar46 = extraout_r2_00;
                                  uVar44 = extraout_r3_01;
                                }
                                uStack_90 = 0xffffffff;
                                __this_09.m_Normal.z = (float)pvVar87;
                                __this_09.m_Normal.y = (float)pvVar35;
                                __this_09.m_FaceID = (int)pvVar33;
                                __this_09.m_Distance = (float)iVar30;
                                __this_09.m_UV.x = (float)uVar89;
                                __this_09.m_UV.y = (float)uVar90;
                                __this_09.m_Collider = (UnityEngine_Collider *)uVar22;
                                __this_09.m_Point.y = 0.0;
                                __this_09.m_Point.x = (float)uVar54;
                                __this_09.m_Normal.x = (float)uVar44;
                                __this_09.m_Point.z = (float)uVar46;
                                pUVar37 = UnityEngine.RaycastHit::get_collider
                                                    (__this_09,in_stack_fffffc1c);
                                if (pUVar37 == (UnityEngine_Collider *)0x0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                pUVar60 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar37,(void *)0x0);
                                if (pUVar60 == (UnityEngine_GameObject *)0x0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                iVar31 = UnityEngine.GameObject::get_layer(pUVar60,(void *)0x0);
                                iVar56 = *(int *)puVar8;
                                uVar46 = extraout_r2_01;
                                uVar44 = extraout_r3_02;
                                if (((*(byte *)(iVar56 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar56 + 0x60) == 0)) {
                                  uStack_90 = 0xffffffff;
                                  func_0x00e97f1c();
                                  iVar56 = *(int *)puVar8;
                                  uVar46 = extraout_r2_02;
                                  uVar44 = extraout_r3_03;
                                }
                                if (iVar31 == *(int *)(*(int *)(iVar56 + 0x50) + 4)) {
LAB_000ab1a0:
                                  if (*(uint *)((int)pvVar34 + 0xc) <= uVar61) {
                                    uStack_90 = 0xffffffff;
                                    func_0x00e89b48();
                                    uStack_90 = 0xffffffff;
                                    func_0x00e89944();
                                    uVar46 = extraout_r2_06;
                                    uVar44 = extraout_r3_07;
                                  }
                                  uStack_90 = 0xffffffff;
                                  __this_11.m_Normal.z = (float)pvVar87;
                                  __this_11.m_Normal.y = (float)pvVar35;
                                  __this_11.m_FaceID = (int)pvVar33;
                                  __this_11.m_Distance = (float)iVar30;
                                  __this_11.m_UV.x = (float)uVar89;
                                  __this_11.m_UV.y = (float)uVar90;
                                  __this_11.m_Collider = (UnityEngine_Collider *)uVar22;
                                  __this_11.m_Point.y = 0.0;
                                  __this_11.m_Point.x = (float)uVar54;
                                  __this_11.m_Normal.x = (float)uVar44;
                                  __this_11.m_Point.z = (float)uVar46;
                                  UnityEngine.RaycastHit::get_distance(__this_11,in_stack_fffffc1c);
                                  uVar46 = extraout_r2_07;
                                  uVar44 = extraout_r3_08;
                                  if (extraout_r0_00 < (float)unaff_d9) {
                                    if (*(uint *)((int)pvVar34 + 0xc) <= uVar61) {
                                      uStack_90 = 0xffffffff;
                                      func_0x00e89b48();
                                      uStack_90 = 0xffffffff;
                                      func_0x00e89944();
                                      uVar46 = extraout_r2_08;
                                      uVar44 = extraout_r3_09;
                                    }
                                    uStack_90 = 0xffffffff;
                                    __this_12.m_Normal.z = (float)pvVar87;
                                    __this_12.m_Normal.y = (float)pvVar35;
                                    __this_12.m_FaceID = (int)pvVar33;
                                    __this_12.m_Distance = (float)iVar30;
                                    __this_12.m_UV.x = (float)uVar89;
                                    __this_12.m_UV.y = (float)uVar90;
                                    __this_12.m_Collider = (UnityEngine_Collider *)uVar22;
                                    __this_12.m_Point.y = 0.0;
                                    __this_12.m_Point.x = (float)uVar54;
                                    __this_12.m_Normal.x = (float)uVar44;
                                    __this_12.m_Point.z = (float)uVar46;
                                    UnityEngine.RaycastHit::get_distance
                                              (__this_12,in_stack_fffffc1c);
                                    unaff_d9 = CONCAT44(extraout_r0_01,extraout_r0_01);
                                    uVar46 = extraout_r2_09;
                                    uVar44 = extraout_r3_10;
                                  }
                                }
                                else {
                                  if (*(uint *)((int)pvVar34 + 0xc) <= uVar61) {
                                    uStack_90 = 0xffffffff;
                                    func_0x00e89b48();
                                    uStack_90 = 0xffffffff;
                                    func_0x00e89944();
                                    uVar46 = extraout_r2_03;
                                    uVar44 = extraout_r3_04;
                                  }
                                  uStack_90 = 0xffffffff;
                                  __this_10.m_Normal.z = (float)pvVar87;
                                  __this_10.m_Normal.y = (float)pvVar35;
                                  __this_10.m_FaceID = (int)pvVar33;
                                  __this_10.m_Distance = (float)iVar30;
                                  __this_10.m_UV.x = (float)uVar89;
                                  __this_10.m_UV.y = (float)uVar90;
                                  __this_10.m_Collider = (UnityEngine_Collider *)uVar22;
                                  __this_10.m_Point.y = 0.0;
                                  __this_10.m_Point.x = (float)uVar54;
                                  __this_10.m_Normal.x = (float)uVar44;
                                  __this_10.m_Point.z = (float)uVar46;
                                  pUVar37 = UnityEngine.RaycastHit::get_collider
                                                      (__this_10,in_stack_fffffc1c);
                                  if (pUVar37 == (UnityEngine_Collider *)0x0) goto LAB_000ac024;
                                  uStack_90 = 0xffffffff;
                                  pUVar60 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar37,(void *)0x0)
                                  ;
                                  if (pUVar60 == (UnityEngine_GameObject *)0x0) goto LAB_000ac024;
                                  uStack_90 = 0xffffffff;
                                  iVar31 = UnityEngine.GameObject::get_layer(pUVar60,(void *)0x0);
                                  iVar56 = *(int *)puVar8;
                                  uVar46 = extraout_r2_04;
                                  uVar44 = extraout_r3_05;
                                  if (((*(byte *)(iVar56 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar56 + 0x60) == 0)) {
                                    uStack_90 = 0xffffffff;
                                    func_0x00e97f1c();
                                    iVar56 = *(int *)puVar8;
                                    uVar46 = extraout_r2_05;
                                    uVar44 = extraout_r3_06;
                                  }
                                  if (iVar31 == *(int *)(*(int *)(iVar56 + 0x50) + 0x10))
                                  goto LAB_000ab1a0;
                                }
                                uVar54 = uVar54 + 0x2c;
                                uVar61 = uVar61 + 1;
                              }
                              uVar54 = 0;
LAB_000ab220:
                              if ((int)uVar36 <= (int)uVar54) goto LAB_000abc56;
                              uStack_90 = 0xffffffff;
                              UnityEngine.Vector3::get_zero(auStack_2cc,(void *)0x0);
                              uVar46 = extraout_r2_10;
                              uVar44 = extraout_r3_11;
                              if (*(uint *)((int)pvVar34 + 0xc) <= uVar54) {
                                uStack_90 = 0xffffffff;
                                func_0x00e89b48();
                                uStack_90 = 0xffffffff;
                                func_0x00e89944();
                                uVar46 = extraout_r2_11;
                                uVar44 = extraout_r3_12;
                              }
                              pauVar55 = (undefined1 (*) [16])(uVar54 * 0x2c + (int)pvVar34 + 0x10U)
                              ;
                              uStack_90 = 0xffffffff;
                              __this_03.m_Normal.z = (float)pvVar87;
                              __this_03.m_Normal.y = (float)pvVar35;
                              __this_03.m_FaceID = (int)pvVar33;
                              __this_03.m_Distance = (float)iVar30;
                              __this_03.m_UV.x = (float)uVar89;
                              __this_03.m_UV.y = (float)uVar90;
                              __this_03.m_Collider = (UnityEngine_Collider *)uVar22;
                              __this_03.m_Point.y = 0.0;
                              __this_03.m_Point.x = (float)pauVar55;
                              __this_03.m_Normal.x = (float)uVar44;
                              __this_03.m_Point.z = (float)uVar46;
                              UnityEngine.RaycastHit::get_distance(__this_03,in_stack_fffffc1c);
                              if ((float)unaff_d9 < extraout_r0_02) goto LAB_000ab21c;
                              if (*(uint *)((int)pvVar34 + 0xc) <= uVar54) {
                                uStack_90 = 0xffffffff;
                                func_0x00e89b48();
                                uStack_90 = 0xffffffff;
                                func_0x00e89944();
                              }
                              aiStack_16c[0] = *(int *)((int)(pauVar55 + 1) + 0);
                              aiStack_16c[1] = *(int *)((int)(pauVar55 + 1) + 4);
                              uStack_158 = *(undefined8 *)(pauVar55[2] + 4);
                              UStack_17c._0_8_ = SUB168(*pauVar55,0);
                              UStack_17c.m_UnityRuntimeReferenceData = SUB168(*pauVar55,8);
                              pUStack_15c = (UnityEngine_Shader *)
                                            ((ulonglong)*(undefined8 *)(pauVar55[1] + 0xc) >> 0x20);
                              pUStack_164 = (UnityEngine_Shader *)*(undefined8 *)(pauVar55[1] + 8);
                              pUStack_160 = (UnityEngine_Shader *)
                                            ((ulonglong)*(undefined8 *)(pauVar55[1] + 8) >> 0x20);
                              if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
                                uStack_90 = 0xffffffff;
                                func_0x00e97f1c();
                              }
                              uStack_90 = 0xffffffff;
                              pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if (pGVar24 == (GameApp *)0x0) goto LAB_000ac024;
                              uStack_90 = 0xffffffff;
                              pGVar38 = GameApp::GetGameMode(pGVar24,(void *)0x0);
                              if (pGVar38 == (GameMode *)0x0) goto LAB_000ac024;
                              uStack_90 = 0xffffffff;
                              bVar19 = GameMode::IsVSMode(pGVar38,(void *)0x0);
                              iVar31 = extraout_r2_12;
                              uVar46 = extraout_r3_13;
                              if (bVar19) {
                                if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
                                  uStack_90 = 0xffffffff;
                                  func_0x00e97f1c();
                                }
                                uStack_90 = 0xffffffff;
                                pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if (pGVar24 == (GameApp *)0x0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                pGVar38 = GameApp::GetGameMode(pGVar24,(void *)0x0);
                                if (pGVar38 == (GameMode *)0x0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                bVar19 = GameMode::IsTeamMode(pGVar38,(void *)0x0);
                                iVar31 = extraout_r2_13;
                                uVar46 = extraout_r3_14;
                                if (!bVar19) goto LAB_000ab404;
                                uStack_90 = 0xffffffff;
                                __this_04.m_Normal.z = (float)pvVar87;
                                __this_04.m_Normal.y = (float)pvVar35;
                                __this_04.m_FaceID = (int)pvVar33;
                                __this_04.m_Distance = (float)iVar30;
                                __this_04.m_UV.x = (float)uVar89;
                                __this_04.m_UV.y = (float)uVar90;
                                __this_04.m_Collider = (UnityEngine_Collider *)uVar22;
                                __this_04.m_Point.y = 0.0;
                                __this_04.m_Point.x = (float)&UStack_17c;
                                __this_04.m_Normal.x = (float)extraout_r3_14;
                                __this_04.m_Point.z = (float)extraout_r2_13;
                                pUVar37 = UnityEngine.RaycastHit::get_collider
                                                    (__this_04,in_stack_fffffc1c);
                                if (pUVar37 == (UnityEngine_Collider *)0x0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                pUVar60 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar37,(void *)0x0);
                                if (pUVar60 == (UnityEngine_GameObject *)0x0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                iVar31 = UnityEngine.GameObject::get_layer(pUVar60,(void *)0x0);
                                iVar56 = *(int *)puVar8;
                                uVar46 = extraout_r3_15;
                                if (((*(byte *)(iVar56 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar56 + 0x60) == 0)) {
                                  uStack_90 = 0xffffffff;
                                  func_0x00e97f1c();
                                  iVar56 = *(int *)puVar8;
                                  uVar46 = extraout_r3_16;
                                }
                                if (iVar31 != *(int *)(*(int *)(iVar56 + 0x50) + 0x24))
                                goto LAB_000ab404;
                                uStack_90 = 0xffffffff;
                                __this_05.m_Normal.z = (float)pvVar87;
                                __this_05.m_Normal.y = (float)pvVar35;
                                __this_05.m_FaceID = (int)pvVar33;
                                __this_05.m_Distance = (float)iVar30;
                                __this_05.m_UV.x = (float)uVar89;
                                __this_05.m_UV.y = (float)uVar90;
                                __this_05.m_Collider = (UnityEngine_Collider *)uVar22;
                                __this_05.m_Point.y = 0.0;
                                __this_05.m_Point.x = (float)&UStack_17c;
                                __this_05.m_Normal.x = (float)uVar46;
                                __this_05.m_Point.z = (float)iVar31;
                                pUVar37 = UnityEngine.RaycastHit::get_collider
                                                    (__this_05,in_stack_fffffc1c);
                                if (pUVar37 == (UnityEngine_Collider *)0x0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                pUVar60 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar37,(void *)0x0);
                                if (pUVar60 == (UnityEngine_GameObject *)0x0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                pSVar39 = UnityEngine.Object::get_name
                                                    ((UnityEngine_Object *)pUVar60,(void *)0x0);
                                uStack_90 = 0xffffffff;
                                iVar31 = System.Int32::Parse((void *)0x0,pSVar39,(void *)0x0);
                                if (pAStack_b4->gameWorld == (GameWorld *)0x0) goto LAB_000ac024;
                                uStack_90 = 0xffffffff;
                                __this_17 = GameWorld::GetRemotePlayerByUserID
                                                      (pAStack_b4->gameWorld,iVar31,(void *)0x0);
                                if (__this_17 != (RemotePlayer *)0x0) {
                                  uStack_90 = 0xffffffff;
                                  bVar19 = Player::IsSameTeam((Player *)__this_17,pAStack_b4->player
                                                              ,(void *)0x0);
                                  iVar31 = extraout_r2_14;
                                  uVar46 = extraout_r3_17;
                                  if (!bVar19) goto LAB_000ab404;
                                }
                              }
                              else {
LAB_000ab404:
                                uStack_90 = 0xffffffff;
                                __this_06.m_Normal.z = (float)pvVar87;
                                __this_06.m_Normal.y = (float)pvVar35;
                                __this_06.m_FaceID = (int)pvVar33;
                                __this_06.m_Distance = (float)iVar30;
                                __this_06.m_UV.x = (float)uVar89;
                                __this_06.m_UV.y = (float)uVar90;
                                __this_06.m_Collider = (UnityEngine_Collider *)uVar22;
                                __this_06.m_Point.y = 0.0;
                                __this_06.m_Point.x = (float)&UStack_17c;
                                __this_06.m_Normal.x = (float)uVar46;
                                __this_06.m_Point.z = (float)iVar31;
                                pUVar37 = UnityEngine.RaycastHit::get_collider
                                                    (__this_06,in_stack_fffffc1c);
                                uStack_90 = 0xffffffff;
                                bVar19 = UnityEngine.Object::op_Inequality
                                                   ((void *)0x0,(UnityEngine_Object *)pUVar37,
                                                    (UnityEngine_Object *)0x0,(void *)0x0);
                                if (bVar19) {
                                  uStack_90 = 0xffffffff;
                                  __this_07.m_Normal.z = (float)pvVar87;
                                  __this_07.m_Normal.y = (float)pvVar35;
                                  __this_07.m_FaceID = (int)pvVar33;
                                  __this_07.m_Distance = (float)iVar30;
                                  __this_07.m_UV.x = (float)uVar89;
                                  __this_07.m_UV.y = (float)uVar90;
                                  __this_07.m_Collider = (UnityEngine_Collider *)uVar22;
                                  __this_07.m_Point.y = 0.0;
                                  __this_07.m_Point.x = (float)&UStack_17c;
                                  __this_07.m_Normal.x = (float)extraout_r3_18;
                                  __this_07.m_Point.z = (float)extraout_r2_15;
                                  pUVar37 = UnityEngine.RaycastHit::get_collider
                                                      (__this_07,in_stack_fffffc1c);
                                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                    uStack_90 = 0xffffffff;
                                    func_0x00e97f1c();
                                  }
                                  uStack_90 = 0xffffffff;
                                  pUVar60 = Enemy::GetEnemyByCollider
                                                      ((void *)0x0,pUVar37,(void *)0x0);
                                  if (pUVar60 == (UnityEngine_GameObject *)0x0) goto LAB_000ac024;
                                  uStack_90 = 0xffffffff;
                                  pSVar39 = UnityEngine.Object::get_name
                                                      ((UnityEngine_Object *)pUVar60,(void *)0x0);
                                  if (pSVar39 == (System_String *)0x0) goto LAB_000ac024;
                                  uStack_90 = 0xffffffff;
                                  bVar19 = System.String::StartsWith
                                                     (pSVar39,*(System_String **)puVar10,(void *)0x0
                                                     );
                                  if (bVar19) {
                                    if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
                                      uStack_90 = 0xffffffff;
                                      func_0x00e97f1c();
                                    }
                                    uStack_90 = 0xffffffff;
                                    pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if (pGVar24 == (GameApp *)0x0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    pGVar40 = GameApp::GetGameWorld(pGVar24,(void *)0x0);
                                    uStack_90 = 0xffffffff;
                                    pSVar39 = UnityEngine.Object::get_name
                                                        ((UnityEngine_Object *)pUVar60,(void *)0x0);
                                    if (pGVar40 == (GameWorld *)0x0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    pEVar41 = GameWorld::GetEnemyByID(pGVar40,pSVar39,(void *)0x0);
                                    if (pEVar41 == (Enemy *)0x0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    pEVar42 = Enemy::GetState(pEVar41,(void *)0x0);
                                    iVar31 = *(int *)puVar6;
                                    if (((*(byte *)(iVar31 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar31 + 0x60) == 0)) {
                                      uStack_90 = 0xffffffff;
                                      func_0x00e97f1c();
                                      iVar31 = *(int *)puVar6;
                                    }
                                    if (pEVar42 == *(EnemyState **)(*(int *)(iVar31 + 0x50) + 0x14))
                                    goto LAB_000ab21c;
                                    if (pvVar29 == (void *)0x0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    func_0x00e97d5c(&uStack_e4,8);
                                    uStack_90 = 0xffffffff;
                                    iVar31 = (*(code *)*puStack_e0)(uStack_e4,pEVar41);
                                    if (iVar31 != 0) goto LAB_000ab21c;
                                    uStack_90 = 0xffffffff;
                                    System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                              (pvVar29,(PenerateHitInfo *)pEVar41,*(void **)puVar2);
                                    uStack_90 = 0xffffffff;
                                    pDVar43 = (DamageProperty *)
                                              func_0x00e919f4(*(undefined4 *)puVar3);
                                    uStack_90 = 0xffffffff;
                                    DamageProperty::_ctor(pDVar43,(void *)0x0);
                                    uStack_90 = 0xffffffff;
                                    __this_08.m_Direction.z = (float)pvVar87;
                                    __this_08.m_Direction.y = (float)pvVar35;
                                    __this_08.m_Origin.y = (float)&uStack_150;
                                    __this_08.m_Origin.x = (float)auStack_2d8;
                                    __this_08.m_Origin.z =
                                         (float)(int)((ulonglong)extraout_r3_19 << 0x20);
                                    __this_08.m_Direction.x =
                                         (float)(int)(((ulonglong)extraout_r3_19 << 0x20) >> 0x20);
                                    UVar64 = UnityEngine.Ray::get_direction(__this_08,pvVar33);
                                    uStack_90 = 0xffffffff;
                                    UnityEngine.Vector3::op_Multiply
                                              (&uStack_2e4,UVar64,d_00,(void *)0x0);
                                    if (pDVar43 == (DamageProperty *)0x0) goto LAB_000ac024;
                                    (pDVar43->hitForce).z = fStack_2dc;
                                    (pDVar43->hitForce).x = (float)(undefined4)uStack_2e4;
                                    (pDVar43->hitForce).y = (float)uStack_2e4._4_4_;
                                    uStack_90 = 0xffffffff;
                                    pUVar23 = Enemy::GetTransform(pEVar41,(void *)0x0);
                                    if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    UnityEngine.Transform::get_position
                                              ((UnityEngine_Transform *)(auStack_2fc + 0xc),pUVar23)
                                    ;
                                    if (pAStack_b4->player == (Player *)0x0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    pUVar23 = Player::GetTransform(pAStack_b4->player,(void *)0x0);
                                    if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    UVar64 = UnityEngine.Transform::get_position
                                                       ((UnityEngine_Transform *)auStack_2fc,pUVar23
                                                       );
                                    uStack_90 = 0xffffffff;
                                    iVar30 = 0;
                                    b_02.y = (float)extraout_s4_04;
                                    b_02.x = (float)extraout_s3_03;
                                    b_02.z = extraout_s5_04;
                                    pvVar35 = (void *)auStack_2fc._0_4_;
                                    pvVar87 = (void *)auStack_2fc._4_4_;
                                    pvVar33 = (void *)auStack_2fc._8_4_;
                                    UnityEngine.Vector3::Distance
                                              ((void *)0x0,UVar64,b_02,(void *)auStack_2fc._12_4_);
                                    auVar75._0_8_ = extraout_var_01._0_8_ << 0x20;
                                    auVar75._12_4_ = extraout_var_01._8_4_;
                                    auVar75._8_4_ = pAStack_b4->range;
                                    auVar76._4_12_ = auVar75._4_12_;
                                    auVar76._0_4_ = pAStack_b4->damage;
                                    if (extraout_r0_03 <= auVar75._8_4_) {
                                      uVar85 = FloatVectorMult(auVar76._0_8_,0x3e0000003e000000,2,
                                                               0x20);
                                    }
                                    else {
                                      uVar85 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03
                                                                      ),auVar75._8_8_,2,0x20);
                                      uVar83 = FPToFixed(auVar76._0_8_,0,0,3,0x20);
                                      auVar77._0_4_ = pAStack_b4->damageDeductRate;
                                      auVar77._4_12_ = auVar76._4_12_;
                                      uVar85 = FloatVectorMult(uVar85,auVar77._0_8_,2,0x20);
                                      uVar83 = FixedToFP(uVar83,0,0,0,0x20);
                                      uVar85 = FloatVectorSub(0x3f8000003f800000,uVar85,2,0x20);
                                      uVar85 = FloatVectorMult(uVar83,uVar85,2,0x20);
                                      uVar85 = FloatVectorMult(uVar85,0x3e0000003e000000,2,0x20);
                                    }
                                    uVar85 = FPToFixed(uVar85,0,0,3,0x20);
                                    pDVar43->damage = (int)uVar85;
                                    if ((int)uVar85 < 1) goto LAB_000ab21c;
                                    uStack_90 = 0xffffffff;
                                    asStack_300[0] = Enemy::get_EnemyID(pEVar41,(void *)0x0);
                                    uStack_90 = 0xffffffff;
                                    uVar46 = func_0x00e91990(*(undefined4 *)puVar4,asStack_300);
                                    if (__this_16 == (System_Collections_Hashtable *)0x0)
                                    goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    func_0x00e97d5c(&uStack_e4,0x23,__this_16);
                                    uStack_90 = 0xffffffff;
                                    iVar31 = (*(code *)*puStack_e0)(uStack_e4,uVar46);
                                    uStack_90 = 0xffffffff;
                                    sVar21 = Enemy::get_EnemyID(pEVar41,(void *)0x0);
                                    if (iVar31 == 1) {
                                      uStack_90 = 0xffffffff;
                                      asStack_304[0] = sVar21;
                                      uStack_3b4 = func_0x00e91990(*(undefined4 *)puVar4,asStack_304
                                                                  );
                                      uStack_90 = 0xffffffff;
                                      asStack_308[0] = Enemy::get_EnemyID(pEVar41,(void *)0x0);
                                      uStack_90 = 0xffffffff;
                                      uVar46 = func_0x00e91990(*(undefined4 *)puVar4,asStack_308);
                                      uStack_90 = 0xffffffff;
                                      func_0x00e97d5c(&uStack_e4,0x1e,__this_16);
                                      uStack_90 = 0xffffffff;
                                      piVar47 = (int *)(*(code *)*puStack_e0)(uStack_e4,uVar46);
                                      if (piVar47 != (int *)0x0) {
                                        pvVar58 = (void *)pDVar43->damage;
                                        if (*(int *)(*piVar47 + 0x18) !=
                                            *(int *)(*(int *)puVar5 + 0x18)) {
                                          uStack_90 = 0xffffffff;
                                          func_0x00e89e94(&pUStack_138);
                                          uStack_90 = 1;
                                          func_0x00e89b0c(pUStack_138);
                                          uStack_90 = 2;
                                          func_0x00e89944();
                                          in_stack_fffffc1c = pvVar58;
                                          if (&pUStack_138[-1].monitor != (void **)puVar7) {
                                            ppvVar49 = &pUStack_138[-1].m_UnityRuntimeReferenceData.
                                                        cachedPtr;
                                            DataMemoryBarrier(0x1b);
                                            do {
                                              ExclusiveAccess(ppvVar49);
                                              pvVar53 = *ppvVar49;
                                              bVar19 = (bool)hasExclusiveAccess(ppvVar49);
                                            } while (!bVar19);
                                            *ppvVar49 = (void *)((int)pvVar53 + -1);
                                            DataMemoryBarrier(0x1b);
                                            if ((int)pvVar53 < 1) {
                                              __ZNSs4_Rep10_M_destroyERKSaIcE
                                                        (&pUStack_138[-1].monitor,&uStack_e4);
                                            }
                                          }
                                        }
                                        uStack_90 = 0xffffffff;
                                        piVar47 = (int *)func_0x00e91bd4(piVar47);
                                        iStack_30c = *piVar47 + (int)pvVar58;
                                        uStack_90 = 0xffffffff;
                                        uVar46 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_30c);
                                        uStack_90 = 0xffffffff;
                                        func_0x00e97d5c(&uStack_e4,0x1f,__this_16);
                                        pcVar59 = (code *)*puStack_e0;
                                        goto LAB_000abbd2;
                                      }
                                      goto LAB_000ac024;
                                    }
                                    uStack_90 = 0xffffffff;
                                    asStack_310[0] = sVar21;
                                    uStack_3b4 = func_0x00e91990(*(undefined4 *)puVar4,asStack_310);
                                    iStack_314 = pDVar43->damage;
                                    uStack_90 = 0xffffffff;
                                    uVar46 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_314);
                                    uStack_90 = 0xffffffff;
                                    func_0x00e97d5c(&uStack_e4,0x21,__this_16);
                                    pcVar59 = (code *)*puStack_e0;
                                  }
                                  else {
                                    uStack_90 = 0xffffffff;
                                    iVar31 = UnityEngine.GameObject::get_layer(pUVar60,(void *)0x0);
                                    iVar56 = *(int *)puVar8;
                                    if (((*(byte *)(iVar56 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar56 + 0x60) == 0)) {
                                      uStack_90 = 0xffffffff;
                                      func_0x00e97f1c();
                                      iVar56 = *(int *)puVar8;
                                    }
                                    uVar46 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
                                    if (iVar31 != *(int *)(*(int *)(iVar56 + 0x50) + 0x24)) {
                                      uStack_90 = 0xffffffff;
                                      iVar31 = UnityEngine.GameObject::get_layer
                                                         (pUVar60,(void *)0x0);
                                      iVar56 = *(int *)puVar8;
                                      if (((*(byte *)(iVar56 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar56 + 0x60) == 0)) {
                                        uStack_90 = 0xffffffff;
                                        func_0x00e97f1c();
                                        iVar56 = *(int *)puVar8;
                                      }
                                      pSVar57 = pSStack_ac;
                                      if (iVar31 == *(int *)(*(int *)(iVar56 + 0x50) + 0x40)) {
                                        uStack_90 = 0xffffffff;
                                        pSVar39 = UnityEngine.Object::get_name
                                                            ((UnityEngine_Object *)pUVar60,
                                                             (void *)0x0);
                                        uStack_90 = 0xffffffff;
                                        iVar31 = CMIGift::GetIdByName
                                                           ((void *)0x0,pSVar39,(void *)0x0);
                                        uStack_90 = 0xffffffff;
                                        iStack_330 = iVar31;
                                        uVar44 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_330);
                                        if (pSVar57 == (System_Collections_Hashtable *)0x0)
                                        goto LAB_000ac024;
                                        uStack_90 = 0xffffffff;
                                        func_0x00e97d5c(&uStack_e4,0x23,pSStack_ac);
                                        uStack_90 = 0xffffffff;
                                        iVar56 = (*(code *)*puStack_e0)(uStack_e4,uVar44);
                                        pSVar57 = pSStack_ac;
                                        if (iVar56 == 1) {
                                          uStack_90 = 0xffffffff;
                                          iStack_334 = iVar31;
                                          uStack_3b4 = func_0x00e91990(*(undefined4 *)puVar5,
                                                                       &iStack_334);
                                          uStack_90 = 0xffffffff;
                                          iStack_338 = iVar31;
                                          uVar44 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_338
                                                                  );
                                          uStack_90 = 0xffffffff;
                                          func_0x00e97d5c(&uStack_e4,0x1e,pSVar57);
                                          uStack_90 = 0xffffffff;
                                          piVar47 = (int *)(*(code *)*puStack_e0)(uStack_e4,uVar44);
                                          if (piVar47 != (int *)0x0) {
                                            unaff_d11 = CONCAT44(uVar46,pAStack_b4->damage);
                                            if (*(int *)(*piVar47 + 0x18) !=
                                                *(int *)(*(int *)puVar5 + 0x18)) {
                                              uStack_90 = 0xffffffff;
                                              func_0x00e89e94(&fStack_130);
                                              uStack_90 = 5;
                                              func_0x00e89b0c(fStack_130);
                                              uStack_90 = 6;
                                              func_0x00e89944();
                                              if ((undefined *)((int)fStack_130 + -0xc) != puVar7) {
                                                piVar45 = (int *)((int)fStack_130 + -4);
                                                DataMemoryBarrier(0x1b);
                                                do {
                                                  ExclusiveAccess(piVar45);
                                                  iVar31 = *piVar45;
                                                  bVar19 = (bool)hasExclusiveAccess(piVar45);
                                                } while (!bVar19);
                                                *piVar45 = iVar31 + -1;
                                                DataMemoryBarrier(0x1b);
                                                if (iVar31 < 1) {
                                                  __ZNSs4_Rep10_M_destroyERKSaIcE
                                                            ((undefined *)((int)fStack_130 + -0xc),
                                                             &uStack_e4);
                                                }
                                              }
                                            }
                                            uVar85 = FPToFixed(unaff_d11,0,0,3,0x20);
                                            pSStack_3e0 = pSStack_ac;
                                            uStack_90 = 0xffffffff;
                                            piVar45 = (int *)func_0x00e91bd4(piVar47);
                                            piVar47 = &iStack_33c;
                                            iStack_33c = *piVar45 + (int)uVar85;
                                            uVar46 = *(undefined4 *)puVar5;
                                            goto LAB_000ab972;
                                          }
                                          goto LAB_000ac024;
                                        }
                                        uStack_90 = 0xffffffff;
                                        iStack_340 = iVar31;
                                        uVar46 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_340);
                                        puVar50 = &uStack_344;
                                        auVar78._0_4_ = pAStack_b4->damage;
                                        auVar78._4_12_ = extraout_var_02;
                                        uVar44 = *(undefined4 *)puVar5;
                                        uVar85 = FPToFixed(auVar78._0_8_,0,0,3,0x20);
                                        uStack_344 = (undefined4)uVar85;
LAB_000abb66:
                                        uStack_90 = 0xffffffff;
                                        uVar44 = func_0x00e91990(uVar44,puVar50);
                                        uStack_90 = 0xffffffff;
                                        func_0x00e97d5c(&uStack_e4,0x21,pSVar57);
                                        uStack_90 = 0xffffffff;
                                        (*(code *)*puStack_e0)(uStack_e4,uVar46,uVar44);
                                      }
                                      goto LAB_000ab21c;
                                    }
                                    if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
                                      uStack_90 = 0xffffffff;
                                      func_0x00e97f1c();
                                    }
                                    uStack_90 = 0xffffffff;
                                    pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if (pGVar24 == (GameApp *)0x0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    pGVar38 = GameApp::GetGameMode(pGVar24,(void *)0x0);
                                    if (pGVar38 == (GameMode *)0x0) goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    bVar19 = GameMode::IsVSMode(pGVar38,(void *)0x0);
                                    pSVar57 = pSStack_b0;
                                    if (!bVar19) goto LAB_000ab21c;
                                    uStack_90 = 0xffffffff;
                                    pSVar39 = UnityEngine.Object::get_name
                                                        ((UnityEngine_Object *)pUVar60,(void *)0x0);
                                    uStack_90 = 0xffffffff;
                                    iVar31 = System.Int32::Parse((void *)0x0,pSVar39,(void *)0x0);
                                    uStack_90 = 0xffffffff;
                                    iStack_318 = iVar31;
                                    uVar44 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_318);
                                    if (pSVar57 == (System_Collections_Hashtable *)0x0)
                                    goto LAB_000ac024;
                                    uStack_90 = 0xffffffff;
                                    func_0x00e97d5c(&uStack_e4,0x23,pSStack_b0);
                                    uStack_90 = 0xffffffff;
                                    iVar56 = (*(code *)*puStack_e0)(uStack_e4,uVar44);
                                    pSVar57 = pSStack_b0;
                                    if (iVar56 != 1) {
                                      uStack_90 = 0xffffffff;
                                      iStack_328 = iVar31;
                                      uVar46 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_328);
                                      puVar50 = &uStack_32c;
                                      auVar79._0_4_ = pAStack_b4->damage;
                                      auVar79._4_12_ = extraout_var_03;
                                      uVar44 = *(undefined4 *)puVar5;
                                      uVar85 = FPToFixed(auVar79._0_8_,0,0,3,0x20);
                                      uStack_32c = (undefined4)uVar85;
                                      goto LAB_000abb66;
                                    }
                                    uStack_90 = 0xffffffff;
                                    iStack_31c = iVar31;
                                    uStack_3b4 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_31c);
                                    uStack_90 = 0xffffffff;
                                    iStack_320 = iVar31;
                                    uVar44 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_320);
                                    uStack_90 = 0xffffffff;
                                    func_0x00e97d5c(&uStack_e4,0x1e,pSVar57);
                                    uStack_90 = 0xffffffff;
                                    piVar47 = (int *)(*(code *)*puStack_e0)(uStack_e4,uVar44);
                                    if (piVar47 == (int *)0x0) goto LAB_000ac024;
                                    unaff_d11 = CONCAT44(uVar46,pAStack_b4->damage);
                                    if (*(int *)(*piVar47 + 0x18) != *(int *)(*(int *)puVar5 + 0x18)
                                       ) {
                                      uStack_90 = 0xffffffff;
                                      func_0x00e89e94(&pUStack_134);
                                      uStack_90 = 3;
                                      func_0x00e89b0c(pUStack_134);
                                      uStack_90 = 4;
                                      func_0x00e89944();
                                      if (&pUStack_134[-1].monitor != (void **)puVar7) {
                                        ppvVar49 = &pUStack_134[-1].m_UnityRuntimeReferenceData.
                                                    cachedPtr;
                                        DataMemoryBarrier(0x1b);
                                        do {
                                          ExclusiveAccess(ppvVar49);
                                          pvVar58 = *ppvVar49;
                                          bVar19 = (bool)hasExclusiveAccess(ppvVar49);
                                        } while (!bVar19);
                                        *ppvVar49 = (void *)((int)pvVar58 + -1);
                                        DataMemoryBarrier(0x1b);
                                        if ((int)pvVar58 < 1) {
                                          __ZNSs4_Rep10_M_destroyERKSaIcE
                                                    (&pUStack_134[-1].monitor,&uStack_e4);
                                        }
                                      }
                                    }
                                    uVar85 = FPToFixed(unaff_d11,0,0,3,0x20);
                                    pSStack_3e0 = pSStack_b0;
                                    uStack_90 = 0xffffffff;
                                    piVar45 = (int *)func_0x00e91bd4(piVar47);
                                    piVar47 = &iStack_324;
                                    iStack_324 = *piVar45 + (int)uVar85;
                                    uVar46 = *(undefined4 *)puVar5;
LAB_000ab972:
                                    uStack_90 = 0xffffffff;
                                    uVar46 = func_0x00e91990(uVar46,piVar47);
                                    uStack_90 = 0xffffffff;
                                    func_0x00e97d5c(&uStack_e4,0x1f,pSStack_3e0);
                                    pcVar59 = (code *)*puStack_e0;
                                  }
LAB_000abbd2:
                                  uStack_90 = 0xffffffff;
                                  (*pcVar59)(uStack_e4,uStack_3b4,uVar46);
                                }
                              }
LAB_000ab21c:
                              uVar36 = *(uint *)((int)pvVar34 + 0xc);
                              uVar54 = uVar54 + 1;
                              goto LAB_000ab220;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_000ac024;
            }
            goto LAB_000ac01c;
          }
        }
      }
      goto LAB_000ac006;
    }
  }
  pAStack_b4->gunfireObj = pUVar60;
LAB_000ac024:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  ppvVar49 = &pUStack_138[-1].monitor;
  uVar22 = uStack_8c;
  if (ppvVar49 == (void **)puStack_3dc) goto LAB_000ac060;
  ppvVar52 = &pUStack_138[-1].m_UnityRuntimeReferenceData.cachedPtr;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(ppvVar52);
    pvVar29 = *ppvVar52;
    bVar19 = (bool)hasExclusiveAccess(ppvVar52);
  } while (!bVar19);
  *ppvVar52 = (void *)((int)pvVar29 + -1);
  do {
    uVar22 = uStack_8c;
    DataMemoryBarrier(0x1b);
    if ((int)pvVar29 < 1) {
      __ZNSs4_Rep10_M_destroyERKSaIcE(ppvVar49,&uStack_e4);
    }
LAB_000ac060:
    do {
      uStack_90 = 0xffffffff;
      __Unwind_SjLj_Resume(uVar22);
      ppvVar49 = &pUStack_134[-1].monitor;
      uVar22 = uStack_8c;
    } while (ppvVar49 == (void **)puStack_3dc);
    ppvVar52 = &pUStack_134[-1].m_UnityRuntimeReferenceData.cachedPtr;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(ppvVar52);
      pvVar29 = *ppvVar52;
      bVar19 = (bool)hasExclusiveAccess(ppvVar52);
    } while (!bVar19);
    *ppvVar52 = (void *)((int)pvVar29 + -1);
  } while( true );
LAB_000abc56:
  iVar28 = iVar28 + 1;
  if (7 < iVar28) goto code_r0x000abc60;
  goto LAB_000aacba;
code_r0x000abc60:
  if (__this_16 != (System_Collections_Hashtable *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_e4,0x1c);
    uStack_90 = 0xffffffff;
    iVar28 = (*(code *)*puStack_e0)(uStack_e4);
    pUVar60 = &UStack_17c;
    if (iVar28 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_e4,0,*(undefined4 *)PTR_DAT_0127d28c);
      uStack_90 = 0xffffffff;
      iStack_a8 = (*(code *)*puStack_e0)(uStack_e4);
      puVar8 = PTR_DAT_0127c754;
      puVar6 = PTR_DAT_0127c380;
      puStack_388 = (undefined4 *)PTR_DAT_0127c754;
      pUStack_390 = (UnityEngine_GameObject *)PTR_DAT_0127c380;
      while( true ) {
        if (iStack_a8 == 0) {
          uStack_90 = 0x2b;
          func_0x00e899f0();
        }
        uStack_90 = 0x2c;
        func_0x00e97d9c(&uStack_114,1,*(undefined4 *)puVar8,iStack_a8);
        uStack_90 = 0x2d;
        iVar28 = (*(code *)*puStack_110)(uStack_114);
        puVar2 = PTR_DAT_0127c314;
        if (iVar28 == 0) break;
        uStack_90 = 7;
        func_0x00e97d9c(&fStack_12c,0,*(undefined4 *)puVar8,iStack_a8);
        uStack_90 = 8;
        piVar47 = (int *)(*(code *)*puStack_128)(fStack_12c);
        if (piVar47 == (int *)0x0) {
          uStack_90 = 9;
          func_0x00e899f0();
          piVar47 = extraout_r3_20;
        }
        if (*(int *)(*piVar47 + 0x18) != *(int *)(*(int *)puVar4 + 0x18)) {
          uStack_90 = 10;
          func_0x00e89e94(&iStack_124);
          uStack_90 = 0xb;
          func_0x00e89b0c(iStack_124);
          uStack_90 = 0xc;
          func_0x00e89944();
          if ((undefined *)(iStack_124 + -0xc) != puVar7) {
            piVar45 = (int *)(iStack_124 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar45);
              iVar28 = *piVar45;
              bVar19 = (bool)hasExclusiveAccess(piVar45);
            } while (!bVar19);
            *piVar45 = iVar28 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar28 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_124 + -0xc),&uStack_e4);
            }
          }
        }
        uStack_90 = 0xd;
        puVar48 = (undefined2 *)func_0x00e91bd4(piVar47);
        uVar1 = *puVar48;
        if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar9 + 0x60) == 0))
        {
          uStack_90 = 0xe;
          func_0x00e97f1c();
        }
        uStack_90 = 0xf;
        pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar24 == (GameApp *)0x0) {
          uStack_90 = 0x10;
          pGVar24 = (GameApp *)func_0x00e899f0();
        }
        uStack_90 = 0x11;
        pGVar40 = GameApp::GetGameWorld(pGVar24,(void *)0x0);
        uStack_90 = 0x12;
        auStack_348[0] = uVar1;
        pvVar29 = (void *)func_0x00e91990(*(undefined4 *)puVar4,auStack_348);
        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
        {
          uStack_90 = 0x13;
          func_0x00e97f1c();
        }
        uStack_90 = 0x14;
        pSVar39 = System.String::Concat((void *)0x0,*(void **)puVar10,pvVar29,(void *)0x0);
        if (pGVar40 == (GameWorld *)0x0) {
          uStack_90 = 0x15;
          func_0x00e899f0();
          pSVar39 = extraout_r1;
          pGVar40 = extraout_r2_16;
        }
        uStack_90 = 0x16;
        pEVar41 = GameWorld::GetEnemyByID(pGVar40,pSVar39,(void *)0x0);
        uStack_90 = 0x17;
        iVar28 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        uStack_90 = 0x18;
        __this_18 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)puVar3);
        uStack_90 = 0x19;
        DamageProperty::_ctor(__this_18,(void *)0x0);
        uStack_90 = 0x1a;
        UnityEngine.Vector3::get_zero(&uStack_354,(void *)0x0);
        pDVar43 = __this_18;
        if (__this_18 == (DamageProperty *)0x0) {
          uStack_90 = 0x1b;
          func_0x00e899f0();
          pDVar43 = extraout_r1_00;
        }
        (pDVar43->hitForce).z = fStack_34c;
        (pDVar43->hitForce).x = (float)(undefined4)uStack_354;
        (pDVar43->hitForce).y = (float)uStack_354._4_4_;
        uStack_90 = 0x1c;
        UStack_364.m_UnityRuntimeReferenceData.cachedPtr._0_2_ = uVar1;
        piStack_394 = (int *)func_0x00e91990(*(undefined4 *)puVar4,
                                             &UStack_364.m_UnityRuntimeReferenceData.cachedPtr);
        uStack_90 = 0x1d;
        func_0x00e97d5c(&uStack_120,0x1e,__this_16);
        uStack_90 = 0x1e;
        piVar47 = (int *)(*(code *)*puStack_11c)(uStack_120,piStack_394);
        if (piVar47 == (int *)0x0) {
          uStack_90 = 0x1f;
          func_0x00e899f0();
          piVar47 = extraout_r3_21;
        }
        if (*(int *)(*piVar47 + 0x18) != *(int *)(*(int *)puVar5 + 0x18)) {
          uStack_90 = 0x20;
          func_0x00e89e94(&iStack_118);
          uStack_90 = 0x21;
          func_0x00e89b0c(iStack_118);
          uStack_90 = 0x22;
          func_0x00e89944();
          piStack_394 = piVar47;
          if ((undefined *)(iStack_118 + -0xc) != puVar7) {
            piVar45 = (int *)(iStack_118 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar45);
              iVar30 = *piVar45;
              bVar19 = (bool)hasExclusiveAccess(piVar45);
            } while (!bVar19);
            *piVar45 = iVar30 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar30 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_118 + -0xc),&uStack_e4);
            }
          }
        }
        uStack_90 = 0x23;
        piVar47 = (int *)func_0x00e91bd4(piVar47);
        __this_18->damage = *piVar47;
        __this_18->wType = 0xf;
        __this_22 = pEVar41;
        if (pEVar41 == (Enemy *)0x0) {
          uStack_90 = 0x24;
          func_0x00e899f0();
          __this_22 = extraout_r1_01;
        }
        uStack_90 = 0x25;
        pUVar23 = Enemy::GetTransform(__this_22,(void *)0x0);
        if (pUVar23 == (UnityEngine_Transform *)0x0) {
          uStack_90 = 0x26;
          func_0x00e899f0();
          pUVar23 = extraout_r1_02;
        }
        uStack_90 = 0x27;
        UnityEngine.Transform::get_position(&UStack_364,pUVar23);
        uStack_90 = 0x28;
        UVar64 = UnityEngine.Vector3::get_up(auStack_370,(void *)0x0);
        uStack_90 = 0x29;
        b_03.y = (float)extraout_s4_05;
        b_03.x = (float)extraout_s3_04;
        b_03.z = extraout_s5_05;
        UnityEngine.Vector3::op_Addition(&uStack_37c,UVar64,b_03,(void *)0x0);
        (__this_18->hitpoint).z = fStack_374;
        (__this_18->hitpoint).x = (float)(undefined4)uStack_37c;
        (__this_18->hitpoint).y = (float)uStack_37c._4_4_;
        __this_18->criticalAttack = iVar28 < 0x3c;
        __this_18->isLocal = true;
        uStack_90 = 0x2a;
        Enemy::HitEnemy(pEVar41,__this_18,(void *)0x0);
      }
      uStack_90 = 0xffffffff;
      iVar28 = func_0x00e91ac4(iStack_a8,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar28 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_e4,0,*(undefined4 *)puVar2);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_e0)(uStack_e4);
      }
      uStack_a4 = 0;
      if (pSStack_ac == (System_Collections_Hashtable *)0x0) goto LAB_000ac024;
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_e4,0x1c,pSStack_ac);
      uStack_90 = 0xffffffff;
      iVar28 = (*(code *)*puStack_e0)(uStack_e4);
      pUVar60 = (UnityEngine_GameObject *)0x0;
      if (iVar28 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_e4,0,*(undefined4 *)PTR_DAT_0127d28c);
        uStack_90 = 0xffffffff;
        iStack_a0 = (*(code *)*puStack_e0)(uStack_e4);
        if (iStack_a0 == 0) {
          uStack_90 = 0x4d;
          func_0x00e899f0();
        }
        else {
          pUStack_390 = (UnityEngine_GameObject *)0x0;
          uVar63 = CONCAT44(uVar82,0x3eb33333);
          puStack_388 = (undefined4 *)PTR_DAT_0127c754;
          piStack_394 = (int *)PTR_DAT_0127d374;
        }
        while( true ) {
          uStack_90 = 0x4e;
          func_0x00e97d9c(&uStack_ec,1,*puStack_388,iStack_a0);
          uStack_90 = 0x4f;
          iVar28 = (*(code *)*puStack_e8)(uStack_ec);
          puVar3 = PTR_DAT_0127c314;
          if (iVar28 == 0) break;
          uStack_90 = 0x2e;
          func_0x00e97d9c(&uStack_10c,0,*puStack_388,iStack_a0);
          uStack_90 = 0x2f;
          piVar47 = (int *)(*(code *)*puStack_108)(uStack_10c);
          if (piVar47 == (int *)0x0) {
            uStack_90 = 0x30;
            func_0x00e899f0();
            piVar47 = extraout_r3_22;
          }
          if (*(int *)(*piVar47 + 0x18) != *(int *)(*(int *)puVar5 + 0x18)) {
            uStack_90 = 0x31;
            func_0x00e89e94(&iStack_104);
            uStack_90 = 0x32;
            func_0x00e89b0c(iStack_104);
            uStack_90 = 0x33;
            func_0x00e89944();
            if ((undefined *)(iStack_104 + -0xc) != puVar7) {
              piVar45 = (int *)(iStack_104 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar45);
                iVar28 = *piVar45;
                bVar19 = (bool)hasExclusiveAccess(piVar45);
              } while (!bVar19);
              *piVar45 = iVar28 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar28 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_104 + -0xc),&uStack_e4);
              }
            }
          }
          uStack_90 = 0x34;
          piVar47 = (int *)func_0x00e91bd4(piVar47);
          iVar28 = *piVar47;
          if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
            uStack_90 = 0x35;
            func_0x00e97f1c();
          }
          uStack_90 = 0x36;
          pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar24 == (GameApp *)0x0) {
            uStack_90 = 0x37;
            pGVar24 = (GameApp *)func_0x00e899f0();
          }
          uStack_90 = 0x38;
          pGVar38 = GameApp::GetGameMode(pGVar24,(void *)0x0);
          if (pGVar38 == (GameMode *)0x0) {
            uStack_90 = 0x39;
            pGVar38 = (GameMode *)func_0x00e899f0();
          }
          uStack_90 = 0x3a;
          iVar30 = GameMode::get_ModePlay(pGVar38,(void *)0x0);
          if (iVar30 == 9) {
            uStack_90 = 0x3b;
            iStack_380 = iVar28;
            uVar22 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_380);
            uStack_90 = 0x3c;
            func_0x00e97d5c(&uStack_100,0x1e,pSStack_ac);
            uStack_90 = 0x3d;
            piVar47 = (int *)(*(code *)*puStack_fc)(uStack_100,uVar22);
            if (piVar47 == (int *)0x0) {
              uStack_90 = 0x3e;
              func_0x00e899f0();
              piVar47 = extraout_r3_23;
            }
            if (*(int *)(*piVar47 + 0x18) != *(int *)(*(int *)puVar5 + 0x18)) {
              uStack_90 = 0x3f;
              func_0x00e89e94(&iStack_f8);
              uStack_90 = 0x40;
              func_0x00e89b0c(iStack_f8);
              uStack_90 = 0x41;
              func_0x00e89944();
              if ((undefined *)(iStack_f8 + -0xc) != puVar7) {
                piVar45 = (int *)(iStack_f8 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar45);
                  iVar30 = *piVar45;
                  bVar19 = (bool)hasExclusiveAccess(piVar45);
                } while (!bVar19);
                *piVar45 = iVar30 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar30 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_f8 + -0xc),&uStack_e4);
                }
              }
            }
            uStack_90 = 0x42;
            puVar50 = (undefined4 *)func_0x00e91bd4(piVar47);
            auVar80._0_4_ = *puVar50;
            auVar80._4_12_ = extraout_var_04;
            uStack_90 = 0x43;
            uVar85 = FixedToFP(auVar80._0_8_,0,0,0,0x20);
            uVar85 = FloatVectorMult(uVar85,uVar63,2,0x20);
            func_0x00e97d5c(&uStack_f4,6,pAStack_b4);
            uStack_90 = 0x44;
            bVar20 = (*(code *)*puStack_f0)(uStack_f4);
            uStack_90 = 0x45;
            __this_19 = (PlayerHitItemRequest *)func_0x00e919f4(*piStack_394);
            uVar85 = FPToFixed(uVar85,0,0,3,0x20);
            uStack_90 = 0x46;
            PlayerHitItemRequest::_ctor(__this_19,(short)uVar85,iVar28,false,bVar20,(void *)0x0);
            if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
              uStack_90 = 0x47;
              func_0x00e97f1c();
            }
            uStack_90 = 0x48;
            pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar24 == (GameApp *)0x0) {
              uStack_90 = 0x49;
              pGVar24 = (GameApp *)func_0x00e899f0();
            }
            uStack_90 = 0x4a;
            pNVar51 = GameApp::GetNetworkManager(pGVar24,(void *)0x0);
            if (pNVar51 == (NetworkManager *)0x0) {
              uStack_90 = 0x4b;
              pNVar51 = (NetworkManager *)func_0x00e899f0();
            }
            uStack_90 = 0x4c;
            NetworkManager::SendRequest(pNVar51,__this_19,(void *)0x0);
          }
        }
        uStack_90 = 0xffffffff;
        iVar28 = func_0x00e91ac4(iStack_a0,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar28 != 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d9c(&uStack_e4,0,*(undefined4 *)puVar3);
          uStack_90 = 0xffffffff;
          (*(code *)*puStack_e0)(uStack_e4);
        }
        uStack_9c = 0;
        if (pSStack_b0 == (System_Collections_Hashtable *)0x0) goto LAB_000ac024;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_e4,0x1c,pSStack_b0);
        uStack_90 = 0xffffffff;
        iVar28 = (*(code *)*puStack_e0)(uStack_e4);
        pUVar60 = pUStack_390;
        if (iVar28 != 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d9c(&uStack_e4,0,*(undefined4 *)PTR_DAT_0127d28c);
          uStack_90 = 0xffffffff;
          iStack_98 = (*(code *)*puStack_e0)(uStack_e4);
          puVar6 = PTR_DAT_0127cc34;
          puVar3 = PTR_DAT_0127c754;
          while( true ) {
            if (iStack_98 == 0) {
              uStack_90 = 0x69;
              func_0x00e899f0();
            }
            uStack_90 = 0x6a;
            func_0x00e97d9c(&uStack_bc,1,*(undefined4 *)puVar3,iStack_98);
            uStack_90 = 0x6b;
            iVar28 = (*(code *)*puStack_b8)(uStack_bc);
            puVar4 = PTR_DAT_0127c314;
            if (iVar28 == 0) break;
            uStack_90 = 0x50;
            func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)puVar3,iStack_98);
            uStack_90 = 0x51;
            piVar47 = (int *)(*(code *)*puStack_d8)(uStack_dc);
            if (piVar47 == (int *)0x0) {
              uStack_90 = 0x52;
              func_0x00e899f0();
              piVar47 = extraout_r3_24;
            }
            if (*(int *)(*piVar47 + 0x18) != *(int *)(*(int *)puVar5 + 0x18)) {
              uStack_90 = 0x53;
              func_0x00e89e94(&iStack_d4);
              uStack_90 = 0x54;
              func_0x00e89b0c(iStack_d4);
              uStack_90 = 0x55;
              func_0x00e89944();
              if ((undefined *)(iStack_d4 + -0xc) != puVar7) {
                piVar45 = (int *)(iStack_d4 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar45);
                  iVar28 = *piVar45;
                  bVar19 = (bool)hasExclusiveAccess(piVar45);
                } while (!bVar19);
                *piVar45 = iVar28 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar28 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_d4 + -0xc),&uStack_e4);
                }
              }
            }
            uStack_90 = 0x56;
            piVar47 = (int *)func_0x00e91bd4(piVar47);
            iVar28 = *piVar47;
            uStack_90 = 0x57;
            iStack_384 = iVar28;
            uVar22 = func_0x00e91990(*(undefined4 *)puVar5,&iStack_384);
            uStack_90 = 0x58;
            func_0x00e97d5c(&uStack_d0,0x1e,pSStack_b0);
            uStack_90 = 0x59;
            piVar47 = (int *)(*(code *)*puStack_cc)(uStack_d0,uVar22);
            if (piVar47 == (int *)0x0) {
              uStack_90 = 0x5a;
              func_0x00e899f0();
              piVar47 = extraout_r3_25;
            }
            if (*(int *)(*piVar47 + 0x18) != *(int *)(*(int *)puVar5 + 0x18)) {
              uStack_90 = 0x5b;
              func_0x00e89e94(&iStack_c8);
              uStack_90 = 0x5c;
              func_0x00e89b0c(iStack_c8);
              uStack_90 = 0x5d;
              func_0x00e89944();
              if ((undefined *)(iStack_c8 + -0xc) != puVar7) {
                piVar45 = (int *)(iStack_c8 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar45);
                  iVar30 = *piVar45;
                  bVar19 = (bool)hasExclusiveAccess(piVar45);
                } while (!bVar19);
                *piVar45 = iVar30 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar30 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_c8 + -0xc),&uStack_e4);
                }
              }
            }
            uStack_90 = 0x5e;
            puVar50 = (undefined4 *)func_0x00e91bd4(piVar47);
            auVar81._0_4_ = *puVar50;
            auVar81._4_12_ = extraout_var_05;
            uStack_90 = 0x5f;
            uVar85 = FixedToFP(auVar81._0_8_,0,0,0,0x20);
            uVar85 = FloatVectorMult(uVar85,CONCAT44((int)((ulonglong)uVar63 >> 0x20),0x3eb33333),2,
                                     0x20);
            func_0x00e97d5c(&uStack_c4,6,pAStack_b4);
            uStack_90 = 0x60;
            bVar20 = (*(code *)*puStack_c0)(uStack_c4);
            uStack_90 = 0x61;
            __this_20 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar6);
            uVar85 = FPToFixed(uVar85,0,0,3,0x20);
            uStack_90 = 0x62;
            PlayerHitPlayerRequest::_ctor(__this_20,(short)uVar85,iVar28,false,bVar20,(void *)0x0);
            if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
              uStack_90 = 99;
              func_0x00e97f1c();
            }
            uStack_90 = 100;
            pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar24 == (GameApp *)0x0) {
              uStack_90 = 0x65;
              pGVar24 = (GameApp *)func_0x00e899f0();
            }
            uStack_90 = 0x66;
            pNVar51 = GameApp::GetNetworkManager(pGVar24,(void *)0x0);
            if (pNVar51 == (NetworkManager *)0x0) {
              uStack_90 = 0x67;
              pNVar51 = (NetworkManager *)func_0x00e899f0();
            }
            uStack_90 = 0x68;
            NetworkManager::SendRequest(pNVar51,__this_20,(void *)0x0);
          }
          uStack_90 = 0xffffffff;
          iVar28 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
          if (iVar28 != 0) {
            uStack_90 = 0xffffffff;
            func_0x00e97d9c(&uStack_e4,0,*(undefined4 *)puVar4);
            uStack_90 = 0xffffffff;
            (*(code *)*puStack_e0)(uStack_e4);
          }
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
      }
    }
LAB_000ac9d6:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    __this_21 = (Weapon *)func_0x00085808(pUVar60);
    Weapon::GunOff(__this_21,(void *)0x0);
    *(undefined1 *)&__this_21[1].monitor = 0;
    return;
  }
  goto LAB_000ac024;
}
