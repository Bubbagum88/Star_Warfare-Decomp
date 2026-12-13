// AutoRocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float AutoRocketLauncher__GetDamageAfterBoothByArmor (AutoRocketLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xae31c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AutoRocketLauncher::GetDamageAfterBoothByArmor
                (AutoRocketLauncher *__this,PlayerSkill *skill,void *method)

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
  Weapon *unaff_r4;
  PlayerFireRocketRequest *__this_05;
  AudioManager *unaff_r5;
  uint uVar19;
  undefined *unaff_r6;
  int *unaff_r7;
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
  undefined1 auVar32 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 extraout_var_02 [12];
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
  UnityEngine_ReferenceData UVar35;
  undefined8 uVar36;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  
  uVar36 = CONCAT44(skill,__this);
  do {
    pPVar11 = (PlayerSkill *)((ulonglong)uVar36 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(Weapon **)((int)register0x00000054 + -0xc) = unaff_r4;
    *(undefined8 *)((int)register0x00000054 + -0x14) = unaff_d8;
    Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar36,pPVar11,(void *)0x0);
    if (pPVar11 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar11,0xf,(void *)0x0);
      uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
      uVar36 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar36,2,0x20);
      return (float)uVar36;
    }
    __this_04 = (Weapon *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0xb235b;
    *(undefined4 **)((int)register0x00000054 + -0x1c) = (undefined4 *)((int)register0x00000054 + -8)
    ;
    puVar24 = (undefined4 *)((int)register0x00000054 + -0x20);
    *puVar24 = unaff_r5;
    *(int *)((int)register0x00000054 + -0x24) = 0;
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
      *(undefined4 *)((int)register0x00000054 + -0x28) = 0xb2419;
      *(undefined1 **)((int)register0x00000054 + -0x2c) =
           (undefined1 *)((int)register0x00000054 + -0x1c);
      *(undefined4 *)((int)register0x00000054 + -0x30) = 0x141c964;
      *(Weapon **)((int)register0x00000054 + -0x34) = __this_04;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar16 = (float)(*pcRam014249f4)(iVar5);
      return fVar16;
    }
    UserState::UseEnegy(pUVar14,__this_04->enegyConsume,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,__this_04[1].monitor,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar4) {
      if (__this_04[1].monitor == (AlphaAnimationScript *)0x0) goto LAB_000b2414;
      AlphaAnimationScript::StartAnimation(__this_04[1].monitor,(void *)0x0);
    }
    fVar16 = 1.4013e-45;
    __this_05 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x24);
    uVar12 = *puVar24;
    *(undefined4 *)((int)register0x00000054 + -0x18) =
         *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -0x1c) =
         *(undefined4 *)((int)register0x00000054 + -0x1c);
    *puVar24 = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x24) = uVar12;
    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x28) = __this_05;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x2c) = unaff_r11;
    *(float *)((int)register0x00000054 + -0x30) = unaff_r10;
    *(Weapon **)((int)register0x00000054 + -0x34) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x3c) = unaff_d8;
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
    *(undefined4 *)((int)register0x00000054 + -100) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x60) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x58) = uVar21;
    *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x50) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x48) = uVar21;
    *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x6c) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x68) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -100) = uVar21;
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x88) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x8c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x84) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x80) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x7c) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x78) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x74) = uVar21;
    unaff_r5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    name = Weapon::get_FireSoundName(__this_04,(void *)0x0);
    if (unaff_r5 != (AudioManager *)0x0) {
      __this_05 = (PlayerFireRocketRequest *)0x0;
      AudioManager::PlaySound(unaff_r5,name,(void *)0x0);
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
      }
      else {
        _memset((undefined1 *)((int)register0x00000054 + -0x54),0,
                *(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      if (__this_04->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
        unaff_r5 = (AudioManager *)__this_04->cameraComponent;
        __this_05 = (PlayerFireRocketRequest *)0x0;
        ThirdPersonStandardCameraScript::get_ReticlePosition
                  ((ThirdPersonStandardCameraScript *)((int)register0x00000054 + -0xa0),
                   __this_04->gameCamera);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                            *(undefined4 *)((int)register0x00000054 + -0xa0));
        unaff_r6 = (undefined *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        method_00 = __this_04->gameCamera;
        if (method_00 != (ThirdPersonStandardCameraScript *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x174) = 1;
          auVar26._0_8_ =
               ThirdPersonStandardCameraScript::get_ReticlePosition
                         ((ThirdPersonStandardCameraScript *)((int)register0x00000054 + -0xa8),
                          method_00);
          auVar26._8_8_ = extraout_d1;
          auVar27._4_12_ = auVar26._4_12_;
          auVar27._0_4_ = *(undefined4 *)((int)register0x00000054 + -0xa4);
          uVar36 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
          *(undefined4 *)((int)register0x00000054 + -0xb0) = 0;
          *(undefined4 *)((int)register0x00000054 + -0xb4) = 0;
          auVar28._0_8_ = FloatVectorSub(uVar36,auVar27._0_8_,2,0x20);
          auVar28._8_8_ = extraout_d1;
          *(undefined4 *)((int)register0x00000054 + -0xac) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x19c) = 0;
          UnityEngine.Vector3::_ctor
                    (auVar28._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                     (undefined1 *)((int)register0x00000054 + -0xb4));
          if (unaff_r5 != (AudioManager *)0x0) {
            fVar16 = *(float *)((int)register0x00000054 + -0xac);
            unaff_r11 = (UnityEngine_Object *)0x0;
            *(float *)((int)register0x00000054 + -0x19c) = fVar16;
            *(undefined4 *)((int)register0x00000054 + -0x198) = 0;
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)((int)register0x00000054 + -0xc0),auVar28._0_12_,
                       unaff_r5);
            if (__this_04->cameraTransform != (UnityEngine_Transform *)0x0) {
              unaff_r5 = *(AudioManager **)((int)register0x00000054 + -0xc0);
              unaff_r6 = *(undefined **)((int)register0x00000054 + -0xbc);
              __this_05 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0xb8);
              UVar25 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)((int)register0x00000054 + -0xcc),
                                  __this_04->cameraTransform);
              *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x19c) = __this_05;
              *(undefined4 *)((int)register0x00000054 + -0x198) =
                   *(undefined4 *)((int)register0x00000054 + -0xcc);
              *(undefined4 *)((int)register0x00000054 + -0x194) =
                   *(undefined4 *)((int)register0x00000054 + -200);
              *(undefined4 *)((int)register0x00000054 + -400) =
                   *(undefined4 *)((int)register0x00000054 + -0xc4);
              *(undefined4 *)((int)register0x00000054 + -0x18c) = 0;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar25 = UnityEngine.Vector3::op_Subtraction
                                 ((undefined1 *)((int)register0x00000054 + -0xd8),UVar25,b,
                                  (void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x84) =
                   *(undefined4 *)((int)register0x00000054 + -0xd0);
              *(undefined8 *)((int)register0x00000054 + -0x8c) =
                   *(undefined8 *)((int)register0x00000054 + -0xd8);
              UnityEngine.Vector3::get_normalized
                        (UVar25,(undefined1 *)((int)register0x00000054 + -0xe4));
              pUVar15 = __this_04->cameraTransform;
              *(Weapon **)((int)register0x00000054 + -0x170) = __this_04;
              if (pUVar15 != (UnityEngine_Transform *)0x0) {
                uVar21 = *(undefined4 *)((int)register0x00000054 + -0xe4);
                uVar12 = *(undefined4 *)((int)register0x00000054 + -0xe0);
                uVar20 = *(undefined4 *)((int)register0x00000054 + -0xdc);
                UVar25 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)((int)register0x00000054 + -0xf0),
                                    pUVar15);
                *(undefined4 *)((int)register0x00000054 + -0x19c) = uVar20;
                *(undefined4 *)((int)register0x00000054 + -0x198) = 0x3fe66666;
                *(undefined4 *)((int)register0x00000054 + -0x194) = 0;
                UVar25 = UnityEngine.Vector3::op_Multiply
                                   ((undefined1 *)((int)register0x00000054 + -0xfc),UVar25,d,
                                    (void *)0x0);
                *(undefined4 *)((int)register0x00000054 + -0x19c) =
                     *(undefined4 *)((int)register0x00000054 + -0xe8);
                *(undefined4 *)((int)register0x00000054 + -0x198) =
                     *(undefined4 *)((int)register0x00000054 + -0xfc);
                *(undefined4 *)((int)register0x00000054 + -0x194) =
                     *(undefined4 *)((int)register0x00000054 + -0xf8);
                *(undefined4 *)((int)register0x00000054 + -400) =
                     *(undefined4 *)((int)register0x00000054 + -0xf4);
                *(undefined4 *)((int)register0x00000054 + -0x18c) = 0;
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_00;
                auVar29._0_12_ =
                     UnityEngine.Vector3::op_Addition
                               ((undefined1 *)((int)register0x00000054 + -0x108),UVar25,b_00,
                                (void *)0x0);
                *(undefined4 *)((int)register0x00000054 + -0x19c) = uVar21;
                *(undefined4 *)((int)register0x00000054 + -0x198) = uVar12;
                *(undefined4 *)((int)register0x00000054 + -0x194) = uVar20;
                *(undefined4 *)((int)register0x00000054 + -400) = 0;
                __this_00.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x108);
                __this_00.m_Origin.x = (float)((int)register0x00000054 + -0x54);
                __this_00._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x104);
                __this_00.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x19c);
                UVar25.y = (float)b_00.y;
                UVar25.x = (float)extraout_s3_01;
                UVar25.z = b_00.z;
                auVar29._12_4_ = extraout_s3_01;
                UnityEngine.Ray::_ctor
                          (__this_00,auVar29._0_12_,UVar25,
                           *(void **)((int)register0x00000054 + -0x194));
                puVar3 = PTR_DAT_0127cc1c;
                iVar5 = *(int *)PTR_DAT_0127cc1c;
                uVar36 = *(undefined8 *)((int)register0x00000054 + -0x54);
                fVar16 = *(float *)((int)register0x00000054 + -0x48);
                uVar12 = *(undefined4 *)((int)register0x00000054 + -0x40);
                unaff_r11 = *(UnityEngine_Object **)((int)register0x00000054 + -0x44);
                *(undefined4 *)((int)register0x00000054 + -0x178) =
                     *(undefined4 *)((int)register0x00000054 + -0x4c);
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
                *(undefined4 *)((int)register0x00000054 + -0x18c) = 0x447a0000;
                *(undefined1 **)((int)register0x00000054 + -400) =
                     (undefined1 *)((int)register0x00000054 + -0x80);
                unaff_r5 = (AudioManager *)0x1;
                __this_05 = (PlayerFireRocketRequest *)(1 << (uVar18 & 0x1f) | 1 << (uVar19 & 0x1f))
                ;
                unaff_r6 = (undefined *)((uint)__this_05 | 1 << (uVar17 & 0x1f));
                *(undefined4 *)((int)register0x00000054 + -0x194) = uVar12;
                *(float *)((int)register0x00000054 + -0x19c) = fVar16;
                *(UnityEngine_Object **)((int)register0x00000054 + -0x198) = unaff_r11;
                *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
                *(uint *)((int)register0x00000054 + -0x188) =
                     1 << (uVar6 & 0x1f) | 1 << (uVar23 & 0x1f) | (uint)unaff_r6 |
                     1 << (uVar22 & 0x1f);
                ray.m_Origin.z = *(float *)((int)register0x00000054 + -0x178);
                ray.m_Origin._0_8_ = uVar36;
                ray.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x19c);
                bVar4 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray,
                                   *(UnityEngine_RaycastHit **)((int)register0x00000054 + -400),
                                   auVar29._0_4_,*(int *)((int)register0x00000054 + -0x18c),
                                   *(void **)((int)register0x00000054 + -0x188));
                if (bVar4) {
                  __this_01.m_Point.y = (float)((int)register0x00000054 + -0x80);
                  __this_01.m_Point.x = (float)((int)register0x00000054 + -0x114);
                  __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                  __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                  __this_01._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x19c);
                  UnityEngine.RaycastHit::get_point
                            (__this_01,*(void **)((int)register0x00000054 + -0x180));
                  uVar36 = *(undefined8 *)((int)register0x00000054 + -0x114);
                  fVar7 = *(float *)((int)register0x00000054 + -0x10c);
                  __this_04 = *(Weapon **)((int)register0x00000054 + -0x170);
                }
                else {
                  __this_04 = *(Weapon **)((int)register0x00000054 + -0x170);
                  pUVar15 = __this_04->cameraTransform;
                  if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000b22ca;
                  *(undefined4 *)((int)register0x00000054 + -0x19c) = 0x447a0000;
                  *(undefined4 *)((int)register0x00000054 + -0x198) = 0;
                  UnityEngine.Transform::TransformPoint
                            ((UnityEngine_Transform *)((int)register0x00000054 + -0x120),
                             auVar29._0_4_,auVar29._4_4_,auVar29._8_4_,pUVar15);
                  fVar7 = *(float *)((int)register0x00000054 + -0x118);
                  uVar36 = *(undefined8 *)((int)register0x00000054 + -0x120);
                }
                (__this_04->aimTarget).z = fVar7;
                (__this_04->aimTarget).x = (float)(int)uVar36;
                (__this_04->aimTarget).y = (float)(int)((ulonglong)uVar36 >> 0x20);
                __this_05 = (PlayerFireRocketRequest *)&__this_04->gunfire;
                pUVar15 = *(UnityEngine_Transform **)__this_05;
                if (pUVar15 != (UnityEngine_Transform *)0x0) {
                  *(UnityEngine_Vector3 **)((int)register0x00000054 + -0x180) =
                       &__this_04->aimTarget;
                  fVar16 = (__this_04->aimTarget).z;
                  UVar25 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)((int)register0x00000054 + -300),
                                      pUVar15);
                  *(float *)((int)register0x00000054 + -0x19c) = fVar16;
                  *(undefined4 *)((int)register0x00000054 + -0x198) =
                       *(undefined4 *)((int)register0x00000054 + -300);
                  *(undefined4 *)((int)register0x00000054 + -0x194) =
                       *(undefined4 *)((int)register0x00000054 + -0x128);
                  *(undefined4 *)((int)register0x00000054 + -400) =
                       *(undefined4 *)((int)register0x00000054 + -0x124);
                  *(undefined4 *)((int)register0x00000054 + -0x18c) = 0;
                  b_01.y = (float)extraout_s4_01;
                  b_01.x = (float)extraout_s3_02;
                  b_01.z = extraout_s5_01;
                  UVar25 = UnityEngine.Vector3::op_Subtraction
                                     ((undefined1 *)((int)register0x00000054 + -0x138),UVar25,b_01,
                                      (void *)0x0);
                  *(undefined4 *)((int)register0x00000054 + -0x90) =
                       *(undefined4 *)((int)register0x00000054 + -0x130);
                  *(undefined8 *)((int)register0x00000054 + -0x98) =
                       *(undefined8 *)((int)register0x00000054 + -0x138);
                  UnityEngine.Vector3::get_normalized
                            (UVar25,(undefined1 *)((int)register0x00000054 + -0x144));
                  *(undefined4 *)((int)register0x00000054 + -0x170) =
                       *(undefined4 *)((int)register0x00000054 + -0x13c);
                  unaff_r5 = *(AudioManager **)((int)register0x00000054 + -0x144);
                  unaff_r6 = *(undefined **)((int)register0x00000054 + -0x140);
                  pUVar8 = UnityEngine.Resources::Load
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127d3e0,(void *)0x0);
                  unaff_r11 = (UnityEngine_Object *)0x0;
                  if ((pUVar8 != (UnityEngine_Object *)0x0) &&
                     (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
                    unaff_r11 = pUVar8;
                  }
                  if (*(int *)((int)register0x00000054 + -0x174) == 3) {
                    ppUVar9 = (UnityEngine_Transform **)&__this_04[1].lastAttackTime;
                  }
                  else {
                    ppUVar9 = (UnityEngine_Transform **)__this_05;
                    if (*(int *)((int)register0x00000054 + -0x174) == 2) {
                      ppUVar9 = (UnityEngine_Transform **)&__this_04[1].attacked;
                    }
                  }
                  pUVar15 = *ppUVar9;
                  *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x17c) = __this_05;
                  if (pUVar15 != (UnityEngine_Transform *)0x0) {
                    fVar16 = 0.0;
                    UVar25 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)((int)register0x00000054 + -0x150),
                                        pUVar15);
                    *(undefined4 *)((int)register0x00000054 + -0x19c) =
                         *(undefined4 *)((int)register0x00000054 + -0x170);
                    *(undefined4 *)((int)register0x00000054 + -0x198) = 0;
                    *(AudioManager **)((int)register0x00000054 + -0x174) = unaff_r5;
                    *(undefined **)((int)register0x00000054 + -0x178) = unaff_r6;
                    UVar30 = UnityEngine.Quaternion::LookRotation
                                       ((undefined1 *)((int)register0x00000054 + -0x160),UVar25,
                                        (void *)0x0);
                    unaff_r6 = *(undefined **)((int)register0x00000054 + -0x158);
                    __this_05 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x154);
                    unaff_r5 = *(AudioManager **)((int)register0x00000054 + -0x148);
                    *(AudioManager **)((int)register0x00000054 + -0x19c) = unaff_r5;
                    *(undefined4 *)((int)register0x00000054 + -0x198) =
                         *(undefined4 *)((int)register0x00000054 + -0x160);
                    *(undefined4 *)((int)register0x00000054 + -0x194) =
                         *(undefined4 *)((int)register0x00000054 + -0x15c);
                    *(undefined **)((int)register0x00000054 + -400) = unaff_r6;
                    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x18c) = __this_05;
                    *(undefined4 *)((int)register0x00000054 + -0x188) = 0;
                    rotation.x = UVar30.w;
                    rotation.y = (float)extraout_s4_02;
                    rotation.w = (float)extraout_s6;
                    rotation.z = (float)extraout_s5_02;
                    pUVar8 = UnityEngine.Object::Instantiate
                                       ((void *)0x0,unaff_r11,UVar30._0_12_,rotation,
                                        *(void **)((int)register0x00000054 + -0x150));
                    if (((pUVar8 != (UnityEngine_Object *)0x0) &&
                        (pUVar8->klass == *(void **)PTR_DAT_0127c750)) &&
                       (pUVar8 != (UnityEngine_Object *)0x0)) {
                      unaff_r5 = (AudioManager *)
                                 UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           ((UnityEngine_GameObject *)pUVar8,
                                            *(void **)PTR_DAT_0127d25c);
                      __this_05 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x17c);
                      if (unaff_r5 != (AudioManager *)0x0) {
                        uVar12 = *(undefined4 *)((int)register0x00000054 + -0x174);
                        unaff_r5[2].bMuteSound = (bool)(char)uVar12;
                        unaff_r5[2].bMuteMusic = (bool)(char)((uint)uVar12 >> 8);
                        *(short *)&unaff_r5[2].field_0x12 = (short)((uint)uVar12 >> 0x10);
                        unaff_r5[2].soundVolume = *(float *)((int)register0x00000054 + -0x178);
                        unaff_r5[2].musicVolume = *(float *)((int)register0x00000054 + -0x170);
                        unaff_r5[3].m_UnityRuntimeReferenceData.instanceID = (int)__this_04[1].klass
                        ;
                        unaff_r5[3].monitor = (void *)__this_04->bombRange;
                        unaff_r5[3].klass = (void *)__this_04->hitForce;
                        unaff_r5[3].musicVolume = 8.0;
                        unaff_r6 = PTR_DAT_0127cb14;
                        auVar31._4_12_ = UVar30._4_12_;
                        auVar31._0_4_ = __this_04->damage;
                        auVar32._8_8_ = UVar30._8_8_;
                        auVar32._0_8_ = FPToFixed(auVar31._0_8_,0,0,3,0x20);
                        unaff_r5[4].klass = (void *)auVar32._0_8_;
                        unaff_r5[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0xe;
                        pUVar10 = *(UnityEngine_ReferenceData **)((int)register0x00000054 + -0x180);
                        UVar35 = *pUVar10;
                        uVar1 = *(undefined1 *)((int)&pUVar10[1].instanceID + 1);
                        uVar2 = *(undefined2 *)((int)&pUVar10[1].instanceID + 2);
                        unaff_r5[1].bMuteSound = (bool)*(undefined1 *)&pUVar10[1].instanceID;
                        unaff_r5[1].bMuteMusic = (bool)uVar1;
                        *(undefined2 *)&unaff_r5[1].field_0x12 = uVar2;
                        unaff_r5[1].m_UnityRuntimeReferenceData = UVar35;
                        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                          auVar32._0_4_ = func_0x00e97f1c();
                          auVar32._4_12_ = extraout_var_00;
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
                              return auVar32._0_4_;
                            }
                            if (__this_05->klass != (void *)0x0) {
                              unaff_r5 = (AudioManager *)0x0;
                              UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x16c)
                                         ,__this_05->klass);
                              __this_05 = (PlayerFireRocketRequest *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              auVar33._4_12_ = extraout_var_01;
                              auVar33._0_4_ = extraout_s0;
                              *(undefined4 *)((int)register0x00000054 + -0x19c) =
                                   *(undefined4 *)((int)register0x00000054 + -0x164);
                              *(undefined4 *)((int)register0x00000054 + -0x198) =
                                   *(undefined4 *)((int)register0x00000054 + -0x174);
                              *(undefined4 *)((int)register0x00000054 + -0x194) =
                                   *(undefined4 *)((int)register0x00000054 + -0x178);
                              *(undefined4 *)((int)register0x00000054 + -400) =
                                   *(undefined4 *)((int)register0x00000054 + -0x170);
                              *(undefined4 *)((int)register0x00000054 + -0x18c) = 0;
                              dir.x = extraout_var_01._8_4_;
                              dir.y = (float)extraout_s4_03;
                              dir.z = extraout_s5_03;
                              auVar34._0_12_ = auVar33._0_12_;
                              auVar34._12_4_ = dir.x;
                              PlayerFireRocketRequest::_ctor
                                        (__this_05,0xe,auVar34._0_12_,dir,
                                         *(void **)((int)register0x00000054 + -0x16c));
                              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                                auVar34._0_4_ = func_0x00e97f1c();
                                auVar34._4_12_ = extraout_var_02;
                              }
                              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar13 != (GameApp *)0x0) &&
                                 (__this_03 = GameApp::GetNetworkManager(pGVar13,(void *)0x0),
                                 __this_03 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(__this_03,__this_05,(void *)0x0);
                                return auVar34._0_4_;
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
    unaff_r4 = (Weapon *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0xb22cf;
    unaff_r7 = (int *)((int)register0x00000054 + -0x1a4);
    *unaff_r7 = (int)((int)register0x00000054 + -0x1c);
    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x1a8) = __this_05;
    *(undefined8 *)((int)register0x00000054 + -0x1b0) = unaff_d8;
    Weapon::DamageBoothByArmor(unaff_r4,(void *)0x0);
    if (unaff_r4->player != (Player *)0x0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),unaff_r4->damage);
      pPVar11 = Player::GetSkills(unaff_r4->player,(void *)0x0);
      if (pPVar11 != (PlayerSkill *)0x0) {
        PlayerSkill::GetSkill(pPVar11,0xf,(void *)0x0);
        uVar36 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
        uVar36 = FloatVectorMult(unaff_d8,uVar36,2,0x20);
        unaff_r4->damage = (float)uVar36;
        return (float)uVar36;
      }
    }
    unaff_lr = 0xb231b;
    uVar36 = func_0x00e899f0();
    unaff_r8 = __this_04;
    unaff_r10 = fVar16;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1b0);
  } while( true );
}
