// Sword - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sword__Init (Sword_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xd5bf4

/* WARNING: Removing unreachable block (ram,0x000da4de) */
/* WARNING: Removing unreachable block (ram,0x000da82a) */
/* WARNING: Removing unreachable block (ram,0x000da832) */
/* WARNING: Removing unreachable block (ram,0x000dad3c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::Init(Sword *__this,Player *player,void *method)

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
  undefined4 uVar9;
  GameApp *pGVar10;
  GameWorld *pGVar11;
  UnityEngine_Camera *pUVar12;
  ThirdPersonStandardCameraScript *__this_00;
  UnityEngine_Transform *pUVar13;
  UnityEngine_AudioSource *x;
  void *pvVar14;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  System_Collections_Hashtable *pSVar15;
  int iVar16;
  Enemy *__this_01;
  EnemyState *pEVar17;
  Player *pPVar18;
  UnityEngine_Transform *pUVar19;
  float extraout_r0_01;
  DamageProperty *__this_02;
  GameMode *pGVar20;
  UnityEngine_GUILayoutEntry *__this_03;
  float extraout_r0_02;
  PlayerHitItemRequest *__this_04;
  NetworkManager *pNVar21;
  RemotePlayer *__this_05;
  Player *pPVar22;
  float extraout_r0_03;
  PlayerHitPlayerRequest *__this_06;
  void *method_00;
  uint uVar23;
  UnityEngine_Transform *extraout_r1;
  int *piVar24;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  DamageProperty *pDVar25;
  DamageProperty *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  UnityEngine_Transform *extraout_r1_04;
  Player *extraout_r1_05;
  UnityEngine_Transform *extraout_r1_06;
  int extraout_r1_07;
  UnityEngine_Transform *extraout_r1_08;
  UnityEngine_Transform *extraout_r1_09;
  GameWorld *extraout_r2;
  void *method_01;
  AudioManager *__this_07;
  System_String *name;
  undefined4 unaff_r10;
  float interval;
  float fVar26;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar27;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float fVar28;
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
  undefined8 unaff_d9;
  undefined8 uVar29;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined1 auStackY_2f0 [128];
  undefined *puStack_244;
  UnityEngine_Transform UStack_230;
  UnityEngine_Transform UStack_220;
  void *pvStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 auStack_200 [24];
  undefined1 auStack_1e8 [24];
  void *pvStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 auStack_1b0 [24];
  undefined1 auStack_198 [24];
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  float fStack_168;
  undefined1 auStack_164 [12];
  undefined1 auStack_158 [24];
  undefined1 auStack_140 [20];
  float fStack_12c;
  undefined1 auStack_128 [12];
  undefined8 uStack_11c;
  undefined8 uStack_114;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined8 uStack_d0;
  int iStack_c8;
  byte bStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  byte bStack_b8;
  undefined1 auStack_b4 [4];
  AudioManager *pAStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  puStack_244 = (undefined *)0x141cbd4;
  if (cRam0141cbd4 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar9;
    uVar9 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar9;
    cRam0141cbd4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar10 != (GameApp *)0x0) {
    pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
    __this->gameWorld = pGVar11;
    pUVar12 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (pUVar12 != (UnityEngine_Camera *)0x0) {
      __this_00 = (ThirdPersonStandardCameraScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar12,*(void **)PTR_DAT_0127ca88);
      __this->gameCamera = __this_00;
      if (__this_00 != (ThirdPersonStandardCameraScript *)0x0) {
        puStack_244 = (undefined *)0x0;
        pUVar12 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this_00,(void *)0x0);
        __this->cameraComponent = pUVar12;
        if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pUVar13 = ThirdPersonStandardCameraScript::get_CameraTransform
                              (__this->gameCamera,(void *)0x0);
          __this->cameraTransform = pUVar13;
          __this->player = player;
          __this->hitForce = 0.0;
          if (player != (Player *)0x0) {
            pUVar13 = Player::GetTransform(player,(void *)0x0);
            puStack_244 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar13 != (UnityEngine_Transform *)0x0) {
              pUVar13 = UnityEngine.Transform::Find
                                  (pUVar13,(System_String *)
                                           **(undefined4 **)(*(int *)puStack_244 + 0x50),(void *)0x0
                                  );
              __this->weaponBoneTrans = pUVar13;
              Weapon::CreateGun((Weapon *)__this,method_00);
              if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
                 (pUVar13 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
                 pUVar13 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::set_parent(pUVar13,__this->weaponBoneTrans,(void *)0x0);
                if (__this->gun != (UnityEngine_GameObject *)0x0) {
                  x = UnityEngine.GameObject::get_audio(__this->gun,(void *)0x0);
                  __this->shootAudio = x;
                  UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
                  func_0x00e97d5c(&iStack_1c,0x1c,__this);
                  pvVar14 = (void *)(*(code *)*puStack_18)(iStack_1c);
                  pUVar13 = WeaponResourceConfig::GetWeaponGunFire
                                      (pvVar14,__this->gun,__this->gunID,method_01);
                  __this->gunfire = pUVar13;
                  if (__this->swordTimer != (Timer *)0x0) {
                    Timer::SetTimer(__this->swordTimer,interval,true,(void *)0x1);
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
  uStack_d0 = func_0x00e899f0();
  cVar6 = cRam0141cbd8;
  uStack_20 = 0xd9d7b;
  ppiStack_94 = &piStack_24;
  puStack_8c = auStackY_2f0 + 0x80;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01258e50;
  puStack_90 = &UNK_000dabf7;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar6 == '\0') {
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x14c);
    *(undefined4 *)PTR_DAT_0127d28c = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd);
    puStack_244 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x63c);
    *(undefined4 *)PTR_DAT_0127d5d4 = uVar9;
    pAStack_b0 = (AudioManager *)0xffffffff;
    uVar9 = func_0x00e8f1d0(0x63d);
    cRam0141cbd8 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d8 = uVar9;
  }
  iStack_10c = 0;
  uStack_108 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  uStack_11c = 0;
  uStack_114 = 0;
  pAStack_b0 = (AudioManager *)0xffffffff;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar29 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s3,*(undefined4 *)((int)uStack_d0 + 0x10c)),2,0x20);
  if ((float)uVar29 <= 0.3) {
LAB_000daec4:
    __Unwind_SjLj_Unregister(auStack_b4);
    return;
  }
  pAStack_b0 = (AudioManager *)0xffffffff;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  puVar5 = PTR_DAT_0127cb14;
  *(undefined4 *)((int)uStack_d0 + 0x10c) = extraout_r0_00;
  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
    pAStack_b0 = (AudioManager *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_07 = (AudioManager *)0xffffffff;
  pAStack_b0 = (AudioManager *)0xffffffff;
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  name = (System_String *)puVar5;
  if (pGVar10 != (GameApp *)0x0) {
    pAStack_b0 = (AudioManager *)0xffffffff;
    pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
    if (pGVar11 != (GameWorld *)0x0) {
      __this_07 = (AudioManager *)0xffffffff;
      pAStack_b0 = (AudioManager *)0xffffffff;
      pSVar15 = GameWorld::GetEnemies(pGVar11,(void *)0x0);
      if (pSVar15 == (System_Collections_Hashtable *)0x0) goto LAB_000daef2;
      pAStack_b0 = (AudioManager *)0xffffffff;
      func_0x00e97d5c(&uStack_d8,0x1d);
      pAStack_b0 = (AudioManager *)0xffffffff;
      iVar16 = (*(code *)*puStack_d4)(uStack_d8);
      if (iVar16 != 0) {
        pAStack_b0 = (AudioManager *)0xffffffff;
        func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)PTR_DAT_0127d28c);
        pAStack_b0 = (AudioManager *)0xffffffff;
        iStack_c8 = (*(code *)*puStack_d4)(uStack_d8);
        puVar4 = PTR_DAT_0127cac4;
        puVar3 = PTR_DAT_0127ca9c;
        puVar2 = PTR_DAT_0127c754;
        bStack_c4 = 0;
LAB_000da0e8:
        if (iStack_c8 == 0) {
          pAStack_b0 = (AudioManager *)0x23;
          func_0x00e899f0();
        }
LAB_000da0fc:
        while( true ) {
          pAStack_b0 = (AudioManager *)0x24;
          func_0x00e97d9c(&uStack_f0,1,*(undefined4 *)puVar2,iStack_c8);
          pAStack_b0 = (AudioManager *)0x25;
          iVar16 = (*(code *)*puStack_ec)(uStack_f0);
          puStack_244 = PTR_DAT_0127c314;
          if (iVar16 == 0) break;
          pAStack_b0 = (AudioManager *)0x1;
          func_0x00e97d9c(&uStack_fc,0,*(undefined4 *)puVar2,iStack_c8);
          pAStack_b0 = (AudioManager *)0x2;
          __this_01 = (Enemy *)(*(code *)*puStack_f8)(uStack_fc);
          if (__this_01 == (Enemy *)0x0) {
LAB_000da304:
            pAStack_b0 = (AudioManager *)0x6;
            func_0x00e899f0();
          }
          else {
            pvVar14 = __this_01->klass;
            uVar23 = (uint)*(byte *)(*(int *)puVar4 + 0xa8);
            if ((*(byte *)((int)pvVar14 + 0xa8) < uVar23) ||
               (*(int *)(*(int *)((int)pvVar14 + 0x58) + uVar23 * 4 + -4) != *(int *)puVar4)) {
              pAStack_b0 = (AudioManager *)0x3;
              func_0x00e89e94(&iStack_f4,*(undefined4 *)((int)pvVar14 + 0x18));
              pAStack_b0 = (AudioManager *)0x4;
              func_0x00e89b0c(iStack_f4);
              pAStack_b0 = (AudioManager *)0x5;
              func_0x00e89944();
              if ((undefined *)(iStack_f4 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390
                 ) {
                piVar24 = (int *)(iStack_f4 + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar24);
                  iVar16 = *piVar24;
                  bVar7 = (bool)hasExclusiveAccess(piVar24);
                } while (!bVar7);
                *piVar24 = iVar16 + -1;
                DataMemoryBarrier(0x1b);
                __this_01 = (Enemy *)0x0;
                if (iVar16 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_f4 + -0xc),&uStack_d8);
                }
              }
              goto LAB_000da304;
            }
            if (__this_01 == (Enemy *)0x0) goto LAB_000da304;
          }
          pAStack_b0 = (AudioManager *)0x7;
          pEVar17 = Enemy::GetState(__this_01,(void *)0x0);
          iVar16 = *(int *)puVar4;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            pAStack_b0 = (AudioManager *)0x8;
            func_0x00e97f1c();
            iVar16 = *(int *)puVar4;
          }
          if (pEVar17 != (EnemyState *)**(undefined4 **)(iVar16 + 0x50)) {
            pAStack_b0 = (AudioManager *)0x9;
            pEVar17 = Enemy::GetState(__this_01,(void *)0x0);
            iVar16 = *(int *)puVar4;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              pAStack_b0 = (AudioManager *)0xa;
              func_0x00e97f1c();
              iVar16 = *(int *)puVar4;
            }
            if (pEVar17 != *(EnemyState **)(*(int *)(iVar16 + 0x50) + 0x14)) goto code_r0x000da1f2;
          }
        }
        unaff_r10 = 0;
        name = (System_String *)0xffffffff;
        pAStack_b0 = (AudioManager *)0xffffffff;
        iVar16 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
        if (iVar16 != 0) {
          pAStack_b0 = (AudioManager *)0xffffffff;
          func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)puStack_244);
          pAStack_b0 = (AudioManager *)0xffffffff;
          (*(code *)*puStack_d4)(uStack_d8);
        }
        uStack_c0 = 0;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_b0 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_07 = (AudioManager *)0xffffffff;
        pAStack_b0 = (AudioManager *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_b0 = (AudioManager *)0xffffffff;
        pGVar20 = GameApp::GetGameMode(pGVar10,(void *)0x0);
        if (pGVar20 == (GameMode *)0x0) goto LAB_000daee8;
        pAStack_b0 = (AudioManager *)0xffffffff;
        iVar16 = GameMode::get_ModePlay(pGVar20,(void *)0x0);
        uVar9 = uStack_c0;
        if (iVar16 != 9) goto LAB_000da836;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_b0 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_07 = (AudioManager *)0xffffffff;
        pAStack_b0 = (AudioManager *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_b0 = (AudioManager *)0xffffffff;
        pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
        if (pGVar11 == (GameWorld *)0x0) goto LAB_000daee8;
        __this_07 = (AudioManager *)0xffffffff;
        pAStack_b0 = (AudioManager *)0xffffffff;
        pvVar14 = GameWorld::GetCMIGifts(pGVar11,(void *)0x0);
        if (pvVar14 == (void *)0x0) goto LAB_000daef2;
        pAStack_b0 = (AudioManager *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_180,pvVar14);
        puVar4 = PTR_DAT_0127d374;
        puVar3 = PTR_DAT_0127d17c;
        puVar2 = PTR_DAT_0127d130;
        iStack_10c = iStack_180;
        uStack_108 = uStack_17c;
        uStack_104 = uStack_178;
        uStack_100 = uStack_174;
        while( true ) {
          pAStack_b0 = (AudioManager *)0x3c;
          bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&iStack_10c,*(void **)puVar2);
          if (!bVar7) break;
          pAStack_b0 = (AudioManager *)0x3d;
          __this_03 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&iStack_10c,*(void **)puVar3);
          if (__this_03 != (UnityEngine_GUILayoutEntry *)0x0) {
            pPVar18 = *(Player **)((int)uStack_d0 + 0x40);
            if (pPVar18 == (Player *)0x0) {
              pAStack_b0 = (AudioManager *)0x26;
              pPVar18 = (Player *)func_0x00e899f0();
            }
            pAStack_b0 = (AudioManager *)0x27;
            pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
            pAStack_b0 = (AudioManager *)0x28;
            UVar1 = CMIGift::GetPosition((CMIGift *)(auStack_198 + 0xc),__this_03);
            fVar26 = UVar1.x;
            fVar27 = UVar1.y;
            fVar28 = UVar1.z;
            if (pUVar13 == (UnityEngine_Transform *)0x0) {
              pAStack_b0 = (AudioManager *)0x29;
              func_0x00e899f0();
              fVar26 = extraout_s0_00;
              fVar27 = extraout_s1_02;
              fVar28 = extraout_s2_00;
            }
            pAStack_b0 = (AudioManager *)0x2a;
            position_00.y = fVar27;
            position_00.x = fVar26;
            position_00.z = fVar28;
            UVar1 = UnityEngine.Transform::InverseTransformPoint
                              ((UnityEngine_Transform *)auStack_198,position_00,pUVar13);
            uVar9 = auStack_198._8_4_;
            pPVar18 = *(Player **)((int)uStack_d0 + 0x40);
            if (pPVar18 == (Player *)0x0) {
              pAStack_b0 = (AudioManager *)0x2b;
              pPVar18 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
            }
            pAStack_b0 = (AudioManager *)0x2c;
            pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
            if (pUVar13 == (UnityEngine_Transform *)0x0) {
              pAStack_b0 = (AudioManager *)0x2d;
              func_0x00e899f0();
              pUVar13 = extraout_r1_04;
            }
            pAStack_b0 = (AudioManager *)0x2e;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_1b0 + 0xc),pUVar13);
            pAStack_b0 = (AudioManager *)0x2f;
            UVar1 = CMIGift::GetPosition((CMIGift *)auStack_1b0,__this_03);
            puStack_244 = (undefined *)auStack_1b0._4_4_;
            pAStack_b0 = (AudioManager *)0x30;
            b_01.y = (float)extraout_s4_01;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_01;
            UnityEngine.Vector3::Distance((void *)0x0,UVar1,b_01,(void *)auStack_1b0._12_4_);
            if ((extraout_r0_02 < 3.5) && (0.0 < (float)uVar9)) {
              unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                  *(undefined4 *)((int)uStack_d0 + 0x80));
              pAStack_b0 = (AudioManager *)0x31;
              iVar16 = CMIGift::GetId((CMIGift *)__this_03,(void *)0x0);
              pAStack_b0 = (AudioManager *)0x32;
              func_0x00e97d5c(&uStack_e8,6,(int)uStack_d0);
              pAStack_b0 = (AudioManager *)0x33;
              bVar8 = (*(code *)*puStack_e4)(uStack_e8);
              pAStack_b0 = (AudioManager *)0x34;
              __this_04 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
              uVar29 = FPToFixed(unaff_d9,0,0,3,0x20);
              pAStack_b0 = (AudioManager *)0x35;
              PlayerHitItemRequest::_ctor(__this_04,(short)uVar29,iVar16,false,bVar8,(void *)0x0);
              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                pAStack_b0 = (AudioManager *)0x36;
                func_0x00e97f1c();
              }
              pAStack_b0 = (AudioManager *)0x37;
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar10 == (GameApp *)0x0) {
                pAStack_b0 = (AudioManager *)0x38;
                pGVar10 = (GameApp *)func_0x00e899f0();
              }
              pAStack_b0 = (AudioManager *)0x39;
              pNVar21 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
              if (pNVar21 == (NetworkManager *)0x0) {
                pAStack_b0 = (AudioManager *)0x3a;
                pNVar21 = (NetworkManager *)func_0x00e899f0();
              }
              pAStack_b0 = (AudioManager *)0x3b;
              NetworkManager::SendRequest(pNVar21,__this_04,(void *)0x0);
            }
          }
        }
        name = (System_String *)0xffffffff;
        iStack_1c0 = iStack_10c;
        uStack_1bc = uStack_108;
        uStack_1b8 = uStack_104;
        uStack_1b4 = uStack_100;
        pAStack_b0 = (AudioManager *)0xffffffff;
        iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
        if (iVar16 == 0) goto LAB_000daf16;
        pAStack_b0 = (AudioManager *)0xffffffff;
        func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)PTR_DAT_0127c314);
        pAStack_b0 = (AudioManager *)0xffffffff;
        (*(code *)*puStack_d4)(uStack_d8);
        uVar9 = 0;
LAB_000da836:
        unaff_r10 = 0;
        name = (System_String *)0xffffffff;
        uStack_bc = uVar9;
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_b0 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_07 = (AudioManager *)0xffffffff;
        pAStack_b0 = (AudioManager *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_b0 = (AudioManager *)0xffffffff;
        pGVar20 = GameApp::GetGameMode(pGVar10,(void *)0x0);
        if (pGVar20 == (GameMode *)0x0) goto LAB_000daee8;
        pAStack_b0 = (AudioManager *)0xffffffff;
        bVar7 = GameMode::IsVSMode(pGVar20,(void *)0x0);
        bVar8 = bStack_c4;
        if (!bVar7) {
LAB_000dad42:
          puStack_244 = (undefined *)0xffffffff;
          if (bVar8 != 1) {
            pAStack_b0 = (AudioManager *)0xffffffff;
            __this_07 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            UStack_230.m_UnityRuntimeReferenceData.cachedPtr = uStack_d0._4_4_;
            pAStack_b0 = (AudioManager *)0xffffffff;
            pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                              &UStack_230.m_UnityRuntimeReferenceData.cachedPtr);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              pAStack_b0 = (AudioManager *)0xffffffff;
              func_0x00e97f1c();
            }
            pAStack_b0 = (AudioManager *)0xffffffff;
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d5d8,pvVar14,(void *)0x0)
            ;
            if (*(UnityEngine_GameObject **)((int)uStack_d0 + 0x28) != (UnityEngine_GameObject *)0x0
               ) {
              puStack_244 = (undefined *)0xffffffff;
              pAStack_b0 = (AudioManager *)0xffffffff;
              pUVar13 = UnityEngine.GameObject::get_transform
                                  (*(UnityEngine_GameObject **)((int)uStack_d0 + 0x28),(void *)0x0);
              if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_000daf10;
              pAStack_b0 = (AudioManager *)0xffffffff;
              UVar1 = UnityEngine.Transform::get_position(&UStack_230,pUVar13);
              fVar26 = UVar1.x;
              fVar27 = UVar1.y;
              fVar28 = UVar1.z;
              if (__this_07 != (AudioManager *)0x0) {
                pUVar13 = &UStack_230;
                goto LAB_000dae92;
              }
            }
            goto LAB_000daee8;
          }
          pAStack_b0 = (AudioManager *)0xffffffff;
          pvVar14 = (void *)UnityEngine.Random::Range((void *)0x0,1,4,(void *)0x0);
          pAStack_b0 = (AudioManager *)0xffffffff;
          __this_07 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          pAStack_b0 = (AudioManager *)0xffffffff;
          UStack_220.m_UnityRuntimeReferenceData.cachedPtr = pvVar14;
          pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                            &UStack_220.m_UnityRuntimeReferenceData.cachedPtr);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            pAStack_b0 = (AudioManager *)0xffffffff;
            func_0x00e97f1c();
          }
          pAStack_b0 = (AudioManager *)0xffffffff;
          name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d5d4,pvVar14,(void *)0x0);
          if (*(UnityEngine_GameObject **)((int)uStack_d0 + 0x28) == (UnityEngine_GameObject *)0x0)
          goto LAB_000daee8;
          puStack_244 = (undefined *)0xffffffff;
          pAStack_b0 = (AudioManager *)0xffffffff;
          pUVar13 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)((int)uStack_d0 + 0x28),(void *)0x0);
          if (pUVar13 != (UnityEngine_Transform *)0x0) {
            pAStack_b0 = (AudioManager *)0xffffffff;
            UVar1 = UnityEngine.Transform::get_position(&UStack_220,pUVar13);
            fVar26 = UVar1.x;
            fVar27 = UVar1.y;
            fVar28 = UVar1.z;
            if (__this_07 != (AudioManager *)0x0) {
              pUVar13 = &UStack_220;
LAB_000dae92:
              pAStack_b0 = (AudioManager *)0xffffffff;
              UVar1.y = fVar27;
              UVar1.x = fVar26;
              UVar1.z = fVar28;
              AudioManager::PlaySoundAt(__this_07,name,UVar1,pUVar13->klass);
              pAStack_b0 = (AudioManager *)0xffffffff;
              func_0x00e97d5c(&uStack_d8,0x1f,(int)uStack_d0);
              pAStack_b0 = (AudioManager *)0xffffffff;
              (*(code *)*puStack_d4)(uStack_d8,uStack_d0._4_4_);
              goto LAB_000daec4;
            }
            goto LAB_000daee8;
          }
          goto LAB_000daf10;
        }
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          pAStack_b0 = (AudioManager *)0xffffffff;
          func_0x00e97f1c();
        }
        __this_07 = (AudioManager *)0xffffffff;
        pAStack_b0 = (AudioManager *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) goto LAB_000daef2;
        pAStack_b0 = (AudioManager *)0xffffffff;
        pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
        if (pGVar11 == (GameWorld *)0x0) goto LAB_000daee8;
        __this_07 = (AudioManager *)0xffffffff;
        pAStack_b0 = (AudioManager *)0xffffffff;
        pvVar14 = GameWorld::GetRemotePlayers(pGVar11,(void *)0x0);
        if (pvVar14 != (void *)0x0) {
          puStack_244 = (undefined *)0x0;
          pAStack_b0 = (AudioManager *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_1d0,pvVar14);
          puVar4 = PTR_DAT_0127cc34;
          puVar3 = PTR_DAT_0127cae0;
          puVar2 = PTR_DAT_0127cacc;
          uStack_11c = CONCAT44(uStack_1cc,pvStack_1d0);
          uStack_114 = CONCAT44(uStack_1c4,uStack_1c8);
          bStack_b8 = bStack_c4;
          do {
            bStack_b8 = bStack_b8 & 1;
LAB_000da942:
            pAStack_b0 = (AudioManager *)0x64;
            bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_11c,*(void **)puVar2);
            if (!bVar7) {
              name = (System_String *)0xffffffff;
              pvStack_210 = (void *)uStack_11c;
              uStack_20c = uStack_11c._4_4_;
              uStack_208 = (undefined4)uStack_114;
              uStack_204 = uStack_114._4_4_;
              pAStack_b0 = (AudioManager *)0xffffffff;
              iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
              if (iVar16 == 0) goto LAB_000daf16;
              pAStack_b0 = (AudioManager *)0xffffffff;
              func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)PTR_DAT_0127c314);
              pAStack_b0 = (AudioManager *)0xffffffff;
              (*(code *)*puStack_d4)(uStack_d8);
              bVar8 = bStack_b8;
              goto LAB_000dad42;
            }
            pAStack_b0 = (AudioManager *)0x65;
            pPVar18 = (Player *)
                      System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_11c,*(void **)puVar3);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              pAStack_b0 = (AudioManager *)0x3e;
              func_0x00e97f1c();
            }
            pAStack_b0 = (AudioManager *)0x3f;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 == (GameApp *)0x0) {
              pAStack_b0 = (AudioManager *)0x40;
              pGVar10 = (GameApp *)func_0x00e899f0();
            }
            pAStack_b0 = (AudioManager *)0x41;
            pGVar20 = GameApp::GetGameMode(pGVar10,(void *)0x0);
            if (pGVar20 == (GameMode *)0x0) {
              pAStack_b0 = (AudioManager *)0x42;
              pGVar20 = (GameMode *)func_0x00e899f0();
            }
            pAStack_b0 = (AudioManager *)0x43;
            bVar7 = GameMode::IsTeamMode(pGVar20,(void *)0x0);
            uVar29 = CONCAT44(pPVar18,(int)uStack_d0);
            if (bVar7) {
              if (pPVar18 == (Player *)0x0) {
                pAStack_b0 = (AudioManager *)0x44;
                uVar29 = func_0x00e899f0();
              }
              pGVar11 = *(GameWorld **)((int)uVar29 + 0x3c);
              pAStack_b0 = (AudioManager *)0x45;
              iVar16 = Player::GetUserID((Player *)((ulonglong)uVar29 >> 0x20),(void *)0x0);
              if (pGVar11 == (GameWorld *)0x0) {
                pAStack_b0 = (AudioManager *)0x46;
                func_0x00e899f0();
                iVar16 = extraout_r1_07;
                pGVar11 = extraout_r2;
              }
              pAStack_b0 = (AudioManager *)0x47;
              __this_05 = GameWorld::GetRemotePlayerByUserID(pGVar11,iVar16,(void *)0x0);
              if (__this_05 == (RemotePlayer *)0x0) goto LAB_000da942;
              pAStack_b0 = (AudioManager *)0x48;
              bVar7 = Player::IsSameTeam((Player *)__this_05,*(Player **)((int)uStack_d0 + 0x40),
                                         (void *)0x0);
              if (bVar7) goto LAB_000da942;
            }
            pPVar22 = *(Player **)((int)uStack_d0 + 0x40);
            if (pPVar22 == (Player *)0x0) {
              pAStack_b0 = (AudioManager *)0x49;
              pPVar22 = (Player *)func_0x00e899f0();
            }
            pAStack_b0 = (AudioManager *)0x4a;
            pUVar13 = Player::GetTransform(pPVar22,(void *)0x0);
            pPVar22 = pPVar18;
            if (pPVar18 == (Player *)0x0) {
              pAStack_b0 = (AudioManager *)0x4b;
              func_0x00e899f0();
              pPVar22 = extraout_r1_05;
            }
            pAStack_b0 = (AudioManager *)0x4c;
            pUVar19 = Player::GetTransform(pPVar22,(void *)0x0);
            if (pUVar19 == (UnityEngine_Transform *)0x0) {
              pAStack_b0 = (AudioManager *)0x4d;
              func_0x00e899f0();
              pUVar19 = extraout_r1_06;
            }
            pAStack_b0 = (AudioManager *)0x4e;
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_1e8 + 0xc),pUVar19);
            fVar26 = UVar1.x;
            fVar27 = UVar1.y;
            fVar28 = UVar1.z;
            if (pUVar13 == (UnityEngine_Transform *)0x0) {
              pAStack_b0 = (AudioManager *)0x4f;
              func_0x00e899f0();
              fVar26 = extraout_s0_01;
              fVar27 = extraout_s1_03;
              fVar28 = extraout_s2_01;
            }
            pAStack_b0 = (AudioManager *)0x50;
            position.y = fVar27;
            position.x = fVar26;
            position.z = fVar28;
            UVar1 = UnityEngine.Transform::InverseTransformPoint
                              ((UnityEngine_Transform *)auStack_1e8,position,pUVar13);
            uVar9 = auStack_1e8._8_4_;
            pPVar22 = *(Player **)((int)uStack_d0 + 0x40);
            if (pPVar22 == (Player *)0x0) {
              pAStack_b0 = (AudioManager *)0x51;
              pPVar22 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
            }
            pAStack_b0 = (AudioManager *)0x52;
            pUVar13 = Player::GetTransform(pPVar22,(void *)0x0);
            if (pUVar13 == (UnityEngine_Transform *)0x0) {
              pAStack_b0 = (AudioManager *)0x53;
              func_0x00e899f0();
              pUVar13 = extraout_r1_08;
            }
            pAStack_b0 = (AudioManager *)0x54;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_200 + 0xc),pUVar13);
            pAStack_b0 = (AudioManager *)0x55;
            pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
            if (pUVar13 == (UnityEngine_Transform *)0x0) {
              pAStack_b0 = (AudioManager *)0x56;
              func_0x00e899f0();
              pUVar13 = extraout_r1_09;
            }
            pAStack_b0 = (AudioManager *)0x57;
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_200,pUVar13);
            pAStack_b0 = (AudioManager *)0x58;
            b_02.y = (float)extraout_s4_02;
            b_02.x = (float)extraout_s3_03;
            b_02.z = extraout_s5_02;
            UnityEngine.Vector3::Distance((void *)0x0,UVar1,b_02,(void *)auStack_200._12_4_);
            if ((3.5 <= extraout_r0_03) || ((float)uVar9 <= 0.0)) goto LAB_000da942;
            unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                *(undefined4 *)((int)uStack_d0 + 0x80));
            pAStack_b0 = (AudioManager *)0x59;
            iVar16 = Player::GetUserID(pPVar18,(void *)0x0);
            pAStack_b0 = (AudioManager *)0x5a;
            func_0x00e97d5c(&uStack_e0,6,(int)uStack_d0);
            pAStack_b0 = (AudioManager *)0x5b;
            bVar8 = (*(code *)*puStack_dc)(uStack_e0);
            pAStack_b0 = (AudioManager *)0x5c;
            __this_06 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
            uVar29 = FPToFixed(unaff_d9,0,0,3,0x20);
            pAStack_b0 = (AudioManager *)0x5d;
            PlayerHitPlayerRequest::_ctor(__this_06,(short)uVar29,iVar16,false,bVar8,(void *)0x0);
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              pAStack_b0 = (AudioManager *)0x5e;
              func_0x00e97f1c();
            }
            pAStack_b0 = (AudioManager *)0x5f;
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar10 == (GameApp *)0x0) {
              pAStack_b0 = (AudioManager *)0x60;
              pGVar10 = (GameApp *)func_0x00e899f0();
            }
            pAStack_b0 = (AudioManager *)0x61;
            pNVar21 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
            if (pNVar21 == (NetworkManager *)0x0) {
              pAStack_b0 = (AudioManager *)0x62;
              pNVar21 = (NetworkManager *)func_0x00e899f0();
            }
            pAStack_b0 = (AudioManager *)0x63;
            NetworkManager::SendRequest(pNVar21,__this_06,(void *)0x0);
            bStack_b8 = 1;
          } while( true );
        }
        goto LAB_000daef2;
      }
    }
LAB_000daee8:
    pAStack_b0 = (AudioManager *)0xffffffff;
    func_0x00e899f0();
  }
LAB_000daef2:
  pAStack_b0 = __this_07;
  func_0x00e899f0();
  pAStack_b0 = (AudioManager *)0xffffffff;
  func_0x000d4334(unaff_r10);
  pAStack_b0 = (AudioManager *)0xffffffff;
  __Unwind_SjLj_Resume(__this_07);
LAB_000daf10:
  pAStack_b0 = (AudioManager *)puStack_244;
  func_0x00e899f0();
LAB_000daf16:
  pAStack_b0 = (AudioManager *)name;
  func_0x00e899f0();
  pAStack_b0 = (AudioManager *)0xffffffff;
  func_0x000d4334(puStack_244);
  return;
code_r0x000da1f2:
  pPVar18 = *(Player **)((int)uStack_d0 + 0x40);
  if (pPVar18 == (Player *)0x0) {
    pAStack_b0 = (AudioManager *)0xb;
    pPVar18 = (Player *)func_0x00e899f0();
  }
  pAStack_b0 = (AudioManager *)0xc;
  pUVar19 = Player::GetTransform(pPVar18,(void *)0x0);
  pAStack_b0 = (AudioManager *)0xd;
  pUVar13 = Enemy::GetTransform(__this_01,(void *)0x0);
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    pAStack_b0 = (AudioManager *)0xe;
    func_0x00e899f0();
    pUVar13 = extraout_r1;
  }
  pAStack_b0 = (AudioManager *)0xf;
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_128,pUVar13);
  fVar26 = UVar1.x;
  fVar27 = UVar1.y;
  fVar28 = UVar1.z;
  if (pUVar19 == (UnityEngine_Transform *)0x0) {
    pAStack_b0 = (AudioManager *)0x10;
    func_0x00e899f0();
    fVar26 = extraout_s0;
    fVar27 = extraout_s1;
    fVar28 = extraout_s2;
  }
  pAStack_b0 = (AudioManager *)0x11;
  position_01.y = fVar27;
  position_01.x = fVar26;
  position_01.z = fVar28;
  UVar1 = UnityEngine.Transform::InverseTransformPoint
                    ((UnityEngine_Transform *)(auStack_140 + 0xc),position_01,pUVar19);
  fVar26 = fStack_12c;
  pPVar18 = *(Player **)((int)uStack_d0 + 0x40);
  if (pPVar18 == (Player *)0x0) {
    pAStack_b0 = (AudioManager *)0x12;
    pPVar18 = (Player *)func_0x00e899f0(UVar1.x,UVar1.y,UVar1.z);
  }
  pAStack_b0 = (AudioManager *)0x13;
  pUVar13 = Player::GetTransform(pPVar18,(void *)0x0);
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    pAStack_b0 = (AudioManager *)0x14;
    func_0x00e899f0();
    pUVar13 = extraout_r1_00;
  }
  pAStack_b0 = (AudioManager *)0x15;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_140,pUVar13);
  pAStack_b0 = (AudioManager *)0x16;
  pUVar13 = Enemy::GetTransform(__this_01,(void *)0x0);
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    pAStack_b0 = (AudioManager *)0x17;
    func_0x00e899f0();
    pUVar13 = extraout_r1_01;
  }
  pAStack_b0 = (AudioManager *)0x18;
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_158 + 0xc),pUVar13);
  pAStack_b0 = (AudioManager *)0x19;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5;
  UnityEngine.Vector3::Distance((void *)0x0,UVar1,b,(void *)auStack_140._0_4_);
  if ((3.5 <= extraout_r0_01) || (fVar26 <= 0.0)) goto LAB_000da0fc;
  pAStack_b0 = (AudioManager *)0x1a;
  __this_02 = (DamageProperty *)func_0x00e919f4(extraout_r0_01,extraout_r0_01,*(undefined4 *)puVar3)
  ;
  pAStack_b0 = (AudioManager *)0x1b;
  DamageProperty::_ctor(__this_02,(void *)0x0);
  pDVar25 = __this_02;
  uVar9 = extraout_s1_00;
  if (__this_02 == (DamageProperty *)0x0) {
    pAStack_b0 = (AudioManager *)0x1c;
    func_0x00e899f0();
    pDVar25 = extraout_r1_02;
    uVar9 = extraout_s1_01;
  }
  uVar29 = FPToFixed(CONCAT44(uVar9,*(undefined4 *)((int)uStack_d0 + 0x80)),0,0,3,0x20);
  pDVar25->damage = (int)uVar29;
  pDVar25->wType = 0xc;
  pAStack_b0 = (AudioManager *)0x1d;
  pUVar13 = Enemy::GetTransform(__this_01,(void *)0x0);
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    pAStack_b0 = (AudioManager *)0x1e;
    func_0x00e899f0();
    pUVar13 = extraout_r1_03;
  }
  pAStack_b0 = (AudioManager *)0x1f;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_158,pUVar13);
  pAStack_b0 = (AudioManager *)0x20;
  UVar1 = UnityEngine.Vector3::get_up(auStack_164,(void *)0x0);
  pAStack_b0 = (AudioManager *)0x21;
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition(&uStack_170,UVar1,b_00,(void *)0x0);
  (__this_02->hitpoint).z = fStack_168;
  (__this_02->hitpoint).x = (float)(undefined4)uStack_170;
  (__this_02->hitpoint).y = (float)uStack_170._4_4_;
  __this_02->criticalAttack = true;
  __this_02->isLocal = true;
  pAStack_b0 = (AudioManager *)0x22;
  Enemy::HitEnemy(__this_01,__this_02,(void *)0x0);
  bStack_c4 = 1;
  goto LAB_000da0e8;
}
