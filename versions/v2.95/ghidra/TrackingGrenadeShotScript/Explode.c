// TrackingGrenadeShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TrackingGrenadeShotScript__Explode (TrackingGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xda2ec

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeShotScript::Explode(TrackingGrenadeShotScript *__this,void *method)

{
  byte bVar1;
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
  UnityEngine_RaycastHit __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  LocalPlayer *pLVar9;
  UnityEngine_Object *pUVar10;
  UnityEngine_GameObject *pUVar11;
  uint uVar12;
  void *pvVar13;
  float extraout_r0;
  UnityEngine_Collider *pUVar14;
  UnityEngine_GUILayoutEntry *pUVar15;
  RemotePlayer *__this_09;
  float extraout_r0_00;
  UnityEngine_Component *__this_10;
  Timer *pTVar16;
  GameMode *pGVar17;
  Timer *pTVar18;
  UnityEngine_Object *pUVar19;
  UnityEngine_GameObject *pUVar20;
  UnityEngine_Transform *method_00;
  UILabel *pUVar21;
  PlayerTrackingGrendeRequest *__this_11;
  NetworkManager *pNVar22;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  System_String *pSVar23;
  UnityEngine_Transform *pUVar24;
  System_String *value;
  undefined8 *puVar25;
  Player *pPVar26;
  int iVar27;
  Player *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  Player *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  int iVar28;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  void *method_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  code *pcVar29;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  uint extraout_r3_06;
  undefined4 unaff_r4;
  GameWorld *__this_12;
  undefined *puVar30;
  undefined4 unaff_r5;
  Enemy *__this_13;
  TimerInfo *pTVar31;
  TimerInfo *pTVar32;
  undefined4 unaff_r6;
  TrackingGrenadeShotScript *__this_14;
  uint uVar33;
  undefined4 unaff_r7;
  TrackingGrenadeShotScript *unaff_r8;
  uint uVar34;
  uint uVar35;
  UnityEngine_Object *unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 unaff_lr;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 *puVar40;
  float fVar41;
  float extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar42;
  UnityEngine_Quaternion UVar43;
  undefined4 extraout_s3;
  undefined1 auVar44 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float x;
  undefined1 auVar45 [16];
  undefined4 extraout_s3_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar46 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar47 [16];
  float d;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar48 [16];
  float d_00;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 extraout_var_01 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar51 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float z;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s6;
  float fVar52;
  undefined4 uVar53;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 auVar54 [16];
  undefined8 uVar55;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(TrackingGrenadeShotScript **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d12;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d13;
    *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d14;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d15;
    cVar3 = cRam0141cc0c;
    *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
    *(undefined **)((int)register0x00000054 + -0x78) = &UNK_01258f94;
    *(undefined1 **)((int)register0x00000054 + -0x74) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined1 **)((int)register0x00000054 + -0x6c) =
         (undefined1 *)((int)register0x00000054 + -0x2e0);
    *(undefined **)((int)register0x00000054 + -0x70) = &UNK_000df217;
    __Unwind_SjLj_Register((undefined1 *)((int)register0x00000054 + -0x94));
    if (cVar3 == '\0') {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xe4);
      *(undefined4 *)PTR_DAT_0127ca9c = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x48b);
      *(undefined4 *)PTR_DAT_0127d374 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xe1);
      *(undefined4 *)PTR_DAT_0127cc34 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xe2);
      *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x800002a4);
      *(undefined4 *)PTR_DAT_0127d268 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x8000010e);
      *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x8000010f);
      *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8e864(0x80000110);
      *(undefined4 *)PTR_DAT_0127cacc = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8f1d0(0x280);
      *(undefined4 *)PTR_DAT_0127d534 = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8f1d0(0x235);
      *(undefined4 *)PTR_DAT_0127d52c = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar5 = func_0x00e8f1d0(0x136);
      *(undefined4 *)PTR_DAT_0127cf98 = uVar5;
      cRam0141cc0c = '\x01';
    }
    puVar30 = PTR_DAT_0127cb14;
    __this_13 = (Enemy *)((int)register0x00000054 + -0xe0);
    auVar54 = (undefined1  [16])0x0;
    *(undefined8 *)((int)register0x00000054 + -0xc4) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xbc) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xd0) = 0;
    *(undefined8 *)((int)register0x00000054 + -200) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xf0) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xe8) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x108) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x100) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x118) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x110) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x124) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x11c) = 0;
    iVar6 = *(int *)puVar30;
    *(undefined8 *)((int)register0x00000054 + -0xb4) = 0;
    *(undefined8 *)((int)register0x00000054 + -0xac) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xa0) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x13c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x140) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x148) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x14c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
    __this_13->klass = (void *)0x0;
    __this_13->monitor = (void *)0x0;
    *(undefined8 *)((int)register0x00000054 + -0xd8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
    *(undefined8 *)((int)register0x00000054 + -0x134) = 0;
    *(undefined8 *)((int)register0x00000054 + -300) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x138) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x144) = 0;
    bVar1 = *(byte *)(iVar6 + 0xad);
    *(undefined **)((int)register0x00000054 + -0x2a0) = puVar30;
    if (((bVar1 & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e97f1c();
    }
    __this_12 = (GameWorld *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_14 = __this;
    if (pGVar7 == (GameApp *)0x0) goto LAB_000df300;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 == (GameWorld *)0x0) {
LAB_000df2f6:
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      func_0x00e899f0();
LAB_000df300:
      *(GameWorld **)((int)register0x00000054 + -0x90) = __this_12;
      func_0x00e899f0();
      __this = unaff_r8;
LAB_000df306:
      *(undefined4 *)((int)register0x00000054 + -0x90) = unaff_r11;
      func_0x00e899f0();
LAB_000df30e:
      *(TrackingGrenadeShotScript **)((int)register0x00000054 + -0x90) = __this_14;
      func_0x00e899f0();
      unaff_r8 = __this;
    }
    else {
      __this_12 = (GameWorld *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(GameWorld **)((int)register0x00000054 + -0x2b4) = pGVar8;
      pLVar9 = GameWorld::GetPlayer(pGVar8,(void *)0x0);
      *(LocalPlayer **)((int)register0x00000054 + -0x2b8) = pLVar9;
      pSVar23 = *(System_String **)PTR_DAT_0127d534;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar10 = UnityEngine.Resources::Load((void *)0x0,pSVar23,(void *)0x0);
      unaff_r10 = (UnityEngine_Object *)0x0;
      if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750))
      {
        unaff_r10 = pUVar10;
      }
      pUVar24 = __this->proTransform;
      unaff_r8 = __this;
      if (pUVar24 == (UnityEngine_Transform *)0x0) goto LAB_000df2f6;
      unaff_r11 = 0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x158),pUVar24);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UVar43 = UnityEngine.Quaternion::get_identity
                         ((undefined1 *)((int)register0x00000054 + -0x168),(void *)0x0);
      __this_14 = *(TrackingGrenadeShotScript **)((int)register0x00000054 + -0x160);
      __this_13 = *(Enemy **)((int)register0x00000054 + -0x15c);
      __this_12 = *(GameWorld **)((int)register0x00000054 + -0x150);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(GameWorld **)((int)register0x00000054 + -0x2e0) = __this_12;
      *(undefined4 *)((int)register0x00000054 + -0x2dc) =
           *(undefined4 *)((int)register0x00000054 + -0x168);
      *(undefined4 *)((int)register0x00000054 + -0x2d8) =
           *(undefined4 *)((int)register0x00000054 + -0x164);
      *(TrackingGrenadeShotScript **)((int)register0x00000054 + -0x2d4) = __this_14;
      *(Enemy **)((int)register0x00000054 + -0x2d0) = __this_13;
      *(undefined4 *)((int)register0x00000054 + -0x2cc) = 0;
      rotation.x = UVar43.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate
                ((void *)0x0,unaff_r10,UVar43._0_12_,rotation,
                 *(void **)((int)register0x00000054 + -0x158));
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000df306;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar24 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      if (pUVar24 == (UnityEngine_Transform *)0x0) goto LAB_000df2f6;
      __this_12 = (GameWorld *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar24 = UnityEngine.Transform::get_parent(pUVar24,(void *)0x0);
      if (pUVar24 == (UnityEngine_Transform *)0x0) goto LAB_000df300;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar24,(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar11,(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      __this_13 = (Enemy *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      pUVar24 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar24 == (UnityEngine_Transform *)0x0) goto LAB_000df2f6;
      __this_14 = (TrackingGrenadeShotScript *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      unaff_r11 = 0;
      UVar42 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)((int)register0x00000054 + -0x174),pUVar24);
      if (__this_13 == (Enemy *)0x0) goto LAB_000df30e;
      unaff_r10 = *(UnityEngine_Object **)((int)register0x00000054 + -0x16c);
      pSVar23 = *(System_String **)PTR_DAT_0127d52c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      *(UnityEngine_Object **)((int)register0x00000054 + -0x2e0) = unaff_r10;
      *(undefined4 *)((int)register0x00000054 + -0x2dc) = 0;
      AudioManager::PlaySoundAt
                ((AudioManager *)__this_13,pSVar23,UVar42,
                 *(void **)((int)register0x00000054 + -0x174));
      uVar5 = *(undefined4 *)PTR_DAT_0127ca9c;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      __this_12 = (GameWorld *)func_0x00e919f4(uVar5);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      DamageProperty::_ctor((DamageProperty *)__this_12,(void *)0x0);
      if (__this_12 == (GameWorld *)0x0) goto LAB_000df2f6;
      unaff_r8 = (TrackingGrenadeShotScript *)0xffffffff;
      __this_12->lostEnemyList = (void *)__this->damage;
      *(bool *)((int)&__this_12->bossID + 1) = __this->isLocal;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar6 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      __this_13 = (Enemy *)(uint)(iVar6 < 0x50);
      *(bool *)&__this_12->bossID = iVar6 < 0x50;
      __this_12->enemyRespawns = __this->gunType;
      pUVar24 = __this->proTransform;
      *(GameWorld **)((int)register0x00000054 + -0x2a4) = __this_12;
      __this_14 = __this;
      if (pUVar24 != (UnityEngine_Transform *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        __this_13 = (Enemy *)0x0;
        auVar44._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)((int)register0x00000054 + -0x180),pUVar24);
        unaff_r10 = (UnityEngine_Object *)PTR_DAT_0127cc1c;
        auVar44._12_4_ = extraout_s3;
        fVar52 = __this->explodeRadius;
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar52);
        *(undefined **)((int)register0x00000054 + -0x288) = PTR_DAT_0127cc1c;
        iVar6 = *(int *)unaff_r10;
        if (((*(byte *)(iVar6 + 0xad) & 1) == 0) || (*(int *)(iVar6 + 0x60) != 0)) {
          *(TrackingGrenadeShotScript **)((int)register0x00000054 + -0x284) = __this;
        }
        else {
          *(TrackingGrenadeShotScript **)((int)register0x00000054 + -0x284) = __this;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          auVar44._0_4_ = func_0x00e97f1c();
          auVar44._4_12_ = extraout_var;
          iVar6 = *(int *)unaff_r10;
        }
        unaff_r11 = 0xffffffff;
        uVar33 = *(uint *)(*(int *)(iVar6 + 0x50) + 0xc);
        uVar12 = *(uint *)(*(int *)(iVar6 + 0x50) + 0x40);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        __this_14 = (TrackingGrenadeShotScript *)(1 << (uVar33 & 0x1f));
        __this_12 = (GameWorld *)(1 << (uVar12 & 0x1f) | (uint)__this_14);
        *(GameWorld **)((int)register0x00000054 + -0x2dc) = __this_12;
        *(undefined4 *)((int)register0x00000054 + -0x2d8) = 0;
        *(float *)((int)register0x00000054 + -0x2e0) = fVar52;
        pvVar13 = UnityEngine.Physics::OverlapSphere
                            ((void *)0x0,auVar44._0_12_,auVar44._12_4_,
                             *(int *)((int)register0x00000054 + -0x180),
                             *(void **)((int)register0x00000054 + -0x17c));
        *(void **)((int)register0x00000054 + -0x294) = pvVar13;
        __this = unaff_r8;
        if (pvVar13 == (void *)0x0) goto LAB_000df306;
        *(int *)((int)register0x00000054 + -0x290) = (int)pvVar13 + 0x10;
        __this_13 = (Enemy *)0x0;
        *(int *)((int)register0x00000054 + -0x2a8) =
             *(int *)((int)register0x00000054 + -0x2a4) + 0x1c;
        *(undefined **)((int)register0x00000054 + -0x298) = PTR_DAT_0127cac4;
        *(undefined **)((int)register0x00000054 + -0x29c) = PTR_DAT_0127cf98;
        *(undefined **)((int)register0x00000054 + -0x2ac) = PTR_DAT_0127d268;
        *(undefined **)((int)register0x00000054 + -0x2b0) = PTR_DAT_0127d374;
        while( true ) {
          unaff_r11 = 0xffffffff;
          if ((int)*(Enemy **)((int)pvVar13 + 0xc) <= (int)__this_13) break;
          if (*(Enemy **)((int)pvVar13 + 0xc) <= __this_13) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e89944();
          }
          __this_14 = *(TrackingGrenadeShotScript **)
                       (*(int *)((int)register0x00000054 + -0x290) + (int)__this_13 * 4);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          __this_12 = *(GameWorld **)((int)register0x00000054 + -0x284);
          pUVar24 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this_12,(void *)0x0);
          if (pUVar24 == (UnityEngine_Transform *)0x0) goto LAB_000df2f6;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)((int)register0x00000054 + -0x18c),pUVar24);
          if (__this_14 == (TrackingGrenadeShotScript *)0x0) goto LAB_000df2f6;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pUVar24 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this_14,(void *)0x0);
          if (pUVar24 == (UnityEngine_Transform *)0x0) goto LAB_000df2f6;
          *(TrackingGrenadeShotScript **)((int)register0x00000054 + -0x27c) = __this_14;
          *(Enemy **)((int)register0x00000054 + -0x280) = __this_13;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)((int)register0x00000054 + -0x198),pUVar24);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pUVar24 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this_12,(void *)0x0);
          if (pUVar24 == (UnityEngine_Transform *)0x0) goto LAB_000df2f6;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UVar42 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)((int)register0x00000054 + -0x1a4),pUVar24);
          unaff_r8 = (TrackingGrenadeShotScript *)0x0;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x2e0) =
               *(undefined4 *)((int)register0x00000054 + -400);
          *(undefined4 *)((int)register0x00000054 + -0x2dc) =
               *(undefined4 *)((int)register0x00000054 + -0x1a4);
          *(undefined4 *)((int)register0x00000054 + -0x2d8) =
               *(undefined4 *)((int)register0x00000054 + -0x1a0);
          *(undefined4 *)((int)register0x00000054 + -0x2d4) =
               *(undefined4 *)((int)register0x00000054 + -0x19c);
          *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
          b.y = (float)extraout_s4_00;
          b.x = (float)extraout_s3_00;
          b.z = extraout_s5_00;
          UVar42 = UnityEngine.Vector3::op_Subtraction
                             ((undefined1 *)((int)register0x00000054 + -0x1b0),UVar42,b,(void *)0x0)
          ;
          __this_14 = *(TrackingGrenadeShotScript **)((int)register0x00000054 + -0x1ac);
          __this_13 = *(Enemy **)((int)register0x00000054 + -0x1a8);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x2e0) =
               *(undefined4 *)((int)register0x00000054 + -0x1b0);
          *(TrackingGrenadeShotScript **)((int)register0x00000054 + -0x2dc) = __this_14;
          *(Enemy **)((int)register0x00000054 + -0x2d8) = __this_13;
          *(undefined4 *)((int)register0x00000054 + -0x2d4) = 0;
          __this_02.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x18c);
          __this_02.m_Origin.x = (float)((int)register0x00000054 + -0xb4);
          __this_02._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x188);
          __this_02.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x2e0);
          direction.y = (float)b.y;
          direction.x = (float)extraout_s3_01;
          direction.z = b.z;
          UnityEngine.Ray::_ctor
                    (__this_02,UVar42,direction,*(void **)((int)register0x00000054 + -0x2d8));
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pUVar24 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this_12,(void *)0x0);
          if (pUVar24 == (UnityEngine_Transform *)0x0) goto LAB_000df2f6;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)((int)register0x00000054 + -0x1bc),pUVar24);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pUVar24 = UnityEngine.Component::get_transform
                              (*(UnityEngine_Component **)((int)register0x00000054 + -0x27c),
                               (void *)0x0);
          if (pUVar24 == (UnityEngine_Transform *)0x0) goto LAB_000df2f6;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UVar42 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)((int)register0x00000054 + -0x1c8),pUVar24);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x2e0) =
               *(undefined4 *)((int)register0x00000054 + -0x1b4);
          *(undefined4 *)((int)register0x00000054 + -0x2dc) =
               *(undefined4 *)((int)register0x00000054 + -0x1c8);
          *(undefined4 *)((int)register0x00000054 + -0x2d8) =
               *(undefined4 *)((int)register0x00000054 + -0x1c4);
          *(undefined4 *)((int)register0x00000054 + -0x2d4) =
               *(undefined4 *)((int)register0x00000054 + -0x1c0);
          *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
          b_00.y = (float)extraout_s4_01;
          b_00.x = (float)extraout_s3_02;
          b_00.z = extraout_s5_01;
          UVar42 = UnityEngine.Vector3::op_Subtraction
                             ((undefined1 *)((int)register0x00000054 + -0x1d4),UVar42,b_00,
                              (void *)0x0);
          *(undefined4 *)((int)register0x00000054 + -0x138) =
               *(undefined4 *)((int)register0x00000054 + -0x1cc);
          auVar54._0_8_ = *(undefined8 *)((int)register0x00000054 + -0x1d4);
          *(undefined8 *)((int)register0x00000054 + -0x140) = auVar54._0_8_;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UnityEngine.Vector3::get_sqrMagnitude
                    (UVar42,(undefined1 *)((int)register0x00000054 + -0x140));
          pvVar13 = unaff_r10->klass;
          uVar36 = *(undefined4 *)((int)register0x00000054 + -0xa0);
          UVar42 = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0xb4);
          uVar5 = *(undefined4 *)((int)register0x00000054 + -0xa8);
          uVar38 = *(undefined4 *)((int)register0x00000054 + -0xa4);
          if ((*(byte *)((int)pvVar13 + 0xad) & 1) != 0) {
            iVar6 = *(int *)((int)pvVar13 + 0x60);
            *(undefined4 *)((int)register0x00000054 + -0x28c) = uVar38;
            if (iVar6 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
              pvVar13 = (void *)**(int **)((int)register0x00000054 + -0x288);
            }
            uVar38 = *(undefined4 *)((int)register0x00000054 + -0x28c);
          }
          iVar6 = *(int *)((int)pvVar13 + 0x50);
          unaff_r11 = 0xffffffff;
          unaff_r8 = *(TrackingGrenadeShotScript **)(iVar6 + 0xc);
          uVar34 = *(uint *)(iVar6 + 0x10);
          uVar33 = *(uint *)(iVar6 + 4);
          uVar12 = *(uint *)(iVar6 + 0x40);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x2c8) = 0;
          *(float *)((int)register0x00000054 + -0x2d0) = SQRT(extraout_r0);
          *(undefined1 **)((int)register0x00000054 + -0x2d4) =
               (undefined1 *)((int)register0x00000054 + -0xe0);
          *(undefined4 *)((int)register0x00000054 + -0x2d8) = uVar36;
          *(undefined4 *)((int)register0x00000054 + -0x2dc) = uVar38;
          *(undefined4 *)((int)register0x00000054 + -0x2e0) = uVar5;
          __this_14 = (TrackingGrenadeShotScript *)0x1;
          __this_12 = (GameWorld *)(1 << (uVar34 & 0x1f) | 1 << (uVar33 & 0x1f));
          __this_13 = (Enemy *)(1 << ((uint)unaff_r8 & 0x1f) | (uint)__this_12);
          *(uint *)((int)register0x00000054 + -0x2cc) = 1 << (uVar12 & 0x1f) | (uint)__this_13;
          ray_00.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x2e0);
          ray_00.m_Origin = UVar42;
          bVar4 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray_00,
                             *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x2d4),
                             SQRT(extraout_r0),*(int *)((int)register0x00000054 + -0x2d0),
                             *(void **)((int)register0x00000054 + -0x2cc));
          unaff_r10 = *(UnityEngine_Object **)((int)register0x00000054 + -0x288);
          if (bVar4) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            __this_03.m_Point.y = 0.0;
            __this_03.m_Point.x = (float)((int)register0x00000054 + -0xe0);
            __this_03.m_Normal.x = (float)extraout_r3;
            __this_03.m_Point.z = (float)extraout_r2;
            __this_03._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x2e0);
            pUVar14 = UnityEngine.RaycastHit::get_collider
                                (__this_03,*(void **)((int)register0x00000054 + -0x2c4));
            if (pUVar14 == (UnityEngine_Collider *)0x0) goto LAB_000df2f6;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pUVar11 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar14,(void *)0x0);
            if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000df2f6;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            __this_12 = (GameWorld *)UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
            pvVar13 = unaff_r10->klass;
            uVar5 = extraout_r2_00;
            uVar36 = extraout_r3_00;
            if (((*(byte *)((int)pvVar13 + 0xad) & 1) != 0) && (*(int *)((int)pvVar13 + 0x60) == 0))
            {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
              pvVar13 = unaff_r10->klass;
              uVar5 = extraout_r2_01;
              uVar36 = extraout_r3_01;
            }
            if (__this_12 == *(GameWorld **)(*(int *)((int)pvVar13 + 0x50) + 0xc))
            goto LAB_000dea8e;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            __this_04.m_Point.y = 0.0;
            __this_04.m_Point.x = (float)((int)register0x00000054 + -0xe0);
            __this_04.m_Normal.x = (float)uVar36;
            __this_04.m_Point.z = (float)uVar5;
            __this_04._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x2e0);
            pUVar14 = UnityEngine.RaycastHit::get_collider
                                (__this_04,*(void **)((int)register0x00000054 + -0x2c4));
            if (pUVar14 == (UnityEngine_Collider *)0x0) goto LAB_000df2f6;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pUVar11 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar14,(void *)0x0);
            if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000df2f6;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            __this_12 = (GameWorld *)UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
            pvVar13 = unaff_r10->klass;
            if (((*(byte *)((int)pvVar13 + 0xad) & 1) != 0) && (*(int *)((int)pvVar13 + 0x60) == 0))
            {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
              pvVar13 = unaff_r10->klass;
            }
            if (__this_12 == *(GameWorld **)(*(int *)((int)pvVar13 + 0x50) + 0x40))
            goto LAB_000dea8e;
          }
          else {
LAB_000dea8e:
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x298) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x298) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            __this_13 = (Enemy *)Enemy::GetEnemyByCollider
                                           ((void *)0x0,
                                            *(UnityEngine_Collider **)
                                             ((int)register0x00000054 + -0x27c),(void *)0x0);
            if (__this_13 == (Enemy *)0x0) goto LAB_000df2f6;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pSVar23 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_13,(void *)0x0);
            if (pSVar23 == (System_String *)0x0) goto LAB_000df2f6;
            value = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x29c);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            bVar4 = System.String::StartsWith(pSVar23,value,(void *)0x0);
            if (bVar4) {
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
              }
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar7 == (GameApp *)0x0) goto LAB_000df2f6;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              __this_12 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              pSVar23 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_13,(void *)0x0);
              if (__this_12 == (GameWorld *)0x0) goto LAB_000df2f6;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              __this_13 = GameWorld::GetEnemyByID(__this_12,pSVar23,(void *)0x0);
              if (*(int *)(*(int *)((int)register0x00000054 + -0x284) + 0xa0) == 0)
              goto LAB_000df2f6;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x9c),8);
              pcVar29 = (code *)**(undefined4 **)((int)register0x00000054 + -0x98);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar6 = (*pcVar29)(*(undefined4 *)((int)register0x00000054 + -0x9c),__this_13);
              if (iVar6 == 0) {
                if (__this_13 == (Enemy *)0x0) goto LAB_000df2f6;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                pUVar24 = Enemy::GetTransform(__this_13,(void *)0x0);
                if (pUVar24 == (UnityEngine_Transform *)0x0) goto LAB_000df2f6;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)((int)register0x00000054 + -0x1e0),pUVar24);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                UVar42 = UnityEngine.Vector3::get_up
                                   ((undefined1 *)((int)register0x00000054 + -0x1ec),(void *)0x0);
                __this_14 = *(TrackingGrenadeShotScript **)((int)register0x00000054 + -0x1e8);
                __this_12 = *(GameWorld **)((int)register0x00000054 + -0x1e4);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                *(undefined4 *)((int)register0x00000054 + -0x2e0) =
                     *(undefined4 *)((int)register0x00000054 + -0x1d8);
                *(undefined4 *)((int)register0x00000054 + -0x2dc) =
                     *(undefined4 *)((int)register0x00000054 + -0x1ec);
                *(TrackingGrenadeShotScript **)((int)register0x00000054 + -0x2d8) = __this_14;
                *(GameWorld **)((int)register0x00000054 + -0x2d4) = __this_12;
                *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
                b_01.y = (float)extraout_s4_02;
                b_01.x = (float)extraout_s3_03;
                b_01.z = extraout_s5_02;
                UnityEngine.Vector3::op_Addition
                          ((undefined1 *)((int)register0x00000054 + -0x1f8),UVar42,b_01,(void *)0x0)
                ;
                puVar25 = *(undefined8 **)((int)register0x00000054 + -0x2a8);
                auVar54._0_8_ = *(undefined8 *)((int)register0x00000054 + -0x1f8);
                *(undefined4 *)(puVar25 + 1) = *(undefined4 *)((int)register0x00000054 + -0x1f0);
                *puVar25 = auVar54._0_8_;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                Enemy::HitEnemy(__this_13,*(DamageProperty **)((int)register0x00000054 + -0x2a4),
                                (void *)0x0);
                pvVar13 = *(void **)(*(int *)((int)register0x00000054 + -0x284) + 0xa0);
                if (pvVar13 == (void *)0x0) goto LAB_000df2f6;
                method_01 = (void *)**(undefined4 **)((int)register0x00000054 + -0x2ac);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                          (pvVar13,(PenerateHitInfo *)__this_13,method_01);
              }
            }
            else {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              __this_12 = (GameWorld *)
                          UnityEngine.GameObject::get_layer
                                    ((UnityEngine_GameObject *)__this_13,(void *)0x0);
              pvVar13 = unaff_r10->klass;
              if (((*(byte *)((int)pvVar13 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar13 + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
                pvVar13 = unaff_r10->klass;
              }
              if (__this_12 == *(GameWorld **)(*(int *)((int)pvVar13 + 0x50) + 0x40)) {
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar7 == (GameApp *)0x0) goto LAB_000df2f6;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                pGVar17 = GameApp::GetGameMode(pGVar7,(void *)0x0);
                if (pGVar17 == (GameMode *)0x0) goto LAB_000df2f6;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                iVar6 = GameMode::get_ModePlay(pGVar17,(void *)0x0);
                if ((iVar6 == 9) &&
                   (*(char *)(*(int *)((int)register0x00000054 + -0x284) + 0x6c) != '\0')) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  pSVar23 = UnityEngine.Object::get_name
                                      ((UnityEngine_Object *)__this_13,(void *)0x0);
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  __this_12 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar23,(void *)0x0);
                  damage = *(short *)(*(int *)((int)register0x00000054 + -0x284) + 0x68);
                  __this_13 = (Enemy *)(int)damage;
                  uVar5 = **(undefined4 **)((int)register0x00000054 + -0x2b0);
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  unaff_r8 = (TrackingGrenadeShotScript *)func_0x00e919f4(uVar5);
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  *(undefined4 *)((int)register0x00000054 + -0x2e0) = 4;
                  *(undefined4 *)((int)register0x00000054 + -0x2dc) = 0;
                  PlayerHitItemRequest::_ctor
                            ((PlayerHitItemRequest *)unaff_r8,damage,(int)__this_12,false,
                             *(byte *)((int)register0x00000054 + -0x2e0),
                             *(void **)((int)register0x00000054 + -0x2dc));
                  if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
                     (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
                    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar7 == (GameApp *)0x0) goto LAB_000df2f6;
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  pNVar22 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
                  if (pNVar22 == (NetworkManager *)0x0) goto LAB_000df2f6;
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                  NetworkManager::SendRequest(pNVar22,unaff_r8,(void *)0x0);
                }
              }
            }
          }
          pvVar13 = *(void **)((int)register0x00000054 + -0x294);
          __this_13 = (Enemy *)(*(int *)((int)register0x00000054 + -0x280) + 1);
        }
        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97f1c();
        }
        __this_12 = (GameWorld *)0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar7 != (GameApp *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pGVar17 = GameApp::GetGameMode(pGVar7,(void *)0x0);
          if (pGVar17 == (GameMode *)0x0) goto LAB_000df2f6;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          bVar4 = GameMode::IsVSMode(pGVar17,(void *)0x0);
          if ((!bVar4) || (*(char *)(*(int *)((int)register0x00000054 + -0x284) + 0x6c) == '\0')) {
LAB_000df2d2:
            __Unwind_SjLj_Unregister((undefined1 *)((int)register0x00000054 + -0x94));
            return;
          }
          if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            func_0x00e97f1c();
          }
          __this_12 = (GameWorld *)0xffffffff;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar7 != (GameApp *)0x0) {
            *(UnityEngine_Object **)((int)register0x00000054 + -0x288) = unaff_r10;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
            if (pGVar8 == (GameWorld *)0x0) goto LAB_000df2f6;
            __this_12 = (GameWorld *)0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            pvVar13 = GameWorld::GetRemotePlayers(pGVar8,(void *)0x0);
            if (pvVar13 != (void *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              __this_12 = (GameWorld *)((int)register0x00000054 + -0x208);
              System.Collections.Generic.List<Cookie>::GetEnumerator(__this_12,pvVar13);
              *(void **)((int)register0x00000054 + -0xf0) = __this_12->klass;
              *(undefined4 *)((int)register0x00000054 + -0xec) =
                   *(undefined4 *)((int)register0x00000054 + -0x204);
              *(undefined4 *)((int)register0x00000054 + -0xe8) =
                   *(undefined4 *)((int)register0x00000054 + -0x200);
              *(undefined4 *)((int)register0x00000054 + -0xe4) =
                   *(undefined4 *)((int)register0x00000054 + -0x1fc);
              *(undefined **)((int)register0x00000054 + -0x27c) = PTR_DAT_0127cacc;
              *(undefined **)((int)register0x00000054 + -0x280) = PTR_DAT_0127cae0;
              *(undefined **)((int)register0x00000054 + -0x290) = PTR_DAT_0127cc34;
LAB_000dee16:
              pvVar13 = (void *)**(undefined4 **)((int)register0x00000054 + -0x27c);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2c;
              bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                ((undefined1 *)((int)register0x00000054 + -0xf0),pvVar13);
              puVar30 = PTR_DAT_0127caf4;
              if (bVar4) {
                pvVar13 = (void *)**(undefined4 **)((int)register0x00000054 + -0x280);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2d;
                pUVar15 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    ((undefined1 *)((int)register0x00000054 + -0xf0),pvVar13);
                *(UnityEngine_GUILayoutEntry **)((int)register0x00000054 + -0x28c) = pUVar15;
                if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
                   (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 1;
                  func_0x00e97f1c();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 2;
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar7 == (GameApp *)0x0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 3;
                  pGVar7 = (GameApp *)func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 4;
                pGVar17 = GameApp::GetGameMode(pGVar7,(void *)0x0);
                if (pGVar17 == (GameMode *)0x0) {
                  *(undefined4 *)((int)register0x00000054 + -0x90) = 5;
                  pGVar17 = (GameMode *)func_0x00e899f0();
                }
                *(undefined4 *)((int)register0x00000054 + -0x90) = 6;
                bVar4 = GameMode::IsTeamMode(pGVar17,(void *)0x0);
                if (bVar4) break;
                goto LAB_000deeba;
              }
              __this = (TrackingGrenadeShotScript *)0x0;
              __this_13 = (Enemy *)0x1;
              auVar54 = *(undefined1 (*) [16])((int)register0x00000054 + -0xf0);
              __this_14 = (TrackingGrenadeShotScript *)0xffffffff;
              *(longlong *)((int)register0x00000054 + -0x278) = auVar54._0_8_;
              *(longlong *)((int)register0x00000054 + -0x270) = auVar54._8_8_;
              uVar5 = *(undefined4 *)puVar30;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              iVar6 = func_0x00e91990(uVar5);
              if (iVar6 != 0) {
                uVar5 = *(undefined4 *)PTR_DAT_0127c314;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x9c),0,uVar5);
                pcVar29 = (code *)**(undefined4 **)((int)register0x00000054 + -0x98);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar29)(*(undefined4 *)((int)register0x00000054 + -0x9c));
                goto LAB_000df2d2;
              }
              goto LAB_000df30e;
            }
          }
        }
        goto LAB_000df300;
      }
    }
    *(TrackingGrenadeShotScript **)((int)register0x00000054 + -0x90) = unaff_r8;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    __Unwind_SjLj_Resume();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar55 = func_0x000d4334(unaff_r8);
    pTVar16 = (Timer *)((ulonglong)uVar55 >> 0x20);
    __this = (TrackingGrenadeShotScript *)uVar55;
    *(undefined4 *)((int)register0x00000054 + -0x2e4) = 0xdf333;
    *(undefined1 **)((int)register0x00000054 + -0x2e8) =
         (undefined1 *)((int)register0x00000054 + -8);
    *(TrackingGrenadeShotScript **)((int)register0x00000054 + -0x2ec) = __this_14;
    *(Enemy **)((int)register0x00000054 + -0x2f0) = __this_13;
    puVar40 = (undefined4 *)((int)register0x00000054 + -0x2f4);
    *puVar40 = __this_12;
    *(TrackingGrenadeShotScript **)((int)register0x00000054 + -0x2f8) = unaff_r8;
    puVar30 = (undefined *)0x141cc10;
    if (cRam0141cc10 == '\0') {
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      uVar5 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0xdd);
      *(undefined4 *)PTR_DAT_0127cd10 = uVar5;
      cRam0141cc10 = '\x01';
    }
    if (__this->explodeTimer == (Timer *)0x0) {
      if ((pTVar16 != (Timer *)0x0) &&
         (pUVar11 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pTVar16,(void *)0x0),
         pUVar11 != (UnityEngine_GameObject *)0x0)) {
        __this_14 = (TrackingGrenadeShotScript *)
                    UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
        puVar30 = PTR_DAT_0127cc1c;
        iVar6 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar30;
        }
        if (__this_14 != *(TrackingGrenadeShotScript **)(*(int *)(iVar6 + 0x50) + 4)) {
          pUVar11 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pTVar16,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000df566;
          __this_14 = (TrackingGrenadeShotScript *)
                      UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
          iVar6 = *(int *)puVar30;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar30;
          }
          if (__this_14 != *(TrackingGrenadeShotScript **)(*(int *)(iVar6 + 0x50) + 0x10))
          goto LAB_000df4b4;
        }
        pTVar16 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
        Timer::_ctor(pTVar16,(void *)0x0);
        __this->explodeTimer = pTVar16;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (pGVar17 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
          bVar4 = GameMode::IsVSMode(pGVar17,(void *)0x0);
          puVar2 = PTR_DAT_0127cd10;
          if (bVar4) {
            iVar6 = *(int *)PTR_DAT_0127cd10;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar2;
            }
            fVar52 = *(float *)(*(int *)(iVar6 + 0x50) + 0x1c);
            puVar30 = puVar2;
          }
          else {
            fVar52 = 1.5;
          }
          pTVar18 = __this->explodeTimer;
          if (pTVar18 != (Timer *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x2e4) =
                 *(undefined4 *)((int)register0x00000054 + -0x2e4);
            *(undefined4 *)((int)register0x00000054 + -0x2e8) =
                 *(undefined4 *)((int)register0x00000054 + -0x2e8);
            *(undefined4 *)((int)register0x00000054 + -0x2ec) =
                 *(undefined4 *)((int)register0x00000054 + -0x2f0);
            *(undefined4 *)((int)register0x00000054 + -0x2f0) = *puVar40;
            *(undefined8 *)((int)register0x00000054 + -0x2f8) = unaff_d8;
            pTVar31 = pTVar18->info;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            pTVar32 = (TimerInfo *)0x0;
            if (pTVar31 != (TimerInfo *)0x0) {
              pTVar31->lastDoTime = extraout_r0_01;
              pTVar32 = pTVar18->info;
            }
            if (pTVar31 != (TimerInfo *)0x0 && pTVar32 != (TimerInfo *)0x0) {
              pTVar32->interval = fVar52;
              pTVar18->start = true;
              return;
            }
            iVar6 = func_0x00e899f0();
            *(undefined4 *)((int)register0x00000054 + -0x2fc) = 0x199417;
            *(int *)((int)register0x00000054 + -0x300) = (int)((int)register0x00000054 + -0x2e8);
            *(Timer **)((int)register0x00000054 + -0x304) = pTVar18;
            iVar6 = *(int *)(iVar6 + 8);
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            if (iVar6 != 0) {
              *(undefined4 *)(iVar6 + 8) = extraout_r0_02;
              return;
            }
            iVar6 = func_0x00e899f0();
            *(undefined4 *)((int)register0x00000054 + -0x308) = 0x19943d;
            *(undefined4 *)((int)register0x00000054 + -0x30c) =
                 (int *)((int)register0x00000054 + -0x300);
            *(undefined4 *)((int)register0x00000054 + -0x310) = 0;
            if (*(char *)(iVar6 + 0xc) != '\0') {
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar28 = *(int *)(iVar6 + 8);
              if (iVar28 == 0) {
                iVar28 = func_0x00e899f0();
                *(undefined4 *)((int)register0x00000054 + -0x314) = 0x199479;
                *(undefined4 *)((int)register0x00000054 + -0x318) =
                     (undefined4 *)((int)register0x00000054 + -0x30c);
                if (*(int *)(iVar28 + 8) != 0) {
                  return;
                }
                iVar28 = func_0x00e899f0(0);
                *(undefined4 *)((int)register0x00000054 + -0x31c) = 0x19948b;
                *(undefined4 *)((int)register0x00000054 + -800) =
                     (undefined4 *)((int)register0x00000054 + -0x318);
                *(int *)((int)register0x00000054 + -0x324) = iVar6;
                if (*(char *)(iVar28 + 0xc) == '\0') {
                  return;
                }
                fVar52 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                uVar55 = auVar54._0_8_;
                iVar6 = *(int *)(iVar28 + 8);
                if (iVar6 != 0) {
                  uVar55 = CONCAT44(extraout_r0_04,extraout_r0_04);
                  fVar52 = *(float *)(iVar6 + 8);
                }
                auVar51._4_12_ = extraout_var_03;
                auVar51._0_4_ = fVar52;
                FloatVectorSub(uVar55,auVar51._0_8_,2,0x20);
                if (iVar6 == 0) {
                  iVar6 = func_0x00e899f0();
                  *(undefined4 *)((int)register0x00000054 + -0x328) = 0x1994d1;
                  *(undefined4 **)((int)register0x00000054 + -0x32c) =
                       (undefined4 *)((int)register0x00000054 + -800);
                  *(int *)((int)register0x00000054 + -0x330) = (int)pTVar32;
                  *(int *)((int)register0x00000054 + -0x334) = iVar28;
                  if (cRam0141dc80 == '\0') {
                    uVar5 = func_0x00e8f1d0(0x3d9);
                    *(undefined4 *)PTR_DAT_0127e770 = uVar5;
                    uVar5 = func_0x00e8f1d0(0x130);
                    *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
                    cRam0141dc80 = '\x01';
                  }
                  puVar2 = PTR_DAT_0127e770;
                  *(undefined1 *)(iVar6 + 0x10) = 1;
                  *(undefined1 *)(iVar6 + 0x11) = 1;
                  *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
                  *(undefined1 *)(iVar6 + 0x18) = 1;
                  *(undefined1 *)(iVar6 + 0x19) = 1;
                  *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
                  puVar30 = PTR_DAT_0127cf80;
                  *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)puVar2;
                  *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)puVar30;
                  *(undefined4 *)((int)register0x00000054 + -0x328) =
                       *(undefined4 *)((int)register0x00000054 + -0x328);
                  *(undefined4 *)((int)register0x00000054 + -0x32c) =
                       *(undefined4 *)((int)register0x00000054 + -0x32c);
                  *(int *)((int)register0x00000054 + -0x330) =
                       *(int *)((int)register0x00000054 + -0x330);
                  *(int *)((int)register0x00000054 + -0x334) =
                       *(int *)((int)register0x00000054 + -0x334);
                  if (pcRam014249f4 == (code *)0x0) {
                    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam014249f4)(iVar6);
                  return;
                }
                return;
              }
              auVar50._0_4_ = *(undefined4 *)(iVar28 + 8);
              auVar50._4_12_ = extraout_var_02;
              uVar55 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),auVar50._0_8_,2,0x20);
              if (*(float *)(iVar28 + 0xc) < (float)uVar55) {
                return;
              }
            }
            return;
          }
        }
      }
      goto LAB_000df566;
    }
