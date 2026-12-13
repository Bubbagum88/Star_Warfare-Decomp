// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__DoMove (Enemy_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x11bc60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::DoMove(Enemy *__this,float deltaTime,void *method)

{
  byte weaponType;
  short enemyID;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  Enemy *__this_03;
  undefined4 uVar6;
  AudioManager *__this_04;
  DamageProperty *dp;
  Enemy *__this_05;
  Player *extraout_r0;
  Player *pPVar7;
  undefined4 extraout_r0_00;
  int iVar8;
  GameApp *pGVar9;
  GameMode *__this_06;
  int iVar10;
  System_String *message;
  NetworkManager *__this_07;
  ObjectPool *__this_08;
  System_Collections_Hashtable *pSVar11;
  undefined4 *puVar12;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *pvVar13;
  void *extraout_r1_01;
  void *method_01;
  undefined4 *extraout_r2;
  undefined4 extraout_r3;
  uint extraout_r3_00;
  UnityEngine_Transform *pUVar14;
  Player *__this_09;
  EnemyState *unaff_r10;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar15;
  UnityEngine_Vector3 UVar16;
  undefined1 in_register_00000304 [12];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar19;
  UnityEngine_Quaternion UVar20;
  undefined4 extraout_s3_00;
  float d_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar33 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 auVar29 [16];
  float x;
  undefined1 auVar30 [16];
  undefined4 extraout_s3_01;
  undefined1 extraout_var_09 [12];
  undefined4 extraout_s3_02;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float y;
  float y_00;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float z;
  float z_00;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar34;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  undefined8 uVar35;
  UnityEngine_RaycastHit *pUVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  void *in_stack_fffffd6c;
  void *pvStack_27c;
  float fStack_278;
  undefined4 uStack_274;
  void *pvStack_270;
  float fStack_26c;
  undefined4 uStack_268;
  undefined1 auStack_264 [4];
  undefined4 uStack_260;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  void *pvStack_238;
  undefined4 uStack_234;
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  UnityEngine_Transform UStack_21c;
  float fStack_20c;
  undefined4 uStack_208;
  ObjectPool *pOStack_204;
  EnemyState *pEStack_200;
  Enemy *pEStack_1fc;
  int iStack_1f8;
  int iStack_1f4;
  Player *pPStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  void *pvStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
  Enemy *pEStack_1cc;
  int iStack_1c8;
  int aiStack_1c4 [2];
  undefined1 auStack_194 [16];
  int iStack_184;
  Player *pPStack_180;
  Enemy *pEStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  undefined8 uStack_138;
  float fStack_130;
  undefined1 auStack_12c [12];
  undefined1 auStack_120 [20];
  EnemyState *pEStack_10c;
  undefined4 uStack_108;
  EnemyState *pEStack_104;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [24];
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  Enemy *pEStack_a4;
  undefined4 uStack_a0;
  System_String *pSStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  float fStack_90;
  void *pvStack_8c;
  float fStack_88;
  float fStack_84;
  System_String *pSStack_80;
  Enemy *pEStack_7c;
  undefined4 uStack_78;
  void *apvStack_74 [3];
  undefined4 uStack_68;
  undefined1 auStack_64 [8];
  undefined4 uStack_5c;
  void *pvStack_58;
  undefined1 auStack_54 [8];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  void *pvStack_38;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  auVar17._0_4_ = __this->runSpeed;
  auVar17._4_12_ = in_register_00000304;
  fStack_90 = (__this->dir).z;
  pUVar14 = __this->enemyTransform;
  fStack_88 = 0.0;
  auVar18._0_8_ = auVar17._0_8_;
  auVar18._8_8_ = in_register_00000304._4_8_;
  pvStack_8c = (void *)auVar17._0_4_;
  UVar16 = UnityEngine.Vector3::op_Multiply
                     (auStack_30,auVar18._0_12_,in_register_00000304._8_4_,(void *)0x0);
  fStack_90 = (float)uStack_28;
  fStack_88 = 0.0;
  pvStack_8c = method;
  UVar16 = UnityEngine.Vector3::op_Multiply(&iStack_3c,UVar16,d,(void *)0x0);
  uVar6 = 0;
  if (pUVar14 != (UnityEngine_Transform *)0x0) {
    fStack_90 = 0.0;
    pvStack_8c = (void *)0x0;
    UnityEngine.Transform::Translate(pUVar14,UVar16,iStack_3c,pvStack_38);
    func_0x00e97d5c(&uStack_24,0x26,__this);
    (*(code *)*uStack_20)(&uStack_48,uStack_24);
    UVar16 = UnityEngine.Vector3::get_up(auStack_54,(void *)0x0);
    fStack_90 = (float)uStack_4c;
    pvStack_8c = (void *)uStack_48;
    fStack_88 = (float)uStack_44;
    fStack_84 = (float)uStack_40;
    pSStack_80 = (System_String *)0x0;
    toDirection.y = (float)extraout_s4;
    toDirection.x = (float)extraout_s3;
    toDirection.z = extraout_s5;
    UVar19 = UnityEngine.Quaternion::FromToRotation(auStack_64,UVar16,toDirection,(void *)0x0);
    pUVar14 = __this->enemyTransform;
    fStack_88 = (__this->enemyRotation).x;
    fStack_84 = (__this->enemyRotation).y;
    method = (void *)(__this->enemyRotation).z;
    __this = (Enemy *)(__this->enemyRotation).w;
    fStack_90 = (float)uStack_5c;
    pvStack_8c = pvStack_58;
    uStack_78 = 0;
    UVar20.y = (float)toDirection.z;
    UVar20.x = (float)toDirection.y;
    UVar20.z = (float)extraout_s6;
    UVar20.w = extraout_s7;
    pSStack_80 = method;
    pEStack_7c = __this;
    UVar20 = UnityEngine.Quaternion::op_Multiply(apvStack_74,UVar19,UVar20,(void *)0x0);
    unaff_r10 = (EnemyState *)0x0;
    uVar6 = uStack_5c;
    if (pUVar14 != (UnityEngine_Transform *)0x0) {
      fStack_90 = (float)uStack_68;
      pvStack_8c = (void *)0x0;
      UnityEngine.Transform::set_rotation(pUVar14,UVar20,apvStack_74[0]);
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_94 = 0x11fd53;
  uStack_b0 = 0;
  uStack_a8 = 0;
  pEStack_a4 = __this;
  uStack_a0 = uVar6;
  pSStack_9c = method;
  puStack_98 = auStack_30 + 0x28;
  if (*(void **)(iVar5 + 0xc) != (void *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_c8 + 0xc),*(void **)(iVar5 + 0xc));
    if (*(Player **)(iVar5 + 0x50) != (Player *)0x0) {
      method = (System_String *)0x0;
      pUVar14 = Player::GetTransform(*(Player **)(iVar5 + 0x50),(void *)0x0);
      if (pUVar14 != (UnityEngine_Transform *)0x0) {
        UVar16 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_c8,pUVar14);
        b.y = (float)extraout_s4_00;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5_00;
        UVar16 = UnityEngine.Vector3::op_Subtraction(&uStack_d4,UVar16,b,(void *)0x0);
        uStack_a8 = uStack_cc;
        uStack_b0 = uStack_d4;
        UnityEngine.Vector3::get_sqrMagnitude(UVar16,&uStack_b0);
        return;
      }
    }
  }
  __this_03 = (Enemy *)func_0x00e899f0();
  uStack_108 = 0;
  pEStack_104 = unaff_r10;
  if (cRam0141d164 == '\0') {
    uVar6 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar6;
    cRam0141d164 = '\x01';
  }
  if (__this_03->shoutAudioTimer != (Timer *)0x0) {
    bVar4 = Timer::Ready(__this_03->shoutAudioTimer,(void *)0x0);
    if (!bVar4) {
      return;
    }
    __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
      method = __this_03->shoutAudioName;
      UVar16 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_120 + 0xc),__this_03->enemyTransform);
      if (__this_04 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt(__this_04,method,UVar16,(void *)auStack_120._12_4_);
        unaff_r10 = pEStack_10c;
        if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_120,__this_03->enemyTransform);
          if (-50.0 <= (float)auStack_120._4_4_) {
LAB_0011fed0:
            if (__this_03->shoutAudioTimer != (Timer *)0x0) {
              Timer::Do(__this_03->shoutAudioTimer,(void *)0x0);
              return;
            }
          }
          else if (__this_03->gameWorld != (GameWorld *)0x0) {
            GameWorld::AddLostEnemy
                      (__this_03->gameWorld,(int)__this_03-><EnemyID>k__BackingField,(void *)0x0);
            dp = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
            System.Object::_ctor(dp,(void *)0x0);
            if (dp != (DamageProperty *)0x0) {
              method = (System_String *)0x1;
              dp->damage = __this_03->hp;
              dp->criticalAttack = true;
              UVar16 = UnityEngine.Vector3::get_down(auStack_12c,(void *)0x0);
              UnityEngine.Vector3::op_Multiply(&uStack_138,UVar16,d_00,(void *)0x0);
              (dp->hitpoint).z = fStack_130;
              (dp->hitpoint).x = (float)(undefined4)uStack_138;
              (dp->hitpoint).y = (float)uStack_138._4_4_;
              dp->isLocal = true;
              dp->wType = 1;
              HitEnemy(__this_03,dp,method_01);
              goto LAB_0011fed0;
            }
          }
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar35 >> 0x20);
  __this_05 = (Enemy *)uVar35;
  *extraout_r2 = extraout_r3;
  extraout_r2[1] = method;
  __this_09 = (Player *)0x141d17c;
  bVar4 = cRam0141d17c == '\0';
  auVar33 = extraout_var;
  if (bVar4) {
    uVar6 = func_0x00e8e7f8(0xcd,iVar5,extraout_r2 + 2);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar6;
    uVar6 = func_0x00e8f1d0(0x227);
    cRam0141d17c = '\x01';
    *(undefined4 *)PTR_DAT_0127db38 = uVar6;
    auVar33 = extraout_var_00;
  }
  __this_08 = (ObjectPool *)(uint)bVar4;
  if (__this_05->player == (Player *)0x0) goto LAB_00120362;
  bVar4 = Player::IsPowerUp(__this_05->player,0,(void *)0x0);
  if (bVar4) {
    if (iVar5 == 0) goto LAB_00120362;
    auVar21._0_4_ = *(undefined4 *)(iVar5 + 0x14);
    auVar21._4_12_ = auVar33;
    uVar35 = FixedToFP(auVar21._0_8_,0,0,0,0x20);
    uVar35 = FloatVectorMult(uVar35,0x3fc000003fc00000,2,0x20);
    uVar35 = FPToFixed(uVar35,0,0,3,0x20);
    *(int *)(iVar5 + 0x14) = (int)uVar35;
  }
  if (__this_05->player == (Player *)0x0) goto LAB_00120362;
  Player::GetAttackItemAssist(__this_05->player,(void *)0x0);
  auVar22._8_8_ = extraout_var_01._4_8_;
  auVar22._4_4_ = extraout_r0;
  auVar22._0_4_ = extraout_r0;
  pvVar13 = extraout_r1;
  if (0.0 < (float)extraout_r0) {
    pPVar7 = extraout_r0;
    if (iVar5 != 0) {
      pPVar7 = __this_05->player;
    }
    if (iVar5 == 0 || pPVar7 == (Player *)0x0) goto LAB_00120362;
    uVar6 = *(undefined4 *)(iVar5 + 0x14);
    Player::GetAttackItemAssist(pPVar7,(void *)0x0);
    uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar34 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar6),0,0,0,0x20);
    uVar35 = FloatVectorMult(uVar34,uVar35,2,0x20);
    auVar22._8_8_ = extraout_var_02._4_8_;
    auVar22._0_8_ = FPToFixed(uVar35,0,0,3,0x20);
    *(int *)(iVar5 + 0x14) = (int)auVar22._0_8_;
    pvVar13 = extraout_r1_00;
  }
  if (iVar5 == 0) goto LAB_00120362;
  iVar8 = *(int *)(iVar5 + 0x18);
  if (iVar8 != 0x12) {
    pvVar13 = *(void **)(iVar5 + 0x2c);
  }
  if (iVar8 == 0x12 || pvVar13 == (void *)0x26) {
    SlowDownEffect(__this_05,pvVar13);
    iVar8 = *(int *)(iVar5 + 0x18);
    pvVar13 = extraout_r1_01;
  }
  if (iVar8 == 0x27) {
    SetAimEffect(__this_05,pvVar13);
  }
  __this_08 = (ObjectPool *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
    auVar1._12_4_ = 0;
    auVar1._0_12_ = extraout_var_03;
    auVar22 = auVar1 << 0x20;
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 == (GameApp *)0x0) ||
     (__this_06 = GameApp::GetGameMode(pGVar9,(void *)0x0), __this_06 == (GameMode *)0x0))
  goto LAB_00120362;
  bVar4 = GameMode::IsMultiPlayer(__this_06,(void *)0x0);
  puVar3 = PTR_DAT_0127cac4;
  if (bVar4) {
    if (*(char *)(iVar5 + 0x29) != '\0') {
      unaff_r10 = __this_05->state;
      iVar8 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      __this_09 = (Player *)puVar3;
      if (unaff_r10 != (EnemyState *)**(undefined4 **)(iVar8 + 0x50)) {
        iVar8 = *(int *)(iVar5 + 0x14);
        func_0x00e97d5c(&uStack_174,0x27,__this_05);
        iVar10 = (*(code *)*puStack_170)(uStack_174);
        if (iVar10 == 1) {
          iVar8 = iVar8 / 10;
        }
        iStack_178 = iVar8;
        pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_178);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127db38,pvVar13,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
        weaponType = *(byte *)(iVar5 + 0x18);
        bVar4 = *(bool *)(iVar5 + 0x28);
        enemyID = __this_05-><EnemyID>k__BackingField;
        __this_03 = (Enemy *)(int)enemyID;
        unaff_r10 = *(EnemyState **)(iVar5 + 0x2c);
        __this_09 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor
                  ((EnemyOnHitRequest *)__this_09,enemyID,(short)iVar8,weaponType,bVar4,
                   (int)unaff_r10,(void *)0x0);
        if (((*(byte *)(*(int *)__this_08 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)__this_08 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 == (GameApp *)0x0) ||
           (__this_07 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
           __this_07 == (NetworkManager *)0x0)) goto LAB_00120362;
        NetworkManager::SendRequest(__this_07,__this_09,(void *)0x0);
      }
    }
  }
  else {
    if (__this_05->player == (Player *)0x0) goto LAB_00120362;
    bVar4 = Player::IsPowerUp(__this_05->player,4,(void *)0x0);
    if (bVar4) {
      auVar23._4_12_ = auVar22._4_12_;
      auVar23._0_4_ = *(undefined4 *)(iVar5 + 0x14);
      auVar24._12_4_ = auVar22._12_4_;
      auVar24._0_8_ = auVar23._0_8_;
      auVar24._8_4_ = 0x3f266666;
      uVar35 = FixedToFP(auVar24._0_8_,0,0,0,0x20);
      auVar25._8_8_ = auVar24._8_8_;
      uVar35 = FloatVectorMult(uVar35,auVar25._8_8_,2,0x20);
      auVar25._0_8_ = FPToFixed(uVar35,0,0,3,0x20);
      *(int *)(iVar5 + 0x14) = (int)auVar25._0_8_;
      pPVar7 = __this_05->player;
      __this_09 = (Player *)0x0;
      if (pPVar7 == (Player *)0x0) goto LAB_00120362;
      iVar8 = Player::get_Hp(pPVar7,(void *)0x0);
      auVar26._4_12_ = auVar25._4_12_;
      auVar26._0_4_ = *(undefined4 *)(iVar5 + 0x14);
      uVar35 = FixedToFP(auVar26._0_8_,0,0,0,0x20);
      uVar35 = FPToFixed(uVar35,0,0,3,0x20);
      Player::set_Hp(pPVar7,(int)uVar35 + iVar8,(void *)0x0);
      __this_09 = __this_05->player;
      if (__this_09 == (Player *)0x0) goto LAB_00120362;
      unaff_r10 = (EnemyState *)0x0;
      __this_08 = (ObjectPool *)Player::get_Hp(__this_09,(void *)0x0);
      pPVar7 = __this_05->player;
      if (pPVar7 == (Player *)0x0) {
        func_0x00e899f0();
        auVar2._12_4_ = 0;
        auVar2._0_12_ = extraout_var_04;
        auVar22 = auVar2 << 0x20;
        goto LAB_0012024a;
      }
LAB_001202a2:
      unaff_r10 = (EnemyState *)0x0;
      iVar8 = Player::get_MaxHp(pPVar7,(void *)0x0);
      iVar8 = UnityEngine.Mathf::Clamp((void *)0x0,(int)__this_08,0,iVar8,(void *)0x0);
      Player::set_Hp(__this_09,iVar8,(void *)0x0);
    }
    else {
LAB_0012024a:
      if (*(int *)(iVar5 + 0x18) == 0x16) {
        pPVar7 = __this_05->player;
        __this_09 = (Player *)0x0;
        if (pPVar7 == (Player *)0x0) goto LAB_00120362;
        iVar8 = Player::get_Hp(pPVar7,(void *)0x0);
        auVar27._4_12_ = auVar22._4_12_;
        auVar27._0_4_ = *(undefined4 *)(iVar5 + 0x14);
        uVar35 = FixedToFP(auVar27._0_8_,0,0,0,0x20);
        uVar35 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
        uVar35 = FPToFixed(uVar35,0,0,3,0x20);
        Player::set_Hp(pPVar7,(int)uVar35 + iVar8,(void *)0x0);
        __this_09 = __this_05->player;
        if (__this_09 == (Player *)0x0) goto LAB_00120362;
        unaff_r10 = (EnemyState *)0x0;
        __this_08 = (ObjectPool *)Player::get_Hp(__this_09,(void *)0x0);
        pPVar7 = __this_05->player;
        if (pPVar7 == (Player *)0x0) goto LAB_00120362;
        goto LAB_001202a2;
      }
    }
    func_0x00e97d5c(&uStack_174,0x11,__this_05);
    (*(code *)*puStack_170)(uStack_174,iVar5);
  }
  if (__this_05->enemyType - 8U < 7) {
    return;
  }
  if (__this_05->lastBloodEffectTimer != (Timer *)0x0) {
    bVar4 = Timer::Ready(__this_05->lastBloodEffectTimer,(void *)0x0);
    if (!bVar4) {
      return;
    }
    if (__this_05->gameWorld != (GameWorld *)0x0) {
      __this_08 = GameWorld::GetHitBloodPool(__this_05->gameWorld,(void *)0x0);
      unaff_r10 = *(EnemyState **)(iVar5 + 0x1c);
      UnityEngine.Vector3::get_zero(&iStack_184,(void *)0x0);
      UVar20 = UnityEngine.Quaternion::get_identity(auStack_194,(void *)0x0);
      if (__this_08 != (ObjectPool *)0x0) {
        UVar16.x = UVar20.w;
        UVar16.y = (float)extraout_s4_01;
        UVar16.z = extraout_s5_01;
        UVar19.y = (float)extraout_s7_00;
        UVar19.x = (float)extraout_s6_00;
        UVar19.w = (float)extraout_s9;
        UVar19.z = (float)extraout_s8;
        ObjectPool::CreateObject(__this_08,UVar20._0_12_,UVar16,UVar19,unaff_r10);
        __this_03 = pEStack_17c;
        iVar5 = iStack_184;
        __this_09 = pPStack_180;
        if (__this_05->lastBloodEffectTimer != (Timer *)0x0) {
          Timer::Do(__this_05->lastBloodEffectTimer,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00120362:
  iVar8 = func_0x00e899f0();
  __this_03->deadRemoveBodyTimer = (Timer *)__this_09;
  aiStack_1c4[0] = (int)&uStack_174 + 2;
  aiStack_1c4[1] = 0x120367;
  pEStack_1cc = __this_03;
  iStack_1c8 = iVar5;
  if (*(Timer **)(iVar8 + 100) != (Timer *)0x0) {
    bVar4 = Timer::Ready(*(Timer **)(iVar8 + 100),(void *)0x0);
    if (!bVar4) {
      return;
    }
    if ((*(GameWorld **)(iVar8 + 0x4c) != (GameWorld *)0x0) &&
       (pSVar11 = GameWorld::GetEnemies(*(GameWorld **)(iVar8 + 0x4c),(void *)0x0),
       pSVar11 != (System_Collections_Hashtable *)0x0)) {
      iVar5 = *(int *)(iVar8 + 0x1e4);
      func_0x00e97d5c(&uStack_1d4,0x25);
      auVar28._0_4_ = (*(code *)*puStack_1d0)(uStack_1d4,iVar5);
      auVar28._4_12_ = extraout_var_05;
      if (*(UnityEngine_GameObject **)(iVar8 + 8) != (UnityEngine_GameObject *)0x0) {
        iVar5 = 0;
        UnityEngine.GameObject::SetActiveRecursively
                  (*(UnityEngine_GameObject **)(iVar8 + 8),false,(void *)0x0);
        if (*(UnityEngine_GameObject **)(iVar8 + 8) != (UnityEngine_GameObject *)0x0) {
          pUVar14 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar8 + 8),(void *)0x0);
          uStack_1dc = 0;
          pvStack_1e0 = (void *)0x0;
          uStack_1d8 = 0;
          uStack_1e4 = 0;
          UnityEngine.Vector3::_ctor(auVar28._0_12_,auVar28._12_4_,y,z,&pvStack_1e0);
          iVar8 = 0;
          if (pUVar14 != (UnityEngine_Transform *)0x0) {
            uStack_1e4 = 0;
            UnityEngine.Transform::set_position(pUVar14,auVar28._0_12_,pvStack_1e0);
            return;
          }
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar35 >> 0x20);
  puVar12 = (undefined4 *)uVar35;
  uStack_1e8 = 0x1203f5;
  pOStack_204 = __this_08;
  pEStack_200 = unaff_r10;
  pEStack_1fc = __this_05;
  iStack_1f8 = iVar8;
  iStack_1f4 = iVar5;
  pPStack_1f0 = __this_09;
  piStack_1ec = aiStack_1c4;
  auVar33 = extraout_var_06;
  if (cRam0141d170 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    cRam0141d170 = '\x01';
    auVar33 = extraout_var_07;
  }
  puVar3 = PTR_DAT_0127cb44;
  iVar5 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar3;
    auVar33 = extraout_var_08;
  }
  auVar29._0_4_ = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c);
  auVar29._4_12_ = auVar33;
  uVar35 = FixedToFP(auVar29._0_8_,0,0,0,0x20);
  *(int *)(iVar10 + 0x174) = (int)uVar35;
  UnityEngine.Vector3::get_up(&UStack_21c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  if (*(void **)(iVar10 + 0xc) == (void *)0x0) {
    func_0x00e899f0();
    return;
  }
  auVar30._0_12_ = UnityEngine.Transform::get_position(&UStack_21c,*(void **)(iVar10 + 0xc));
  auVar30._12_4_ = x;
  uStack_224 = 0;
  uStack_228 = 0;
  uStack_220 = 0;
  UnityEngine.Vector3::_ctor(auVar30._0_12_,x,y_00,z_00,&uStack_228);
  b_00.x = auVar30._12_4_;
  b_00.y = (float)extraout_s4_02;
  b_00.z = extraout_s5_02;
  UnityEngine.Vector3::op_Addition(&uStack_234,auVar30._0_12_,b_00,(void *)0x0);
  auVar31._0_12_ = UnityEngine.Vector3::get_down(&uStack_240,(void *)0x0);
  uStack_254 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_250 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_258 = 0;
  uStack_244 = 0;
  uStack_248 = 0;
  __this_00.m_Direction.z = (float)uStack_23c;
  __this_00.m_Direction.y = (float)uStack_240;
  __this_00.m_Origin.y = (float)uStack_234;
  __this_00.m_Origin.x = (float)&uStack_258;
  __this_00.m_Origin.z = (float)(undefined4)uStack_230;
  __this_00.m_Direction.x = (float)uStack_230._4_4_;
  direction.y = (float)extraout_s4_03;
  direction.x = (float)extraout_s3_01;
  direction.z = extraout_s5_03;
  auVar31._12_4_ = extraout_s3_01;
  UnityEngine.Ray::_ctor(__this_00,auVar31._0_12_,direction,pvStack_238);
  *(undefined4 *)(iVar10 + 0x114) = uStack_258;
  *(undefined4 *)(iVar10 + 0x118) = uStack_254;
  *(undefined4 *)(iVar10 + 0x11c) = uStack_250;
  *(undefined4 *)(iVar10 + 0x120) = uStack_24c;
  *(ulonglong *)(iVar10 + 0x124) = CONCAT44(uStack_244,uStack_248);
  puVar3 = PTR_DAT_0127cc1c;
  UVar16 = *(UnityEngine_Vector3 *)(iVar10 + 0x114);
  uVar6 = *(undefined4 *)(iVar10 + 0x120);
  uVar15 = *(undefined4 *)(iVar10 + 0x124);
  uVar35 = *(undefined8 *)(iVar10 + 0x120);
  pvVar13 = *(void **)(iVar10 + 0x128);
  iVar5 = *(int *)PTR_DAT_0127cc1c;
  if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
    if (*(int *)(iVar5 + 0x60) == 0) {
      auVar31._0_4_ = func_0x00e97f1c();
      auVar31._4_12_ = extraout_var_09;
      iVar5 = *(int *)puVar3;
    }
    in_stack_fffffd6c = pvVar13;
  }
  hitInfo = (UnityEngine_RaycastHit *)(iVar10 + 300);
  method_00 = (void *)(1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 8) & 0x1f));
  uVar37 = 0x41200000;
  uVar38 = 0;
  ray.m_Direction.z = (float)pvVar13;
  ray.m_Direction._0_8_ = uVar35;
  ray.m_Origin = UVar16;
  pUVar36 = hitInfo;
  bVar4 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,auVar31._0_4_,0x41200000,method_00);
  if (bVar4) {
    __this_01.m_Normal.z = (float)uVar15;
    __this_01.m_Normal.y = (float)uVar6;
    __this_01.m_FaceID = (int)pvVar13;
    __this_01.m_Distance = (float)pUVar36;
    __this_01.m_UV.x = (float)uVar37;
    __this_01.m_UV.y = (float)method_00;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar38;
    __this_01.m_Point.y = (float)hitInfo;
    __this_01.m_Point.x = (float)auStack_264;
    __this_01.m_Point.z = (float)(int)((ulonglong)(uint)fStack_20c << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)(uint)fStack_20c << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffd6c);
    *(undefined4 *)(iVar10 + 0x174) = uStack_260;
    __this_02.m_Normal.z = (float)uVar15;
    __this_02.m_Normal.y = (float)uVar6;
    __this_02.m_FaceID = (int)pvVar13;
    __this_02.m_Distance = (float)pUVar36;
    __this_02.m_UV.x = (float)uVar37;
    __this_02.m_UV.y = (float)method_00;
    __this_02.m_Collider = (UnityEngine_Collider *)uVar38;
    __this_02.m_Point.y = (float)hitInfo;
    __this_02.m_Point.x = (float)&pvStack_270;
    __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
    __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
    auVar31._0_12_ = UnityEngine.RaycastHit::get_normal(__this_02,in_stack_fffffd6c);
    auVar31._12_4_ = extraout_s3_02;
    uStack_208 = uStack_268;
    UStack_21c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_270;
    fStack_20c = fStack_26c;
  }
  auVar32._8_8_ = auVar31._8_8_;
  auVar32._4_4_ = fStack_20c;
  auVar32._0_4_ = fStack_20c;
  if (fStack_20c < 0.0) {
    UnityEngine.Vector3::op_UnaryNegation(&pvStack_27c,auVar32._0_12_,(void *)0x0);
    uStack_208 = uStack_274;
    UStack_21c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_27c;
    fStack_20c = fStack_278;
  }
  *puVar12 = UStack_21c.m_UnityRuntimeReferenceData.cachedPtr;
  puVar12[1] = fStack_20c;
  puVar12[2] = uStack_208;
  return;
}
