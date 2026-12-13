// Sniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sniper__Attack (Sniper_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd0ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sniper::Attack(Sniper *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
  UnityEngine_RaycastHit __this_13;
  UnityEngine_Ray __this_14;
  UnityEngine_RaycastHit __this_15;
  UnityEngine_RaycastHit __this_16;
  UnityEngine_RaycastHit __this_17;
  UnityEngine_RaycastHit __this_18;
  UnityEngine_RaycastHit __this_19;
  UnityEngine_RaycastHit __this_20;
  undefined1 auVar1 [28];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  bool bVar10;
  byte bVar11;
  undefined4 uVar12;
  void *__this_21;
  GameApp *pGVar13;
  UserState *__this_22;
  AudioManager *__this_23;
  UnityEngine_Transform *pUVar14;
  UnityEngine_Object *pUVar15;
  UnityEngine_GameObject *pUVar16;
  UnityEngine_Camera *__this_24;
  UnityEngine_Camera *__this_25;
  UnityEngine_GUILayer *method_00;
  int iVar17;
  void *pvVar18;
  void *pvVar19;
  float fVar20;
  UnityEngine_Collider *pUVar21;
  int iVar22;
  int iVar23;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Object *pUVar24;
  UnityEngine_SpriteRenderer *pUVar25;
  float extraout_r0_01;
  GameMode *pGVar26;
  System_String *pSVar27;
  RemotePlayer *__this_26;
  UnityEngine_Transform *method_01;
  GameWorld *__this_27;
  Enemy *__this_28;
  EnemyState *pEVar28;
  DamageProperty *__this_29;
  PlayerHitPlayerRequest *__this_30;
  NetworkManager *__this_31;
  float extraout_r0_02;
  void *method_02;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 uVar29;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 uVar30;
  undefined4 extraout_r2_19;
  undefined4 extraout_r2_20;
  undefined4 extraout_r2_21;
  undefined4 extraout_r2_22;
  undefined4 extraout_r2_23;
  undefined4 extraout_r2_24;
  undefined4 extraout_r2_25;
  uint extraout_r3;
  uint extraout_r3_00;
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
  uint extraout_r3_11;
  uint extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  undefined4 extraout_r3_17;
  undefined4 extraout_r3_18;
  undefined4 extraout_r3_19;
  undefined4 extraout_r3_20;
  undefined4 extraout_r3_21;
  undefined4 extraout_r3_22;
  undefined4 extraout_r3_23;
  uint extraout_r3_24;
  uint extraout_r3_25;
  uint uVar31;
  undefined4 extraout_r3_26;
  uint extraout_r3_27;
  undefined4 extraout_r3_28;
  undefined4 extraout_r3_29;
  uint extraout_r3_30;
  undefined4 extraout_r3_31;
  uint extraout_r3_32;
  uint extraout_r3_33;
  uint uVar32;
  float *pfVar33;
  float *pfVar34;
  uint uVar35;
  float extraout_s0;
  float distance;
  UnityEngine_Vector3 UVar36;
  UnityEngine_Quaternion UVar37;
  undefined8 extraout_d1;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar41 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float d_01;
  undefined4 extraout_s3_07;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s5;
  float z;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  float fVar44;
  undefined8 unaff_d9;
  undefined8 uVar45;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  undefined4 uVar46;
  float fVar47;
  void *method_03;
  undefined4 uVar48;
  undefined4 in_stack_fffffd28;
  undefined4 *puVar49;
  void *in_stack_fffffd2c;
  undefined4 *method_04;
  void *pvStack_2b4;
  void *pvStack_2b0;
  void *pvStack_2ac;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  undefined8 uStack_290;
  float fStack_288;
  undefined1 auStack_284 [8];
  uint uStack_27c;
  void *pvStack_278;
  void *pvStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  void *apvStack_268 [2];
  uint uStack_260;
  UnityEngine_Transform UStack_25c;
  uint uStack_248;
  undefined1 auStack_244 [20];
  uint uStack_230;
  undefined1 auStack_22c [12];
  UnityEngine_Transform UStack_220;
  void *pvStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined1 auStack_204 [12];
  undefined1 auStack_1f8 [20];
  uint uStack_1e4;
  void *pvStack_1e0;
  void *pvStack_1dc;
  void *pvStack_1d8;
  void *pvStack_1d4;
  void *pvStack_1d0;
  void *pvStack_1cc;
  UnityEngine_Transform UStack_1c8;
  void *pvStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  UnityEngine_Transform UStack_1a4;
  float fStack_194;
  float fStack_190;
  undefined8 uStack_18c;
  float fStack_184;
  undefined4 uStack_180;
  undefined8 uStack_17c;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [12];
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  undefined1 auStack_150 [24];
  void *pvStack_138;
  undefined8 uStack_134;
  undefined1 auStack_12c [12];
  UnityEngine_Transform UStack_120;
  undefined4 uStack_110;
  void *pvStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  undefined1 auStack_fc [24];
  void *pvStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  void *pvStack_d4;
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [24];
  void *pvStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  void *pvStack_78;
  float fStack_74;
  UnityEngine_Transform *pUStack_70;
  longlong lStack_6c;
  float fStack_64;
  UnityEngine_Transform *pUStack_60;
  void *pvStack_5c;
  UnityEngine_Vector3 UStack_58;
  void *pvStack_4c;
  float fStack_48;
  UnityEngine_Transform *pUStack_44;
  float fStack_40;
  float fStack_3c;
  UnityEngine_Texture *pUStack_38;
  UnityEngine_Texture *pUStack_34;
  
  if (cRam0141cb80 == '\0') {
    uVar12 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar12;
    uVar12 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    uVar12 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar12;
    uVar12 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar12;
    uVar12 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar12;
    uVar12 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar12;
    uVar12 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar12;
    uVar12 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar12;
    uVar12 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar12;
    uVar12 = func_0x00e8f1d0(0x631);
    *(undefined4 *)PTR_DAT_0127d518 = uVar12;
    uVar12 = func_0x00e8f1d0(0x632);
    *(undefined4 *)PTR_DAT_0127d51c = uVar12;
    uVar12 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar12;
    uVar12 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar12;
    uVar12 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar12;
    cRam0141cb80 = '\x01';
    deltaTime = extraout_s0;
  }
  pvStack_78 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_74 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_70 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_58.z = 0.0;
  UStack_58.y = (float)pUStack_70;
  UStack_58.x = fStack_74;
  fStack_3c = 0.0;
  lStack_6c = ZEXT48(pvStack_78) << 0x20;
  fStack_84 = 0.0;
  fStack_88 = 0.0;
  fStack_90 = 0.0;
  fStack_94 = 0.0;
  fStack_9c = 0.0;
  pvStack_a0 = (void *)0x0;
  fStack_40 = 0.0;
  fStack_7c = 0.0;
  fStack_80 = 0.0;
  fStack_8c = 0.0;
  fStack_98 = 0.0;
  fStack_64 = fStack_74;
  pUStack_60 = pUStack_70;
  pvStack_5c = pvStack_78;
  pvStack_4c = pvStack_78;
  fStack_48 = fStack_74;
  pUStack_44 = pUStack_70;
  __this_21 = (void *)func_0x00e919f4(deltaTime,*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_21,*(void **)PTR_DAT_0127d274);
  __this->startAimTime = 0.0;
  puVar5 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar13 != (GameApp *)0x0) &&
     (__this_22 = GameApp::GetUserState(pGVar13,(void *)0x0), __this_22 != (UserState *)0x0)) {
    UserState::UseEnegy(__this_22,__this->enegyConsume,(void *)0x0);
    __this_23 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if ((__this->player != (Player *)0x0) &&
       ((pUVar14 = Player::GetTransform(__this->player,(void *)0x0),
        pUVar14 != (UnityEngine_Transform *)0x0 &&
        (UVar36 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_b8 + 0xc),pUVar14),
        __this_23 != (AudioManager *)0x0)))) {
      AudioManager::PlaySoundAt
                (__this_23,*(System_String **)PTR_DAT_0127d518,UVar36,(void *)auStack_b8._12_4_);
      pUVar15 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127d51c,(void *)0x0);
      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_b8,__this->gunfire);
        UVar37 = UnityEngine.Quaternion::get_identity(auStack_c8,(void *)0x0);
        uVar12 = 0;
        rotation.x = UVar37.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        pUVar15 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar15,UVar37._0_12_,rotation,(void *)auStack_b8._0_4_);
        puVar2 = PTR_DAT_0127c750;
        pUVar16 = (UnityEngine_GameObject *)func_0x000d4d90(pUVar15,*(undefined4 *)PTR_DAT_0127c750)
        ;
        if ((pUVar16 != (UnityEngine_GameObject *)0x0) &&
           (pUVar14 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0),
           pUVar14 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_parent(pUVar14,__this->gunfire,(void *)0x0);
          __this_24 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
          if (__this_24 != (UnityEngine_Camera *)0x0) {
            pUVar14 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)__this_24,(void *)0x0);
            __this_25 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
            if (__this_25 != (UnityEngine_Camera *)0x0) {
              method_00 = UnityEngine.Component::GetComponent<GUILayer>
                                    ((UnityEngine_Component *)__this_25,*(void **)PTR_DAT_0127ca88);
              if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                UStack_58.z = 0.0;
              }
              else {
                _memset(&UStack_58.z,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
              }
              if (method_00 != (UnityEngine_GUILayer *)0x0) {
                ThirdPersonStandardCameraScript::get_ReticlePosition
                          ((ThirdPersonStandardCameraScript *)auStack_d0,method_00);
                iVar17 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                auVar38._0_8_ =
                     ThirdPersonStandardCameraScript::get_ReticlePosition
                               ((ThirdPersonStandardCameraScript *)auStack_d8,method_00);
                auVar38._8_8_ = extraout_d1;
                auVar39._4_12_ = auVar38._4_12_;
                auVar39._0_4_ = pvStack_d4;
                uVar45 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
                uStack_e0 = 0;
                pvStack_e4 = (void *)0x0;
                auVar40._0_8_ = FloatVectorSub(uVar45,auVar39._0_8_,2,0x20);
                auVar40._8_8_ = extraout_d1;
                uStack_dc = 0;
                UnityEngine.Vector3::_ctor
                          (auVar40._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_e4);
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)(auStack_fc + 0xc),auVar40._0_12_,__this_24);
                if (pUVar14 != (UnityEngine_Transform *)0x0) {
                  UVar36 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_fc,pUVar14);
                  b.y = (float)extraout_s4_00;
                  b.x = (float)extraout_s3;
                  b.z = extraout_s5_00;
                  UVar36 = UnityEngine.Vector3::op_Subtraction(&fStack_108,UVar36,b,(void *)0x0);
                  fStack_80 = fStack_100;
                  fStack_88 = fStack_108;
                  fStack_84 = fStack_104;
                  UnityEngine.Vector3::get_normalized
                            (UVar36,&UStack_120.m_UnityRuntimeReferenceData.cachedPtr);
                  UVar36 = UnityEngine.Transform::get_position(&UStack_120,pUVar14);
                  UVar36 = UnityEngine.Vector3::op_Multiply(auStack_12c,UVar36,d,(void *)0x0);
                  b_00.y = (float)extraout_s4_01;
                  b_00.x = (float)extraout_s3_00;
                  b_00.z = extraout_s5_01;
                  UVar36 = UnityEngine.Vector3::op_Addition(&pvStack_138,UVar36,b_00,(void *)0x0);
                  __this_00.m_Direction.z = (float)uStack_110;
                  __this_00.m_Direction.y = (float)UStack_120.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_00.m_Origin.y = (float)pvStack_138;
                  __this_00.m_Origin.x = (float)&UStack_58.z;
                  __this_00.m_Origin.z = (float)(undefined4)uStack_134;
                  __this_00.m_Direction.x = (float)uStack_134._4_4_;
                  direction.y = (float)b_00.y;
                  direction.x = (float)extraout_s3_01;
                  direction.z = b_00.z;
                  UnityEngine.Ray::_ctor(__this_00,UVar36,direction,pvStack_10c);
                  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
                    fStack_7c = 0.0;
                  }
                  else {
                    _memset(&fStack_7c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
                  }
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_150 + 0xc),pUVar14);
                  UVar36 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_150,pUVar14);
                  b_01.y = (float)extraout_s4_02;
                  b_01.x = (float)extraout_s3_02;
                  b_01.z = extraout_s5_02;
                  UVar36 = UnityEngine.Vector3::op_Subtraction(&fStack_15c,UVar36,b_01,(void *)0x0);
                  fStack_8c = fStack_154;
                  fStack_94 = fStack_15c;
                  fStack_90 = fStack_158;
                  UVar36 = UnityEngine.Vector3::get_normalized(UVar36,auStack_168);
                  UVar36 = UnityEngine.Vector3::op_Multiply(&uStack_174,UVar36,d_00,(void *)0x0);
                  uVar48 = 0;
                  b_02.y = (float)extraout_s4_03;
                  b_02.x = (float)extraout_s3_03;
                  b_02.z = extraout_s5_03;
                  auVar41._0_12_ =
                       UnityEngine.Vector3::op_Addition(&uStack_180,UVar36,b_02,(void *)0x0);
                  auVar41._12_4_ = extraout_s3_04;
                  auVar1._4_4_ = uStack_170;
                  auVar1._0_4_ = uStack_174;
                  auVar1._8_4_ = uStack_16c;
                  auVar1._12_4_ = uVar48;
                  auVar1._16_4_ = uVar12;
                  auVar1._20_4_ = in_stack_fffffd28;
                  auVar1._24_4_ = 0;
                  auVar1 = auVar1 << 0x20;
                  __this_01.m_Point.y = (float)uStack_180;
                  __this_01.m_Point.x = (float)&fStack_7c;
                  __this_01.m_Point.z = (float)(undefined4)uStack_17c;
                  __this_01.m_Normal.x = (float)uStack_17c._4_4_;
                  __this_01.m_Normal.y = (float)auVar1._0_4_;
                  __this_01.m_Normal.z = (float)auVar1._4_4_;
                  __this_01.m_FaceID = auVar1._8_4_;
                  __this_01.m_Distance = (float)auVar1._12_4_;
                  __this_01.m_UV.x = (float)auVar1._16_4_;
                  __this_01.m_UV.y = (float)auVar1._20_4_;
                  __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
                  UnityEngine.RaycastHit::set_point(__this_01,auVar41._0_12_,in_stack_fffffd2c);
                  fVar47 = fStack_3c;
                  fVar20 = fStack_40;
                  pUVar14 = pUStack_44;
                  fVar44 = fStack_48;
                  puVar6 = PTR_DAT_0127cc1c;
                  distance = auVar41._0_4_;
                  iVar17 = *(int *)PTR_DAT_0127cc1c;
                  ray.m_Origin.y = (float)pvStack_4c;
                  ray.m_Origin.x = UStack_58.z;
                  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                    distance = (float)func_0x00e97f1c();
                    iVar17 = *(int *)puVar6;
                  }
                  iVar17 = *(int *)(iVar17 + 0x50);
                  uVar12 = 0x447a0000;
                  pvVar18 = (void *)(1 << (*(uint *)(iVar17 + 0x24) & 0x1f) |
                                     1 << (*(uint *)(iVar17 + 8) & 0x1f) |
                                     1 << (*(uint *)(iVar17 + 4) & 0x1f) |
                                     1 << (*(uint *)(iVar17 + 0xc) & 0x1f) |
                                     1 << (*(uint *)(iVar17 + 0x10) & 0x1f) |
                                    1 << (*(uint *)(iVar17 + 0x40) & 0x1f));
                  uVar48 = 0;
                  ray.m_Direction.y = fVar20;
                  ray.m_Direction.x = (float)pUVar14;
                  ray.m_Direction.z = fVar47;
                  ray.m_Origin.z = fVar44;
                  pvVar19 = UnityEngine.Physics::RaycastAll
                                      ((void *)0x0,ray,distance,0x447a0000,pvVar18);
                  if (pvVar19 != (void *)0x0) {
                    if (*(int *)((int)pvVar19 + 0xc) < 1) {
                      __this_02.m_Normal.z = fVar20;
                      __this_02.m_Normal.y = (float)pUVar14;
                      __this_02.m_FaceID = (int)fVar47;
                      __this_02.m_Distance = (float)uVar12;
                      __this_02.m_UV.x = (float)pvVar18;
                      __this_02.m_UV.y = (float)uVar48;
                      __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffd28;
                      __this_02.m_Point.y = (float)&fStack_7c;
                      __this_02.m_Point.x = (float)&UStack_1a4.m_UnityRuntimeReferenceData.cachedPtr
                      ;
                      __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                      __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffd2c);
                      (__this->aimTarget).z = fStack_190;
                      (__this->aimTarget).x =
                           (float)UStack_1a4.m_UnityRuntimeReferenceData.cachedPtr;
                      (__this->aimTarget).y = fStack_194;
                    }
                    else {
                      __this_03.m_Normal.z = fVar20;
                      __this_03.m_Normal.y = (float)pUVar14;
                      __this_03.m_FaceID = (int)fVar47;
                      __this_03.m_Distance = (float)uVar12;
                      __this_03.m_UV.x = (float)pvVar18;
                      __this_03.m_UV.y = (float)uVar48;
                      __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffd28;
                      __this_03.m_Point.y =
                           (float)((int)pvVar19 + *(int *)((int)pvVar19 + 0xc) * 0x2c + -0x1c);
                      __this_03.m_Point.x = (float)&uStack_18c;
                      __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                      __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffd2c);
                      (__this->aimTarget).z = fStack_184;
                      (__this->aimTarget).x = (float)(undefined4)uStack_18c;
                      (__this->aimTarget).y = (float)uStack_18c._4_4_;
                      iVar17 = *(int *)((int)pvVar19 + 0xc);
                      if (iVar17 == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        iVar17 = *(int *)((int)pvVar19 + 0xc);
                      }
                      iVar17 = iVar17 * 0x2c;
                      fStack_7c = *(float *)((int)pvVar19 + iVar17 + -0x1c);
                      pvStack_78 = *(void **)((int)pvVar19 + iVar17 + -0x18);
                      fStack_74 = *(float *)((int)pvVar19 + iVar17 + -0x14);
                      pUStack_70 = *(UnityEngine_Transform **)((int)pvVar19 + iVar17 + -0x10);
                      UStack_58._0_8_ = *(undefined8 *)((int)pvVar19 + iVar17 + 8);
                      lStack_6c = *(longlong *)((int)pvVar19 + iVar17 + -0xc);
                      uVar45 = *(undefined8 *)((int)pvVar19 + iVar17 + -4);
                      pvStack_5c = (void *)((ulonglong)*(undefined8 *)((int)pvVar19 + iVar17) >>
                                           0x20);
                      fStack_64 = (float)uVar45;
                      pUStack_60 = (UnityEngine_Transform *)((ulonglong)uVar45 >> 0x20);
                    }
                    if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                      uVar35 = 0;
                      UVar36 = UnityEngine.Transform::get_position(&UStack_1a4,__this->gunfire);
                      uVar12 = 0;
                      b_03.y = (float)extraout_s4_04;
                      b_03.x = (float)extraout_s3_05;
                      b_03.z = extraout_s5_04;
                      UVar36 = UnityEngine.Vector3::op_Subtraction
                                         (&pvStack_1b0,UVar36,b_03,(void *)0x0);
                      fStack_98 = fStack_1a8;
                      pvStack_a0 = pvStack_1b0;
                      fStack_9c = fStack_1ac;
                      UVar36 = UnityEngine.Vector3::get_normalized
                                         (UVar36,&UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr);
                      if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                        fVar20 = (__this->aimTarget).z;
                        uVar46 = 0;
                        UnityEngine.Transform::InverseTransformPoint
                                  (&UStack_1c8,UVar36,__this->gunfire);
                        __this_04.m_Normal.z = (float)uVar46;
                        __this_04.m_Normal.y = fVar20;
                        __this_04.m_FaceID = (int)UStack_1a4.monitor;
                        __this_04.m_Distance =
                             (float)UStack_1a4.m_UnityRuntimeReferenceData.instanceID;
                        __this_04.m_UV.x = (float)uVar12;
                        __this_04.m_UV.y = (float)uVar48;
                        __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffd28;
                        __this_04.m_Point.y = (float)&fStack_7c;
                        __this_04.m_Point.x = (float)&pvStack_1d4;
                        __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
                        __this_04.m_Normal.x =
                             (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
                        UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffd2c);
                        pfVar33 = (float *)((int)pvVar19 + 0x10);
                        pvStack_2ac = pvStack_1d4;
                        pvStack_2b0 = pvStack_1d0;
                        fVar44 = 1000.0;
                        pvStack_2b4 = pvStack_1cc;
                        uVar29 = extraout_r2;
                        uVar30 = extraout_r3_01;
                        pfVar34 = pfVar33;
                        pvVar18 = UStack_1a4.monitor;
                        iVar17 = UStack_1a4.m_UnityRuntimeReferenceData.instanceID;
                        for (; (int)uVar35 < (int)*(uint *)((int)pvVar19 + 0xc); uVar35 = uVar35 + 1
                            ) {
                          if (*(uint *)((int)pvVar19 + 0xc) <= uVar35) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar29 = extraout_r2_00;
                            uVar30 = extraout_r3_02;
                          }
                          __this_16.m_Normal.z = (float)uVar46;
                          __this_16.m_Normal.y = fVar20;
                          __this_16.m_FaceID = (int)pvVar18;
                          __this_16.m_Distance = (float)iVar17;
                          __this_16.m_UV.x = (float)uVar12;
                          __this_16.m_UV.y = (float)uVar48;
                          __this_16.m_Collider = (UnityEngine_Collider *)in_stack_fffffd28;
                          __this_16.m_Point.y = 0.0;
                          __this_16.m_Point.x = (float)pfVar34;
                          __this_16.m_Normal.x = (float)uVar30;
                          __this_16.m_Point.z = (float)uVar29;
                          pUVar21 = UnityEngine.RaycastHit::get_collider
                                              (__this_16,in_stack_fffffd2c);
                          if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
                             (pUVar16 = UnityEngine.Component::get_gameObject
                                                  ((UnityEngine_Component *)pUVar21,(void *)0x0),
                             pUVar16 == (UnityEngine_GameObject *)0x0)) goto LAB_000d5f94;
                          iVar22 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
                          iVar23 = *(int *)puVar6;
                          uVar29 = extraout_r2_01;
                          uVar30 = extraout_r3_03;
                          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar23 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar23 = *(int *)puVar6;
                            uVar29 = extraout_r2_02;
                            uVar30 = extraout_r3_04;
                          }
                          if (iVar22 == *(int *)(*(int *)(iVar23 + 0x50) + 4)) {
LAB_000d56e4:
                            if (*(uint *)((int)pvVar19 + 0xc) <= uVar35) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar29 = extraout_r2_06;
                              uVar30 = extraout_r3_08;
                            }
                            __this_18.m_Normal.z = (float)uVar46;
                            __this_18.m_Normal.y = fVar20;
                            __this_18.m_FaceID = (int)pvVar18;
                            __this_18.m_Distance = (float)iVar17;
                            __this_18.m_UV.x = (float)uVar12;
                            __this_18.m_UV.y = (float)uVar48;
                            __this_18.m_Collider = (UnityEngine_Collider *)in_stack_fffffd28;
                            __this_18.m_Point.y = 0.0;
                            __this_18.m_Point.x = (float)pfVar34;
                            __this_18.m_Normal.x = (float)uVar30;
                            __this_18.m_Point.z = (float)uVar29;
                            UnityEngine.RaycastHit::get_distance(__this_18,in_stack_fffffd2c);
                            uVar29 = extraout_r2_07;
                            uVar30 = extraout_r3_09;
                            if (extraout_r0 < fVar44) {
                              if (*(uint *)((int)pvVar19 + 0xc) <= uVar35) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar29 = extraout_r2_08;
                                uVar30 = extraout_r3_10;
                              }
                              __this_19.m_Normal.z = (float)uVar46;
                              __this_19.m_Normal.y = fVar20;
                              __this_19.m_FaceID = (int)pvVar18;
                              __this_19.m_Distance = (float)iVar17;
                              __this_19.m_UV.x = (float)uVar12;
                              __this_19.m_UV.y = (float)uVar48;
                              __this_19.m_Collider = (UnityEngine_Collider *)in_stack_fffffd28;
                              __this_19.m_Point.y = 0.0;
                              __this_19.m_Point.x = (float)pfVar34;
                              __this_19.m_Normal.x = (float)uVar30;
                              __this_19.m_Point.z = (float)uVar29;
                              UnityEngine.RaycastHit::get_distance(__this_19,in_stack_fffffd2c);
                              uVar32 = extraout_r3_11;
                              if (*(uint *)((int)pvVar19 + 0xc) <= uVar35) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar32 = extraout_r3_12;
                              }
                              __this_20.m_Normal.z = (float)uVar46;
                              __this_20.m_Normal.y = fVar20;
                              __this_20.m_FaceID = (int)pvVar18;
                              __this_20.m_Distance = (float)iVar17;
                              __this_20.m_UV.x = (float)uVar12;
                              __this_20.m_UV.y = (float)uVar48;
                              __this_20.m_Collider = (UnityEngine_Collider *)in_stack_fffffd28;
                              __this_20.m_Point.y = (float)pfVar34;
                              __this_20.m_Point.x = (float)&pvStack_1e0;
                              __this_20.m_Point.z = (float)(int)((ulonglong)uVar32 << 0x20);
                              __this_20.m_Normal.x =
                                   (float)(int)(((ulonglong)uVar32 << 0x20) >> 0x20);
                              UnityEngine.RaycastHit::get_point(__this_20,in_stack_fffffd2c);
                              pvStack_2ac = pvStack_1e0;
                              pvStack_2b0 = pvStack_1dc;
                              pvStack_2b4 = pvStack_1d8;
                              uVar29 = extraout_r2_09;
                              uVar30 = extraout_r3_13;
                              fVar44 = extraout_r0_00;
                            }
                          }
                          else {
                            if (*(uint *)((int)pvVar19 + 0xc) <= uVar35) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar29 = extraout_r2_03;
                              uVar30 = extraout_r3_05;
                            }
                            __this_17.m_Normal.z = (float)uVar46;
                            __this_17.m_Normal.y = fVar20;
                            __this_17.m_FaceID = (int)pvVar18;
                            __this_17.m_Distance = (float)iVar17;
                            __this_17.m_UV.x = (float)uVar12;
                            __this_17.m_UV.y = (float)uVar48;
                            __this_17.m_Collider = (UnityEngine_Collider *)in_stack_fffffd28;
                            __this_17.m_Point.y = 0.0;
                            __this_17.m_Point.x = (float)pfVar34;
                            __this_17.m_Normal.x = (float)uVar30;
                            __this_17.m_Point.z = (float)uVar29;
                            pUVar21 = UnityEngine.RaycastHit::get_collider
                                                (__this_17,in_stack_fffffd2c);
                            if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
                               (pUVar16 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar21,(void *)0x0),
                               pUVar16 == (UnityEngine_GameObject *)0x0)) goto LAB_000d5f94;
                            iVar22 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
                            iVar23 = *(int *)puVar6;
                            uVar29 = extraout_r2_04;
                            uVar30 = extraout_r3_06;
                            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar23 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar23 = *(int *)puVar6;
                              uVar29 = extraout_r2_05;
                              uVar30 = extraout_r3_07;
                            }
                            if (iVar22 == *(int *)(*(int *)(iVar23 + 0x50) + 0x10))
                            goto LAB_000d56e4;
                          }
                          pfVar34 = pfVar34 + 0xb;
                        }
                        pUVar24 = UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)PTR_DAT_0127d400,
                                             (void *)0x0);
                        pUVar15 = (UnityEngine_Object *)0x0;
                        if ((pUVar24 != (UnityEngine_Object *)0x0) &&
                           (pUVar24->klass == *(void **)puVar2)) {
                          pUVar15 = pUVar24;
                        }
                        if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)(auStack_1f8 + 0xc),__this->gunfire);
                          if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                            UVar36 = UnityEngine.Transform::get_position
                                               ((UnityEngine_Transform *)auStack_1f8,__this->gunfire
                                               );
                            b_04.y = (float)extraout_s4_05;
                            b_04.x = (float)extraout_s3_06;
                            b_04.z = extraout_s5_05;
                            UVar36 = UnityEngine.Vector3::op_Subtraction
                                               (auStack_204,UVar36,b_04,(void *)0x0);
                            UVar37 = UnityEngine.Quaternion::LookRotation
                                               (&UStack_220.m_UnityRuntimeReferenceData.cachedPtr,
                                                UVar36,(void *)0x0);
                            uVar12 = 0;
                            rotation_00.x = UVar37.w;
                            rotation_00.y = (float)extraout_s4_06;
                            rotation_00.w = (float)extraout_s6_00;
                            rotation_00.z = (float)extraout_s5_06;
                            pUVar15 = UnityEngine.Object::Instantiate
                                                ((void *)0x0,pUVar15,UVar37._0_12_,rotation_00,
                                                 (void *)auStack_1f8._12_4_);
                            if (((pUVar15 != (UnityEngine_Object *)0x0) &&
                                (pUVar15->klass == *(void **)puVar2)) &&
                               (pUVar15 != (UnityEngine_Object *)0x0)) {
                              pUVar25 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                  ((UnityEngine_GameObject *)pUVar15,
                                                   *(void **)PTR_DAT_0127d260);
                              if ((__this->gunfire != (UnityEngine_Transform *)0x0) &&
                                 (UnityEngine.Transform::get_position(&UStack_220,__this->gunfire),
                                 pUVar25 != (UnityEngine_SpriteRenderer *)0x0)) {
                                uVar32 = 0;
                                pUVar25[1].m_UnityRuntimeReferenceData.instanceID =
                                     UStack_220.m_UnityRuntimeReferenceData.instanceID;
                                pUVar25[1].klass = UStack_220.klass;
                                pUVar25[1].monitor = UStack_220.monitor;
                                pUVar25[1].m_UnityRuntimeReferenceData.cachedPtr = pvStack_2ac;
                                pUVar25[2].klass = pvStack_2b0;
                                pUVar25[2].monitor = pvStack_2b4;
                                puVar9 = PTR_DAT_0127d530;
                                puVar8 = PTR_DAT_0127d268;
                                puVar7 = PTR_DAT_0127cf98;
                                puVar4 = PTR_DAT_0127cac4;
                                puVar3 = PTR_DAT_0127ca9c;
                                uVar35 = uStack_1e4;
                                pvVar18 = UStack_220.m_UnityRuntimeReferenceData.cachedPtr;
                                method_03 = pvStack_210;
                                uVar48 = uStack_20c;
                                uVar29 = uStack_208;
                                puVar49 = (undefined4 *)PTR_DAT_0127d374;
                                method_04 = (undefined4 *)PTR_DAT_0127cc34;
                                while( true ) {
                                  if (*(int *)((int)pvVar19 + 0xc) <= (int)uVar32) {
                                    __this->attacked = false;
                                    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                    __this->lastAttackTime = extraout_r0_02;
                                    Weapon::SetLastAttackTimeShared((Weapon *)__this,method_02);
                                    return;
                                  }
                                  UnityEngine.Vector3::get_zero(auStack_22c,(void *)0x0);
                                  uVar30 = extraout_r2_10;
                                  uVar46 = extraout_r3_14;
                                  if (*(uint *)((int)pvVar19 + 0xc) <= uVar32) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                    uVar30 = extraout_r2_11;
                                    uVar46 = extraout_r3_15;
                                  }
                                  __this_05.m_Normal.z = (float)pvVar18;
                                  __this_05.m_Normal.y = (float)uVar35;
                                  __this_05.m_FaceID = (int)method_03;
                                  __this_05.m_Distance = (float)uVar48;
                                  __this_05.m_UV.x = (float)uVar29;
                                  __this_05.m_UV.y = (float)uVar12;
                                  __this_05.m_Collider = (UnityEngine_Collider *)puVar49;
                                  __this_05.m_Point.y = 0.0;
                                  __this_05.m_Point.x = (float)pfVar33;
                                  __this_05.m_Normal.x = (float)uVar46;
                                  __this_05.m_Point.z = (float)uVar30;
                                  UnityEngine.RaycastHit::get_distance(__this_05,method_04);
                                  if (fVar44 < extraout_r0_01) goto LAB_000d58ac;
                                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if ((pGVar13 == (GameApp *)0x0) ||
                                     (pGVar26 = GameApp::GetGameMode(pGVar13,(void *)0x0),
                                     pGVar26 == (GameMode *)0x0)) break;
                                  bVar10 = GameMode::IsVSMode(pGVar26,(void *)0x0);
                                  uVar30 = extraout_r2_12;
                                  uVar46 = extraout_r3_16;
                                  if (bVar10) {
                                    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if ((pGVar13 == (GameApp *)0x0) ||
                                       (pGVar26 = GameApp::GetGameMode(pGVar13,(void *)0x0),
                                       pGVar26 == (GameMode *)0x0)) break;
                                    bVar10 = GameMode::IsTeamMode(pGVar26,(void *)0x0);
                                    uVar30 = extraout_r2_13;
                                    uVar46 = extraout_r3_17;
                                    if (!bVar10) goto LAB_000d5a1e;
                                    if (*(uint *)((int)pvVar19 + 0xc) <= uVar32) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                      uVar30 = extraout_r2_14;
                                      uVar46 = extraout_r3_18;
                                    }
                                    __this_06.m_Normal.z = (float)pvVar18;
                                    __this_06.m_Normal.y = (float)uVar35;
                                    __this_06.m_FaceID = (int)method_03;
                                    __this_06.m_Distance = (float)uVar48;
                                    __this_06.m_UV.x = (float)uVar29;
                                    __this_06.m_UV.y = (float)uVar12;
                                    __this_06.m_Collider = (UnityEngine_Collider *)puVar49;
                                    __this_06.m_Point.y = 0.0;
                                    __this_06.m_Point.x = (float)pfVar33;
                                    __this_06.m_Normal.x = (float)uVar46;
                                    __this_06.m_Point.z = (float)uVar30;
                                    pUVar21 = UnityEngine.RaycastHit::get_collider
                                                        (__this_06,method_04);
                                    if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
                                       (pUVar16 = UnityEngine.Component::get_gameObject
                                                            ((UnityEngine_Component *)pUVar21,
                                                             (void *)0x0),
                                       pUVar16 == (UnityEngine_GameObject *)0x0)) break;
                                    iVar17 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
                                    iVar22 = *(int *)puVar6;
                                    uVar30 = extraout_r2_15;
                                    uVar46 = extraout_r3_19;
                                    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar22 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar22 = *(int *)puVar6;
                                      uVar30 = extraout_r2_16;
                                      uVar46 = extraout_r3_20;
                                    }
                                    if (iVar17 != *(int *)(*(int *)(iVar22 + 0x50) + 0x24))
                                    goto LAB_000d5a1e;
                                    if (*(uint *)((int)pvVar19 + 0xc) <= uVar32) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                      uVar30 = extraout_r2_17;
                                      uVar46 = extraout_r3_21;
                                    }
                                    __this_07.m_Normal.z = (float)pvVar18;
                                    __this_07.m_Normal.y = (float)uVar35;
                                    __this_07.m_FaceID = (int)method_03;
                                    __this_07.m_Distance = (float)uVar48;
                                    __this_07.m_UV.x = (float)uVar29;
                                    __this_07.m_UV.y = (float)uVar12;
                                    __this_07.m_Collider = (UnityEngine_Collider *)puVar49;
                                    __this_07.m_Point.y = 0.0;
                                    __this_07.m_Point.x = (float)pfVar33;
                                    __this_07.m_Normal.x = (float)uVar46;
                                    __this_07.m_Point.z = (float)uVar30;
                                    pUVar21 = UnityEngine.RaycastHit::get_collider
                                                        (__this_07,method_04);
                                    if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
                                       (pUVar16 = UnityEngine.Component::get_gameObject
                                                            ((UnityEngine_Component *)pUVar21,
                                                             (void *)0x0),
                                       pUVar16 == (UnityEngine_GameObject *)0x0)) break;
                                    pSVar27 = UnityEngine.Object::get_name
                                                        ((UnityEngine_Object *)pUVar16,(void *)0x0);
                                    iVar17 = System.Int32::Parse((void *)0x0,pSVar27,(void *)0x0);
                                    if (__this->gameWorld == (GameWorld *)0x0) break;
                                    __this_26 = GameWorld::GetRemotePlayerByUserID
                                                          (__this->gameWorld,iVar17,(void *)0x0);
                                    if (__this_26 != (RemotePlayer *)0x0) {
                                      bVar10 = Player::IsSameTeam((Player *)__this_26,__this->player
                                                                  ,(void *)0x0);
                                      uVar30 = extraout_r2_18;
                                      uVar46 = extraout_r3_22;
                                      if (!bVar10) goto LAB_000d5a1e;
                                    }
                                  }
                                  else {
LAB_000d5a1e:
                                    if (*(uint *)((int)pvVar19 + 0xc) <= uVar32) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                      uVar30 = extraout_r2_19;
                                      uVar46 = extraout_r3_23;
                                    }
                                    __this_08.m_Normal.z = (float)pvVar18;
                                    __this_08.m_Normal.y = (float)uVar35;
                                    __this_08.m_FaceID = (int)method_03;
                                    __this_08.m_Distance = (float)uVar48;
                                    __this_08.m_UV.x = (float)uVar29;
                                    __this_08.m_UV.y = (float)uVar12;
                                    __this_08.m_Collider = (UnityEngine_Collider *)puVar49;
                                    __this_08.m_Point.y = 0.0;
                                    __this_08.m_Point.x = (float)pfVar33;
                                    __this_08.m_Normal.x = (float)uVar46;
                                    __this_08.m_Point.z = (float)uVar30;
                                    pUVar21 = UnityEngine.RaycastHit::get_collider
                                                        (__this_08,method_04);
                                    if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
                                       (pUVar16 = UnityEngine.Component::get_gameObject
                                                            ((UnityEngine_Component *)pUVar21,
                                                             (void *)0x0),
                                       pUVar16 == (UnityEngine_GameObject *)0x0)) break;
                                    iVar17 = UnityEngine.GameObject::get_layer(pUVar16,(void *)0x0);
                                    iVar22 = *(int *)puVar6;
                                    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar22 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar22 = *(int *)puVar6;
                                    }
                                    if ((UnityEngine_Component *)__this->gunfire ==
                                        (UnityEngine_Component *)0x0) break;
                                    iVar22 = *(int *)(*(int *)(iVar22 + 0x50) + 0xc);
                                    pUVar14 = UnityEngine.Component::get_transform
                                                        ((UnityEngine_Component *)__this->gunfire,
                                                         (void *)0x0);
                                    if (iVar17 == iVar22) {
                                      uVar30 = extraout_r2_20;
                                      uVar31 = extraout_r3_24;
                                      if (*(uint *)((int)pvVar19 + 0xc) <= uVar32) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        uVar30 = extraout_r2_21;
                                        uVar31 = extraout_r3_25;
                                      }
                                      __this_10.m_Normal.z = (float)pvVar18;
                                      __this_10.m_Normal.y = (float)uVar35;
                                      __this_10.m_FaceID = (int)method_03;
                                      __this_10.m_Distance = (float)uVar48;
                                      __this_10.m_UV.x = (float)uVar29;
                                      __this_10.m_UV.y = (float)uVar12;
                                      __this_10.m_Collider = (UnityEngine_Collider *)puVar49;
                                      __this_10.m_Point.y = 0.0;
                                      __this_10.m_Point.x = (float)pfVar33;
                                      __this_10.m_Normal.x = (float)uVar31;
                                      __this_10.m_Point.z = (float)uVar30;
                                      pUVar21 = UnityEngine.RaycastHit::get_collider
                                                          (__this_10,method_04);
                                      if (((pUVar21 == (UnityEngine_Collider *)0x0) ||
                                          (method_01 = UnityEngine.Component::get_transform
                                                                 ((UnityEngine_Component *)pUVar21,
                                                                  (void *)0x0),
                                          method_01 == (UnityEngine_Transform *)0x0)) ||
                                         (UVar36 = UnityEngine.Transform::get_position
                                                             ((UnityEngine_Transform *)
                                                              (auStack_244 + 0xc),method_01),
                                         pUVar14 == (UnityEngine_Transform *)0x0)) break;
                                      pvVar18 = (void *)0x0;
                                      uVar35 = uStack_230;
                                      UnityEngine.Transform::InverseTransformPoint
                                                ((UnityEngine_Transform *)auStack_244,UVar36,pUVar14
                                                );
                                      uVar30 = extraout_r2_22;
                                      uVar46 = extraout_r3_26;
                                      fVar20 = (float)auStack_244._8_4_;
                                    }
                                    else {
                                      uVar31 = extraout_r3_24;
                                      if (*(uint *)((int)pvVar19 + 0xc) <= uVar32) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        uVar31 = extraout_r3_27;
                                      }
                                      __this_09.m_Normal.z = (float)pvVar18;
                                      __this_09.m_Normal.y = (float)uVar35;
                                      __this_09.m_FaceID = (int)method_03;
                                      __this_09.m_Distance = (float)uVar48;
                                      __this_09.m_UV.x = (float)uVar29;
                                      __this_09.m_UV.y = (float)uVar12;
                                      __this_09.m_Collider = (UnityEngine_Collider *)puVar49;
                                      __this_09.m_Point.y = (float)pfVar33;
                                      __this_09.m_Point.x =
                                           (float)&UStack_25c.m_UnityRuntimeReferenceData.cachedPtr;
                                      __this_09.m_Point.z = (float)(int)((ulonglong)uVar31 << 0x20);
                                      __this_09.m_Normal.x =
                                           (float)(int)(((ulonglong)uVar31 << 0x20) >> 0x20);
                                      UVar36 = UnityEngine.RaycastHit::get_point
                                                         (__this_09,method_04);
                                      if (pUVar14 == (UnityEngine_Transform *)0x0) break;
                                      pvVar18 = (void *)0x0;
                                      uVar35 = uStack_248;
                                      UnityEngine.Transform::InverseTransformPoint
                                                (&UStack_25c,UVar36,pUVar14);
                                      uVar30 = extraout_r2_23;
                                      uVar46 = extraout_r3_28;
                                      fVar20 = (float)UStack_25c.m_UnityRuntimeReferenceData.
                                                      instanceID;
                                    }
                                    if (0.0 < fVar20) {
                                      if (*(uint *)((int)pvVar19 + 0xc) <= uVar32) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        uVar30 = extraout_r2_24;
                                        uVar46 = extraout_r3_29;
                                      }
                                      fStack_7c = *pfVar33;
                                      pvStack_78 = (void *)pfVar33[1];
                                      fStack_74 = pfVar33[2];
                                      pUStack_70 = (UnityEngine_Transform *)pfVar33[3];
                                      lStack_6c = *(longlong *)(pfVar33 + 4);
                                      UStack_58.x = pfVar33[9];
                                      UStack_58.y = pfVar33[10];
                                      pvStack_5c = (void *)((ulonglong)*(undefined8 *)(pfVar33 + 7)
                                                           >> 0x20);
                                      fStack_64 = (float)*(undefined8 *)(pfVar33 + 6);
                                      pUStack_60 = (UnityEngine_Transform *)
                                                   ((ulonglong)*(undefined8 *)(pfVar33 + 6) >> 0x20)
                                      ;
                                      __this_11.m_Normal.z = (float)pvVar18;
                                      __this_11.m_Normal.y = (float)uVar35;
                                      __this_11.m_FaceID = (int)method_03;
                                      __this_11.m_Distance = (float)uVar48;
                                      __this_11.m_UV.x = (float)uVar29;
                                      __this_11.m_UV.y = (float)uVar12;
                                      __this_11.m_Collider = (UnityEngine_Collider *)puVar49;
                                      __this_11.m_Point.y = 0.0;
                                      __this_11.m_Point.x = (float)&fStack_7c;
                                      __this_11.m_Normal.x = (float)uVar46;
                                      __this_11.m_Point.z = (float)uVar30;
                                      pUVar21 = UnityEngine.RaycastHit::get_collider
                                                          (__this_11,method_04);
                                      bVar10 = UnityEngine.Object::op_Inequality
                                                         ((void *)0x0,(UnityEngine_Object *)pUVar21,
                                                          (UnityEngine_Object *)0x0,(void *)0x0);
                                      if (bVar10) {
                                        pUVar24 = UnityEngine.Resources::Load
                                                            ((void *)0x0,*(System_String **)puVar9,
                                                             (void *)0x0);
                                        pUVar15 = (UnityEngine_Object *)0x0;
                                        if (pUVar24 != (UnityEngine_Object *)0x0) {
                                          if (pUVar24->klass != *(void **)puVar2) {
                                            pUVar24 = (UnityEngine_Object *)0x0;
                                          }
                                          pUVar15 = pUVar24;
                                        }
                                        __this_12.m_Normal.z = (float)pvVar18;
                                        __this_12.m_Normal.y = (float)uVar35;
                                        __this_12.m_FaceID = (int)method_03;
                                        __this_12.m_Distance = (float)uVar48;
                                        __this_12.m_UV.x = (float)uVar29;
                                        __this_12.m_UV.y = (float)uVar12;
                                        __this_12.m_Collider = (UnityEngine_Collider *)puVar49;
                                        __this_12.m_Point.y = (float)&fStack_7c;
                                        __this_12.m_Point.x = (float)apvStack_268;
                                        __this_12.m_Point.z =
                                             (float)(int)((ulonglong)extraout_r3_30 << 0x20);
                                        __this_12.m_Normal.x =
                                             (float)(int)(((ulonglong)extraout_r3_30 << 0x20) >>
                                                         0x20);
                                        UnityEngine.RaycastHit::get_point(__this_12,method_04);
                                        UVar37 = UnityEngine.Quaternion::get_identity
                                                           (&pvStack_278,(void *)0x0);
                                        uVar12 = 0;
                                        rotation_01.x = UVar37.w;
                                        rotation_01.y = (float)extraout_s4_07;
                                        rotation_01.w = (float)extraout_s6_01;
                                        rotation_01.z = (float)extraout_s5_07;
                                        uVar35 = uStack_260;
                                        pvVar18 = pvStack_278;
                                        method_03 = pvStack_274;
                                        uVar48 = uStack_270;
                                        uVar29 = uStack_26c;
                                        UnityEngine.Object::Instantiate
                                                  ((void *)0x0,pUVar15,UVar37._0_12_,rotation_01,
                                                   apvStack_268[0]);
                                        __this_13.m_Normal.z = (float)pvVar18;
                                        __this_13.m_Normal.y = (float)uVar35;
                                        __this_13.m_FaceID = (int)method_03;
                                        __this_13.m_Distance = (float)uVar48;
                                        __this_13.m_UV.x = (float)uVar29;
                                        __this_13.m_UV.y = (float)uVar12;
                                        __this_13.m_Collider = (UnityEngine_Collider *)puVar49;
                                        __this_13.m_Point.y = 0.0;
                                        __this_13.m_Point.x = (float)&fStack_7c;
                                        __this_13.m_Normal.x = (float)extraout_r3_31;
                                        __this_13.m_Point.z = (float)extraout_r2_25;
                                        pUVar21 = UnityEngine.RaycastHit::get_collider
                                                            (__this_13,method_04);
                                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pUVar16 = Enemy::GetEnemyByCollider
                                                            ((void *)0x0,pUVar21,(void *)0x0);
                                        if ((pUVar16 == (UnityEngine_GameObject *)0x0) ||
                                           (pSVar27 = UnityEngine.Object::get_name
                                                                ((UnityEngine_Object *)pUVar16,
                                                                 (void *)0x0),
                                           pSVar27 == (System_String *)0x0)) break;
                                        bVar10 = System.String::StartsWith
                                                           (pSVar27,*(System_String **)puVar7,
                                                            (void *)0x0);
                                        if (bVar10) {
                                          if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                          if (pGVar13 == (GameApp *)0x0) break;
                                          __this_27 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
                                          pSVar27 = UnityEngine.Object::get_name
                                                              ((UnityEngine_Object *)pUVar16,
                                                               (void *)0x0);
                                          if ((__this_27 == (GameWorld *)0x0) ||
                                             (__this_28 = GameWorld::GetEnemyByID
                                                                    (__this_27,pSVar27,(void *)0x0),
                                             __this_28 == (Enemy *)0x0)) break;
                                          pEVar28 = Enemy::GetState(__this_28,(void *)0x0);
                                          iVar17 = *(int *)puVar4;
                                          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                             (*(int *)(iVar17 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                            iVar17 = *(int *)puVar4;
                                          }
                                          if (pEVar28 !=
                                              *(EnemyState **)(*(int *)(iVar17 + 0x50) + 0x14)) {
                                            if (__this_21 == (void *)0x0) break;
                                            func_0x00e97d5c(&pUStack_38,8);
                                            iVar17 = (*pUStack_34->klass)(pUStack_38,__this_28);
                                            if (iVar17 == 0) {
                                              System.Collections.Generic.HashSet<PenerateHitInfo>::
                                              Add(__this_21,(PenerateHitInfo *)__this_28,
                                                  *(void **)puVar8);
                                              __this_29 = (DamageProperty *)
                                                          func_0x00e919f4(*(undefined4 *)puVar3);
                                              DamageProperty::_ctor(__this_29,(void *)0x0);
                                              __this_14.m_Direction.z = (float)pvVar18;
                                              __this_14.m_Direction.y = (float)uVar35;
                                              __this_14.m_Origin.y = (float)&UStack_58.z;
                                              __this_14.m_Origin.x = (float)auStack_284;
                                              __this_14.m_Origin.z =
                                                   (float)(int)((ulonglong)extraout_r3_32 << 0x20);
                                              __this_14.m_Direction.x =
                                                   (float)(int)(((ulonglong)extraout_r3_32 << 0x20)
                                                               >> 0x20);
                                              UVar36 = UnityEngine.Ray::get_direction
                                                                 (__this_14,method_03);
                                              pvVar18 = (void *)0x40000000;
                                              method_03 = (void *)0x0;
                                              uVar35 = uStack_27c;
                                              auVar42._0_12_ =
                                                   UnityEngine.Vector3::op_Multiply
                                                             (&uStack_290,UVar36,d_01,(void *)0x0);
                                              auVar42._12_4_ = extraout_s3_07;
                                              if (__this_29 == (DamageProperty *)0x0) break;
                                              (__this_29->hitForce).z = fStack_288;
                                              (__this_29->hitForce).x =
                                                   (float)(undefined4)uStack_290;
                                              (__this_29->hitForce).y = (float)uStack_290._4_4_;
                                              auVar43._4_12_ = auVar42._4_12_;
                                              auVar43._0_4_ = __this->damage;
                                              uVar45 = FPToFixed(auVar43._0_8_,0,0,3,0x20);
                                              __this_29->damage = (int)uVar45;
                                              iVar17 = UnityEngine.Random::Range
                                                                 ((void *)0x0,0,100,(void *)0x0);
                                              func_0x00e97d5c(&pUStack_38,6,__this);
                                              iVar22 = (*pUStack_34->klass)(pUStack_38);
                                              __this_29->wType = iVar22;
                                              __this_15.m_Normal.z = (float)pvVar18;
                                              __this_15.m_Normal.y = (float)uVar35;
                                              __this_15.m_FaceID = (int)method_03;
                                              __this_15.m_Distance = (float)uVar48;
                                              __this_15.m_UV.x = (float)uVar29;
                                              __this_15.m_UV.y = (float)uVar12;
                                              __this_15.m_Collider = (UnityEngine_Collider *)puVar49
                                              ;
                                              __this_15.m_Point.y = (float)&fStack_7c;
                                              __this_15.m_Point.x = (float)&fStack_29c;
                                              __this_15.m_Point.z =
                                                   (float)(int)((ulonglong)extraout_r3_33 << 0x20);
                                              __this_15.m_Normal.x =
                                                   (float)(int)(((ulonglong)extraout_r3_33 << 0x20)
                                                               >> 0x20);
                                              UnityEngine.RaycastHit::get_point(__this_15,method_04)
                                              ;
                                              (__this_29->hitpoint).z = fStack_294;
                                              (__this_29->hitpoint).x = fStack_29c;
                                              (__this_29->hitpoint).y = fStack_298;
                                              __this_29->criticalAttack = iVar17 < 0x28;
                                              __this_29->isLocal = true;
                                              Enemy::HitEnemy(__this_28,__this_29,(void *)0x0);
                                            }
                                          }
                                        }
                                        else {
                                          iVar17 = UnityEngine.GameObject::get_layer
                                                             (pUVar16,(void *)0x0);
                                          iVar22 = *(int *)puVar6;
                                          if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                             (*(int *)(iVar22 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                            iVar22 = *(int *)puVar6;
                                          }
                                          uVar30 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
                                          if (iVar17 == *(int *)(*(int *)(iVar22 + 0x50) + 0x24)) {
                                            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                                               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                            }
                                            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                            if ((pGVar13 == (GameApp *)0x0) ||
                                               (pGVar26 = GameApp::GetGameMode(pGVar13,(void *)0x0),
                                               pGVar26 == (GameMode *)0x0)) break;
                                            bVar10 = GameMode::IsVSMode(pGVar26,(void *)0x0);
                                            if (bVar10) {
                                              fVar20 = __this->damage;
                                              pSVar27 = UnityEngine.Object::get_name
                                                                  ((UnityEngine_Object *)pUVar16,
                                                                   (void *)0x0);
                                              iVar17 = System.Int32::Parse((void *)0x0,pSVar27,
                                                                           (void *)0x0);
                                              func_0x00e97d5c(&pUStack_38,6,__this);
                                              bVar11 = (*pUStack_34->klass)(pUStack_38);
                                              unaff_d9 = FPToFixed(CONCAT44(uVar30,fVar20),0,0,3,
                                                                   0x20);
                                              __this_30 = (PlayerHitPlayerRequest *)
                                                          func_0x00e919f4(*method_04);
                                              uVar35 = (uint)bVar11;
                                              pvVar18 = (void *)0x0;
                                              PlayerHitPlayerRequest::_ctor
                                                        (__this_30,(short)unaff_d9,iVar17,true,
                                                         bVar11,(void *)0x0);
                                              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              pGVar13 = GameApp::GetInstance
                                                                  ((void *)0x0,(void *)0x0);
                                              if (pGVar13 == (GameApp *)0x0) break;
                                              __this_31 = GameApp::GetNetworkManager
                                                                    (pGVar13,(void *)0x0);
                                              if (__this_31 == (NetworkManager *)0x0)
                                              goto LAB_000d5f98;
LAB_000d5f62:
                                              NetworkManager::SendRequest
                                                        (__this_31,__this_30,(void *)0x0);
                                            }
                                          }
                                          else {
                                            iVar17 = UnityEngine.GameObject::get_layer
                                                               (pUVar16,(void *)0x0);
                                            iVar22 = *(int *)puVar6;
                                            if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                               (*(int *)(iVar22 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                              iVar22 = *(int *)puVar6;
                                            }
                                            if (iVar17 == *(int *)(*(int *)(iVar22 + 0x50) + 0x40))
                                            {
                                              if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              pGVar13 = GameApp::GetInstance
                                                                  ((void *)0x0,(void *)0x0);
                                              if ((pGVar13 == (GameApp *)0x0) ||
                                                 (pGVar26 = GameApp::GetGameMode
                                                                      (pGVar13,(void *)0x0),
                                                 pGVar26 == (GameMode *)0x0)) break;
                                              iVar17 = GameMode::get_ModePlay(pGVar26,(void *)0x0);
                                              if (iVar17 == 9) {
                                                pSVar27 = UnityEngine.Object::get_name
                                                                    ((UnityEngine_Object *)pUVar16,
                                                                     (void *)0x0);
                                                iVar17 = CMIGift::GetIdByName
                                                                   ((void *)0x0,pSVar27,(void *)0x0)
                                                ;
                                                fVar20 = __this->damage;
                                                func_0x00e97d5c(&pUStack_38,6);
                                                bVar11 = (*pUStack_34->klass)(pUStack_38);
                                                unaff_d9 = FPToFixed(CONCAT44(uVar30,fVar20),0,0,3,
                                                                     0x20);
                                                __this_30 = (PlayerHitPlayerRequest *)
                                                            func_0x00e919f4(*puVar49);
                                                uVar35 = (uint)bVar11;
                                                pvVar18 = (void *)0x0;
                                                PlayerHitItemRequest::_ctor
                                                          ((PlayerHitItemRequest *)__this_30,
                                                           (short)unaff_d9,iVar17,false,bVar11,
                                                           (void *)0x0);
                                                if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                                                   (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                }
                                                pGVar13 = GameApp::GetInstance
                                                                    ((void *)0x0,(void *)0x0);
                                                if ((pGVar13 != (GameApp *)0x0) &&
                                                   (__this_31 = GameApp::GetNetworkManager
                                                                          (pGVar13,(void *)0x0),
                                                   __this_31 != (NetworkManager *)0x0))
                                                goto LAB_000d5f62;
                                                break;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
LAB_000d58ac:
                                  pfVar33 = pfVar33 + 0xb;
                                  uVar32 = uVar32 + 1;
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
LAB_000d5f94:
  func_0x00e899f0();
LAB_000d5f98:
  iVar17 = func_0x00e899f0();
  *(undefined1 *)(iVar17 + 0x2c) = 1;
  *(undefined4 *)(iVar17 + 0x34) = 0x3f000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar17);
  return;
}