LAB_000df4b4:
    if ((pTVar16 == (Timer *)0x0) ||
       (pUVar11 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pTVar16,(void *)0x0),
       pUVar11 == (UnityEngine_GameObject *)0x0)) goto LAB_000df566;
    pTVar16 = (Timer *)UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
    puVar30 = PTR_DAT_0127cc1c;
    iVar6 = *(int *)PTR_DAT_0127cc1c;
    pvVar13 = (void *)(uint)*(byte *)(iVar6 + 0xad);
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
       (pvVar13 = *(void **)(iVar6 + 0x60), pvVar13 == (void *)0x0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar30;
      pvVar13 = extraout_r1_05;
    }
    if (pTVar16 == *(Timer **)(*(int *)(iVar6 + 0x50) + 8)) goto code_r0x000df4f6;
    unaff_r8 = *(TrackingGrenadeShotScript **)((int)register0x00000054 + -0x2f8);
    unaff_r4 = *puVar40;
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x2f0);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x2ec);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x2e8);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x2e4);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2e0);
  } while( true );
  pPVar26 = *(Player **)((int)register0x00000054 + -0x28c);
  if (pPVar26 == (Player *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 7;
    func_0x00e899f0();
    pPVar26 = extraout_r1_01;
  }
  *(undefined4 *)((int)register0x00000054 + -0x90) = 8;
  iVar6 = Player::GetUserID(pPVar26,(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x90) = 9;
  __this_09 = GameWorld::GetRemotePlayerByUserID
                        (*(GameWorld **)((int)register0x00000054 + -0x2b4),iVar6,(void *)0x0);
  if (__this_09 != (RemotePlayer *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x90) = 10;
    bVar4 = Player::IsSameTeam((Player *)__this_09,*(Player **)((int)register0x00000054 + -0x2b8),
                               (void *)0x0);
    if (!bVar4) {
LAB_000deeba:
      pPVar26 = *(Player **)((int)register0x00000054 + -0x28c);
      if (pPVar26 == (Player *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xb;
        func_0x00e899f0();
        pPVar26 = extraout_r1;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xc;
      pUVar24 = Player::GetTransform(pPVar26,(void *)0x0);
      if (pUVar24 == (UnityEngine_Transform *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xd;
        func_0x00e899f0();
        pUVar24 = extraout_r1_00;
      }
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xe;
      auVar45._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)((int)register0x00000054 + -0x214),pUVar24);
      auVar45._12_4_ = x;
      *(undefined4 *)((int)register0x00000054 + -0x21c) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x220) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x218) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xf;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0;
      UnityEngine.Vector3::_ctor
                (auVar45._0_12_,x,y,z,(undefined1 *)((int)register0x00000054 + -0x220));
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x10;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) =
           *(undefined4 *)((int)register0x00000054 + -0x20c);
      *(undefined4 *)((int)register0x00000054 + -0x2dc) =
           *(undefined4 *)((int)register0x00000054 + -0x220);
      *(undefined4 *)((int)register0x00000054 + -0x2d8) =
           *(undefined4 *)((int)register0x00000054 + -0x21c);
      *(undefined4 *)((int)register0x00000054 + -0x2d4) =
           *(undefined4 *)((int)register0x00000054 + -0x218);
      *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
      UVar42.x = auVar45._12_4_;
      UVar42.y = (float)extraout_s4_03;
      UVar42.z = extraout_s5_03;
      UnityEngine.Vector3::op_Addition
                ((undefined1 *)((int)register0x00000054 + -0x22c),auVar45._0_12_,UVar42,(void *)0x0)
      ;
      pvVar13 = *(void **)(*(int *)((int)register0x00000054 + -0x284) + 0x30);
      if (pvVar13 == (void *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x11;
        func_0x00e899f0();
        pvVar13 = extraout_r1_02;
      }
      *(undefined4 *)((int)register0x00000054 + -0x294) =
           *(undefined4 *)((int)register0x00000054 + -0x22c);
      *(undefined4 *)((int)register0x00000054 + -0x298) =
           *(undefined4 *)((int)register0x00000054 + -0x228);
      *(undefined4 *)((int)register0x00000054 + -0x29c) =
           *(undefined4 *)((int)register0x00000054 + -0x224);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x12;
      UVar42 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)((int)register0x00000054 + -0x238),pvVar13);
      uVar5 = *(undefined4 *)((int)register0x00000054 + -0x234);
      uVar36 = *(undefined4 *)((int)register0x00000054 + -0x230);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x13;
      __this_12 = (GameWorld *)((int)register0x00000054 + -0x2dc);
      *(undefined4 *)((int)register0x00000054 + -0x2e0) =
           *(undefined4 *)((int)register0x00000054 + -0x29c);
      __this_12->klass = *(void **)((int)register0x00000054 + -0x238);
      *(undefined4 *)((int)register0x00000054 + -0x2d8) = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x2d4) = uVar36;
      *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
      b_02.y = (float)extraout_s4_04;
      b_02.x = (float)extraout_s3_04;
      b_02.z = extraout_s5_04;
      UVar42 = UnityEngine.Vector3::op_Subtraction
                         ((undefined1 *)((int)register0x00000054 + -0x244),UVar42,b_02,(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x144) =
           *(undefined4 *)((int)register0x00000054 + -0x23c);
      *(undefined4 *)((int)register0x00000054 + -0x14c) =
           *(undefined4 *)((int)register0x00000054 + -0x244);
      *(undefined4 *)((int)register0x00000054 + -0x148) =
           *(undefined4 *)((int)register0x00000054 + -0x240);
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0x14;
      UnityEngine.Vector3::get_sqrMagnitude(UVar42,(undefined1 *)((int)register0x00000054 + -0x14c))
      ;
      auVar46._4_4_ = extraout_r0_00;
      auVar46._0_4_ = extraout_r0_00;
      auVar46._12_4_ = extraout_var_00._8_4_;
      auVar46._8_4_ = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x284) + 0x48);
      uVar55 = FloatVectorMult(auVar46._8_8_,auVar46._8_8_,2,0x20);
      if (extraout_r0_00 < (float)uVar55) {
        pvVar13 = *(void **)(*(int *)((int)register0x00000054 + -0x284) + 0x30);
        if (pvVar13 == (void *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x15;
          func_0x00e899f0();
          pvVar13 = extraout_r1_03;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x16;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x250),pvVar13);
        pvVar13 = *(void **)(*(int *)((int)register0x00000054 + -0x284) + 0x30);
        if (pvVar13 == (void *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x17;
          func_0x00e899f0();
          pvVar13 = extraout_r1_04;
        }
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x18;
        UVar42 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)((int)register0x00000054 + -0x25c),pvVar13);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x19;
        *(undefined4 *)((int)register0x00000054 + -0x2e0) =
             *(undefined4 *)((int)register0x00000054 + -0x29c);
        *(undefined4 *)((int)register0x00000054 + -0x2dc) =
             *(undefined4 *)((int)register0x00000054 + -0x25c);
        *(undefined4 *)((int)register0x00000054 + -0x2d8) =
             *(undefined4 *)((int)register0x00000054 + -600);
        *(undefined4 *)((int)register0x00000054 + -0x2d4) =
             *(undefined4 *)((int)register0x00000054 + -0x254);
        *(undefined4 *)((int)register0x00000054 + -0x2d0) = 0;
        b_03.y = (float)extraout_s4_05;
        b_03.x = (float)extraout_s3_05;
        b_03.z = extraout_s5_05;
        auVar47._0_12_ =
             UnityEngine.Vector3::op_Subtraction
                       ((undefined1 *)((int)register0x00000054 + -0x268),UVar42,b_03,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1a;
        *(undefined4 *)((int)register0x00000054 + -0x2e0) =
             *(undefined4 *)((int)register0x00000054 + -0x268);
        *(undefined4 *)((int)register0x00000054 + -0x2dc) =
             *(undefined4 *)((int)register0x00000054 + -0x264);
        *(undefined4 *)((int)register0x00000054 + -0x2d8) =
             *(undefined4 *)((int)register0x00000054 + -0x260);
        *(undefined4 *)((int)register0x00000054 + -0x2d4) = 0;
        __this_00.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x250);
        __this_00.m_Origin.x = (float)((int)register0x00000054 + -0x108);
        __this_00._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x24c);
        __this_00.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x2e0);
        direction_00.y = (float)b_03.y;
        direction_00.x = (float)extraout_s3_06;
        direction_00.z = b_03.z;
        auVar47._12_4_ = extraout_s3_06;
        UnityEngine.Ray::_ctor
                  (__this_00,auVar47._0_12_,direction_00,
                   *(void **)((int)register0x00000054 + -0x2d8));
        fVar41 = auVar47._0_4_;
        uVar37 = *(undefined4 *)((int)register0x00000054 + -0x108);
        iVar6 = **(int **)((int)register0x00000054 + -0x288);
        uVar5 = *(undefined4 *)((int)register0x00000054 + -0x104);
        fVar52 = *(float *)((int)register0x00000054 + -0x100);
        uVar39 = *(undefined4 *)((int)register0x00000054 + -0xfc);
        uVar38 = *(undefined4 *)((int)register0x00000054 + -0xf4);
        uVar36 = *(undefined4 *)((int)register0x00000054 + -0xf8);
        uVar53 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x284) + 0x48);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar53);
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x2ac) = uVar38;
          *(undefined4 *)((int)register0x00000054 + -0x2a8) = uVar36;
          *(undefined4 *)((int)register0x00000054 + -0x2a4) = uVar39;
          *(float *)((int)register0x00000054 + -0x29c) = fVar52;
          *(undefined4 *)((int)register0x00000054 + -0x298) = uVar5;
          *(undefined4 *)((int)register0x00000054 + -0x294) = uVar37;
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1b;
          fVar41 = (float)func_0x00e97f1c();
          uVar37 = *(undefined4 *)((int)register0x00000054 + -0x294);
          uVar5 = *(undefined4 *)((int)register0x00000054 + -0x298);
          iVar6 = **(int **)((int)register0x00000054 + -0x288);
          fVar52 = *(float *)((int)register0x00000054 + -0x29c);
          uVar39 = *(undefined4 *)((int)register0x00000054 + -0x2a4);
          uVar36 = *(undefined4 *)((int)register0x00000054 + -0x2a8);
          uVar38 = *(undefined4 *)((int)register0x00000054 + -0x2ac);
        }
        iVar6 = *(int *)(iVar6 + 0x50);
        uVar34 = *(uint *)(iVar6 + 4);
        uVar35 = *(uint *)(iVar6 + 8);
        uVar33 = *(uint *)(iVar6 + 0x10);
        uVar12 = *(uint *)(iVar6 + 0x24);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1c;
        *(undefined4 *)((int)register0x00000054 + -0x2c8) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x2d0) = uVar53;
        *(undefined1 **)((int)register0x00000054 + -0x2d4) =
             (undefined1 *)((int)register0x00000054 + -0x134);
        *(undefined4 *)((int)register0x00000054 + -0x2d8) = uVar38;
        *(undefined4 *)((int)register0x00000054 + -0x2dc) = uVar36;
        __this_12 = (GameWorld *)(1 << (uVar35 & 0x1f));
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = uVar39;
        *(uint *)((int)register0x00000054 + -0x2cc) =
             1 << (uVar12 & 0x1f) | 1 << (uVar33 & 0x1f) | 1 << (uVar34 & 0x1f) | (uint)__this_12;
        ray.m_Origin.y = (float)uVar5;
        ray.m_Origin.x = (float)uVar37;
        ray.m_Origin.z = fVar52;
        ray.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x2e0);
        bVar4 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray,
                           *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x2d4),fVar41,
                           *(int *)((int)register0x00000054 + -0x2d0),
                           *(void **)((int)register0x00000054 + -0x2cc));
        if (bVar4) {
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1d;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)((int)register0x00000054 + -0x134);
          __this_01.m_Normal.x = (float)extraout_r3_02;
          __this_01.m_Point.z = (float)extraout_r2_02;
          __this_01._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x2e0);
          __this_10 = (UnityEngine_Component *)
                      UnityEngine.RaycastHit::get_collider
                                (__this_01,*(void **)((int)register0x00000054 + -0x2c4));
          if (__this_10 == (UnityEngine_Component *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1e;
            __this_10 = (UnityEngine_Component *)func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x1f;
          pUVar11 = UnityEngine.Component::get_gameObject(__this_10,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x20;
            pUVar11 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0x21;
          iVar6 = UnityEngine.GameObject::get_layer(pUVar11,(void *)0x0);
          iVar28 = **(int **)((int)register0x00000054 + -0x288);
          if ((*(byte *)(iVar28 + 0xad) & 1) != 0) {
            iVar27 = *(int *)(iVar28 + 0x60);
            *(int *)((int)register0x00000054 + -0x294) = iVar6;
            if (iVar27 == 0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x22;
              func_0x00e97f1c();
              iVar6 = *(int *)((int)register0x00000054 + -0x294);
              iVar28 = **(int **)((int)register0x00000054 + -0x288);
            }
            else {
              iVar6 = *(int *)((int)register0x00000054 + -0x294);
            }
          }
          if (iVar6 == *(int *)(*(int *)(iVar28 + 0x50) + 0x24)) {
            *(undefined4 *)((int)register0x00000054 + -0x294) =
                 *(undefined4 *)(*(int *)((int)register0x00000054 + -0x284) + 0x68);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x23;
            iVar6 = Player::GetUserID(*(Player **)((int)register0x00000054 + -0x28c),(void *)0x0);
            *(int *)((int)register0x00000054 + -0x298) = iVar6;
            uVar5 = **(undefined4 **)((int)register0x00000054 + -0x290);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x24;
            uVar5 = func_0x00e919f4(uVar5);
            *(undefined4 *)((int)register0x00000054 + -0x28c) = uVar5;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x25;
            *(undefined4 *)((int)register0x00000054 + -0x2e0) = 4;
            *(undefined4 *)((int)register0x00000054 + -0x2dc) = 0;
            PlayerHitPlayerRequest::_ctor
                      (*(PlayerHitPlayerRequest **)((int)register0x00000054 + -0x28c),
                       (short)*(undefined4 *)((int)register0x00000054 + -0x294),
                       *(int *)((int)register0x00000054 + -0x298),false,
                       *(byte *)((int)register0x00000054 + -0x2e0),
                       *(void **)((int)register0x00000054 + -0x2dc));
            if (((*(byte *)(**(int **)((int)register0x00000054 + -0x2a0) + 0xad) & 1) != 0) &&
               (*(int *)(**(int **)((int)register0x00000054 + -0x2a0) + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x26;
              func_0x00e97f1c();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x27;
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar7 == (GameApp *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x28;
              pGVar7 = (GameApp *)func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x29;
            pNVar22 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
            if (pNVar22 == (NetworkManager *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2a;
              pNVar22 = (NetworkManager *)func_0x00e899f0();
            }
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0x2b;
            NetworkManager::SendRequest
                      (pNVar22,*(void **)((int)register0x00000054 + -0x28c),(void *)0x0);
          }
        }
      }
    }
  }
  goto LAB_000dee16;
code_r0x000df4f6:
  if (__this->isLocal != false) {
    CreateTrackingGrenade(__this,pvVar13);
  }
  pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((pUVar11 != (UnityEngine_GameObject *)0x0) &&
      (pUVar24 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0),
      pUVar24 != (UnityEngine_Transform *)0x0)) &&
     (pUVar24 = UnityEngine.Transform::get_parent(pUVar24,(void *)0x0),
     pUVar24 != (UnityEngine_Transform *)0x0)) {
    pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar24,(void *)0x0);
    *(undefined4 *)((int)register0x00000054 + -0x2e4) =
         *(undefined4 *)((int)register0x00000054 + -0x2e4);
    *(undefined4 *)((int)register0x00000054 + -0x2e8) =
         *(undefined4 *)((int)register0x00000054 + -0x2e8);
    *(undefined4 *)((int)register0x00000054 + -0x2ec) =
         *(undefined4 *)((int)register0x00000054 + -0x2f0);
    *(undefined4 *)((int)register0x00000054 + -0x2f0) = *puVar40;
    if (pcRam01424a80 == (code *)0x0) {
      pcRam01424a80 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyObject(UnityEngine.Object,System.Single)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c366. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a80)(pUVar11,0);
    return;
  }
LAB_000df566:
  iVar6 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x2fc) = 0xdf56b;
  *(undefined1 **)((int)register0x00000054 + -0x300) =
       (undefined1 *)((int)register0x00000054 + -0x2e8);
  *(TrackingGrenadeShotScript **)((int)register0x00000054 + -0x304) = __this_14;
  *(Timer **)((int)register0x00000054 + -0x308) = pTVar16;
  *(undefined **)((int)register0x00000054 + -0x30c) = puVar30;
  *(undefined4 *)((int)register0x00000054 + -0x310) = unaff_r11;
  *(UnityEngine_Object **)((int)register0x00000054 + -0x314) = unaff_r10;
  *(TrackingGrenadeShotScript **)((int)register0x00000054 + -0x318) = __this;
  if (cRam0141cc14 == '\x01') {
    pSVar23 = *(System_String **)PTR_DAT_0127d5ac;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x4a5);
    *(undefined4 *)PTR_DAT_0127d574 = uVar5;
    uVar5 = func_0x00e8e864(0x800001d5);
    *(undefined4 *)PTR_DAT_0127d550 = uVar5;
    pSVar23 = (System_String *)func_0x00e8f1d0(0x477);
    *(System_String **)PTR_DAT_0127d5ac = pSVar23;
    cRam0141cc14 = '\x01';
  }
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar36 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)register0x00000054 + -0x330) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x32c) = uVar5;
  *(undefined4 *)((int)register0x00000054 + -0x328) = uVar36;
  *(undefined4 *)((int)register0x00000054 + -0x324) = uVar38;
  *(undefined4 *)((int)register0x00000054 + -0x340) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x33c) = uVar5;
  *(undefined4 *)((int)register0x00000054 + -0x338) = uVar36;
  *(undefined4 *)((int)register0x00000054 + -0x334) = uVar38;
  *(undefined4 *)((int)register0x00000054 + -0x34c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x348) = uVar5;
  *(undefined4 *)((int)register0x00000054 + -0x344) = uVar36;
  *(undefined4 *)((int)register0x00000054 + -0x340) = uVar38;
  *(undefined4 *)((int)register0x00000054 + -0x35c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x358) = uVar5;
  *(undefined4 *)((int)register0x00000054 + -0x354) = uVar36;
  *(undefined4 *)((int)register0x00000054 + -0x350) = uVar38;
  *(undefined4 *)((int)register0x00000054 + -0x31c) = 0;
  *(undefined4 *)((int)register0x00000054 + -800) = 0;
  pUVar19 = UnityEngine.Resources::Load((void *)0x0,pSVar23,(void *)0x0);
  pUVar10 = (UnityEngine_Object *)0x0;
  if ((pUVar19 != (UnityEngine_Object *)0x0) && (pUVar19->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar10 = pUVar19;
  }
  pUVar19 = UnityEngine.Object::Instantiate((void *)0x0,pUVar10,(void *)0x0);
  pUVar10 = (UnityEngine_Object *)0x0;
  if ((pUVar19 != (UnityEngine_Object *)0x0) && (pUVar19->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar10 = pUVar19;
  }
  pvVar13 = *(void **)(iVar6 + 0x30);
  *(UnityEngine_Object **)((int)register0x00000054 + -0x3f4) = pUVar10;
  *(int *)((int)register0x00000054 + -0x3f8) = iVar6;
  if (pvVar13 == (void *)0x0) goto LAB_000dfa7c;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)((int)register0x00000054 + -0x368),pvVar13);
  UVar42 = UnityEngine.Vector3::get_up((undefined1 *)((int)register0x00000054 + -0x374),(void *)0x0)
  ;
  *(undefined4 *)((int)register0x00000054 + -0x41c) =
       *(undefined4 *)((int)register0x00000054 + -0x36c);
  *(undefined4 *)((int)register0x00000054 + -0x418) = 0x40000000;
  *(undefined4 *)((int)register0x00000054 + -0x414) = 0;
  UVar42 = UnityEngine.Vector3::op_Multiply
                     ((undefined1 *)((int)register0x00000054 + -0x380),UVar42,d,(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x41c) =
       *(undefined4 *)((int)register0x00000054 + -0x360);
  *(undefined4 *)((int)register0x00000054 + -0x418) =
       *(undefined4 *)((int)register0x00000054 + -0x380);
  *(undefined4 *)((int)register0x00000054 + -0x414) =
       *(undefined4 *)((int)register0x00000054 + -0x37c);
  *(undefined4 *)((int)register0x00000054 + -0x410) =
       *(undefined4 *)((int)register0x00000054 + -0x378);
  *(undefined4 *)((int)register0x00000054 + -0x40c) = 0;
  b_04.y = (float)extraout_s4_06;
  b_04.x = (float)extraout_s3_07;
  b_04.z = extraout_s5_06;
  UnityEngine.Vector3::op_Addition
            ((undefined1 *)((int)register0x00000054 + -0x38c),UVar42,b_04,(void *)0x0);
  auVar48._0_12_ =
       UnityEngine.Vector3::get_down((undefined1 *)((int)register0x00000054 + -0x398),(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x41c) =
       *(undefined4 *)((int)register0x00000054 + -0x398);
  *(undefined4 *)((int)register0x00000054 + -0x418) =
       *(undefined4 *)((int)register0x00000054 + -0x394);
  *(undefined4 *)((int)register0x00000054 + -0x414) =
       *(undefined4 *)((int)register0x00000054 + -0x390);
  *(undefined4 *)((int)register0x00000054 + -0x410) = 0;
  __this_05.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x38c);
  __this_05.m_Origin.x = (float)((int)register0x00000054 + -0x330);
  __this_05._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x388);
  __this_05.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x41c);
  direction_01.y = (float)extraout_s4_07;
  direction_01.x = (float)extraout_s3_08;
  direction_01.z = extraout_s5_07;
  auVar48._12_4_ = extraout_s3_08;
  UnityEngine.Ray::_ctor
            (__this_05,auVar48._0_12_,direction_01,*(void **)((int)register0x00000054 + -0x414));
  puVar30 = PTR_DAT_0127cc1c;
  fVar41 = auVar48._0_4_;
  uVar55 = *(undefined8 *)((int)register0x00000054 + -0x330);
  uVar5 = *(undefined4 *)((int)register0x00000054 + -0x31c);
  *(undefined **)((int)register0x00000054 + -0x3f0) = PTR_DAT_0127cc1c;
  iVar6 = *(int *)puVar30;
  fVar52 = *(float *)((int)register0x00000054 + -0x328);
  uVar36 = *(undefined4 *)((int)register0x00000054 + -0x324);
  uVar38 = *(undefined4 *)((int)register0x00000054 + -800);
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    fVar41 = (float)func_0x00e97f1c();
    iVar6 = **(int **)((int)register0x00000054 + -0x3f0);
  }
  uVar33 = *(uint *)(*(int *)(iVar6 + 0x50) + 8);
  uVar12 = *(uint *)(*(int *)(iVar6 + 0x50) + 4);
  *(undefined4 *)((int)register0x00000054 + -0x41c) = uVar36;
  *(undefined4 *)((int)register0x00000054 + -0x418) = uVar38;
  *(undefined4 *)((int)register0x00000054 + -0x414) = uVar5;
  *(undefined1 **)((int)register0x00000054 + -0x410) =
       (undefined1 *)((int)register0x00000054 + -0x35c);
  *(undefined4 *)((int)register0x00000054 + -0x40c) = 0x41200000;
  *(int *)((int)register0x00000054 + -0x408) = 1 << (uVar12 & 0x1f) | 1 << (uVar33 & 0x1f);
  *(undefined4 *)((int)register0x00000054 + -0x404) = 0;
  ray_01.m_Origin.z = fVar52;
  ray_01.m_Origin._0_8_ = uVar55;
  ray_01.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x41c);
  bVar4 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray_01,
                     *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x410),fVar41,
                     *(int *)((int)register0x00000054 + -0x40c),
                     *(void **)((int)register0x00000054 + -0x408));
  pUVar11 = *(UnityEngine_GameObject **)((int)register0x00000054 + -0x3f4);
  if (bVar4) {
    __this_06.m_Point.y = 0.0;
    __this_06.m_Point.x = (float)((int)register0x00000054 + -0x35c);
    __this_06.m_Normal.x = (float)extraout_r3_03;
    __this_06.m_Point.z = (float)extraout_r2_03;
    __this_06._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x41c);
    pUVar14 = UnityEngine.RaycastHit::get_collider
                        (__this_06,*(void **)((int)register0x00000054 + -0x400));
    if ((pUVar14 == (UnityEngine_Collider *)0x0) ||
       (pUVar20 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar14,(void *)0x0),
       pUVar20 == (UnityEngine_GameObject *)0x0)) goto LAB_000dfa7c;
    iVar6 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
    iVar28 = **(int **)((int)register0x00000054 + -0x3f0);
    uVar5 = extraout_r2_04;
    uVar36 = extraout_r3_04;
    if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar28 = **(int **)((int)register0x00000054 + -0x3f0);
      uVar5 = extraout_r2_05;
      uVar36 = extraout_r3_05;
    }
    if (iVar6 != *(int *)(*(int *)(iVar28 + 0x50) + 8)) {
      __this_07.m_Point.y = 0.0;
      __this_07.m_Point.x = (float)((int)register0x00000054 + -0x35c);
      __this_07.m_Normal.x = (float)uVar36;
      __this_07.m_Point.z = (float)uVar5;
      __this_07._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x41c);
      pUVar14 = UnityEngine.RaycastHit::get_collider
                          (__this_07,*(void **)((int)register0x00000054 + -0x400));
      if ((pUVar14 == (UnityEngine_Collider *)0x0) ||
         (pUVar20 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar14,(void *)0x0),
         pUVar20 == (UnityEngine_GameObject *)0x0)) goto LAB_000dfa7c;
      iVar6 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
      iVar28 = **(int **)((int)register0x00000054 + -0x3f0);
      if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar28 = **(int **)((int)register0x00000054 + -0x3f0);
      }
      if (iVar6 != *(int *)(*(int *)(iVar28 + 0x50) + 4)) goto LAB_000df8a4;
    }
    if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000dfa7c;
    pUVar24 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
    __this_08.m_Point.y = (float)((int)register0x00000054 + -0x35c);
    __this_08.m_Point.x = (float)((int)register0x00000054 + -0x3a4);
    __this_08.m_Point.z = (float)(int)((ulonglong)extraout_r3_06 << 0x20);
    __this_08.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_06 << 0x20) >> 0x20);
    __this_08._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x41c);
    UnityEngine.RaycastHit::get_point(__this_08,*(void **)((int)register0x00000054 + -0x400));
    UVar42 = UnityEngine.Vector3::get_up
                       ((undefined1 *)((int)register0x00000054 + -0x3b0),(void *)0x0);
    *(undefined4 *)((int)register0x00000054 + -0x41c) =
         *(undefined4 *)((int)register0x00000054 + -0x3a8);
    *(undefined4 *)((int)register0x00000054 + -0x418) = 0x3d4ccccd;
    *(undefined4 *)((int)register0x00000054 + -0x414) = 0;
    UVar42 = UnityEngine.Vector3::op_Multiply
                       ((undefined1 *)((int)register0x00000054 + -0x3bc),UVar42,d_00,(void *)0x0);
    *(undefined4 *)((int)register0x00000054 + -0x41c) =
         *(undefined4 *)((int)register0x00000054 + -0x39c);
    *(undefined4 *)((int)register0x00000054 + -0x418) =
         *(undefined4 *)((int)register0x00000054 + -0x3bc);
    *(undefined4 *)((int)register0x00000054 + -0x414) =
         *(undefined4 *)((int)register0x00000054 + -0x3b8);
    *(undefined4 *)((int)register0x00000054 + -0x410) =
         *(undefined4 *)((int)register0x00000054 + -0x3b4);
    *(undefined4 *)((int)register0x00000054 + -0x40c) = 0;
    b_05.y = (float)extraout_s4_08;
    b_05.x = (float)extraout_s3_09;
    b_05.z = extraout_s5_08;
    UVar42 = UnityEngine.Vector3::op_Addition
                       ((undefined1 *)((int)register0x00000054 + -0x3c8),UVar42,b_05,(void *)0x0);
    if (pUVar24 == (UnityEngine_Transform *)0x0) goto LAB_000dfa7c;
    *(undefined4 *)((int)register0x00000054 + -0x41c) = 0;
    UnityEngine.Transform::set_position(pUVar24,UVar42,*(void **)((int)register0x00000054 + -0x3c8))
    ;
  }
