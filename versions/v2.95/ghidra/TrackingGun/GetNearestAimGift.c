// TrackingGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// CMIGift_o* TrackingGun__GetNearestAimGift (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdccc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CMIGift * TrackingGun::GetNearestAimGift(TrackingGun *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  void *method_00;
  bool bVar5;
  undefined4 uVar6;
  GameApp *pGVar7;
  GameMode *pGVar8;
  int iVar9;
  GameWorld *__this_04;
  UnityEngine_Camera *pUVar10;
  UnityEngine_Camera *pUVar11;
  UnityEngine_Texture *method_01;
  UnityEngine_Collider *pUVar12;
  UnityEngine_GameObject *__this_05;
  int iVar13;
  float extraout_r0;
  TrackingGun *__this_06;
  PlayerSkill *__this_07;
  float extraout_r0_00;
  System_String *pSVar14;
  UserState *pUVar15;
  void *pvVar16;
  UnityEngine_Object *pUVar17;
  UnityEngine_Object *pUVar18;
  ProjectileScript *__this_08;
  Enemy *__this_09;
  PlayerFireRocketRequest *__this_10;
  NetworkManager *__this_11;
  AudioManager *__this_12;
  Weapon *__this_13;
  float extraout_r0_01;
  CMIGift *extraout_r0_02;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  uint extraout_r3_00;
  CMIGift *unaff_r5;
  Player *pPVar19;
  undefined4 *unaff_r6;
  void *unaff_r8;
  System_String *pSVar20;
  CMIGift *unaff_r10;
  void *unaff_r11;
  float extraout_s0;
  float fVar21;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 __this_14;
  UnityEngine_Vector3 UVar22;
  float y;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar23 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined8 extraout_d1;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar27 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_05;
  UnityEngine_Quaternion UVar28;
  undefined1 auVar29 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar30 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 uVar31;
  undefined8 uVar32;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  float fVar33;
  float fVar34;
  UnityEngine_RaycastHit *pUVar35;
  undefined4 uVar36;
  void *in_stack_fffffd48;
  UnityEngine_Transform UStack_2a8;
  UnityEngine_Transform UStack_28c;
  float fStack_27c;
  float fStack_278;
  UnityEngine_ReferenceData UStack_274;
  float fStack_26c;
  undefined1 auStack_268 [20];
  float fStack_254;
  UnityEngine_Transform UStack_250;
  undefined8 uStack_240;
  undefined1 auStack_238 [12];
  UnityEngine_Transform UStack_22c;
  undefined4 uStack_21c;
  void *pvStack_218;
  undefined8 uStack_214;
  float fStack_20c;
  undefined1 auStack_208 [24];
  void *pvStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined1 auStack_1e4 [4];
  void *pvStack_1e0;
  undefined1 auStack_1dc [8];
  UnityEngine_ReferenceData UStack_1d4;
  float fStack_1cc;
  undefined8 uStack_1c8;
  float fStack_1c0;
  UnityEngine_RaycastHit UStack_1bc;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  UnityEngine_Collider *pUStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  undefined4 *puStack_174;
  undefined8 uStack_170;
  void *pvStack_168;
  CMIGift *pCStack_164;
  void *pvStack_160;
  UnityEngine_Camera *pUStack_15c;
  CMIGift *pCStack_158;
  undefined4 *puStack_154;
  float fStack_150;
  float fStack_14c;
  UnityEngine_Texture *pUVar37;
  UnityEngine_Texture *pUVar38;
  UnityEngine_Texture *pUVar39;
  UnityEngine_Texture *pUVar40;
  CMIGift *pCVar41;
  UnityEngine_GameObject *apUStack_10c [3];
  undefined1 auStack_100 [12];
  UnityEngine_Transform UStack_f4;
  undefined4 uStack_e4;
  void *pvStack_e0;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [24];
  undefined1 auStack_b8 [24];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  UnityEngine_RaycastHit UStack_94;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  UnityEngine_Collider *pUStack_5c;
  UnityEngine_Texture *pUStack_58;
  UnityEngine_Texture *pUStack_54;
  void *pvStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  fVar21 = (float)((int)register0x00000054 + -8);
  if (cRam0141cc30 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar6;
    cRam0141cc30 = '\x01';
  }
  pUVar10 = (UnityEngine_Camera *)PTR_DAT_0127cb14;
  UStack_94.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_94.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_94.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  UStack_94.m_Normal.y = 0.0;
  uStack_44 = 0;
  fStack_4c = 0.0;
  pUStack_54 = (UnityEngine_Texture *)0x0;
  uStack_a0 = 0;
  uStack_48 = 0;
  pvStack_50 = (void *)0x0;
  pUStack_58 = (UnityEngine_Texture *)0x0;
  UStack_94.m_Point.x = 0.0;
  uStack_98 = 0;
  UStack_94.m_Normal.z = UStack_94.m_Point.y;
  UStack_94.m_FaceID = (int)UStack_94.m_Point.z;
  UStack_94.m_Distance = UStack_94.m_Normal.x;
  UStack_94.m_UV.x = UStack_94.m_Point.y;
  UStack_94.m_UV.y = UStack_94.m_Point.z;
  UStack_94.m_Collider = (UnityEngine_Collider *)UStack_94.m_Normal.x;
  fStack_64 = UStack_94.m_Point.y;
  fStack_60 = UStack_94.m_Point.z;
  pUStack_5c = (UnityEngine_Collider *)UStack_94.m_Normal.x;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 != (GameApp *)0x0) &&
     (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 != (GameMode *)0x0)) {
    unaff_r5 = (CMIGift *)0x0;
    iVar9 = GameMode::get_ModePlay(pGVar8,(void *)0x0);
    if (iVar9 != 9) {
      return (CMIGift *)0x0;
    }
    if (((*(byte *)(*(int *)pUVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 != (GameApp *)0x0) &&
       (__this_04 = GameApp::GetGameWorld(pGVar7,(void *)0x0), __this_04 != (GameWorld *)0x0)) {
      unaff_r11 = GameWorld::GetCMIGifts(__this_04,(void *)0x0);
      pUVar10 = (UnityEngine_Camera *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      uVar31 = FixedToFP(CONCAT44(pUVar10,pUVar10),0,0,0,0x20);
      uVar32 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      __this_14 = (UnityEngine_Vector2)FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
      uVar31 = FloatVectorMult(uVar32,0x3f0000003f000000,2,0x20);
      UnityEngine.Vector2::_ctor
                (__this_14,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),&uStack_48);
      puVar4 = PTR_DAT_0127d378;
      puVar3 = PTR_DAT_0127cc70;
      puVar1 = PTR_DAT_0127cc1c;
      puVar2 = PTR_DAT_0127ca88;
      if (unaff_r11 != (void *)0x0) {
        unaff_d8._0_4_ = 1e+10;
        unaff_r8 = (void *)0x0;
        pCVar41 = (CMIGift *)0x0;
        do {
          unaff_r6 = &uStack_40;
          unaff_r5 = (CMIGift *)(auStack_b8 + 0xc);
          func_0x00e97d5c(unaff_r6,0x14,unaff_r11);
          iVar9 = (*(code *)*uStack_3c)(uStack_40);
          if (iVar9 <= (int)unaff_r8) {
            return pCVar41;
          }
          func_0x00e97d5c(unaff_r6,0x1f,unaff_r11);
          unaff_r10 = (CMIGift *)(*(code *)*uStack_3c)(uStack_40,unaff_r8);
          pUVar10 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
          if ((unaff_r10 == (CMIGift *)0x0) ||
             (UVar22 = CMIGift::GetPosition(unaff_r5,unaff_r10),
             pUVar10 == (UnityEngine_Camera *)0x0)) break;
          UVar22 = UnityEngine.Camera::WorldToScreenPoint
                             ((UnityEngine_Camera *)auStack_b8,UVar22,pUVar10);
          uVar6 = auStack_b8._8_4_;
          UnityEngine.Vector2::_ctor(UVar22._0_8_,UVar22.z,y,&pvStack_50);
          pvVar16 = pvStack_50;
          if (0.0 < (float)pvStack_50) {
            iVar9 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            fVar33 = fStack_4c;
            uVar31 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
            if (((float)pvVar16 < (float)uVar31) && (0.0 < fStack_4c)) {
              iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              uVar31 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
              if ((fVar33 < (float)uVar31) && (0.0 < (float)uVar6)) {
                pUVar11 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                if (pUVar11 == (UnityEngine_Camera *)0x0) break;
                pUVar10 = (UnityEngine_Camera *)
                          UnityEngine.Component::get_transform
                                    ((UnityEngine_Component *)pUVar11,(void *)0x0);
                pUVar11 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                if (pUVar11 == (UnityEngine_Camera *)0x0) break;
                UnityEngine.Component::GetComponent<GUILayer>
                          ((UnityEngine_Component *)pUVar11,*(void **)puVar2);
                if ((*(byte *)(*(int *)puVar3 + 0xac) & 1) == 0) {
                  uStack_68 = 0;
                }
                else {
                  _memset(&uStack_68,0,*(int *)(*(int *)puVar3 + 0x78) + -8);
                }
                CMIGift::GetPosition((CMIGift *)(auStack_d0 + 0xc),unaff_r10);
                if (pUVar10 == (UnityEngine_Camera *)0x0) break;
                UVar22 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_d0,pUVar10);
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UVar22 = UnityEngine.Vector3::op_Subtraction(&uStack_dc,UVar22,b,(void *)0x0);
                uStack_98 = uStack_d4;
                uStack_a0 = uStack_dc;
                UnityEngine.Vector3::get_normalized
                          (UVar22,&UStack_f4.m_UnityRuntimeReferenceData.cachedPtr);
                method_00 = pvStack_e0;
                uVar6 = uStack_e4;
                pvVar16 = UStack_f4.m_UnityRuntimeReferenceData.cachedPtr;
                UVar22 = UnityEngine.Transform::get_position(&UStack_f4,pUVar10);
                UVar22 = UnityEngine.Vector3::op_Multiply(auStack_100,UVar22,d,(void *)0x0);
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_00;
                auVar23._0_12_ =
                     UnityEngine.Vector3::op_Addition(apUStack_10c,UVar22,b_00,(void *)0x0);
                __this_00.m_Direction.z = (float)uVar6;
                __this_00.m_Direction.y = (float)pvVar16;
                __this_00.m_Origin.y = (float)apUStack_10c[0];
                __this_00.m_Origin.x = (float)&uStack_68;
                __this_00.m_Origin.z = (float)apUStack_10c[1];
                __this_00.m_Direction.x = (float)apUStack_10c[2];
                UVar22.y = (float)b_00.y;
                UVar22.x = (float)extraout_s3_01;
                UVar22.z = b_00.z;
                auVar23._12_4_ = extraout_s3_01;
                UnityEngine.Ray::_ctor(__this_00,auVar23._0_12_,UVar22,method_00);
                if ((*(byte *)(*(int *)puVar4 + 0xac) & 1) == 0) {
                  UStack_94.m_Point.x = 0.0;
                }
                else {
                  auVar23._0_4_ = _memset(&UStack_94,0,*(int *)(*(int *)puVar4 + 0x78) + -8);
                  auVar23._4_12_ = extraout_var;
                }
                pUVar38 = pUStack_54;
                pUVar37 = pUStack_58;
                pUVar12 = pUStack_5c;
                iVar9 = *(int *)puVar1;
                ray.m_Origin.y = fStack_64;
                ray.m_Origin.x = (float)uStack_68;
                ray.m_Origin.z = fStack_60;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  auVar23._0_4_ = func_0x00e97f1c();
                  auVar23._4_12_ = extraout_var_00;
                  iVar9 = *(int *)puVar1;
                }
                iVar9 = *(int *)(iVar9 + 0x50);
                pUVar39 = (UnityEngine_Texture *)0x447a0000;
                pUVar35 = &UStack_94;
                unaff_r5 = (CMIGift *)0x1;
                pUVar40 = (UnityEngine_Texture *)0x0;
                pUVar10 = (UnityEngine_Camera *)(1 << (*(uint *)(iVar9 + 8) & 0x1f));
                unaff_r6 = (undefined4 *)(1 << (*(uint *)(iVar9 + 0x40) & 0x1f));
                method_01 = (UnityEngine_Texture *)
                            (1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar9 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                             1 << (*(uint *)(iVar9 + 0x10) & 0x1f) | (uint)pUVar10 | (uint)unaff_r6)
                ;
                ray.m_Direction.y = (float)pUVar37;
                ray.m_Direction.x = (float)pUVar12;
                ray.m_Direction.z = (float)pUVar38;
                bVar5 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray,pUVar35,auVar23._0_4_,0x447a0000,method_01);
                if (bVar5) {
                  __this_01.m_Normal.z = (float)pUVar37;
                  __this_01.m_Normal.y = (float)pUVar12;
                  __this_01.m_FaceID = (int)pUVar38;
                  __this_01.m_Distance = (float)pUVar35;
                  __this_01.m_UV.x = (float)pUVar39;
                  __this_01.m_UV.y = (float)method_01;
                  __this_01.m_Collider = (UnityEngine_Collider *)pUVar40;
                  __this_01.m_Point.y = 0.0;
                  __this_01.m_Point.x = (float)&UStack_94;
                  __this_01.m_Normal.x = (float)extraout_r3;
                  __this_01.m_Point.z = (float)extraout_r2;
                  pUVar12 = UnityEngine.RaycastHit::get_collider(__this_01,pCVar41);
                  if ((pUVar12 == (UnityEngine_Collider *)0x0) ||
                     (__this_05 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar12,(void *)0x0),
                     __this_05 == (UnityEngine_GameObject *)0x0)) break;
                  iVar9 = UnityEngine.GameObject::get_layer(__this_05,(void *)0x0);
                  iVar13 = *(int *)puVar1;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    auVar23._0_4_ = func_0x00e97f1c();
                    auVar23._4_12_ = extraout_var_01;
                    iVar13 = *(int *)puVar1;
                  }
                  if (iVar9 != *(int *)(*(int *)(iVar13 + 0x50) + 0x40)) goto LAB_000e0e98;
                }
                UnityEngine.Vector2::Distance((void *)0x0,auVar23._0_8_,auVar23._8_8_,pvStack_50);
                if (extraout_r0 < (float)unaff_d8) {
                  unaff_d8._0_4_ = extraout_r0;
                  pCVar41 = unaff_r10;
                }
              }
            }
          }
LAB_000e0e98:
          unaff_r8 = (void *)((int)unaff_r8 + 1);
        } while( true );
      }
    }
  }
  __this_06 = (TrackingGun *)func_0x00e899f0();
  *(CMIGift **)((int)&__this_06->klass + extraout_r2_00) = unaff_r5;
  fStack_14c = 1.292077e-39;
  uStack_170 = unaff_d8;
  pvStack_168 = unaff_r8;
  pCStack_164 = unaff_r10;
  pvStack_160 = unaff_r11;
  pUStack_15c = pUVar10;
  pCStack_158 = unaff_r5;
  puStack_154 = unaff_r6;
  fStack_150 = fVar21;
  if (cRam0141cc34 == '\0') {
    uVar6 = func_0x00e8e7f8(0xc2,(int)fVar21 * 0x800);
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar6;
    uVar6 = func_0x00e8f1d0(0x469);
    *(undefined4 *)PTR_DAT_0127d5a4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x63b);
    cRam0141cc34 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d0 = uVar6;
  }
  UStack_1bc.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_1bc.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_1bc.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_190 = 0.0;
  fStack_17c = 0.0;
  UStack_1bc.m_Normal.y = 0.0;
  uStack_1c8._0_4_ = 0.0;
  uStack_1c8._4_4_ = 0.0;
  UStack_1d4.instanceID = 0;
  UStack_1d4.cachedPtr = (void *)0x0;
  fStack_180 = 0.0;
  UStack_1bc.m_Point.x = 0.0;
  fStack_1c0 = 0.0;
  fStack_1cc = 0.0;
  UStack_1bc.m_Normal.z = UStack_1bc.m_Point.y;
  UStack_1bc.m_FaceID = (int)UStack_1bc.m_Point.z;
  UStack_1bc.m_Distance = UStack_1bc.m_Normal.x;
  UStack_1bc.m_UV.x = UStack_1bc.m_Point.y;
  UStack_1bc.m_UV.y = UStack_1bc.m_Point.z;
  UStack_1bc.m_Collider = (UnityEngine_Collider *)UStack_1bc.m_Normal.x;
  fStack_18c = UStack_1bc.m_Point.y;
  fStack_188 = UStack_1bc.m_Point.z;
  pUStack_184 = (UnityEngine_Collider *)UStack_1bc.m_Normal.x;
  if (__this_06->player != (Player *)0x0) {
    func_0x00e97d5c(&fStack_178,4);
    pCVar41 = (CMIGift *)(*(code *)*puStack_174)(fStack_178);
    if (pCVar41 != (CMIGift *)0x1) {
      return pCVar41;
    }
    if ((__this_06->player != (Player *)0x0) &&
       (__this_07 = Player::GetSkills(__this_06->player,(void *)0x0),
       __this_07 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(__this_07,0x1b,(void *)0x0);
      puVar2 = PTR_DAT_0127c980;
      iVar9 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar2;
      }
      iVar13 = *(int *)(iVar9 + 0x50);
      if (extraout_r0_00 <= 0.0) {
        pCVar41 = (CMIGift *)(iVar13 + 8);
      }
      else {
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)(*(int *)puVar2 + 0x50);
        }
        pCVar41 = (CMIGift *)(iVar13 + 0x38);
      }
      if (__this_06->attacked != false) {
        return pCVar41;
      }
      pSVar20 = pCVar41->klass;
      pPVar19 = __this_06->player;
      func_0x00e97d5c(&fStack_178,8,__this_06);
      pSVar14 = (System_String *)(*(code *)*puStack_174)(fStack_178);
      puVar1 = PTR_DAT_0127c380;
      fVar21 = extraout_s0;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        fVar21 = (float)func_0x00e97f1c();
      }
      pSVar14 = System.String::Concat((void *)0x0,pSVar20,pSVar14,(void *)0x0);
      if (pPVar19 != (Player *)0x0) {
        bVar5 = Player::AnimationPlayed(pPVar19,pSVar14,fVar21,(void *)0x3f000000);
        if (!bVar5) {
          iVar9 = *(int *)puVar2;
          pPVar19 = __this_06->player;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar2;
          }
          pSVar20 = *(System_String **)(*(int *)(iVar9 + 0x50) + 0xc);
          func_0x00e97d5c(&fStack_178,8,__this_06);
          pSVar14 = (System_String *)(*(code *)*puStack_174)(fStack_178);
          fVar21 = extraout_s0_00;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            fVar21 = (float)func_0x00e97f1c();
          }
          pSVar14 = System.String::Concat((void *)0x0,pSVar20,pSVar14,(void *)0x0);
          if (pPVar19 == (Player *)0x0) goto LAB_000e1a0e;
          bVar5 = Player::AnimationPlayed(pPVar19,pSVar14,fVar21,(void *)0x3f000000);
          if ((CMIGift *)(uint)bVar5 != (CMIGift *)0x1) {
            return (CMIGift *)(uint)bVar5;
          }
        }
        puVar2 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (pUVar15 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar15 != (UserState *)0x0)) {
          UserState::UseEnegy(pUVar15,__this_06->enegyConsume,(void *)0x0);
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_06->aas,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar5) {
            if (__this_06->aas == (AlphaAnimationScript *)0x0) goto LAB_000e1a0e;
            AlphaAnimationScript::StartAnimation(__this_06->aas,(void *)0x0);
          }
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            fStack_190 = 0.0;
          }
          else {
            _memset(&fStack_190,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          if (__this_06->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            pUVar10 = __this_06->cameraComponent;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      ((ThirdPersonStandardCameraScript *)auStack_1dc,__this_06->gameCamera);
            iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            if (__this_06->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
              auVar24._0_8_ =
                   ThirdPersonStandardCameraScript::get_ReticlePosition
                             ((ThirdPersonStandardCameraScript *)auStack_1e4,__this_06->gameCamera);
              auVar24._8_8_ = extraout_d1;
              auVar25._4_12_ = auVar24._4_12_;
              auVar25._0_4_ = pvStack_1e0;
              uVar31 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
              uStack_1ec = 0;
              pvStack_1f0 = (void *)0x0;
              auVar26._0_8_ = FloatVectorSub(uVar31,auVar25._0_8_,2,0x20);
              auVar26._8_8_ = extraout_d1;
              uStack_1e8 = 0;
              UnityEngine.Vector3::_ctor
                        (auVar26._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y_00,z,&pvStack_1f0)
              ;
              if (pUVar10 != (UnityEngine_Camera *)0x0) {
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)(auStack_208 + 0xc),auVar26._0_12_,pUVar10);
                if (__this_06->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar22 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_208,
                                      __this_06->cameraTransform);
                  b_01.y = (float)extraout_s4_01;
                  b_01.x = (float)extraout_s3_02;
                  b_01.z = extraout_s5_01;
                  UVar22 = UnityEngine.Vector3::op_Subtraction(&uStack_214,UVar22,b_01,(void *)0x0);
                  fStack_1c0 = fStack_20c;
                  uStack_1c8._0_4_ = (float)uStack_214;
                  uStack_1c8._4_4_ = uStack_214._4_4_;
                  UnityEngine.Vector3::get_normalized
                            (UVar22,&UStack_22c.m_UnityRuntimeReferenceData.cachedPtr);
                  if (__this_06->cameraTransform != (UnityEngine_Transform *)0x0) {
                    UVar22 = UnityEngine.Transform::get_position
                                       (&UStack_22c,__this_06->cameraTransform);
                    UVar22 = UnityEngine.Vector3::op_Multiply(auStack_238,UVar22,d_00,(void *)0x0);
                    b_02.y = (float)extraout_s4_02;
                    b_02.x = (float)extraout_s3_03;
                    b_02.z = extraout_s5_02;
                    auVar27._0_12_ =
                         UnityEngine.Vector3::op_Addition
                                   (&UStack_250.m_UnityRuntimeReferenceData.cachedPtr,UVar22,b_02,
                                    (void *)0x0);
                    __this_02.m_Direction.z = (float)uStack_21c;
                    __this_02.m_Direction.y =
                         (float)UStack_22c.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_02.m_Origin.y = (float)UStack_250.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_02.m_Origin.x = (float)&fStack_190;
                    __this_02.m_Origin.z = (float)(undefined4)uStack_240;
                    __this_02.m_Direction.x = (float)uStack_240._4_4_;
                    direction.y = (float)b_02.y;
                    direction.x = (float)extraout_s3_04;
                    direction.z = b_02.z;
                    auVar27._12_4_ = extraout_s3_04;
                    UnityEngine.Ray::_ctor(__this_02,auVar27._0_12_,direction,pvStack_218);
                    fVar34 = fStack_17c;
                    fVar33 = fStack_180;
                    pUVar12 = pUStack_184;
                    fVar21 = fStack_188;
                    puVar1 = PTR_DAT_0127cc1c;
                    iVar9 = *(int *)PTR_DAT_0127cc1c;
                    ray_00.m_Origin.y = fStack_18c;
                    ray_00.m_Origin.x = fStack_190;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      auVar27._0_4_ = func_0x00e97f1c();
                      auVar27._4_12_ = extraout_var_02;
                      iVar9 = *(int *)puVar1;
                    }
                    iVar9 = *(int *)(iVar9 + 0x50);
                    uVar6 = 0x447a0000;
                    pUVar35 = &UStack_1bc;
                    uVar36 = 0;
                    pvVar16 = (void *)(1 << (*(uint *)(iVar9 + 0x24) & 0x1f) |
                                       1 << (*(uint *)(iVar9 + 8) & 0x1f) |
                                       1 << (*(uint *)(iVar9 + 0xc) & 0x1f) |
                                       1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                                       1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar9 + 0x40) & 0x1f));
                    ray_00.m_Direction.y = fVar33;
                    ray_00.m_Direction.x = (float)pUVar12;
                    ray_00.m_Direction.z = fVar34;
                    ray_00.m_Origin.z = fVar21;
                    bVar5 = UnityEngine.Physics::Raycast
                                      ((void *)0x0,ray_00,pUVar35,auVar27._0_4_,0x447a0000,pvVar16);
                    if (bVar5) {
                      __this_03.m_Normal.z = fVar33;
                      __this_03.m_Normal.y = (float)pUVar12;
                      __this_03.m_FaceID = (int)fVar34;
                      __this_03.m_Distance = (float)pUVar35;
                      __this_03.m_UV.x = (float)uVar6;
                      __this_03.m_UV.y = (float)pvVar16;
                      __this_03.m_Collider = (UnityEngine_Collider *)uVar36;
                      __this_03.m_Point.y = (float)&UStack_1bc;
                      __this_03.m_Point.x = (float)&UStack_250;
                      __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
                      __this_03.m_Normal.x =
                           (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffd48);
                    }
                    else {
                      if (__this_06->cameraTransform == (UnityEngine_Transform *)0x0)
                      goto LAB_000e1a0e;
                      UnityEngine.Transform::TransformPoint
                                ((UnityEngine_Transform *)(auStack_268 + 0xc),auVar27._0_4_,
                                 auVar27._4_4_,auVar27._8_4_,__this_06->cameraTransform);
                      UStack_250.m_UnityRuntimeReferenceData.instanceID = (int)fStack_254;
                      UStack_250._0_8_ = auStack_268._12_8_;
                    }
                    (__this_06->aimTarget).z =
                         (float)UStack_250.m_UnityRuntimeReferenceData.instanceID;
                    (__this_06->aimTarget).x = (float)UStack_250.klass;
                    (__this_06->aimTarget).y = (float)UStack_250.monitor;
                    if (__this_06->gunfire != (UnityEngine_Transform *)0x0) {
                      UVar22 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_268,__this_06->gunfire);
                      b_03.y = (float)extraout_s4_03;
                      b_03.x = (float)extraout_s3_05;
                      b_03.z = extraout_s5_03;
                      UVar22 = UnityEngine.Vector3::op_Subtraction
                                         (&UStack_274,UVar22,b_03,(void *)0x0);
                      fStack_1cc = fStack_26c;
                      UStack_1d4 = UStack_274;
                      UnityEngine.Vector3::get_normalized
                                (UVar22,&UStack_28c.m_UnityRuntimeReferenceData.cachedPtr);
                      pUVar17 = UnityEngine.Resources::Load
                                          ((void *)0x0,*(System_String **)PTR_DAT_0127d5a4,
                                           (void *)0x0);
                      pUVar18 = (UnityEngine_Object *)0x0;
                      if ((pUVar17 != (UnityEngine_Object *)0x0) &&
                         (pUVar17->klass == *(void **)PTR_DAT_0127c750)) {
                        pUVar18 = pUVar17;
                      }
                      if (__this_06->gunfire != (UnityEngine_Transform *)0x0) {
                        UVar22 = UnityEngine.Transform::get_position(&UStack_28c,__this_06->gunfire)
                        ;
                        UVar28 = UnityEngine.Quaternion::LookRotation
                                           (&UStack_2a8.m_UnityRuntimeReferenceData.cachedPtr,UVar22
                                            ,(void *)0x0);
                        rotation.x = UVar28.w;
                        rotation.y = (float)extraout_s4_04;
                        rotation.w = (float)extraout_s6;
                        rotation.z = (float)extraout_s5_04;
                        pUVar18 = UnityEngine.Object::Instantiate
                                            ((void *)0x0,pUVar18,UVar28._0_12_,rotation,
                                             UStack_28c.klass);
                        if ((((pUVar18 != (UnityEngine_Object *)0x0) &&
                             (pUVar18->klass == *(void **)PTR_DAT_0127c750)) &&
                            (pUVar18 != (UnityEngine_Object *)0x0)) &&
                           (__this_08 = (ProjectileScript *)
                                        UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                  ((UnityEngine_GameObject *)pUVar18,
                                                   *(void **)PTR_DAT_0127d25c),
                           __this_08 != (ProjectileScript *)0x0)) {
                          (__this_08->dir).x =
                               (float)UStack_28c.m_UnityRuntimeReferenceData.cachedPtr;
                          (__this_08->dir).y = fStack_27c;
                          (__this_08->dir).z = fStack_278;
                          __this_08->flySpeed = __this_06->rocketFlySpeed;
                          __this_08->explodeRadius = __this_06->bombRange;
                          __this_08->hitForce = __this_06->hitForce;
                          __this_08->life = __this_06->life;
                          auVar29._4_12_ = UVar28._4_12_;
                          auVar29._0_4_ = __this_06->damage;
                          uVar31 = FPToFixed(auVar29._0_8_,0,0,3,0x20);
                          __this_08->damage = (int)uVar31;
                          ProjectileScript::set_GunType(__this_08,0x13,(void *)0x0);
                          fVar21 = (__this_06->aimTarget).x;
                          fVar33 = (__this_06->aimTarget).y;
                          (__this_08->targetPos).z = (__this_06->aimTarget).z;
                          (__this_08->targetPos).x = fVar21;
                          (__this_08->targetPos).y = fVar33;
                          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar7 != (GameApp *)0x0) &&
                             (pUVar15 = GameApp::GetUserState(pGVar7,(void *)0x0),
                             pUVar15 != (UserState *)0x0)) {
                            iVar9 = UserState::GetWeaponBagIndex
                                              (pUVar15,(Weapon *)__this_06,(void *)0x0);
                            __this_08->bagIndex = (byte)iVar9;
                            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar7 != (GameApp *)0x0) &&
                               (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                               pGVar8 != (GameMode *)0x0)) {
                              bVar5 = GameMode::IsVSMode(pGVar8,(void *)0x0);
                              if (bVar5) {
                                pPVar19 = GetNearestAimPlayer(__this_06,method_02);
                                __this_08->trackingPlayer = pPVar19;
                                if (pPVar19 == (Player *)0x0) {
                                  pCVar41 = GetNearestAimGift((TrackingGun *)0x0,method_03);
                                  __this_08->trackingGift = pCVar41;
                                  if (pCVar41 != (CMIGift *)0x0) {
                                    CMIGift::GetId(pCVar41,(void *)0x0);
                                  }
                                }
                                else {
                                  Player::GetUserID(pPVar19,(void *)0x0);
                                }
                              }
                              else {
                                __this_09 = GetNearestAimEnemy(__this_06,method_02);
                                __this_08->trackingEnemy = __this_09;
                                if (__this_09 != (Enemy *)0x0) {
                                  Enemy::get_EnemyID(__this_09,(void *)0x0);
                                }
                              }
                              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar7 != (GameApp *)0x0) &&
                                 (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                                 pGVar8 != (GameMode *)0x0)) {
                                bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
                                if (bVar5) {
                                  if (__this_06->gunfire == (UnityEngine_Transform *)0x0)
                                  goto LAB_000e1a0e;
                                  UnityEngine.Transform::get_position
                                            (&UStack_2a8,__this_06->gunfire);
                                  __this_10 = (PlayerFireRocketRequest *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                                  auVar30._4_12_ = extraout_var_03;
                                  auVar30._0_4_ = extraout_s0_01;
                                  dir.x = extraout_var_03._8_4_;
                                  dir.y = (float)extraout_s4_05;
                                  dir.z = extraout_s5_05;
                                  PlayerFireRocketRequest::_ctor
                                            (__this_10,0x13,auVar30._0_12_,dir,(int)UStack_2a8.klass
                                             ,UStack_2a8.monitor);
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar7 == (GameApp *)0x0) ||
                                     (__this_11 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                                     __this_11 == (NetworkManager *)0x0)) goto LAB_000e1a0e;
                                  NetworkManager::SendRequest(__this_11,__this_10,(void *)0x0);
                                }
                                __this_12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                                if (__this_12 != (AudioManager *)0x0) {
                                  AudioManager::PlaySound
                                            (__this_12,*(System_String **)PTR_DAT_0127d5d0,
                                             (void *)0x0);
                                  __this_06->attacked = true;
                                  return (CMIGift *)0x1;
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
LAB_000e1a0e:
  __this_13 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_13->lastAttackTime = extraout_r0_01;
  Weapon::SetLastAttackTimeShared(__this_13,method_04);
  __this_13->attacked = false;
  return extraout_r0_02;
}
