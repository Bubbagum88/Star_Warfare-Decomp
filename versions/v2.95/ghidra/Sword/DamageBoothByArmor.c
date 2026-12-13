// Sword - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sword__DamageBoothByArmor (Sword_o* __this, const MethodInfo* method);
// RVA 0xd5b70

/* WARNING: Removing unreachable block (ram,0x000da4de) */
/* WARNING: Removing unreachable block (ram,0x000da82a) */
/* WARNING: Removing unreachable block (ram,0x000da832) */
/* WARNING: Removing unreachable block (ram,0x000dad3c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::DamageBoothByArmor(Sword *__this,void *method)

{
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  UnityEngine_Vector3 position_01;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  bool bVar7;
  byte bVar8;
  PlayerSkill *pPVar9;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  Weapon *__this_00;
  undefined4 uVar10;
  GameApp *pGVar11;
  GameWorld *pGVar12;
  UnityEngine_Camera *pUVar13;
  ThirdPersonStandardCameraScript *__this_01;
  UnityEngine_Transform *pUVar14;
  UnityEngine_AudioSource *x;
  void *pvVar15;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  System_Collections_Hashtable *pSVar16;
  int iVar17;
  Enemy *__this_02;
  EnemyState *pEVar18;
  Player *pPVar19;
  UnityEngine_Transform *pUVar20;
  float extraout_r0_04;
  DamageProperty *__this_03;
  GameMode *pGVar21;
  UnityEngine_GUILayoutEntry *__this_04;
  float extraout_r0_05;
  PlayerHitItemRequest *__this_05;
  NetworkManager *pNVar22;
  RemotePlayer *__this_06;
  Player *pPVar23;
  float extraout_r0_06;
  PlayerHitPlayerRequest *__this_07;
  void *method_00;
  uint uVar24;
  UnityEngine_Transform *extraout_r1;
  int *piVar25;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  DamageProperty *pDVar26;
  DamageProperty *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  UnityEngine_Transform *extraout_r1_04;
  Player *extraout_r1_05;
  UnityEngine_Transform *extraout_r1_06;
  int extraout_r1_07;
  UnityEngine_Transform *extraout_r1_08;
  UnityEngine_Transform *extraout_r1_09;
  void *method_01;
  GameWorld *extraout_r2;
  void *method_02;
  AudioManager *__this_08;
  System_String *name;
  undefined4 unaff_r10;
  float interval;
  float fVar27;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar28;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float fVar29;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar30;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined1 auStackY_320 [128];
  undefined *puStack_274;
  UnityEngine_Transform UStack_260;
  UnityEngine_Transform UStack_250;
  void *pvStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 auStack_230 [24];
  undefined1 auStack_218 [24];
  void *pvStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  int iStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 auStack_1e0 [24];
  undefined1 auStack_1c8 [24];
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined8 uStack_1a0;
  float fStack_198;
  undefined1 auStack_194 [12];
  undefined1 auStack_188 [24];
  undefined1 auStack_170 [20];
  float fStack_15c;
  undefined1 auStack_158 [12];
  undefined8 uStack_14c;
  undefined8 uStack_144;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  undefined8 uStack_100;
  int iStack_f8;
  byte bStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  byte bStack_e8;
  undefined1 auStack_e4 [4];
  AudioManager *pAStack_e0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  int ****ppppiStack_c4;
  undefined *puStack_c0;
  undefined1 *puStack_bc;
  undefined8 uStack_b0;
  int ***pppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  PlayerSkill *pPStack_3c;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  Sword *pSStack_20;
  int *piStack_1c;
  int iStack_18;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,method);
  if (__this->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->damage);
    pPVar9 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar9 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar9,0x1d,(void *)0x0);
      uVar30 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar30 = FloatVectorMult(unaff_d8,uVar30,2,0x20);
      __this->damage = (float)uVar30;
      return;
    }
  }
  uVar30 = func_0x00e899f0();
  pPVar9 = (PlayerSkill *)((ulonglong)uVar30 >> 0x20);
  iStack_18 = 0xd9bb9;
  uStack_28 = unaff_d8;
  pSStack_20 = __this;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar30,pPVar9,method_01);
  if (pPVar9 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar9,0x1d,(void *)0x0);
    uVar30 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar30,2,0x20);
    return;
  }
  uVar30 = func_0x00e899f0();
  pPVar19 = (Player *)((ulonglong)uVar30 >> 0x20);
  __this_00 = (Weapon *)uVar30;
  uStack_2c = 0xd9bf5;
  puStack_274 = (undefined *)0x141cbd4;
  pPStack_3c = pPVar9;
  ppiStack_30 = &piStack_1c;
  if (cRam0141cbd4 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar10;
    uVar10 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar10;
    cRam0141cbd4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 != (GameApp *)0x0) {
    pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
    __this_00->gameWorld = pGVar12;
    pUVar13 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (pUVar13 != (UnityEngine_Camera *)0x0) {
      __this_01 = (ThirdPersonStandardCameraScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar13,*(void **)PTR_DAT_0127ca88);
      __this_00->gameCamera = __this_01;
      if (__this_01 != (ThirdPersonStandardCameraScript *)0x0) {
        puStack_274 = (undefined *)0x0;
        pUVar13 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this_01,(void *)0x0);
        __this_00->cameraComponent = pUVar13;
        if (__this_00->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pUVar14 = ThirdPersonStandardCameraScript::get_CameraTransform
                              (__this_00->gameCamera,(void *)0x0);
          __this_00->cameraTransform = pUVar14;
          __this_00->player = pPVar19;
          __this_00->hitForce = 0.0;
          if (pPVar19 != (Player *)0x0) {
            pUVar14 = Player::GetTransform(pPVar19,(void *)0x0);
            puStack_274 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar14 != (UnityEngine_Transform *)0x0) {
              pUVar14 = UnityEngine.Transform::Find
                                  (pUVar14,(System_String *)
                                           **(undefined4 **)(*(int *)puStack_274 + 0x50),(void *)0x0
                                  );
              __this_00->weaponBoneTrans = pUVar14;
              Weapon::CreateGun(__this_00,method_00);
              if ((__this_00->gun != (UnityEngine_GameObject *)0x0) &&
                 (pUVar14 = UnityEngine.GameObject::get_transform(__this_00->gun,(void *)0x0),
                 pUVar14 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::set_parent(pUVar14,__this_00->weaponBoneTrans,(void *)0x0);
                if (__this_00->gun != (UnityEngine_GameObject *)0x0) {
                  x = UnityEngine.GameObject::get_audio(__this_00->gun,(void *)0x0);
                  __this_00->shootAudio = x;
                  UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
                  func_0x00e97d5c(&uStack_44,0x1c,__this_00);
                  pvVar15 = (void *)(*(code *)*puStack_40)(uStack_44);
                  pUVar14 = WeaponResourceConfig::GetWeaponGunFire
                                      (pvVar15,__this_00->gun,__this_00->gunID,method_02);
                  __this_00->gunfire = pUVar14;
                  if (__this_00[1].klass != (Timer *)0x0) {
                    Timer::SetTimer(__this_00[1].klass,interval,true,(void *)0x1);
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
  uStack_100 = func_0x00e899f0();
  cVar6 = cRam0141cbd8;
  uStack_48 = 0xd9d7b;
  ppppiStack_c4 = &pppiStack_4c;
  puStack_bc = auStackY_320 + 0x80;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  puStack_c8 = &UNK_01258e50;
  puStack_c0 = &UNK_000dabf7;
  uStack_b0 = unaff_d8;
  pppiStack_4c = &ppiStack_30;
  __Unwind_SjLj_Register(auStack_e4);
  if (cVar6 == '\0') {
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd);
    puStack_274 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x63c);
    *(undefined4 *)PTR_DAT_0127d5d4 = uVar10;
    pAStack_e0 = (AudioManager *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x63d);
    cRam0141cbd8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d8 = uVar10;
  }
  iStack_13c = 0;
  uStack_138 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_14c = 0;
  uStack_144 = 0;
  pAStack_e0 = (AudioManager *)0xffffffff;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar30 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                          CONCAT44(extraout_s3,*(undefined4 *)((int)uStack_100 + 0x10c)),2,0x20);
  if ((float)uVar30 <= 0.3) {
LAB_000daec4:
    __Unwind_SjLj_Unregister(auStack_e4);
    return;
  }
  pAStack_e0 = (AudioManager *)0xffffffff;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  puVar5 = PTR_DAT_0127cb14;
  *(undefined4 *)((int)uStack_100 + 0x10c) = extraout_r0_03;
  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
    pAStack_e0 = (AudioManager *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_08 = (AudioManager *)0xffffffff;
  pAStack_e0 = (AudioManager *)0xffffffff;
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  name = (System_String *)puVar5;
  if (pGVar11 != (GameApp *)0x0) {
    pAStack_e0 = (AudioManager *)0xffffffff;
    pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
    if (pGVar12 != (GameWorld *)0x0) {
      __this_08 = (AudioManager *)0xffffffff;
      pAStack_e0 = (AudioManager *)0xffffffff;
      pSVar16 = GameWorld::GetEnemies(pGVar12,(void *)0x0);
      if (pSVar16 == (System_Collections_Hashtable *)0x0) goto LAB_000daef2;
      pAStack_e0 = (AudioManager *)0xffffffff;
      func_0x00e97d5c(&uStack_108,0x1d);
      pAStack_e0 = (AudioManager *)0xffffffff;
      iVar17 = (*(code *)*puStack_104)(uStack_108);
      if (iVar17 != 0) {
        pAStack_e0 = (AudioManager *)0xffffffff;
        func_0x00e97d9c(&uStack_108,0,*(undefined4 *)PTR_DAT_0127d28c);
        pAStack_e0 = (AudioManager *)0xffffffff;
        iStack_f8 = (*(code *)*puStack_104)(uStack_108);
        puVar4 = PTR_DAT_0127cac4;
        puVar3 = PTR_DAT_0127ca9c;
        puVar2 = PTR_DAT_0127c754;
        bStack_f4 = 0;
LAB_000da0e8:
        if (iStack_f8 == 0) {
          pAStack_e0 = (AudioManager *)0x23;
          func_0x00e899f0();
        }
LAB_000da0fc:
        while( true ) {
          pAStack_e0 = (AudioManager *)0x24;
          func_0x00e97d9c(&uStack_120,1,*(undefined4 *)puVar2,iStack_f8);
          pAStack_e0 = (AudioManager *)0x25;
          iVar17 = (*(code *)*puStack_11c)(uStack_120);
          puStack_274 = PTR_DAT_0127c314;
          if (iVar17 == 0) break;
          pAStack_e0 = (AudioManager *)0x1;
          func_0x00e97d9c(&uStack_12c,0,*(undefined4 *)puVar2,iStack_f8);
          pAStack_e0 = (AudioManager *)0x2;
          __this_02 = (Enemy *)(*(code *)*puStack_128)(uStack_12c);
          if (__this_02 == (Enemy *)0x0) {
LAB_000da304:
            pAStack_e0 = (AudioManager *)0x6;
            func_0x00e899f0();
          }
          else {
            pvVar15 = __this_02->klass;
            uVar24 = (uint)*(byte *)(*(int *)puVar4 + 0xa8);
            if ((*(byte *)((int)pvVar15 + 0xa8) < uVar24) ||
               (*(int *)(*(int *)((int)pvVar15 + 0x58) + uVar24 * 4 + -4) != *(int *)puVar4)) {
              pAStack_e0 = (AudioManager *)0x3;
              func_0x00e89e94(&iStack_124,*(undefined4 *)((int)pvVar15 + 0x18));
              pAStack_e0 = (AudioManager *)0x4;
              func_0x00e89b0c(iStack_124);
              pAStack_e0 = (AudioManager *)0x5;
              func_0x00e89944();
              if ((undefined *)(iStack_124 + -0xc) !=
                  PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
                piVar25 = (int *)(iStack_124 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar25);
                  iVar17 = *piVar25;
                  bVar7 = (bool)hasExclusiveAccess(piVar25);
                } while (!bVar7);
                *piVar25 = iVar17 + -1;
                DataMemoryBarrier(0x1b);
                __this_02 = (Enemy *)0x0;
                if (iVar17 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_124 + -0xc),&uStack_108);
                }
              }
              goto LAB_000da304;
            }
            if (__this_02 == (Enemy *)0x0) goto LAB_000da304;
          }
          pAStack_e0 = (AudioManager *)0x7;
          pEVar18 = Enemy::GetState(__this_02,(void *)0x0);
          iVar17 = *(int *)puVar4;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            pAStack_e0 = (AudioManager *)0x8;
            func_0x00e97f1c();
            iVar17 = *(int *)puVar4;
          }
          if (pEVar18 != (EnemyState *)**(undefined4 **)(iVar17 + 0x50)) {
            pAStack_e0 = (AudioManager *)0x9;
            pEVar18 = Enemy::GetState(__this_02,(void *)0x0);
            iVar17 = *(int *)puVar4;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              pAStack_e0 = (AudioManager *)0xa;
              func_0x00e97f1c();
              iVar17 = *(int *)puVar4;
            }
            if (pEVar18 != *(EnemyState **)(*(int *)(iVar17 + 0x50) + 0x14)) goto code_r0x000da1f2;
          }
        }
        unaff_r10 = 0;
        name = (System_String *)0xffffffff;
        pAStack_e0 = (AudioManager *)0xffffffff;
        iVar17 = func_0x00e91ac4(iStack_f8,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar17 != 0) {
          pAStack_e0 = (AudioManager *)0xffffffff;
          func_0x00e97d9c(&uStack_108,0,*(undefined4 *)puStack_274);
          pAStack_e0 = (AudioManager *)0xffffffff;
          (*(code *)*puStack_104)(uStack_108);
        }
        uStack_f0 = 0;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_e0 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_08 = (AudioManager *)0xffffffff;
        pAStack_e0 = (AudioManager *)0xffffffff;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_e0 = (AudioManager *)0xffffffff;
        pGVar21 = GameApp::GetGameMode(pGVar11,(void *)0x0);
        if (pGVar21 == (GameMode *)0x0) goto LAB_000daee8;
        pAStack_e0 = (AudioManager *)0xffffffff;
        iVar17 = GameMode::get_ModePlay(pGVar21,(void *)0x0);
        uVar10 = uStack_f0;
        if (iVar17 != 9) goto LAB_000da836;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_e0 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_08 = (AudioManager *)0xffffffff;
        pAStack_e0 = (AudioManager *)0xffffffff;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_e0 = (AudioManager *)0xffffffff;
        pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
        if (pGVar12 == (GameWorld *)0x0) goto LAB_000daee8;
        __this_08 = (AudioManager *)0xffffffff;
        pAStack_e0 = (AudioManager *)0xffffffff;
        pvVar15 = GameWorld::GetCMIGifts(pGVar12,(void *)0x0);
        if (pvVar15 == (void *)0x0) goto LAB_000daef2;
        pAStack_e0 = (AudioManager *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_1b0,pvVar15);
        puVar4 = PTR_DAT_0127d374;
        puVar3 = PTR_DAT_0127d17c;
        puVar2 = PTR_DAT_0127d130;
        iStack_13c = iStack_1b0;
        uStack_138 = uStack_1ac;
        uStack_134 = uStack_1a8;
        uStack_130 = uStack_1a4;
        while( true ) {
          pAStack_e0 = (AudioManager *)0x3c;
          bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&iStack_13c,*(void **)puVar2);
          if (!bVar7) break;
          pAStack_e0 = (AudioManager *)0x3d;
          __this_04 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&iStack_13c,*(void **)puVar3);
          if (__this_04 != (UnityEngine_GUILayoutEntry *)0x0) {
            pPVar19 = *(Player **)((int)uStack_100 + 0x40);
            if (pPVar19 == (Player *)0x0) {
              pAStack_e0 = (AudioManager *)0x26;
              pPVar19 = (Player *)func_0x00e899f0();
            }
            pAStack_e0 = (AudioManager *)0x27;
            pUVar14 = Player::GetTransform(pPVar19,(void *)0x0);
            pAStack_e0 = (AudioManager *)0x28;
            UVar1 = CMIGift::GetPosition((CMIGift *)(auStack_1c8 + 0xc),__this_04);
            fVar27 = UVar1.x;
            fVar28 = UVar1.y;
            fVar29 = UVar1.z;
            if (pUVar14 == (UnityEngine_Transform *)0x0) {
              pAStack_e0 = (AudioManager *)0x29;
              func_0x00e899f0();
              fVar27 = extraout_s0_00;
              fVar28 = extraout_s1_02;
              fVar29 = extraout_s2_00;
            }
            pAStack_e0 = (AudioManager *)0x2a;
            position_00.y = fVar28;
            position_00.x = fVar27;
            position_00.z = fVar29;
            UVar1 = UnityEngine.Transform::InverseTransformPoint
                              ((UnityEngine_Transform *)auStack_1c8,position_00,pUVar14);
            uVar10 = auStack_1c8._8_4_;
            pPVar19 = *(Player **)((int)uStack_100 + 0x40);
            if (pPVar19 == (Player *)0x0) {
              pAStack_e0 = (AudioManager *)0x2b;
              pPVar19 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
            }
            pAStack_e0 = (AudioManager *)0x2c;
            pUVar14 = Player::GetTransform(pPVar19,(void *)0x0);
            if (pUVar14 == (UnityEngine_Transform *)0x0) {
              pAStack_e0 = (AudioManager *)0x2d;
              func_0x00e899f0();
              pUVar14 = extraout_r1_04;
            }
            pAStack_e0 = (AudioManager *)0x2e;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_1e0 + 0xc),pUVar14);
            pAStack_e0 = (AudioManager *)0x2f;
            UVar1 = CMIGift::GetPosition((CMIGift *)auStack_1e0,__this_04);
            puStack_274 = (undefined *)auStack_1e0._4_4_;
            pAStack_e0 = (AudioManager *)0x30;
            b_01.y = (float)extraout_s4_01;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_01;
            UnityEngine.Vector3::Distance((void *)0x0,UVar1,b_01,(void *)auStack_1e0._12_4_);
            if ((extraout_r0_05 < 3.5) && (0.0 < (float)uVar10)) {
              unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                  *(undefined4 *)((int)uStack_100 + 0x80));
              pAStack_e0 = (AudioManager *)0x31;
              iVar17 = CMIGift::GetId((CMIGift *)__this_04,(void *)0x0);
              pAStack_e0 = (AudioManager *)0x32;
              func_0x00e97d5c(&uStack_118,6,(int)uStack_100);
              pAStack_e0 = (AudioManager *)0x33;
              bVar8 = (*(code *)*puStack_114)(uStack_118);
              pAStack_e0 = (AudioManager *)0x34;
              __this_05 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
              uVar30 = FPToFixed(unaff_d9,0,0,3,0x20);
              pAStack_e0 = (AudioManager *)0x35;
              PlayerHitItemRequest::_ctor(__this_05,(short)uVar30,iVar17,false,bVar8,(void *)0x0);
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                pAStack_e0 = (AudioManager *)0x36;
                func_0x00e97f1c();
              }
              pAStack_e0 = (AudioManager *)0x37;
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 == (GameApp *)0x0) {
                pAStack_e0 = (AudioManager *)0x38;
                pGVar11 = (GameApp *)func_0x00e899f0();
              }
              pAStack_e0 = (AudioManager *)0x39;
              pNVar22 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
              if (pNVar22 == (NetworkManager *)0x0) {
                pAStack_e0 = (AudioManager *)0x3a;
                pNVar22 = (NetworkManager *)func_0x00e899f0();
              }
              pAStack_e0 = (AudioManager *)0x3b;
              NetworkManager::SendRequest(pNVar22,__this_05,(void *)0x0);
            }
          }
        }
        name = (System_String *)0xffffffff;
        iStack_1f0 = iStack_13c;
        uStack_1ec = uStack_138;
        uStack_1e8 = uStack_134;
        uStack_1e4 = uStack_130;
        pAStack_e0 = (AudioManager *)0xffffffff;
        iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
        if (iVar17 == 0) goto LAB_000daf16;
        pAStack_e0 = (AudioManager *)0xffffffff;
        func_0x00e97d9c(&uStack_108,0,*(undefined4 *)PTR_DAT_0127c314);
        pAStack_e0 = (AudioManager *)0xffffffff;
        (*(code *)*puStack_104)(uStack_108);
        uVar10 = 0;
LAB_000da836:
        unaff_r10 = 0;
        name = (System_String *)0xffffffff;
        uStack_ec = uVar10;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_e0 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_08 = (AudioManager *)0xffffffff;
        pAStack_e0 = (AudioManager *)0xffffffff;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_e0 = (AudioManager *)0xffffffff;
        pGVar21 = GameApp::GetGameMode(pGVar11,(void *)0x0);
        if (pGVar21 == (GameMode *)0x0) goto LAB_000daee8;
        pAStack_e0 = (AudioManager *)0xffffffff;
        bVar7 = GameMode::IsVSMode(pGVar21,(void *)0x0);
        bVar8 = bStack_f4;
        if (!bVar7) {
LAB_000dad42:
          puStack_274 = (undefined *)0xffffffff;
          if (bVar8 != 1) {
            pAStack_e0 = (AudioManager *)0xffffffff;
            __this_08 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            UStack_260.m_UnityRuntimeReferenceData.cachedPtr = uStack_100._4_4_;
            pAStack_e0 = (AudioManager *)0xffffffff;
            pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                              &UStack_260.m_UnityRuntimeReferenceData.cachedPtr);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              pAStack_e0 = (AudioManager *)0xffffffff;
              func_0x00e97f1c();
            }
            pAStack_e0 = (AudioManager *)0xffffffff;
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d5d8,pvVar15,(void *)0x0)
            ;
            if (*(UnityEngine_GameObject **)((int)uStack_100 + 0x28) !=
                (UnityEngine_GameObject *)0x0) {
              puStack_274 = (undefined *)0xffffffff;
              pAStack_e0 = (AudioManager *)0xffffffff;
              pUVar14 = UnityEngine.GameObject::get_transform
                                  (*(UnityEngine_GameObject **)((int)uStack_100 + 0x28),(void *)0x0)
              ;
              if (pUVar14 == (UnityEngine_Transform *)0x0) goto LAB_000daf10;
              pAStack_e0 = (AudioManager *)0xffffffff;
              UVar1 = UnityEngine.Transform::get_position(&UStack_260,pUVar14);
              fVar27 = UVar1.x;
              fVar28 = UVar1.y;
              fVar29 = UVar1.z;
              if (__this_08 != (AudioManager *)0x0) {
                pUVar14 = &UStack_260;
                goto LAB_000dae92;
              }
            }
            goto LAB_000daee8;
          }
          pAStack_e0 = (AudioManager *)0xffffffff;
          pvVar15 = (void *)UnityEngine.Random::Range((void *)0x0,1,4,(void *)0x0);
          pAStack_e0 = (AudioManager *)0xffffffff;
          __this_08 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          pAStack_e0 = (AudioManager *)0xffffffff;
          UStack_250.m_UnityRuntimeReferenceData.cachedPtr = pvVar15;
          pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                            &UStack_250.m_UnityRuntimeReferenceData.cachedPtr);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            pAStack_e0 = (AudioManager *)0xffffffff;
            func_0x00e97f1c();
          }
          pAStack_e0 = (AudioManager *)0xffffffff;
          name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d5d4,pvVar15,(void *)0x0);
          if (*(UnityEngine_GameObject **)((int)uStack_100 + 0x28) == (UnityEngine_GameObject *)0x0)
          goto LAB_000daee8;
          puStack_274 = (undefined *)0xffffffff;
          pAStack_e0 = (AudioManager *)0xffffffff;
          pUVar14 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)((int)uStack_100 + 0x28),(void *)0x0);
          if (pUVar14 != (UnityEngine_Transform *)0x0) {
            pAStack_e0 = (AudioManager *)0xffffffff;
            UVar1 = UnityEngine.Transform::get_position(&UStack_250,pUVar14);
            fVar27 = UVar1.x;
            fVar28 = UVar1.y;
            fVar29 = UVar1.z;
            if (__this_08 != (AudioManager *)0x0) {
              pUVar14 = &UStack_250;
LAB_000dae92:
              pAStack_e0 = (AudioManager *)0xffffffff;
              UVar1.y = fVar28;
              UVar1.x = fVar27;
              UVar1.z = fVar29;
              AudioManager::PlaySoundAt(__this_08,name,UVar1,pUVar14->klass);
              pAStack_e0 = (AudioManager *)0xffffffff;
              func_0x00e97d5c(&uStack_108,0x1f,(int)uStack_100);
              pAStack_e0 = (AudioManager *)0xffffffff;
              (*(code *)*puStack_104)(uStack_108,uStack_100._4_4_);
              goto LAB_000daec4;
            }
            goto LAB_000daee8;
          }
          goto LAB_000daf10;
        }
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_e0 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_08 = (AudioManager *)0xffffffff;
        pAStack_e0 = (AudioManager *)0xffffffff;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_e0 = (AudioManager *)0xffffffff;
        pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
        if (pGVar12 == (GameWorld *)0x0) goto LAB_000daee8;
        __this_08 = (AudioManager *)0xffffffff;
        pAStack_e0 = (AudioManager *)0xffffffff;
        pvVar15 = GameWorld::GetRemotePlayers(pGVar12,(void *)0x0);
        if (pvVar15 != (void *)0x0) {
          puStack_274 = (undefined *)0x0;
          pAStack_e0 = (AudioManager *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_200,pvVar15);
          puVar4 = PTR_DAT_0127cc34;
          puVar3 = PTR_DAT_0127cae0;
          puVar2 = PTR_DAT_0127cacc;
          uStack_14c = CONCAT44(uStack_1fc,pvStack_200);
          uStack_144 = CONCAT44(uStack_1f4,uStack_1f8);
          bStack_e8 = bStack_f4;
          do {
            bStack_e8 = bStack_e8 & 1;
LAB_000da942:
            pAStack_e0 = (AudioManager *)0x64;
            bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_14c,*(void **)puVar2);
            if (!bVar7) {
              name = (System_String *)0xffffffff;
              pvStack_240 = (void *)uStack_14c;
              uStack_23c = uStack_14c._4_4_;
              uStack_238 = (undefined4)uStack_144;
              uStack_234 = uStack_144._4_4_;
              pAStack_e0 = (AudioManager *)0xffffffff;
              iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
              if (iVar17 == 0) goto LAB_000daf16;
              pAStack_e0 = (AudioManager *)0xffffffff;
              func_0x00e97d9c(&uStack_108,0,*(undefined4 *)PTR_DAT_0127c314);
              pAStack_e0 = (AudioManager *)0xffffffff;
              (*(code *)*puStack_104)(uStack_108);
              bVar8 = bStack_e8;
              goto LAB_000dad42;
            }
            pAStack_e0 = (AudioManager *)0x65;
            pPVar19 = (Player *)
                      System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_14c,*(void **)puVar3);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              pAStack_e0 = (AudioManager *)0x3e;
              func_0x00e97f1c();
            }
            pAStack_e0 = (AudioManager *)0x3f;
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 == (GameApp *)0x0) {
              pAStack_e0 = (AudioManager *)0x40;
              pGVar11 = (GameApp *)func_0x00e899f0();
            }
            pAStack_e0 = (AudioManager *)0x41;
            pGVar21 = GameApp::GetGameMode(pGVar11,(void *)0x0);
            if (pGVar21 == (GameMode *)0x0) {
              pAStack_e0 = (AudioManager *)0x42;
              pGVar21 = (GameMode *)func_0x00e899f0();
            }
            pAStack_e0 = (AudioManager *)0x43;
            bVar7 = GameMode::IsTeamMode(pGVar21,(void *)0x0);
            uVar30 = CONCAT44(pPVar19,(int)uStack_100);
            if (bVar7) {
              if (pPVar19 == (Player *)0x0) {
                pAStack_e0 = (AudioManager *)0x44;
                uVar30 = func_0x00e899f0();
              }
              pGVar12 = *(GameWorld **)((int)uVar30 + 0x3c);
              pAStack_e0 = (AudioManager *)0x45;
              iVar17 = Player::GetUserID((Player *)((ulonglong)uVar30 >> 0x20),(void *)0x0);
              if (pGVar12 == (GameWorld *)0x0) {
                pAStack_e0 = (AudioManager *)0x46;
                func_0x00e899f0();
                iVar17 = extraout_r1_07;
                pGVar12 = extraout_r2;
              }
              pAStack_e0 = (AudioManager *)0x47;
              __this_06 = GameWorld::GetRemotePlayerByUserID(pGVar12,iVar17,(void *)0x0);
              if (__this_06 == (RemotePlayer *)0x0) goto LAB_000da942;
              pAStack_e0 = (AudioManager *)0x48;
              bVar7 = Player::IsSameTeam((Player *)__this_06,*(Player **)((int)uStack_100 + 0x40),
                                         (void *)0x0);
              if (bVar7) goto LAB_000da942;
            }
            pPVar23 = *(Player **)((int)uStack_100 + 0x40);
            if (pPVar23 == (Player *)0x0) {
              pAStack_e0 = (AudioManager *)0x49;
              pPVar23 = (Player *)func_0x00e899f0();
            }
            pAStack_e0 = (AudioManager *)0x4a;
            pUVar14 = Player::GetTransform(pPVar23,(void *)0x0);
            pPVar23 = pPVar19;
            if (pPVar19 == (Player *)0x0) {
              pAStack_e0 = (AudioManager *)0x4b;
              func_0x00e899f0();
              pPVar23 = extraout_r1_05;
            }
            pAStack_e0 = (AudioManager *)0x4c;
            pUVar20 = Player::GetTransform(pPVar23,(void *)0x0);
            if (pUVar20 == (UnityEngine_Transform *)0x0) {
              pAStack_e0 = (AudioManager *)0x4d;
              func_0x00e899f0();
              pUVar20 = extraout_r1_06;
            }
            pAStack_e0 = (AudioManager *)0x4e;
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_218 + 0xc),pUVar20);
            fVar27 = UVar1.x;
            fVar28 = UVar1.y;
            fVar29 = UVar1.z;
            if (pUVar14 == (UnityEngine_Transform *)0x0) {
              pAStack_e0 = (AudioManager *)0x4f;
              func_0x00e899f0();
              fVar27 = extraout_s0_01;
              fVar28 = extraout_s1_03;
              fVar29 = extraout_s2_01;
            }
            pAStack_e0 = (AudioManager *)0x50;
            position.y = fVar28;
            position.x = fVar27;
            position.z = fVar29;
            UVar1 = UnityEngine.Transform::InverseTransformPoint
                              ((UnityEngine_Transform *)auStack_218,position,pUVar14);
            uVar10 = auStack_218._8_4_;
            pPVar23 = *(Player **)((int)uStack_100 + 0x40);
            if (pPVar23 == (Player *)0x0) {
              pAStack_e0 = (AudioManager *)0x51;
              pPVar23 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
            }
            pAStack_e0 = (AudioManager *)0x52;
            pUVar14 = Player::GetTransform(pPVar23,(void *)0x0);
            if (pUVar14 == (UnityEngine_Transform *)0x0) {
              pAStack_e0 = (AudioManager *)0x53;
              func_0x00e899f0();
              pUVar14 = extraout_r1_08;
            }
            pAStack_e0 = (AudioManager *)0x54;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_230 + 0xc),pUVar14);
            pAStack_e0 = (AudioManager *)0x55;
            pUVar14 = Player::GetTransform(pPVar19,(void *)0x0);
            if (pUVar14 == (UnityEngine_Transform *)0x0) {
              pAStack_e0 = (AudioManager *)0x56;
              func_0x00e899f0();
              pUVar14 = extraout_r1_09;
            }
            pAStack_e0 = (AudioManager *)0x57;
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_230,pUVar14);
            pAStack_e0 = (AudioManager *)0x58;
            b_02.y = (float)extraout_s4_02;
            b_02.x = (float)extraout_s3_03;
            b_02.z = extraout_s5_02;
            UnityEngine.Vector3::Distance((void *)0x0,UVar1,b_02,(void *)auStack_230._12_4_);
            if ((3.5 <= extraout_r0_06) || ((float)uVar10 <= 0.0)) goto LAB_000da942;
            unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                *(undefined4 *)((int)uStack_100 + 0x80));
            pAStack_e0 = (AudioManager *)0x59;
            iVar17 = Player::GetUserID(pPVar19,(void *)0x0);
            pAStack_e0 = (AudioManager *)0x5a;
            func_0x00e97d5c(&uStack_110,6,(int)uStack_100);
            pAStack_e0 = (AudioManager *)0x5b;
            bVar8 = (*(code *)*puStack_10c)(uStack_110);
            pAStack_e0 = (AudioManager *)0x5c;
            __this_07 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
            uVar30 = FPToFixed(unaff_d9,0,0,3,0x20);
            pAStack_e0 = (AudioManager *)0x5d;
            PlayerHitPlayerRequest::_ctor(__this_07,(short)uVar30,iVar17,false,bVar8,(void *)0x0);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              pAStack_e0 = (AudioManager *)0x5e;
              func_0x00e97f1c();
            }
            pAStack_e0 = (AudioManager *)0x5f;
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 == (GameApp *)0x0) {
              pAStack_e0 = (AudioManager *)0x60;
              pGVar11 = (GameApp *)func_0x00e899f0();
            }
            pAStack_e0 = (AudioManager *)0x61;
            pNVar22 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
            if (pNVar22 == (NetworkManager *)0x0) {
              pAStack_e0 = (AudioManager *)0x62;
              pNVar22 = (NetworkManager *)func_0x00e899f0();
            }
            pAStack_e0 = (AudioManager *)0x63;
            NetworkManager::SendRequest(pNVar22,__this_07,(void *)0x0);
            bStack_e8 = 1;
          } while( true );
        }
        goto LAB_000daef2;
      }
    }
LAB_000daee8:
    pAStack_e0 = (AudioManager *)0xffffffff;
    func_0x00e899f0();
  }
LAB_000daef2:
  pAStack_e0 = __this_08;
  func_0x00e899f0();
  pAStack_e0 = (AudioManager *)0xffffffff;
  func_0x000d4334(unaff_r10);
  pAStack_e0 = (AudioManager *)0xffffffff;
  __Unwind_SjLj_Resume(__this_08);
LAB_000daf10:
  pAStack_e0 = (AudioManager *)puStack_274;
  func_0x00e899f0();
LAB_000daf16:
  pAStack_e0 = (AudioManager *)name;
  func_0x00e899f0();
  pAStack_e0 = (AudioManager *)0xffffffff;
  func_0x000d4334(puStack_274);
  return;
code_r0x000da1f2:
  pPVar19 = *(Player **)((int)uStack_100 + 0x40);
  if (pPVar19 == (Player *)0x0) {
    pAStack_e0 = (AudioManager *)0xb;
    pPVar19 = (Player *)func_0x00e899f0();
  }
  pAStack_e0 = (AudioManager *)0xc;
  pUVar20 = Player::GetTransform(pPVar19,(void *)0x0);
  pAStack_e0 = (AudioManager *)0xd;
  pUVar14 = Enemy::GetTransform(__this_02,(void *)0x0);
  if (pUVar14 == (UnityEngine_Transform *)0x0) {
    pAStack_e0 = (AudioManager *)0xe;
    func_0x00e899f0();
    pUVar14 = extraout_r1;
  }
  pAStack_e0 = (AudioManager *)0xf;
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_158,pUVar14);
  fVar27 = UVar1.x;
  fVar28 = UVar1.y;
  fVar29 = UVar1.z;
  if (pUVar20 == (UnityEngine_Transform *)0x0) {
    pAStack_e0 = (AudioManager *)0x10;
    func_0x00e899f0();
    fVar27 = extraout_s0;
    fVar28 = extraout_s1;
    fVar29 = extraout_s2;
  }
  pAStack_e0 = (AudioManager *)0x11;
  position_01.y = fVar28;
  position_01.x = fVar27;
  position_01.z = fVar29;
  UVar1 = UnityEngine.Transform::InverseTransformPoint
                    ((UnityEngine_Transform *)(auStack_170 + 0xc),position_01,pUVar20);
  fVar27 = fStack_15c;
  pPVar19 = *(Player **)((int)uStack_100 + 0x40);
  if (pPVar19 == (Player *)0x0) {
    pAStack_e0 = (AudioManager *)0x12;
    pPVar19 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
  }
  pAStack_e0 = (AudioManager *)0x13;
  pUVar14 = Player::GetTransform(pPVar19,(void *)0x0);
  if (pUVar14 == (UnityEngine_Transform *)0x0) {
    pAStack_e0 = (AudioManager *)0x14;
    func_0x00e899f0();
    pUVar14 = extraout_r1_00;
  }
  pAStack_e0 = (AudioManager *)0x15;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_170,pUVar14);
  pAStack_e0 = (AudioManager *)0x16;
  pUVar14 = Enemy::GetTransform(__this_02,(void *)0x0);
  if (pUVar14 == (UnityEngine_Transform *)0x0) {
    pAStack_e0 = (AudioManager *)0x17;
    func_0x00e899f0();
    pUVar14 = extraout_r1_01;
  }
  pAStack_e0 = (AudioManager *)0x18;
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_188 + 0xc),pUVar14);
  pAStack_e0 = (AudioManager *)0x19;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5;
  UnityEngine.Vector3::Distance((void *)0x0,UVar1,b,(void *)auStack_170._0_4_);
  if ((3.5 <= extraout_r0_04) || (fVar27 <= 0.0)) goto LAB_000da0fc;
  pAStack_e0 = (AudioManager *)0x1a;
  __this_03 = (DamageProperty *)func_0x00e919f4(extraout_r0_04,extraout_r0_04,*(undefined4 *)puVar3)
  ;
  pAStack_e0 = (AudioManager *)0x1b;
  DamageProperty::_ctor(__this_03,(void *)0x0);
  pDVar26 = __this_03;
  uVar10 = extraout_s1_00;
  if (__this_03 == (DamageProperty *)0x0) {
    pAStack_e0 = (AudioManager *)0x1c;
    func_0x00e899f0();
    pDVar26 = extraout_r1_02;
    uVar10 = extraout_s1_01;
  }
  uVar30 = FPToFixed(CONCAT44(uVar10,*(undefined4 *)((int)uStack_100 + 0x80)),0,0,3,0x20);
  pDVar26->damage = (int)uVar30;
  pDVar26->wType = 0xc;
  pAStack_e0 = (AudioManager *)0x1d;
  pUVar14 = Enemy::GetTransform(__this_02,(void *)0x0);
  if (pUVar14 == (UnityEngine_Transform *)0x0) {
    pAStack_e0 = (AudioManager *)0x1e;
    func_0x00e899f0();
    pUVar14 = extraout_r1_03;
  }
  pAStack_e0 = (AudioManager *)0x1f;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_188,pUVar14);
  pAStack_e0 = (AudioManager *)0x20;
  UVar1 = UnityEngine.Vector3::get_up(auStack_194,(void *)0x0);
  pAStack_e0 = (AudioManager *)0x21;
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition(&uStack_1a0,UVar1,b_00,(void *)0x0);
  (__this_03->hitpoint).z = fStack_198;
  (__this_03->hitpoint).x = (float)(undefined4)uStack_1a0;
  (__this_03->hitpoint).y = (float)uStack_1a0._4_4_;
  __this_03->criticalAttack = true;
  __this_03->isLocal = true;
  pAStack_e0 = (AudioManager *)0x22;
  Enemy::HitEnemy(__this_02,__this_03,(void *)0x0);
  bStack_f4 = 1;
  goto LAB_000da0e8;
}
