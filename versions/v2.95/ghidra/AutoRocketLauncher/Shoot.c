// AutoRocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AutoRocketLauncher__Shoot (AutoRocketLauncher_o* __this, int32_t shootIndex, const MethodInfo* method);
// RVA 0xadcf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::Shoot(AutoRocketLauncher *__this,int shootIndex,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined1 uVar1;
  undefined2 uVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  AudioManager *__this_02;
  System_String *name;
  int iVar6;
  uint uVar7;
  float fVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_Transform **ppUVar10;
  UnityEngine_ReferenceData *pUVar11;
  GameApp *pGVar12;
  UserState *pUVar13;
  GameMode *__this_03;
  NetworkManager *__this_04;
  Weapon *__this_05;
  PlayerSkill *pPVar14;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  ThirdPersonStandardCameraScript *method_00;
  UnityEngine_Transform *pUVar15;
  uint uVar16;
  uint extraout_r3;
  PlayerFireRocketRequest *unaff_r4;
  uint uVar17;
  undefined4 unaff_r5;
  undefined *unaff_r6;
  uint uVar18;
  undefined4 unaff_r7;
  AutoRocketLauncher *unaff_r8;
  float unaff_r10;
  undefined4 uVar19;
  UnityEngine_Object *unaff_r11;
  undefined4 uVar20;
  uint uVar21;
  undefined4 unaff_lr;
  uint uVar22;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar23;
  undefined8 extraout_d1;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar27 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar28;
  undefined1 auVar29 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar30 [16];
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
  undefined8 uVar31;
  UnityEngine_ReferenceData UVar32;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(float *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(AutoRocketLauncher **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    if (cRam0141c960 == '\0') {
      uVar5 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar5;
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0x376);
      *(undefined4 *)PTR_DAT_0127d370 = uVar5;
      uVar5 = func_0x00e8e864(0x800001d3);
      *(undefined4 *)PTR_DAT_0127d25c = uVar5;
      uVar5 = func_0x00e8f1d0(0x464);
      *(undefined4 *)PTR_DAT_0127d3e0 = uVar5;
      cRam0141c960 = '\x01';
    }
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x48) = uVar19;
    *(undefined4 *)((int)register0x00000054 + -0x44) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x38) = uVar19;
    *(undefined4 *)((int)register0x00000054 + -0x34) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x58) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x54) = uVar19;
    *(undefined4 *)((int)register0x00000054 + -0x50) = uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x80) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x84) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x7c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x68) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -100) = uVar19;
    *(undefined4 *)((int)register0x00000054 + -0x60) = uVar20;
    __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    name = Weapon::get_FireSoundName((Weapon *)__this,(void *)0x0);
    unaff_r8 = __this;
    unaff_r10 = (float)shootIndex;
    if (__this_02 != (AudioManager *)0x0) {
      unaff_r4 = (PlayerFireRocketRequest *)0x0;
      AudioManager::PlaySound(__this_02,name,(void *)0x0);
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
      }
      else {
        _memset((undefined1 *)((int)register0x00000054 + -0x40),0,
                *(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
        __this_02 = (AudioManager *)__this->cameraComponent;
        unaff_r4 = (PlayerFireRocketRequest *)0x0;
        ThirdPersonStandardCameraScript::get_ReticlePosition
                  ((ThirdPersonStandardCameraScript *)((int)register0x00000054 + -0x8c),
                   __this->gameCamera);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                            *(undefined4 *)((int)register0x00000054 + -0x8c));
        unaff_r6 = (undefined *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        method_00 = __this->gameCamera;
        if (method_00 != (ThirdPersonStandardCameraScript *)0x0) {
          *(int *)((int)register0x00000054 + -0x160) = shootIndex;
          auVar24._0_8_ =
               ThirdPersonStandardCameraScript::get_ReticlePosition
                         ((ThirdPersonStandardCameraScript *)((int)register0x00000054 + -0x94),
                          method_00);
          auVar24._8_8_ = extraout_d1;
          auVar25._4_12_ = auVar24._4_12_;
          auVar25._0_4_ = *(undefined4 *)((int)register0x00000054 + -0x90);
          uVar31 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
          *(undefined4 *)((int)register0x00000054 + -0x9c) = 0;
          *(undefined4 *)((int)register0x00000054 + -0xa0) = 0;
          auVar26._0_8_ = FloatVectorSub(uVar31,auVar25._0_8_,2,0x20);
          auVar26._8_8_ = extraout_d1;
          *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x188) = 0;
          UnityEngine.Vector3::_ctor
                    (auVar26._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                     (undefined1 *)((int)register0x00000054 + -0xa0));
          if (__this_02 != (AudioManager *)0x0) {
            unaff_r10 = *(float *)((int)register0x00000054 + -0x98);
            unaff_r11 = (UnityEngine_Object *)0x0;
            *(float *)((int)register0x00000054 + -0x188) = unaff_r10;
            *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)((int)register0x00000054 + -0xac),auVar26._0_12_,
                       __this_02);
            if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
              __this_02 = *(AudioManager **)((int)register0x00000054 + -0xac);
              unaff_r6 = *(undefined **)((int)register0x00000054 + -0xa8);
              unaff_r4 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0xa4);
              UVar23 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)((int)register0x00000054 + -0xb8),
                                  __this->cameraTransform);
              *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x188) = unaff_r4;
              *(undefined4 *)((int)register0x00000054 + -0x184) =
                   *(undefined4 *)((int)register0x00000054 + -0xb8);
              *(undefined4 *)((int)register0x00000054 + -0x180) =
                   *(undefined4 *)((int)register0x00000054 + -0xb4);
              *(undefined4 *)((int)register0x00000054 + -0x17c) =
                   *(undefined4 *)((int)register0x00000054 + -0xb0);
              *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar23 = UnityEngine.Vector3::op_Subtraction
                                 ((undefined1 *)((int)register0x00000054 + -0xc4),UVar23,b,
                                  (void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x70) =
                   *(undefined4 *)((int)register0x00000054 + -0xbc);
              *(undefined8 *)((int)register0x00000054 + -0x78) =
                   *(undefined8 *)((int)register0x00000054 + -0xc4);
              UnityEngine.Vector3::get_normalized
                        (UVar23,(undefined1 *)((int)register0x00000054 + -0xd0));
              pUVar15 = __this->cameraTransform;
              *(AutoRocketLauncher **)((int)register0x00000054 + -0x15c) = __this;
              if (pUVar15 != (UnityEngine_Transform *)0x0) {
                uVar20 = *(undefined4 *)((int)register0x00000054 + -0xd0);
                uVar5 = *(undefined4 *)((int)register0x00000054 + -0xcc);
                uVar19 = *(undefined4 *)((int)register0x00000054 + -200);
                UVar23 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)((int)register0x00000054 + -0xdc),
                                    pUVar15);
                *(undefined4 *)((int)register0x00000054 + -0x188) = uVar19;
                *(undefined4 *)((int)register0x00000054 + -0x184) = 0x3fe66666;
                *(undefined4 *)((int)register0x00000054 + -0x180) = 0;
                UVar23 = UnityEngine.Vector3::op_Multiply
                                   ((undefined1 *)((int)register0x00000054 + -0xe8),UVar23,d,
                                    (void *)0x0);
                *(undefined4 *)((int)register0x00000054 + -0x188) =
                     *(undefined4 *)((int)register0x00000054 + -0xd4);
                *(undefined4 *)((int)register0x00000054 + -0x184) =
                     *(undefined4 *)((int)register0x00000054 + -0xe8);
                *(undefined4 *)((int)register0x00000054 + -0x180) =
                     *(undefined4 *)((int)register0x00000054 + -0xe4);
                *(undefined4 *)((int)register0x00000054 + -0x17c) =
                     *(undefined4 *)((int)register0x00000054 + -0xe0);
                *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_00;
                auVar27._0_12_ =
                     UnityEngine.Vector3::op_Addition
                               ((undefined1 *)((int)register0x00000054 + -0xf4),UVar23,b_00,
                                (void *)0x0);
                *(undefined4 *)((int)register0x00000054 + -0x188) = uVar20;
                *(undefined4 *)((int)register0x00000054 + -0x184) = uVar5;
                *(undefined4 *)((int)register0x00000054 + -0x180) = uVar19;
                *(undefined4 *)((int)register0x00000054 + -0x17c) = 0;
                __this_00.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0xf4);
                __this_00.m_Origin.x = (float)((int)register0x00000054 + -0x40);
                __this_00._8_8_ = *(undefined8 *)((int)register0x00000054 + -0xf0);
                __this_00.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -0x188);
                UVar23.y = (float)b_00.y;
                UVar23.x = (float)extraout_s3_01;
                UVar23.z = b_00.z;
                auVar27._12_4_ = extraout_s3_01;
                UnityEngine.Ray::_ctor
                          (__this_00,auVar27._0_12_,UVar23,
                           *(void **)((int)register0x00000054 + -0x180));
                puVar3 = PTR_DAT_0127cc1c;
                iVar6 = *(int *)PTR_DAT_0127cc1c;
                uVar31 = *(undefined8 *)((int)register0x00000054 + -0x40);
                unaff_r10 = *(float *)((int)register0x00000054 + -0x34);
                uVar5 = *(undefined4 *)((int)register0x00000054 + -0x2c);
                unaff_r11 = *(UnityEngine_Object **)((int)register0x00000054 + -0x30);
                *(undefined4 *)((int)register0x00000054 + -0x164) =
                     *(undefined4 *)((int)register0x00000054 + -0x38);
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  auVar27._0_4_ = func_0x00e97f1c();
                  auVar27._4_12_ = extraout_var;
                  iVar6 = *(int *)puVar3;
                }
                iVar6 = *(int *)(iVar6 + 0x50);
                uVar17 = *(uint *)(iVar6 + 0xc);
                uVar16 = *(uint *)(iVar6 + 0x10);
                uVar18 = *(uint *)(iVar6 + 4);
                uVar22 = *(uint *)(iVar6 + 8);
                uVar21 = *(uint *)(iVar6 + 0x40);
                uVar7 = *(uint *)(iVar6 + 0x24);
                *(undefined4 *)((int)register0x00000054 + -0x178) = 0x447a0000;
                *(undefined1 **)((int)register0x00000054 + -0x17c) =
                     (undefined1 *)((int)register0x00000054 + -0x6c);
                __this_02 = (AudioManager *)0x1;
                unaff_r4 = (PlayerFireRocketRequest *)(1 << (uVar17 & 0x1f) | 1 << (uVar18 & 0x1f));
                unaff_r6 = (undefined *)((uint)unaff_r4 | 1 << (uVar16 & 0x1f));
                *(undefined4 *)((int)register0x00000054 + -0x180) = uVar5;
                *(float *)((int)register0x00000054 + -0x188) = unaff_r10;
                *(UnityEngine_Object **)((int)register0x00000054 + -0x184) = unaff_r11;
                *(undefined4 *)((int)register0x00000054 + -0x170) = 0;
                *(uint *)((int)register0x00000054 + -0x174) =
                     1 << (uVar7 & 0x1f) | 1 << (uVar22 & 0x1f) | (uint)unaff_r6 |
                     1 << (uVar21 & 0x1f);
                ray.m_Origin.z = *(float *)((int)register0x00000054 + -0x164);
                ray.m_Origin._0_8_ = uVar31;
                ray.m_Direction = *(UnityEngine_Vector3 *)((int)register0x00000054 + -0x188);
                bVar4 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray,
                                   *(UnityEngine_RaycastHit **)((int)register0x00000054 + -0x17c),
                                   auVar27._0_4_,*(int *)((int)register0x00000054 + -0x178),
                                   *(void **)((int)register0x00000054 + -0x174));
                if (bVar4) {
                  __this_01.m_Point.y = (float)((int)register0x00000054 + -0x6c);
                  __this_01.m_Point.x = (float)((int)register0x00000054 + -0x100);
                  __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                  __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                  __this_01._16_28_ = *(undefined1 (*) [28])((int)register0x00000054 + -0x188);
                  UnityEngine.RaycastHit::get_point
                            (__this_01,*(void **)((int)register0x00000054 + -0x16c));
                  uVar31 = *(undefined8 *)((int)register0x00000054 + -0x100);
                  fVar8 = *(float *)((int)register0x00000054 + -0xf8);
                  unaff_r8 = *(AutoRocketLauncher **)((int)register0x00000054 + -0x15c);
                }
                else {
                  unaff_r8 = *(AutoRocketLauncher **)((int)register0x00000054 + -0x15c);
                  pUVar15 = unaff_r8->cameraTransform;
                  if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000b22ca;
                  *(undefined4 *)((int)register0x00000054 + -0x188) = 0x447a0000;
                  *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
                  UnityEngine.Transform::TransformPoint
                            ((UnityEngine_Transform *)((int)register0x00000054 + -0x10c),
                             auVar27._0_4_,auVar27._4_4_,auVar27._8_4_,pUVar15);
                  fVar8 = *(float *)((int)register0x00000054 + -0x104);
                  uVar31 = *(undefined8 *)((int)register0x00000054 + -0x10c);
                }
                (unaff_r8->aimTarget).z = fVar8;
                (unaff_r8->aimTarget).x = (float)(int)uVar31;
                (unaff_r8->aimTarget).y = (float)(int)((ulonglong)uVar31 >> 0x20);
                unaff_r4 = (PlayerFireRocketRequest *)&unaff_r8->gunfire;
                pUVar15 = *(UnityEngine_Transform **)unaff_r4;
                if (pUVar15 != (UnityEngine_Transform *)0x0) {
                  *(UnityEngine_Vector3 **)((int)register0x00000054 + -0x16c) = &unaff_r8->aimTarget
                  ;
                  unaff_r10 = (unaff_r8->aimTarget).z;
                  UVar23 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)((int)register0x00000054 + -0x118),
                                      pUVar15);
                  *(float *)((int)register0x00000054 + -0x188) = unaff_r10;
                  *(undefined4 *)((int)register0x00000054 + -0x184) =
                       *(undefined4 *)((int)register0x00000054 + -0x118);
                  *(undefined4 *)((int)register0x00000054 + -0x180) =
                       *(undefined4 *)((int)register0x00000054 + -0x114);
                  *(undefined4 *)((int)register0x00000054 + -0x17c) =
                       *(undefined4 *)((int)register0x00000054 + -0x110);
                  *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
                  b_01.y = (float)extraout_s4_01;
                  b_01.x = (float)extraout_s3_02;
                  b_01.z = extraout_s5_01;
                  UVar23 = UnityEngine.Vector3::op_Subtraction
                                     ((undefined1 *)((int)register0x00000054 + -0x124),UVar23,b_01,
                                      (void *)0x0);
                  *(undefined4 *)((int)register0x00000054 + -0x7c) =
                       *(undefined4 *)((int)register0x00000054 + -0x11c);
                  *(undefined8 *)((int)register0x00000054 + -0x84) =
                       *(undefined8 *)((int)register0x00000054 + -0x124);
                  UnityEngine.Vector3::get_normalized
                            (UVar23,(undefined1 *)((int)register0x00000054 + -0x130));
                  *(undefined4 *)((int)register0x00000054 + -0x15c) =
                       *(undefined4 *)((int)register0x00000054 + -0x128);
                  __this_02 = *(AudioManager **)((int)register0x00000054 + -0x130);
                  unaff_r6 = *(undefined **)((int)register0x00000054 + -300);
                  pUVar9 = UnityEngine.Resources::Load
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127d3e0,(void *)0x0);
                  unaff_r11 = (UnityEngine_Object *)0x0;
                  if ((pUVar9 != (UnityEngine_Object *)0x0) &&
                     (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
                    unaff_r11 = pUVar9;
                  }
                  if (*(int *)((int)register0x00000054 + -0x160) == 3) {
                    ppUVar10 = &unaff_r8->gunfire03;
                  }
                  else {
                    ppUVar10 = (UnityEngine_Transform **)unaff_r4;
                    if (*(int *)((int)register0x00000054 + -0x160) == 2) {
                      ppUVar10 = &unaff_r8->gunfire02;
                    }
                  }
                  pUVar15 = *ppUVar10;
                  *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x168) = unaff_r4;
                  if (pUVar15 != (UnityEngine_Transform *)0x0) {
                    unaff_r10 = 0.0;
                    UVar23 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)((int)register0x00000054 + -0x13c),
                                        pUVar15);
                    *(undefined4 *)((int)register0x00000054 + -0x188) =
                         *(undefined4 *)((int)register0x00000054 + -0x15c);
                    *(undefined4 *)((int)register0x00000054 + -0x184) = 0;
                    *(AudioManager **)((int)register0x00000054 + -0x160) = __this_02;
                    *(undefined **)((int)register0x00000054 + -0x164) = unaff_r6;
                    UVar28 = UnityEngine.Quaternion::LookRotation
                                       ((undefined1 *)((int)register0x00000054 + -0x14c),UVar23,
                                        (void *)0x0);
                    unaff_r6 = *(undefined **)((int)register0x00000054 + -0x144);
                    unaff_r4 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x140);
                    __this_02 = *(AudioManager **)((int)register0x00000054 + -0x134);
                    *(AudioManager **)((int)register0x00000054 + -0x188) = __this_02;
                    *(undefined4 *)((int)register0x00000054 + -0x184) =
                         *(undefined4 *)((int)register0x00000054 + -0x14c);
                    *(undefined4 *)((int)register0x00000054 + -0x180) =
                         *(undefined4 *)((int)register0x00000054 + -0x148);
                    *(undefined **)((int)register0x00000054 + -0x17c) = unaff_r6;
                    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x178) = unaff_r4;
                    *(undefined4 *)((int)register0x00000054 + -0x174) = 0;
                    rotation.x = UVar28.w;
                    rotation.y = (float)extraout_s4_02;
                    rotation.w = (float)extraout_s6;
                    rotation.z = (float)extraout_s5_02;
                    pUVar9 = UnityEngine.Object::Instantiate
                                       ((void *)0x0,unaff_r11,UVar28._0_12_,rotation,
                                        *(void **)((int)register0x00000054 + -0x13c));
                    if (((pUVar9 != (UnityEngine_Object *)0x0) &&
                        (pUVar9->klass == *(void **)PTR_DAT_0127c750)) &&
                       (pUVar9 != (UnityEngine_Object *)0x0)) {
                      __this_02 = (AudioManager *)
                                  UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                            ((UnityEngine_GameObject *)pUVar9,
                                             *(void **)PTR_DAT_0127d25c);
                      unaff_r4 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x168);
                      if (__this_02 != (AudioManager *)0x0) {
                        uVar5 = *(undefined4 *)((int)register0x00000054 + -0x160);
                        __this_02[2].bMuteSound = (bool)(char)uVar5;
                        __this_02[2].bMuteMusic = (bool)(char)((uint)uVar5 >> 8);
                        *(short *)&__this_02[2].field_0x12 = (short)((uint)uVar5 >> 0x10);
                        __this_02[2].soundVolume = *(float *)((int)register0x00000054 + -0x164);
                        __this_02[2].musicVolume = *(float *)((int)register0x00000054 + -0x15c);
                        __this_02[3].m_UnityRuntimeReferenceData.instanceID =
                             (int)unaff_r8->rocketFlySpeed;
                        __this_02[3].monitor = (void *)unaff_r8->bombRange;
                        __this_02[3].klass = (void *)unaff_r8->hitForce;
                        __this_02[3].musicVolume = 8.0;
                        unaff_r6 = PTR_DAT_0127cb14;
                        auVar29._4_12_ = UVar28._4_12_;
                        auVar29._0_4_ = unaff_r8->damage;
                        uVar31 = FPToFixed(auVar29._0_8_,0,0,3,0x20);
                        __this_02[4].klass = (void *)uVar31;
                        __this_02[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0xe;
                        pUVar11 = *(UnityEngine_ReferenceData **)((int)register0x00000054 + -0x16c);
                        UVar32 = *pUVar11;
                        uVar1 = *(undefined1 *)((int)&pUVar11[1].instanceID + 1);
                        uVar2 = *(undefined2 *)((int)&pUVar11[1].instanceID + 2);
                        __this_02[1].bMuteSound = (bool)*(undefined1 *)&pUVar11[1].instanceID;
                        __this_02[1].bMuteMusic = (bool)uVar1;
                        *(undefined2 *)&__this_02[1].field_0x12 = uVar2;
                        __this_02[1].m_UnityRuntimeReferenceData = UVar32;
                        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar12 != (GameApp *)0x0) &&
                           (pUVar13 = GameApp::GetUserState(pGVar12,(void *)0x0),
                           pUVar13 != (UserState *)0x0)) {
                          iVar6 = UserState::GetWeaponBagIndex
                                            (pUVar13,(Weapon *)unaff_r8,(void *)0x0);
                          *(char *)((int)&__this_02[4].monitor + 1) = (char)iVar6;
                          __this_02[7].klass = unaff_r8;
                          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar12 != (GameApp *)0x0) &&
                             (__this_03 = GameApp::GetGameMode(pGVar12,(void *)0x0),
                             __this_03 != (GameMode *)0x0)) {
                            bVar4 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
                            if (!bVar4) {
                              return;
                            }
                            if (unaff_r4->klass != (UnityEngine_Transform *)0x0) {
                              __this_02 = (AudioManager *)0x0;
                              UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)((int)register0x00000054 + -0x158)
                                         ,unaff_r4->klass);
                              unaff_r4 = (PlayerFireRocketRequest *)
                                         func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              auVar30._4_12_ = extraout_var_00;
                              auVar30._0_4_ = extraout_s0;
                              *(undefined4 *)((int)register0x00000054 + -0x188) =
                                   *(undefined4 *)((int)register0x00000054 + -0x150);
                              *(undefined4 *)((int)register0x00000054 + -0x184) =
                                   *(undefined4 *)((int)register0x00000054 + -0x160);
                              *(undefined4 *)((int)register0x00000054 + -0x180) =
                                   *(undefined4 *)((int)register0x00000054 + -0x164);
                              *(undefined4 *)((int)register0x00000054 + -0x17c) =
                                   *(undefined4 *)((int)register0x00000054 + -0x15c);
                              *(undefined4 *)((int)register0x00000054 + -0x178) = 0;
                              dir.x = extraout_var_00._8_4_;
                              dir.y = (float)extraout_s4_03;
                              dir.z = extraout_s5_03;
                              PlayerFireRocketRequest::_ctor
                                        (unaff_r4,0xe,auVar30._0_12_,dir,
                                         *(void **)((int)register0x00000054 + -0x158));
                              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar12 != (GameApp *)0x0) &&
                                 (__this_04 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
                                 __this_04 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(__this_04,unaff_r4,(void *)0x0);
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
    __this_05 = (Weapon *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18c) = 0xb22cf;
    *(int *)((int)register0x00000054 + -400) = (int)((int)register0x00000054 + -8);
    *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x194) = unaff_r4;
    *(undefined8 *)((int)register0x00000054 + -0x19c) = unaff_d8;
    Weapon::DamageBoothByArmor(__this_05,(void *)0x0);
    if (__this_05->player != (Player *)0x0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this_05->damage);
      pPVar14 = Player::GetSkills(__this_05->player,(void *)0x0);
      if (pPVar14 != (PlayerSkill *)0x0) {
        PlayerSkill::GetSkill(pPVar14,0xf,(void *)0x0);
        uVar31 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
        uVar31 = FloatVectorMult(unaff_d8,uVar31,2,0x20);
        __this_05->damage = (float)uVar31;
        return;
      }
    }
    uVar31 = func_0x00e899f0();
    pPVar14 = (PlayerSkill *)((ulonglong)uVar31 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x1a0) = 0xb231b;
    *(undefined4 *)((int)register0x00000054 + -0x1a4) = (int *)((int)register0x00000054 + -400);
    *(Weapon **)((int)register0x00000054 + -0x1a8) = __this_05;
    *(undefined8 *)((int)register0x00000054 + -0x1b0) = unaff_d8;
    Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar31,pPVar14,(void *)0x0);
    if (pPVar14 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar14,0xf,(void *)0x0);
      uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
      FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar31,2,0x20);
      return;
    }
    __this = (AutoRocketLauncher *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x1b4) = 0xb235b;
    *(undefined4 **)((int)register0x00000054 + -0x1b8) =
         (undefined4 *)((int)register0x00000054 + -0x1a4);
    *(undefined4 *)((int)register0x00000054 + -0x1bc) = __this_02;
    *(int *)((int)register0x00000054 + -0x1c0) = 0;
    if (cRam0141c964 == '\0') {
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      cRam0141c964 = '\x01';
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastAttackTime = extraout_r0_02;
    Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
    __this->shootCount = 1;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastAutoShootTime = extraout_r0_03;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 == (GameApp *)0x0) ||
       (pUVar13 = GameApp::GetUserState(pGVar12,(void *)0x0), pUVar13 == (UserState *)0x0))
    goto LAB_000b2414;
    UserState::UseEnegy(pUVar13,__this->enegyConsume,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->aas,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (__this->aas == (AlphaAnimationScript *)0x0) {
LAB_000b2414:
        iVar6 = func_0x00e899f0();
        *(undefined4 *)(iVar6 + 0x10) = 0x447a0000;
        *(undefined4 *)(iVar6 + 0x14) = 0x457a0000;
        *(undefined4 *)(iVar6 + 0x18) = 0x3dcccccd;
        *(undefined4 *)((int)register0x00000054 + -0x1c4) = 0xb2419;
        *(undefined1 **)((int)register0x00000054 + -0x1c8) =
             (undefined1 *)((int)register0x00000054 + -0x1b8);
        *(undefined4 *)((int)register0x00000054 + -0x1cc) = 0x141c964;
        *(AutoRocketLauncher **)((int)register0x00000054 + -0x1d0) = __this;
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar6);
        return;
      }
      AlphaAnimationScript::StartAnimation(__this->aas,(void *)0x0);
    }
    shootIndex = 1;
    unaff_r4 = *(PlayerFireRocketRequest **)((int)register0x00000054 + -0x1c0);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x1bc);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x1b8);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x1b4);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1b0);
  } while( true );
}