LAB_000df8a4:
  if (pUVar11 != (UnityEngine_GameObject *)0x0) {
    pUVar24 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
    iVar6 = *(int *)((int)register0x00000054 + -0x3f8);
    if (pUVar24 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x3d4),pUVar24);
      puVar30 = PTR_DAT_0127ccb4;
      uVar5 = *(undefined4 *)((int)register0x00000054 + -0x3d4);
      uVar36 = *(undefined4 *)((int)register0x00000054 + -0x3d0);
      *(undefined4 *)((int)register0x00000054 + -0x3f0) =
           *(undefined4 *)((int)register0x00000054 + -0x3cc);
      pTVar16 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar30);
      fVar52 = extraout_s0;
      Timer::_ctor(pTVar16,(void *)0x0);
      if (pTVar16 != (Timer *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x400) = uVar36;
        *(undefined4 *)((int)register0x00000054 + -0x3fc) = uVar5;
        Timer::SetTimer(pTVar16,fVar52,false,(void *)0x0);
        pUVar24 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        method_00 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        if (method_00 != (UnityEngine_Transform *)0x0) {
          UVar42 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)((int)register0x00000054 + -0x3e0),method_00)
          ;
          uVar5 = *(undefined4 *)(iVar6 + 0x38);
          uVar36 = *(undefined4 *)(iVar6 + 0x3c);
          uVar38 = *(undefined4 *)(iVar6 + 0x40);
          *(undefined4 *)((int)register0x00000054 + -0x41c) =
               *(undefined4 *)((int)register0x00000054 + -0x3d8);
          *(undefined4 *)((int)register0x00000054 + -0x418) = uVar5;
          *(undefined4 *)((int)register0x00000054 + -0x414) = uVar36;
          *(undefined4 *)((int)register0x00000054 + -0x410) = uVar38;
          *(undefined4 *)((int)register0x00000054 + -0x40c) = 0;
          b_06.y = (float)extraout_s4_09;
          b_06.x = (float)extraout_s3_10;
          b_06.z = extraout_s5_09;
          UVar42 = UnityEngine.Vector3::op_Addition
                             ((undefined1 *)((int)register0x00000054 + -0x3ec),UVar42,b_06,
                              (void *)0x0);
          if (pUVar24 != (UnityEngine_Transform *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x41c) = 0;
            UnityEngine.Transform::LookAt
                      (pUVar24,UVar42,*(void **)((int)register0x00000054 + -0x3ec));
            pUVar21 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                (pUVar11,*(void **)PTR_DAT_0127d550);
            if (pUVar21 != (UILabel *)0x0) {
              (pUVar21->mDiffRot).y = *(float *)(iVar6 + 0x68);
              (pUVar21->mDiffScale).x = (float)pTVar16;
              (pUVar21->mDiffPos).y = *(float *)(iVar6 + 0x48);
              (pUVar21->mDiffPos).z = *(float *)(iVar6 + 0x4c);
              (pUVar21->mDiffRot).x = *(float *)(iVar6 + 0x60);
              *(undefined1 *)((int)&(pUVar21->mDiffRot).z + 1) = *(undefined1 *)(iVar6 + 0x6e);
              (pUVar21->mDiffRot).w = *(float *)(iVar6 + 0x70);
              pUVar21->mDepth = *(int *)(iVar6 + 0x78);
              pUVar21->mTrans = *(UnityEngine_Transform **)(iVar6 + 0x7c);
              pUVar21->mPanel = *(UIPanel **)(iVar6 + 0x80);
              *(undefined1 *)&pUVar21->mPivot = *(undefined1 *)(iVar6 + 0x74);
              puVar30 = PTR_DAT_0127cb14;
              *(undefined1 *)&(pUVar21->mDiffRot).z = *(undefined1 *)(iVar6 + 0x6c);
              iVar28 = *(int *)puVar30;
              if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar7 != (GameApp *)0x0) &&
                 (pGVar17 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
                bVar4 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
                if (bVar4) {
                  uVar5 = *(undefined4 *)(iVar6 + 0x3c);
                  uVar38 = *(undefined4 *)(iVar6 + 0x40);
                  uVar36 = *(undefined4 *)(iVar6 + 0x38);
                  bVar1 = *(byte *)(iVar6 + 0x6e);
                  iVar6 = *(int *)(iVar6 + 0x70);
                  __this_11 = (PlayerTrackingGrendeRequest *)
                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d574);
                  auVar49._4_12_ = extraout_var_01;
                  auVar49._0_4_ = extraout_s0_00;
                  *(undefined4 *)((int)register0x00000054 + -0x41c) =
                       *(undefined4 *)((int)register0x00000054 + -0x400);
                  *(undefined4 *)((int)register0x00000054 + -0x418) =
                       *(undefined4 *)((int)register0x00000054 + -0x3f0);
                  *(undefined4 *)((int)register0x00000054 + -0x414) = uVar36;
                  *(undefined4 *)((int)register0x00000054 + -0x410) = uVar5;
                  *(undefined4 *)((int)register0x00000054 + -0x40c) = uVar38;
                  *(undefined4 *)((int)register0x00000054 + -0x408) = 0;
                  dir.x = extraout_var_01._8_4_;
                  dir.y = (float)extraout_s4_10;
                  dir.z = extraout_s5_10;
                  PlayerTrackingGrendeRequest::_ctor
                            (__this_11,iVar6,bVar1,auVar49._0_12_,dir,
                             *(void **)((int)register0x00000054 + -0x3fc));
                  iVar6 = *(int *)puVar30;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar7 == (GameApp *)0x0) ||
                     (pNVar22 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                     pNVar22 == (NetworkManager *)0x0)) goto LAB_000dfa7c;
                  NetworkManager::SendRequest(pNVar22,__this_11,(void *)0x0);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_000dfa7c:
  uVar55 = func_0x00e899f0();
  *(int *)((int)uVar55 + 0x34) = (int)((ulonglong)uVar55 >> 0x20);
  return;
}
