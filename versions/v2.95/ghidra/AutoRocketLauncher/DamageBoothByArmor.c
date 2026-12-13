// AutoRocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AutoRocketLauncher__DamageBoothByArmor (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0xae2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::DamageBoothByArmor(AutoRocketLauncher *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined1 uVar1;
  undefined2 uVar2;
  undefined *puVar3;
  bool bVar4;
  System_String *name;
  int iVar5;
  uint uVar6;
  float fVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_Transform **ppUVar9;
  UnityEngine_ReferenceData *pUVar10;
  GameMode *__this_02;
  NetworkManager *__this_03;
  PlayerSkill *pPVar11;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  Weapon *__this_04;
  undefined4 uVar12;
  float extraout_r0_02;
  UnityEngine_GameObject *extraout_r0_03;
  GameApp *pGVar13;
  UserState *pUVar14;
  ThirdPersonStandardCameraScript *method_00;
  UnityEngine_Transform *pUVar15;
  float fVar16;
  uint uVar17;
  uint extraout_r3;
  uint uVar18;
  PlayerFireRocketRequest *unaff_r4;
  AudioManager *unaff_r5;
  uint uVar19;
  undefined *unaff_r6;
  undefined1 *unaff_r7;
  Weapon *unaff_r8;
  undefined4 uVar20;
  float unaff_r10;
  undefined4 uVar21;
  UnityEngine_Object *unaff_r11;
  uint uVar22;
  uint uVar23;
  undefined4 unaff_lr;
  undefined4 *puVar24;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar25;
  undefined8 extraout_d1;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar29 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar30;
  undefined1 auVar31 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar32 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  UnityEngine_ReferenceData UVar33;
  undefined8 uVar34;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = (int)unaff_r7;
    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0xc) = unaff_r4;
    *(undefined8 *)((int)register0x00000054 + -0x14) = unaff_d8;
    Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
    if (__this->player != (Player *)0x0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->damage);
      pPVar11 = Player::GetSkills(__this->player,(void *)0x0);
      if (pPVar11 != (PlayerSkill *)0x0) {
        PlayerSkill::GetSkill(pPVar11,0xf,(void *)0x0);
        uVar34 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
        uVar34 = FloatVectorMult(unaff_d8,uVar34,2,0x20);
        __this->damage = (float)uVar34;
        return;
      }
    }
    uVar34 = func_0x00e899f0();
    pPVar11 = (PlayerSkill *)((ulonglong)uVar34 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0xb231b;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = (int *)((int)register0x00000054 + -8);
    *(AutoRocketLauncher **)((int)register0x00000054 + -0x20) = __this;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar34,pPVar11,(void *)0x0);
    if (pPVar11 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar11,0xf,(void *)0x0);
      uVar34 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
      FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar34,2,0x20);
      return;
    }
    __this_04 = (Weapon *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0xb235b;
    *(undefined4 **)((int)register0x00000054 + -0x30) =
         (undefined4 *)((int)register0x00000054 + -0x1c);
    puVar24 = (undefined4 *)((int)register0x00000054 + -0x34);
    *puVar24 = unaff_r5;
    *(int *)((int)register0x00000054 + -0x38) = 0;
    if (cRam0141c964 == '\0') {
      uVar12 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
      cRam0141c964 = '\x01';
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_04->lastAttackTime = extraout_r0_02;
    Weapon::SetLastAttackTimeShared(__this_04,(void *)0x0);
    __this_04[1].hitParticles = (UnityEngine_GameObject *)0x1;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_04[1].projectile = extraout_r0_03;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 == (GameApp *)0x0) ||
       (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 == (UserState *)0x0)) {
LAB_000b2414:
      iVar5 = func_0x00e899f0();
      *(undefined4 *)(iVar5 + 0x10) = 0x447a0000;
      *(undefined4 *)(iVar5 + 0x14) = 0x457a0000;
      *(undefined4 *)(iVar5 + 0x18) = 0x3dcccccd;
      *(undefined4 *)((int)register0x00000054 + -0x3c) = 0xb2419;
      *(undefined1 **)((int)register0x00000054 + -0x40) =
           (undefined1 *)((int)register0x00000054 + -0x30);
      *(undefined4 *)((int)register0x00000054 + -0x44) = 0x141c964;
      *(Weapon **)((int)register0x00000054 + -0x48) = __this_04;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar5);
      return;
    }
    UserState::UseEnegy(pUVar14,__this_04->enegyConsume,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,__this_04[1].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar4) {
      if (__this_04[1].monitor == (AlphaAnimationScript *)0x0) goto LAB_000b2414;
      AlphaAnimationScript::StartAnimation(__this_04[1].monitor,(void *)0x0);
    }
    fVar16 = 1.4013e-45;
    unaff_r4 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x38);
    uVar12 = *puVar24;
    *(undefined4 *)((int)register0x00000054 + -0x2c) =
         *(undefined4 *)((int)register0x00000054 + -0x2c);
    *(undefined4 *)((int)register0x00000054 + -0x30) =
         *(undefined4 *)((int)register0x00000054 + -0x30);
    *puVar24 = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x38) = uVar12;
    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x3c) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x30);
    *(UnityEngine_Object **)((int)register0x00000054 + -0x40) = unaff_r11;
    *(float *)((int)register0x00000054 + -0x44) = unaff_r10;
    *(Weapon **)((int)register0x00000054 + -0x48) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d8;
    if (cRam0141c960 == '\0') {
      uVar12 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar12;
      uVar12 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
      uVar12 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar12;
      uVar12 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
      uVar12 = func_0x00e8e7f8(0x376);
      *(undefined4 *)PTR_DAT_0127d370 = uVar12;
      uVar12 = func_0x00e8e864(0x800001d3);
      *(undefined4 *)PTR_DAT_0127d25c = uVar12;
      uVar12 = func_0x00e8f1d0(0x464);
      *(undefined4 *)PTR_DAT_0127d3e0 = uVar12;
      cRam0141c960 = '\x01';
    }
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x74) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x70) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x6c) = uVar21;
    *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
    *(undefined4 *)((int)register0x00000054 + -100) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x60) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar21;
    *(undefined4 *)((int)register0x00000054 + -0x84) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x80) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x7c) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x78) = uVar21;
    *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x9c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xa0) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xac) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x90) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x8c) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x88) = uVar21;
    unaff_r5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    name = Weapon::get_FireSoundName(__this_04,(void *)0x0);
    if (unaff_r5 != (AudioManager *)0x0) {
      unaff_r4 = (PlayerFireRocketRequest *)0x0;
      AudioManager::PlaySound(unaff_r5,name,(void *)0x0);
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
      }
      else {
        _memset((undefined1 *)((int)register0x00000054 + -0x68),0,
                *(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      if (__this_04->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
        unaff_r5 = (AudioManager *)__this_04->cameraComponent;
        unaff_r4 = (PlayerFireRocketRequest *)0x0;
        ThirdPersonStandardCameraScript::get_ReticlePosition
                  ((ThirdPersonStandardCameraScript *)((int)register0x00000054 + -0xb4),
                   __this_04->gameCamera);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                            *(undefined4 *)((int)register0x00000054 + -0xb4));
        unaff_r6 = (undefined *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        method_00 = __this_04->gameCamera;
        if (method_00 != (ThirdPersonStandardCameraScript *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x188) = 1;
          auVar26._0_8_ =
               ThirdPersonStandardCameraScript::get_ReticlePosition
                         ((ThirdPersonStandardCameraScript *)((int)register0x00000054 + -0xbc),
                          method_00);
          auVar26._8_8_ = extraout_d1;
          auVar27._4_12_ = auVar26._4_12_;
          auVar27._0_4_ = *(undefined4 *)((int)register0x00000054 + -0xb8);
          uVar34 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
          *(undefined4 *)((int)register0x00000054 + -0xc4) = 0;
          *(undefined4 *)((int)register0x00000054 + -200) = 0;
          auVar28._0_8_ = FloatVectorSub(uVar34,auVar27._0_8_,2,0x20);
          auVar28._8_8_ = extraout_d1;
          *(undefined4 *)((int)register0x00000054 + -0xc0) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x1b0) = 0;
          UnityEngine.Vector3::_ctor
                    (auVar28._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                     (undefined1 *)((int)register0x00000054 + -200));
          if (unaff_r5 != (AudioManager *)0x0) {
            fVar16 = *(float *)((int)register0x00000054 + -0xc0);
            unaff_r11 = (UnityEngine_Object *)0x0;
            *(float *)((int)register0x00000054 + -0x1b0) = fVar16;
            *(undefined4 *)((int)register0x00000054 + -0x1ac) = 0;
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)((int)register0x00000054 + -0xd4),auVar28._0_12_,
                       unaff_r5);
            if (__this_04->cameraTransform != (UnityEngine_Transform *)0x0) {
              unaff_r5 = *(AudioManager **)((int)register0x00000054 + -0xd4);
              unaff_r6 = *(undefined **)((int)register0x00000054 + -0xd0);
              unaff_r4 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0xcc);
              UVar25 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)((int)register0x00000054 + -0xe0),
                                  __this_04->cameraTransform);
              *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x1b0) = unaff_r4;
              *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                   *(undefined4 *)((int)register0x00000054 + -0xe0);
              *(undefined4 *)((int)register0x00000054 + -0x1a8) =
                   *(undefined4 *)((int)register0x00000054 + -0xdc);
              *(undefined4 *)((int)register0x00000054 + -0x1a4) =
                   *(undefined4 *)((int)register0x00000054 + -0xd8);
              *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar25 = UnityEngine.Vector3::op_Subtraction
                                 ((undefined1 *)((int)register0x00000054 + -0xec),UVar25,b,
                                  (void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x98) =
                   *(undefined4 *)((int)register0x00000054 + -0xe4);
              *(undefined8 *)((int)register0x00000054 + -0xa0) =
                   *(undefined8 *)((int)register0x00000054 + -0xec);
              UnityEngine.Vector3::get_normalized
                        (UVar25,(undefined1 *)((int)register0x00000054 + -0xf8));
              pUVar15 = __this_04->cameraTransform;
              *(Weapon **)((int)register0x00000054 + -0x184) = __this_04;
              if (pUVar15 != (UnityEngine_Transform *)0x0) {
                uVar21 = *(undefined4 *)((int)register0x00000054 + -0xf8);
                uVar12 = *(undefined4 *)((int)register0x00000054 + -0xf4);
                uVar20 = *(undefined4 *)((int)register0x00000054 + -0xf0);
                UVar25 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)((int)register0x00000054 + -0x104),
                                    pUVar15);
                *(undefined4 *)((int)register0x00000054 + -0x1b0) = uVar20;
                *(undefined4 *)((int)register0x00000054 + -0x1ac) = 0x3fe66666;
                *(undefined4 *)((int)register0x00000054 + -0x1a8) = 0;
                UVar25 = UnityEngine.Vector3::op_Multiply
                                   ((undefined1 *)((int)register0x00000054 + -0x110),UVar25,d,
                                    (void *)0x0);
                *(undefined4 *)((int)register0x00000054 + -0x1b0) =
                     *(undefined4 *)((int)register0x00000054 + -0xfc);
                *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                     *(undefined4 *)((int)register0x00000054 + -0x110);
                *(undefined4 *)((int)register0x00000054 + -0x1a8) =
                     *(undefined4 *)((int)register0x00000054 + -0x10c);
                *(undefined4 *)((int)register0x00000054 + -0x1a4) =
                     *(undefined4 *)((int)register0x00000054 + -0x108);
                *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0;
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_00;
                auVar29._0_12_ =
                     UnityEngine.Vector3::op_Addition
                               ((undefined1 *)((int)register0x00000054 + -0x11c),UVar25,b_00,
                                (void *)0x0);
                *(undefined4 *)((int)register0x00000054 + -0x1b0) = uVar21;
                *(undefined4 *)((int)register0x00000054 + -0x1ac) = uVar12;
                *(undefined4 *)((int)register0x00000054 + -0x1a8) = uVar20;
                *(undefined4 *)((int)register0x00000054 + -0x1a4) = 0;
                __this_00.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x11c);
                __this_00.m_Origin.x = (float)((int)register0x00000054 + -0x68);
                __this_00._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x118);
                __this_00.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x1b0);
                UVar25.y = (float)b_00.y;
                UVar25.x = (float)extraout_s3_01;
                UVar25.z = b_00.z;
                auVar29._12_4_ = extraout_s3_01;
                UnityEngine.Ray::_ctor
                          (__this_00,auVar29._0_12_,UVar25,
                           *(void **)((int)register0x00000054 + -0x1a8));
                puVar3 = PTR_DAT_0127cc1c;
                iVar5 = *(int *)PTR_DAT_0127cc1c;
                uVar34 = *(undefined8 *)((int)register0x00000054 + -0x68);
                fVar16 = *(float *)((int)register0x00000054 + -0x5c);
                uVar12 = *(undefined4 *)((int)register0x00000054 + -0x54);
                unaff_r11 = *(UnityEngine_Object **)((int)register0x00000054 + -0x58);
                *(undefined4 *)((int)register0x00000054 + -0x18c) =
                     *(undefined4 *)((int)register0x00000054 + -0x60);
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  auVar29._0_4_ = func_0x00e97f1c();
                  auVar29._4_12_ = extraout_var;
                  iVar5 = *(int *)puVar3;
                }
                iVar5 = *(int *)(iVar5 + 0x50);
                uVar18 = *(uint *)(iVar5 + 0xc);
                uVar17 = *(uint *)(iVar5 + 0x10);
                uVar19 = *(uint *)(iVar5 + 4);
                uVar23 = *(uint *)(iVar5 + 8);
                uVar22 = *(uint *)(iVar5 + 0x40);
                uVar6 = *(uint *)(iVar5 + 0x24);
                *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0x447a0000;
                *(undefined1 **)((int)register0x00000054 + -0x1a4) =
                     (undefined1 *)((int)register0x00000054 + -0x94);
                unaff_r5 = (AudioManager *)0x1;
                unaff_r4 = (PlayerFireRocketRequest *)(1 << (uVar18 & 0x1f) | 1 << (uVar19 & 0x1f));
                unaff_r6 = (undefined *)((uint)unaff_r4 | 1 << (uVar17 & 0x1f));
                *(undefined4 *)((int)register0x00000054 + -0x1a8) = uVar12;
                *(float *)((int)register0x00000054 + -0x1b0) = fVar16;
                *(UnityEngine_Object **)((int)register0x00000054 + -0x1ac) = unaff_r11;
                *(undefined4 *)((int)register0x00000054 + -0x198) = 0;
                *(uint *)((int)register0x00000054 + -0x19c) =
                     1 << (uVar6 & 0x1f) | 1 << (uVar23 & 0x1f) | (uint)unaff_r6 |
                     1 << (uVar22 & 0x1f);
                ray.m_Origin.z = *(float *)((int)register0x00000054 + -0x18c);
                ray.m_Origin._0_8_ = uVar34;
                ray.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x1b0);
                bVar4 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray,
                                   *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x1a4),
                                   auVar29._0_4_,*(int *)((int)register0x00000054 + -0x1a0),
                                   *(void **)((int)register0x00000054 + -0x19c));
                if (bVar4) {
                  __this_01.m_Point.y = (float)((int)register0x00000054 + -0x94);
                  __this_01.m_Point.x = (float)((int)register0x00000054 + -0x128);
                  __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                  __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                  __this_01._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x1b0);
                  UnityEngine.RaycastHit::get_point
                            (__this_01,*(void **)((int)register0x00000054 + -0x194));
                  uVar34 = *(undefined8 *)((int)register0x00000054 + -0x128);
                  fVar7 = *(float *)((int)register0x00000054 + -0x120);
                  __this_04 = *(Weapon **)((int)register0x00000054 + -0x184);
                }
                else {
                  __this_04 = *(Weapon **)((int)register0x00000054 + -0x184);
                  pUVar15 = __this_04->cameraTransform;
                  if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000b22ca;
                  *(undefined4 *)((int)register0x00000054 + -0x1b0) = 0x447a0000;
                  *(undefined4 *)((int)register0x00000054 + -0x1ac) = 0;
                  UnityEngine.Transform::TransformPoint
                            ((UnityEngine_Transform *)((int)register0x00000054 + -0x134),
                             auVar29._0_4_,auVar29._4_4_,auVar29._8_4_,pUVar15);
                  fVar7 = *(float *)((int)register0x00000054 + -300);
                  uVar34 = *(undefined8 *)((int)register0x00000054 + -0x134);
                }
                (__this_04->aimTarget).z = fVar7;
                (__this_04->aimTarget).x = (float)(int)uVar34;
                (__this_04->aimTarget).y = (float)(int)((ulonglong)uVar34 >> 0x20);
                unaff_r4 = (PlayerFireRocketRequest *)&__this_04->gunfire;
                pUVar15 = *(UnityEngine_Transform **)unaff_r4;
                if (pUVar15 != (UnityEngine_Transform *)0x0) {
                  *(UnityEngine_Vector3 **)((int)register0x00000054 + -0x194) =
                       &__this_04->aimTarget;
                  fVar16 = (__this_04->aimTarget).z;
                  UVar25 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)((int)register0x00000054 + -0x140),
                                      pUVar15);
                  *(float *)((int)register0x00000054 + -0x1b0) = fVar16;
                  *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                       *(undefined4 *)((int)register0x00000054 + -0x140);
                  *(undefined4 *)((int)register0x00000054 + -0x1a8) =
                       *(undefined4 *)((int)register0x00000054 + -0x13c);
                  *(undefined4 *)((int)register0x00000054 + -0x1a4) =
                       *(undefined4 *)((int)register0x00000054 + -0x138);
                  *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0;
                  b_01.y = (float)extraout_s4_01;
                  b_01.x = (float)extraout_s3_02;
                  b_01.z = extraout_s5_01;
                  UVar25 = UnityEngine.Vector3::op_Subtraction
                                     ((undefined1 *)((int)register0x00000054 + -0x14c),UVar25,b_01,
                                      (void *)0x0);
                  *(undefined4 *)((int)register0x00000054 + -0xa4) =
                       *(undefined4 *)((int)register0x00000054 + -0x144);
                  *(undefined8 *)((int)register0x00000054 + -0xac) =
                       *(undefined8 *)((int)register0x00000054 + -0x14c);
                  UnityEngine.Vector3::get_normalized
                            (UVar25,(undefined1 *)((int)register0x00000054 + -0x158));
                  *(undefined4 *)((int)register0x00000054 + -0x184) =
                       *(undefined4 *)((int)register0x00000054 + -0x150);
                  unaff_r5 = *(AudioManager **)((int)register0x00000054 + -0x158);
                  unaff_r6 = *(undefined **)((int)register0x00000054 + -0x154);
                  pUVar8 = UnityEngine.Resources::Load
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127d3e0,(void *)0x0);
                  unaff_r11 = (UnityEngine_Object *)0x0;
                  if ((pUVar8 != (UnityEngine_Object *)0x0) &&
                     (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
                    unaff_r11 = pUVar8;
                  }
                  if (*(int *)((int)register0x00000054 + -0x188) == 3) {
                    ppUVar9 = (UnityEngine_Transform **)&__this_04[1].lastAttackTime;
                  }
                  else {
                    ppUVar9 = (UnityEngine_Transform **)unaff_r4;
                    if (*(int *)((int)register0x00000054 + -0x188) == 2) {
                      ppUVar9 = (UnityEngine_Transform **)&__this_04[1].attacked;
                    }
                  }
                  pUVar15 = *ppUVar9;
                  *(PlayerFireRocketRequest **)((int)register0x00000054 + -400) = unaff_r4;
                  if (pUVar15 != (UnityEngine_Transform *)0x0) {
                    fVar16 = 0.0;
                    UVar25 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)((int)register0x00000054 + -0x164),
                                        pUVar15);
                    *(undefined4 *)((int)register0x00000054 + -0x1b0) =
                         *(undefined4 *)((int)register0x00000054 + -0x184);
                    *(undefined4 *)((int)register0x00000054 + -0x1ac) = 0;
                    *(AudioManager **)((int)register0x00000054 + -0x188) = unaff_r5;
                    *(undefined **)((int)register0x00000054 + -0x18c) = unaff_r6;
                    UVar30 = UnityEngine.Quaternion::LookRotation
                                       ((undefined1 *)((int)register0x00000054 + -0x174),UVar25,
                                        (void *)0x0);
                    unaff_r6 = *(undefined **)((int)register0x00000054 + -0x16c);
                    unaff_r4 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x168);
                    unaff_r5 = *(AudioManager **)((int)register0x00000054 + -0x15c);
                    *(AudioManager **)((int)register0x00000054 + -0x1b0) = unaff_r5;
                    *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                         *(undefined4 *)((int)register0x00000054 + -0x174);
                    *(undefined4 *)((int)register0x00000054 + -0x1a8) =
                         *(undefined4 *)((int)register0x00000054 + -0x170);
                    *(undefined **)((int)register0x00000054 + -0x1a4) = unaff_r6;
                    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x1a0) = unaff_r4;
                    *(undefined4 *)((int)register0x00000054 + -0x19c) = 0;
                    rotation.x = UVar30.w;
                    rotation.y = (float)extraout_s4_02;
                    rotation.w = (float)extraout_s6;
                    rotation.z = (float)extraout_s5_02;
                    pUVar8 = UnityEngine.Object::Instantiate
                                       ((void *)0x0,unaff_r11,UVar30._0_12_,rotation,
                                        *(void **)((int)register0x00000054 + -0x164));
                    if (((pUVar8 != (UnityEngine_Object *)0x0) &&
                        (pUVar8->klass == *(void **)PTR_DAT_0127c750)) &&
                       (pUVar8 != (UnityEngine_Object *)0x0)) {
                      unaff_r5 = (AudioManager *)
                                 UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           ((UnityEngine_GameObject *)pUVar8,
                                            *(void **)PTR_DAT_0127d25c);
                      unaff_r4 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -400);
                      if (unaff_r5 != (AudioManager *)0x0) {
                        uVar12 = *(undefined4 *)((int)register0x00000054 + -0x188);
                        unaff_r5[2].bMuteSound = (bool)(char)uVar12;
                        unaff_r5[2].bMuteMusic = (bool)(char)((uint)uVar12 >> 8);
                        *(short *)&unaff_r5[2].field_0x12 = (short)((uint)uVar12 >> 0x10);
                        unaff_r5[2].soundVolume = *(float *)((int)register0x00000054 + -0x18c);
                        unaff_r5[2].musicVolume = *(float *)((int)register0x00000054 + -0x184);
                        unaff_r5[3].m_UnityRuntimeReferenceData.instanceID = (int)__this_04[1].klass
                        ;
                        unaff_r5[3].monitor = (void *)__this_04->bombRange;
                        unaff_r5[3].klass = (void *)__this_04->hitForce;
                        unaff_r5[3].musicVolume = 8.0;
                        unaff_r6 = PTR_DAT_0127cb14;
                        auVar31._4_12_ = UVar30._4_12_;
                        auVar31._0_4_ = __this_04->damage;
                        uVar34 = FPToFixed(auVar31._0_8_,0,0,3,0x20);
                        unaff_r5[4].klass = (void *)uVar34;
                        unaff_r5[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0xe;
                        pUVar10 = *(UnityEngine_ReferenceData **)((int)register0x00000054 + -0x194);
                        UVar33 = *pUVar10;
                        uVar1 = *(undefined1 *)((int)&pUVar10[1].instanceID + 1);
                        uVar2 = *(undefined2 *)((int)&pUVar10[1].instanceID + 2);
                        unaff_r5[1].bMuteSound = (bool)*(undefined1 *)&pUVar10[1].instanceID;
                        unaff_r5[1].bMuteMusic = (bool)uVar1;
                        *(undefined2 *)&unaff_r5[1].field_0x12 = uVar2;
                        unaff_r5[1].m_UnityRuntimeReferenceData = UVar33;
                        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar13 != (GameApp *)0x0) &&
                           (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0),
                           pUVar14 != (UserState *)0x0)) {
                          iVar5 = UserState::GetWeaponBagIndex(pUVar14,__this_04,(void *)0x0);
                          *(char *)((int)&unaff_r5[4].monitor + 1) = (char)iVar5;
                          unaff_r5[7].klass = __this_04;
                          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar13 != (GameApp *)0x0) &&
                             (__this_02 = GameApp::GetGameMode(pGVar13,(void *)0x0),
                             __this_02 != (GameMode *)0x0)) {
                            bVar4 = GameMode::IsMultiPlayer(__this_02,(void *)0x0);
                            if (!bVar4) {
                              return;
                            }
                            if (unaff_r4->klass != (void *)0x0) {
                              unaff_r5 = (AudioManager *)0x0;
                              UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x180)
                                         ,unaff_r4->klass);
                              unaff_r4 = (PlayerFireRocketRequest *)
                                         func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              auVar32._4_12_ = extraout_var_00;
                              auVar32._0_4_ = extraout_s0;
                              *(undefined4 *)((int)register0x00000054 + -0x1b0) =
                                   *(undefined4 *)((int)register0x00000054 + -0x178);
                              *(undefined4 *)((int)register0x00000054 + -0x1ac) =
                                   *(undefined4 *)((int)register0x00000054 + -0x188);
                              *(undefined4 *)((int)register0x00000054 + -0x1a8) =
                                   *(undefined4 *)((int)register0x00000054 + -0x18c);
                              *(undefined4 *)((int)register0x00000054 + -0x1a4) =
                                   *(undefined4 *)((int)register0x00000054 + -0x184);
                              *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0;
                              dir.x = extraout_var_00._8_4_;
                              dir.y = (float)extraout_s4_03;
                              dir.z = extraout_s5_03;
                              PlayerFireRocketRequest::_ctor
                                        (unaff_r4,0xe,auVar32._0_12_,dir,
                                         *(void **)((int)register0x00000054 + -0x180));
                              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar13 != (GameApp *)0x0) &&
                                 (__this_03 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                                 __this_03 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(__this_03,unaff_r4,(void *)0x0);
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
LAB_000b22ca:
    unaff_lr = 0xb22cf;
    __this = (AutoRocketLauncher *)func_0x00e899f0();
    unaff_r8 = __this_04;
    unaff_r10 = fVar16;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1b0);
  } while( true );
}
