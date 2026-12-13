// AdvancedMachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedMachineGun__Attack (AdvancedMachineGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xa4600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::Attack(AdvancedMachineGun *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_Ray __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
  UnityEngine_RaycastHit __this_13;
  UnityEngine_RaycastHit __this_14;
  UnityEngine_Ray __this_15;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_16;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auVar1 [16];
  longlong lVar4;
  undefined1 auVar5 [28];
  undefined *puVar6;
  undefined *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  bool bVar10;
  undefined4 uVar11;
  UnityEngine_Animation *pUVar12;
  UnityEngine_AnimationState *__this_17;
  Enemy *extraout_r0;
  Enemy *str0;
  int iVar13;
  System_String *pSVar14;
  AudioManager *__this_18;
  UnityEngine_Renderer *__this_19;
  UnityEngine_Camera *__this_20;
  UnityEngine_Texture *pUVar15;
  Enemy *pEVar16;
  UnityEngine_Collider *pUVar17;
  UnityEngine_GameObject *pUVar18;
  int iVar19;
  RemotePlayer *__this_21;
  UnityEngine_Transform *pUVar20;
  float extraout_r0_00;
  Enemy *pEVar21;
  EnemyState *pEVar22;
  DamageProperty *__this_22;
  float extraout_r0_01;
  Weapon *w;
  void *pvVar23;
  UnityEngine_Object *pUVar24;
  UnityEngine_Object *pUVar25;
  GameApp *pGVar26;
  UserState *pUVar27;
  GameMode *pGVar28;
  NetworkManager *pNVar29;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  UnityEngine_Object *x;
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
  UnityEngine_Object *x_00;
  uint extraout_r3;
  uint uVar30;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  uint extraout_r3_05;
  uint extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  uint extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  undefined4 extraout_r3_17;
  uint extraout_r3_18;
  undefined4 extraout_r3_19;
  uint extraout_r3_20;
  undefined4 extraout_r3_21;
  uint extraout_r3_22;
  uint extraout_r3_23;
  uint extraout_r3_24;
  Enemy *__this_23;
  Enemy *unaff_r5;
  ObjectPool *pOVar31;
  PlayerFireRocketRequest *__this_24;
  Enemy *unaff_r8;
  Enemy *unaff_r10;
  AdvancedMachineGun *unaff_r11;
  float fVar32;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar33;
  undefined8 uVar56;
  undefined8 extraout_d1;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar37 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float d_01;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float d_02;
  float d_03;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float d_04;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined4 extraout_s3_09;
  float extraout_s3_10;
  float d_05;
  undefined4 extraout_s3_11;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined8 extraout_d1_00;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined4 extraout_s3_12;
  float d_06;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined1 auVar51 [16];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3_15;
  UnityEngine_Quaternion UVar52;
  undefined1 auVar53 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar54 [16];
  undefined4 extraout_s3_16;
  float x_01;
  undefined1 auVar55 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  float y_00;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  float y_01;
  undefined4 extraout_s4_15;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float z_00;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float z_01;
  float extraout_s5_15;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined8 unaff_d8;
  float fVar57;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 to;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  undefined1 auStackY_564 [24];
  void *apvStackY_54c [3];
  undefined1 auStackY_540 [24];
  void *pvStackY_528;
  undefined4 uStackY_524;
  undefined4 uStackY_520;
  Enemy *pEStackY_51c;
  Weapon *pWStackY_518;
  Enemy *pEStackY_514;
  PlayerFireRocketRequest *pPStackY_510;
  Enemy *pEStackY_50c;
  float *pfStackY_508;
  undefined4 uStackY_504;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar58;
  void *in_stack_fffffb1c;
  UnityEngine_Transform UStack_4d8;
  Enemy *pEStack_4c4;
  PlayerFireRocketRequest *pPStack_4c0;
  UnityEngine_Transform UStack_4bc;
  PlayerFireRocketRequest *pPStack_4ac;
  Enemy *pEStack_4a8;
  UnityEngine_ReferenceData UStack_4a4;
  float fStack_49c;
  undefined1 auStack_498 [20];
  float fStack_484;
  UnityEngine_Transform UStack_480;
  undefined8 uStack_470;
  undefined1 auStack_468 [12];
  UnityEngine_Transform UStack_45c;
  undefined4 uStack_44c;
  void *pvStack_448;
  undefined8 uStack_444;
  float fStack_43c;
  undefined1 auStack_438 [16];
  Enemy *pEStack_428;
  PlayerFireRocketRequest *pPStack_424;
  void *pvStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined1 auStack_414 [4];
  void *pvStack_410;
  undefined1 auStack_40c [8];
  UnityEngine_ReferenceData UStack_404;
  float fStack_3fc;
  undefined8 uStack_3f8;
  float fStack_3f0;
  UnityEngine_RaycastHit UStack_3ec;
  float fStack_3c0;
  float fStack_3bc;
  float fStack_3b8;
  UnityEngine_Collider *pUStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  undefined8 uStack_3a8;
  Enemy *pEStack_3a0;
  Enemy *pEStack_39c;
  AdvancedMachineGun *pAStack_398;
  Enemy *pEStack_394;
  Enemy *pEStack_390;
  Enemy *pEStack_38c;
  float fStack_388;
  float fStack_384;
  AdvancedMachineGun *pAVar59;
  void *method_00;
  Player *pPVar60;
  UnityEngine_Texture *pUVar61;
  UnityEngine_Texture *in_stack_fffffc94;
  UnityEngine_Texture *pUVar62;
  UnityEngine_Texture *in_stack_fffffc98;
  Enemy *pEVar63;
  UnityEngine_Texture *in_stack_fffffc9c;
  UnityEngine_Texture *method_01;
  undefined8 uStack_338;
  UnityEngine_AudioSource *pUStack_330;
  undefined8 uStack_32c;
  float fStack_324;
  undefined1 auStack_320 [8];
  float fStack_318;
  Player *pPStack_314;
  UnityEngine_Texture *pUStack_310;
  UnityEngine_Texture *pUStack_30c;
  UnityEngine_Texture *pUStack_308;
  float fStack_304;
  float fStack_300;
  void *pvStack_2fc;
  void *apvStack_2f8 [3];
  undefined1 auStack_2ec [20];
  UnityEngine_Transform *pUStack_2d8;
  UnityEngine_Transform UStack_2d4;
  UnityEngine_Texture *pUStack_2c4;
  Enemy *pEStack_2c0;
  Enemy *pEStack_2bc;
  void *apvStack_2b8 [3];
  undefined1 auStack_2ac [12];
  Enemy *pEStack_2a0;
  Enemy *pEStack_29c;
  AdvancedMachineGun *pAStack_298;
  UnityEngine_ReferenceData UStack_294;
  float fStack_28c;
  undefined1 auStack_288 [24];
  undefined1 auStack_270 [12];
  undefined1 auStack_264 [12];
  undefined1 auStack_258 [12];
  undefined1 auStack_24c [96];
  undefined8 uStack_1ec;
  Player *pPStack_1e4;
  UnityEngine_Vector3 UStack_1e0;
  UnityEngine_Transform UStack_1d4;
  void *pvStack_1c0;
  UnityEngine_Transform UStack_1bc;
  void *pvStack_1a8;
  undefined1 auStack_1a4 [20];
  void *pvStack_190;
  undefined1 auStack_18c [12];
  float afStack_180 [3];
  Timer *pTStack_174;
  float fStack_170;
  UnityEngine_Texture *pUStack_16c;
  undefined1 auStack_168 [12];
  UnityEngine_Vector3 UStack_15c;
  undefined1 auStack_150 [24];
  void *apvStack_138 [3];
  undefined1 auStack_12c [12];
  UnityEngine_Transform UStack_120;
  float fStack_110;
  void *pvStack_10c;
  UnityEngine_Vector3 UStack_108;
  undefined1 auStack_fc [24];
  void *pvStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined1 auStack_d8 [4];
  void *pvStack_d4;
  Enemy *apEStack_d0 [2];
  UnityEngine_ReferenceData UStack_c8;
  float fStack_c0;
  undefined8 uStack_bc;
  Player *pPStack_b4;
  UnityEngine_Vector3 UStack_b0;
  UnityEngine_Vector3 UStack_a4;
  UnityEngine_Vector3 UStack_98;
  ulonglong auStack_8c [3];
  float fStack_74;
  UnityEngine_GameObject *pUStack_70;
  UnityEngine_GameObject *pUStack_6c;
  undefined8 uStack_68;
  ulonglong uStack_60;
  UnityEngine_Vector3 UStack_58;
  Enemy *pEStack_4c;
  float fStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141c8b4 == '\0') {
    unaff_r5 = (Enemy *)0x1;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar11;
    uVar11 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    uVar11 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar11;
    uVar11 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar11;
    uVar11 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar11;
    uVar11 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar11;
    uVar11 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar11;
    uVar11 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar11;
    uVar11 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar11;
    uVar11 = func_0x00e8f1d0(0x5fe);
    *(undefined4 *)PTR_DAT_0127d44c = uVar11;
    uVar11 = func_0x00e8f1d0(0x5ff);
    *(undefined4 *)PTR_DAT_0127d450 = uVar11;
    uVar11 = func_0x00e8f1d0(0x136);
    cRam0141c8b4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar11;
  }
  pUStack_6c = (UnityEngine_GameObject *)0x0;
  uStack_68._0_4_ = 0.0;
  uStack_68._4_4_ = 0.0;
  uStack_60 = 0;
  UStack_58.x = 0.0;
  UStack_58.y = 0.0;
  pEStack_4c = (Enemy *)0x0;
  auStack_8c[2]._0_4_ = 0.0;
  auStack_8c[2]._4_4_ = 0.0;
  fStack_74 = 0.0;
  pUStack_70 = (UnityEngine_GameObject *)0x0;
  UStack_98.x = 0.0;
  UStack_98.y = 0.0;
  UStack_a4.x = 0.0;
  UStack_a4.y = 0.0;
  UStack_b0.x = 0.0;
  UStack_b0.y = 0.0;
  uStack_bc._0_4_ = 0.0;
  uStack_bc._4_4_ = 0.0;
  UStack_c8.instanceID = 0;
  UStack_c8.cachedPtr = (void *)0x0;
  UStack_58.z = 0.0;
  auStack_8c[0] = 0;
  auStack_8c[1]._0_4_ = 0.0;
  auStack_8c[1]._4_4_ = 0.0;
  UStack_98.z = 0.0;
  UStack_a4.z = 0.0;
  UStack_b0.z = 0.0;
  pPStack_b4 = (Player *)0x0;
  fStack_c0 = 0.0;
  __this_23 = (Enemy *)0x141c8b4;
  str0 = (Enemy *)__this;
  if (__this->gun != (UnityEngine_GameObject *)0x0) {
    pUVar12 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0);
    puVar6 = PTR_DAT_0127d040;
    if (pUVar12 != (UnityEngine_Animation *)0x0) {
      __this_17 = UnityEngine.Animation::get_Item
                            (pUVar12,*(System_String **)PTR_DAT_0127d040,(void *)0x0);
      __this_23 = (Enemy *)puVar6;
      if (__this_17 != (UnityEngine_AnimationState *)0x0) {
        UnityEngine.AnimationState::set_wrapMode(__this_17,2,(void *)0x0);
        if (__this->gun != (UnityEngine_GameObject *)0x0) {
          pUVar12 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0);
          unaff_r5 = (Enemy *)0x0;
          if (pUVar12 != (UnityEngine_Animation *)0x0) {
            UnityEngine.Animation::Play(pUVar12,*(System_String **)puVar6,(void *)0x0);
            __this->stopped = false;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            unaff_d8._0_4_ = __this->startFireTime;
            unaff_r5 = (Enemy *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
            str0 = (Enemy *)Weapon::get_Name((Weapon *)__this,(void *)0x0);
            uVar56 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),unaff_d8,2,0x20);
            iVar13 = *(int *)PTR_DAT_0127c380;
            unaff_r10 = (Enemy *)__this;
            if (1.0 <= (float)uVar56) {
              if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r8 = (Enemy *)0x0;
              pSVar14 = System.String::Concat
                                  ((void *)0x0,(System_String *)str0,
                                   *(System_String **)PTR_DAT_0127d44c,(void *)0x0);
              __this_23 = extraout_r0;
              if (unaff_r5 != (Enemy *)0x0) {
                AudioManager::StopSound((AudioManager *)unaff_r5,pSVar14,(void *)0x0);
                __this_18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                pSVar14 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
                pSVar14 = System.String::Concat
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127d454,pSVar14,
                                     *(System_String **)PTR_DAT_0127d450,(void *)0x0);
                __this_23 = (Enemy *)0x0;
                str0 = (Enemy *)__this;
                if (__this_18 != (AudioManager *)0x0) {
                  AudioManager::PlaySoundSingleLoop(__this_18,pSVar14,(void *)0x0);
                  puVar6 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  __this_23 = (Enemy *)puVar6;
                  if (pGVar26 != (GameApp *)0x0) {
                    pUVar27 = GameApp::GetUserState(pGVar26,(void *)0x0);
                    if (pUVar27 != (UserState *)0x0) {
                      UserState::UseEnegy(pUVar27,__this->enegyConsume,(void *)0x0);
                      bVar10 = UnityEngine.Object::op_Inequality
                                         ((void *)0x0,(UnityEngine_Object *)__this->gunfire,
                                          (UnityEngine_Object *)0x0,(void *)0x0);
                      if (bVar10) {
                        if (__this->gunfireObj != (UnityEngine_GameObject *)0x0) {
                          __this_19 = UnityEngine.GameObject::get_renderer
                                                (__this->gunfireObj,(void *)0x0);
                          if (__this_19 != (UnityEngine_Renderer *)0x0) {
                            UnityEngine.Renderer::set_enabled(__this_19,true,(void *)0x0);
                            goto LAB_000a89c0;
                          }
                        }
                      }
                      else {
LAB_000a89c0:
                        unaff_r8 = (Enemy *)UnityEngine.Camera::get_mainCamera
                                                      ((void *)0x0,(void *)0x0);
                        if (unaff_r8 != (Enemy *)0x0) {
                          unaff_r11 = (AdvancedMachineGun *)
                                      UnityEngine.Component::get_transform
                                                ((UnityEngine_Component *)unaff_r8,(void *)0x0);
                          __this_20 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
                          if (__this_20 != (UnityEngine_Camera *)0x0) {
                            unaff_r5 = (Enemy *)UnityEngine.Component::GetComponent<GUILayer>
                                                          ((UnityEngine_Component *)__this_20,
                                                           *(void **)PTR_DAT_0127ca88);
                            if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                              uStack_60 = uStack_60 & 0xffffffff00000000;
                            }
                            else {
                              _memset(&uStack_60,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                            }
                            if (unaff_r5 != (Enemy *)0x0) {
                              ThirdPersonStandardCameraScript::get_ReticlePosition
                                        ((ThirdPersonStandardCameraScript *)apEStack_d0,unaff_r5);
                              str0 = (Enemy *)UnityEngine.Screen::get_height
                                                        ((void *)0x0,(void *)0x0);
                              auVar34._0_8_ =
                                   ThirdPersonStandardCameraScript::get_ReticlePosition
                                             ((ThirdPersonStandardCameraScript *)auStack_d8,unaff_r5
                                             );
                              auVar34._8_8_ = extraout_d1;
                              auVar35._4_12_ = auVar34._4_12_;
                              auVar35._0_4_ = pvStack_d4;
                              uVar56 = FixedToFP(CONCAT44(str0,str0),0,0,0,0x20);
                              fStack_e0 = 0.0;
                              pvStack_e4 = (void *)0x0;
                              auVar36._0_8_ = FloatVectorSub(uVar56,auVar35._0_8_,2,0x20);
                              auVar36._8_8_ = extraout_d1;
                              fStack_dc = 0.0;
                              UnityEngine.Vector3::_ctor
                                        (auVar36._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,
                                         &pvStack_e4);
                              UnityEngine.Camera::ScreenToWorldPoint
                                        ((UnityEngine_Camera *)(auStack_fc + 0xc),auVar36._0_12_,
                                         unaff_r8);
                              __this_23 = apEStack_d0[0];
                              unaff_r10 = (Enemy *)0x0;
                              if (unaff_r11 != (AdvancedMachineGun *)0x0) {
                                UVar33 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_fc,unaff_r11);
                                b.y = (float)extraout_s4;
                                b.x = (float)extraout_s3;
                                b.z = extraout_s5;
                                UVar33 = UnityEngine.Vector3::op_Subtraction
                                                   (&UStack_108,UVar33,b,(void *)0x0);
                                UStack_98.z = UStack_108.z;
                                UStack_98.x = UStack_108.x;
                                UStack_98.y = UStack_108.y;
                                UnityEngine.Vector3::get_normalized
                                          (UVar33,&UStack_120.m_UnityRuntimeReferenceData.cachedPtr)
                                ;
                                UVar33 = UnityEngine.Transform::get_position(&UStack_120,unaff_r11);
                                UVar33 = UnityEngine.Vector3::op_Multiply
                                                   (auStack_12c,UVar33,d,(void *)0x0);
                                b_00.y = (float)extraout_s4_00;
                                b_00.x = (float)extraout_s3_00;
                                b_00.z = extraout_s5_00;
                                UVar33 = UnityEngine.Vector3::op_Addition
                                                   (apvStack_138,UVar33,b_00,(void *)0x0);
                                __this_00.m_Direction.z = fStack_110;
                                __this_00.m_Direction.y =
                                     (float)UStack_120.m_UnityRuntimeReferenceData.cachedPtr;
                                __this_00.m_Origin.y = (float)apvStack_138[0];
                                __this_00.m_Origin.x = (float)&uStack_60;
                                __this_00.m_Origin.z = (float)apvStack_138[1];
                                __this_00.m_Direction.x = (float)apvStack_138[2];
                                direction.y = (float)b_00.y;
                                direction.x = (float)extraout_s3_01;
                                direction.z = b_00.z;
                                UnityEngine.Ray::_ctor(__this_00,UVar33,direction,pvStack_10c);
                                if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
                                  auStack_8c[0] = auStack_8c[0] & 0xffffffff00000000;
                                }
                                else {
                                  _memset(auStack_8c,0,
                                          *(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
                                }
                                UnityEngine.Transform::get_position
                                          ((UnityEngine_Transform *)(auStack_150 + 0xc),unaff_r11);
                                UVar33 = UnityEngine.Transform::get_position
                                                   ((UnityEngine_Transform *)auStack_150,unaff_r11);
                                b_01.y = (float)extraout_s4_01;
                                b_01.x = (float)extraout_s3_02;
                                b_01.z = extraout_s5_01;
                                UVar33 = UnityEngine.Vector3::op_Subtraction
                                                   (&UStack_15c,UVar33,b_01,(void *)0x0);
                                UStack_a4.z = UStack_15c.z;
                                UStack_a4.x = UStack_15c.x;
                                UStack_a4.y = UStack_15c.y;
                                UVar33 = UnityEngine.Vector3::get_normalized(UVar33,auStack_168);
                                UVar33 = UnityEngine.Vector3::op_Multiply
                                                   (&pTStack_174,UVar33,d_00,(void *)0x0);
                                pUVar61 = (UnityEngine_Texture *)0x0;
                                b_02.y = (float)extraout_s4_02;
                                b_02.x = (float)extraout_s3_03;
                                b_02.z = extraout_s5_02;
                                auVar37._0_12_ =
                                     UnityEngine.Vector3::op_Addition
                                               (afStack_180,UVar33,b_02,(void *)0x0);
                                auVar37._12_4_ = extraout_s3_04;
                                auVar5._4_4_ = fStack_170;
                                auVar5._0_4_ = pTStack_174;
                                auVar5._8_4_ = pUStack_16c;
                                auVar5._12_4_ = pUVar61;
                                auVar5._16_4_ = in_stack_fffffc94;
                                auVar5._20_4_ = in_stack_fffffc98;
                                auVar5._24_4_ = 0;
                                auVar5 = auVar5 << 0x20;
                                __this_01.m_Point.y = afStack_180[0];
                                __this_01.m_Point.x = (float)auStack_8c;
                                __this_01.m_Point.z = afStack_180[1];
                                __this_01.m_Normal.x = afStack_180[2];
                                __this_01.m_Normal.y = (float)auVar5._0_4_;
                                __this_01.m_Normal.z = (float)auVar5._4_4_;
                                __this_01.m_FaceID = auVar5._8_4_;
                                __this_01.m_Distance = (float)auVar5._12_4_;
                                __this_01.m_UV.x = (float)auVar5._16_4_;
                                __this_01.m_UV.y = (float)auVar5._20_4_;
                                __this_01.m_Collider = (UnityEngine_Collider *)auVar5._24_4_;
                                UnityEngine.RaycastHit::set_point
                                          (__this_01,auVar37._0_12_,in_stack_fffffc9c);
                                unaff_r10 = pEStack_4c;
                                unaff_r11 = (AdvancedMachineGun *)UStack_58.z;
                                uVar8 = uStack_60;
                                puVar7 = PTR_DAT_0127cc1c;
                                fVar32 = auVar37._0_4_;
                                iVar13 = *(int *)PTR_DAT_0127cc1c;
                                fVar57 = UStack_58.x;
                                pvVar23 = (void *)UStack_58.y;
                                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar13 + 0x60) == 0)) {
                                  fVar32 = (float)func_0x00e97f1c();
                                  iVar13 = *(int *)puVar7;
                                }
                                uVar9 = uStack_60;
                                iVar13 = *(int *)(iVar13 + 0x50);
                                pUVar61 = (UnityEngine_Texture *)0x447a0000;
                                unaff_r5 = (Enemy *)0x1;
                                __this_23 = (Enemy *)(1 << (*(uint *)(iVar13 + 0xc) & 0x1f) |
                                                     1 << (*(uint *)(iVar13 + 4) & 0x1f));
                                str0 = (Enemy *)((uint)__this_23 |
                                                1 << (*(uint *)(iVar13 + 0x10) & 0x1f));
                                pUVar62 = (UnityEngine_Texture *)0x0;
                                pUVar15 = (UnityEngine_Texture *)
                                          (1 << (*(uint *)(iVar13 + 0x24) & 0x1f) |
                                           1 << (*(uint *)(iVar13 + 8) & 0x1f) | (uint)str0 |
                                          1 << (*(uint *)(iVar13 + 0x40) & 0x1f));
                                ray.m_Direction.y = (float)unaff_r11;
                                ray.m_Direction.x = (float)pvVar23;
                                ray.m_Direction.z = (float)unaff_r10;
                                ray.m_Origin.z = fVar57;
                                uStack_60._0_4_ = (undefined4)uVar8;
                                uStack_60._4_4_ = SUB84(uVar8,4);
                                ray.m_Origin.x = (float)(undefined4)uStack_60;
                                ray.m_Origin.y = (float)uStack_60._4_4_;
                                pAVar59 = unaff_r11;
                                pEVar21 = unaff_r10;
                                uStack_60 = uVar9;
                                pEVar16 = UnityEngine.Physics::RaycastAll
                                                    ((void *)0x0,ray,fVar32,0x447a0000,pUVar15);
                                unaff_r8 = pEVar16;
                                if (pEVar16 != (Enemy *)0x0) {
                                  fVar57 = 1e+06;
                                  __this_23 = (Enemy *)&pEVar16->animation;
                                  unaff_d8._0_4_ = 3.0;
                                  unaff_d8._4_4_ = 3.0;
                                  uVar30 = extraout_r3;
                                  for (str0 = (Enemy *)0x0; unaff_r11 = __this,
                                      (int)str0 < (int)pEVar16->enemyTransform;
                                      str0 = (Enemy *)((int)&str0->klass + 1)) {
                                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    unaff_r8 = pEVar16;
                                    if (pGVar26 == (GameApp *)0x0) goto LAB_000a9760;
                                    pGVar28 = GameApp::GetGameMode(pGVar26,(void *)0x0);
                                    if (pGVar28 == (GameMode *)0x0) goto LAB_000a9760;
                                    bVar10 = GameMode::IsVSMode(pGVar28,(void *)0x0);
                                    if (bVar10) {
                                      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if (pGVar26 == (GameApp *)0x0) goto LAB_000a9760;
                                      pGVar28 = GameApp::GetGameMode(pGVar26,(void *)0x0);
                                      if (pGVar28 == (GameMode *)0x0) goto LAB_000a9760;
                                      bVar10 = GameMode::IsTeamMode(pGVar28,(void *)0x0);
                                      if (!bVar10) goto LAB_000a8e1e;
                                      uVar11 = extraout_r2;
                                      uVar58 = extraout_r3_00;
                                      if ((Enemy *)pEVar16->enemyTransform <= str0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        uVar11 = extraout_r2_00;
                                        uVar58 = extraout_r3_01;
                                      }
                                      __this_09.m_Normal.z = (float)pAVar59;
                                      __this_09.m_Normal.y = (float)pvVar23;
                                      __this_09.m_FaceID = (int)pEVar21;
                                      __this_09.m_Distance = (float)pUVar61;
                                      __this_09.m_UV.x = (float)pUVar15;
                                      __this_09.m_UV.y = (float)pUVar62;
                                      __this_09.m_Collider =
                                           (UnityEngine_Collider *)in_stack_fffffc98;
                                      __this_09.m_Point.y = 0.0;
                                      __this_09.m_Point.x = (float)__this_23;
                                      __this_09.m_Normal.x = (float)uVar58;
                                      __this_09.m_Point.z = (float)uVar11;
                                      pUVar17 = UnityEngine.RaycastHit::get_collider
                                                          (__this_09,in_stack_fffffc9c);
                                      if (pUVar17 == (UnityEngine_Collider *)0x0) goto LAB_000a9760;
                                      pUVar18 = UnityEngine.Component::get_gameObject
                                                          ((UnityEngine_Component *)pUVar17,
                                                           (void *)0x0);
                                      unaff_r5 = __this_23;
                                      if (pUVar18 == (UnityEngine_GameObject *)0x0)
                                      goto LAB_000a9760;
                                      iVar13 = UnityEngine.GameObject::get_layer
                                                         (pUVar18,(void *)0x0);
                                      iVar19 = *(int *)puVar7;
                                      uVar11 = extraout_r2_01;
                                      uVar58 = extraout_r3_02;
                                      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar19 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar19 = *(int *)puVar7;
                                        uVar11 = extraout_r2_02;
                                        uVar58 = extraout_r3_03;
                                      }
                                      if (iVar13 != *(int *)(*(int *)(iVar19 + 0x50) + 0x24))
                                      goto LAB_000a8e1e;
                                      if ((Enemy *)pEVar16->enemyTransform <= str0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        uVar11 = extraout_r2_03;
                                        uVar58 = extraout_r3_04;
                                      }
                                      __this_10.m_Normal.z = (float)pAVar59;
                                      __this_10.m_Normal.y = (float)pvVar23;
                                      __this_10.m_FaceID = (int)pEVar21;
                                      __this_10.m_Distance = (float)pUVar61;
                                      __this_10.m_UV.x = (float)pUVar15;
                                      __this_10.m_UV.y = (float)pUVar62;
                                      __this_10.m_Collider =
                                           (UnityEngine_Collider *)in_stack_fffffc98;
                                      __this_10.m_Point.y = 0.0;
                                      __this_10.m_Point.x = (float)__this_23;
                                      __this_10.m_Normal.x = (float)uVar58;
                                      __this_10.m_Point.z = (float)uVar11;
                                      pUVar17 = UnityEngine.RaycastHit::get_collider
                                                          (__this_10,in_stack_fffffc9c);
                                      if (pUVar17 == (UnityEngine_Collider *)0x0) goto LAB_000a9760;
                                      pUVar18 = UnityEngine.Component::get_gameObject
                                                          ((UnityEngine_Component *)pUVar17,
                                                           (void *)0x0);
                                      if (pUVar18 == (UnityEngine_GameObject *)0x0)
                                      goto LAB_000a9760;
                                      pSVar14 = UnityEngine.Object::get_name
                                                          ((UnityEngine_Object *)pUVar18,(void *)0x0
                                                          );
                                      iVar13 = System.Int32::Parse((void *)0x0,pSVar14,(void *)0x0);
                                      if (__this->gameWorld == (GameWorld *)0x0) goto LAB_000a9760;
                                      __this_21 = GameWorld::GetRemotePlayerByUserID
                                                            (__this->gameWorld,iVar13,(void *)0x0);
                                      uVar30 = extraout_r3_05;
                                      if (__this_21 != (RemotePlayer *)0x0) {
                                        bVar10 = Player::IsSameTeam((Player *)__this_21,
                                                                    __this->player,(void *)0x0);
                                        uVar30 = extraout_r3_06;
                                        if (!bVar10) goto LAB_000a8e1e;
                                      }
                                    }
                                    else {
LAB_000a8e1e:
                                      UnityEngine.Vector3::get_zero(auStack_18c,(void *)0x0);
                                      uVar11 = extraout_r2_04;
                                      uVar58 = extraout_r3_07;
                                      if ((Enemy *)pEVar16->enemyTransform <= str0) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        uVar11 = extraout_r2_05;
                                        uVar58 = extraout_r3_08;
                                      }
                                      __this_11.m_Normal.z = (float)pAVar59;
                                      __this_11.m_Normal.y = (float)pvVar23;
                                      __this_11.m_FaceID = (int)pEVar21;
                                      __this_11.m_Distance = (float)pUVar61;
                                      __this_11.m_UV.x = (float)pUVar15;
                                      __this_11.m_UV.y = (float)pUVar62;
                                      __this_11.m_Collider =
                                           (UnityEngine_Collider *)in_stack_fffffc98;
                                      __this_11.m_Point.y = 0.0;
                                      __this_11.m_Point.x = (float)__this_23;
                                      __this_11.m_Normal.x = (float)uVar58;
                                      __this_11.m_Point.z = (float)uVar11;
                                      pUVar17 = UnityEngine.RaycastHit::get_collider
                                                          (__this_11,in_stack_fffffc9c);
                                      if (pUVar17 == (UnityEngine_Collider *)0x0) goto LAB_000a9760;
                                      pUVar18 = UnityEngine.Component::get_gameObject
                                                          ((UnityEngine_Component *)pUVar17,
                                                           (void *)0x0);
                                      if (pUVar18 == (UnityEngine_GameObject *)0x0)
                                      goto LAB_000a9760;
                                      unaff_r8 = (Enemy *)UnityEngine.GameObject::get_layer
                                                                    (pUVar18,(void *)0x0);
                                      iVar13 = *(int *)puVar7;
                                      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar13 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar13 = *(int *)puVar7;
                                      }
                                      if ((UnityEngine_Component *)__this->gunfire ==
                                          (UnityEngine_Component *)0x0) goto LAB_000a9760;
                                      unaff_r10 = *(Enemy **)(*(int *)(iVar13 + 0x50) + 0xc);
                                      unaff_r5 = (Enemy *)UnityEngine.Component::get_transform
                                                                    ((UnityEngine_Component *)
                                                                     __this->gunfire,(void *)0x0);
                                      if (unaff_r8 == unaff_r10) {
                                        uVar11 = extraout_r2_06;
                                        uVar30 = extraout_r3_09;
                                        if ((Enemy *)pEVar16->enemyTransform <= str0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                          uVar11 = extraout_r2_07;
                                          uVar30 = extraout_r3_10;
                                        }
                                        __this_13.m_Normal.z = (float)pAVar59;
                                        __this_13.m_Normal.y = (float)pvVar23;
                                        __this_13.m_FaceID = (int)pEVar21;
                                        __this_13.m_Distance = (float)pUVar61;
                                        __this_13.m_UV.x = (float)pUVar15;
                                        __this_13.m_UV.y = (float)pUVar62;
                                        __this_13.m_Collider =
                                             (UnityEngine_Collider *)in_stack_fffffc98;
                                        __this_13.m_Point.y = 0.0;
                                        __this_13.m_Point.x = (float)__this_23;
                                        __this_13.m_Normal.x = (float)uVar30;
                                        __this_13.m_Point.z = (float)uVar11;
                                        pUVar17 = UnityEngine.RaycastHit::get_collider
                                                            (__this_13,in_stack_fffffc9c);
                                        if (pUVar17 == (UnityEngine_Collider *)0x0)
                                        goto LAB_000a9760;
                                        pUVar20 = UnityEngine.Component::get_transform
                                                            ((UnityEngine_Component *)pUVar17,
                                                             (void *)0x0);
                                        if (pUVar20 == (UnityEngine_Transform *)0x0)
                                        goto LAB_000a9760;
                                        UVar33 = UnityEngine.Transform::get_position
                                                           ((UnityEngine_Transform *)
                                                            (auStack_1a4 + 0xc),pUVar20);
                                        if (unaff_r5 == (Enemy *)0x0) goto LAB_000a9760;
                                        pAVar59 = (AdvancedMachineGun *)0x0;
                                        pvVar23 = pvStack_190;
                                        UnityEngine.Transform::InverseTransformPoint
                                                  ((UnityEngine_Transform *)auStack_1a4,UVar33,
                                                   unaff_r5);
                                        uVar30 = extraout_r3_11;
                                        pEVar22 = (EnemyState *)auStack_1a4._4_4_;
                                      }
                                      else {
                                        uVar30 = extraout_r3_09;
                                        if ((Enemy *)pEVar16->enemyTransform <= str0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                          uVar30 = extraout_r3_12;
                                        }
                                        __this_12.m_Normal.z = (float)pAVar59;
                                        __this_12.m_Normal.y = (float)pvVar23;
                                        __this_12.m_FaceID = (int)pEVar21;
                                        __this_12.m_Distance = (float)pUVar61;
                                        __this_12.m_UV.x = (float)pUVar15;
                                        __this_12.m_UV.y = (float)pUVar62;
                                        __this_12.m_Collider =
                                             (UnityEngine_Collider *)in_stack_fffffc98;
                                        __this_12.m_Point.y = (float)__this_23;
                                        __this_12.m_Point.x =
                                             (float)&UStack_1bc.m_UnityRuntimeReferenceData.
                                                     cachedPtr;
                                        __this_12.m_Point.z =
                                             (float)(int)((ulonglong)uVar30 << 0x20);
                                        __this_12.m_Normal.x =
                                             (float)(int)(((ulonglong)uVar30 << 0x20) >> 0x20);
                                        UVar33 = UnityEngine.RaycastHit::get_point
                                                           (__this_12,in_stack_fffffc9c);
                                        if (unaff_r5 == (Enemy *)0x0) goto LAB_000a9760;
                                        pAVar59 = (AdvancedMachineGun *)0x0;
                                        pvVar23 = pvStack_1a8;
                                        UnityEngine.Transform::InverseTransformPoint
                                                  (&UStack_1bc,UVar33,unaff_r5);
                                        uVar30 = extraout_r3_13;
                                        pEVar22 = UStack_1bc.monitor;
                                      }
                                      if ((float)pEVar22 < 3.0) {
                                        if ((Enemy *)pEVar16->enemyTransform <= str0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                          uVar30 = extraout_r3_14;
                                        }
                                        __this_14.m_Normal.z = (float)pAVar59;
                                        __this_14.m_Normal.y = (float)pvVar23;
                                        __this_14.m_FaceID = (int)pEVar21;
                                        __this_14.m_Distance = (float)pUVar61;
                                        __this_14.m_UV.x = (float)pUVar15;
                                        __this_14.m_UV.y = (float)pUVar62;
                                        __this_14.m_Collider =
                                             (UnityEngine_Collider *)in_stack_fffffc98;
                                        __this_14.m_Point.y = (float)__this_23;
                                        __this_14.m_Point.x =
                                             (float)&UStack_1d4.m_UnityRuntimeReferenceData.
                                                     cachedPtr;
                                        __this_14.m_Point.z =
                                             (float)(int)((ulonglong)uVar30 << 0x20);
                                        __this_14.m_Normal.x =
                                             (float)(int)(((ulonglong)uVar30 << 0x20) >> 0x20);
                                        UnityEngine.RaycastHit::get_point
                                                  (__this_14,in_stack_fffffc9c);
                                        unaff_r8 = pEVar16;
                                        if ((UnityEngine_Component *)__this->gunfire ==
                                            (UnityEngine_Component *)0x0) goto LAB_000a9760;
                                        pUVar20 = UnityEngine.Component::get_transform
                                                            ((UnityEngine_Component *)
                                                             __this->gunfire,(void *)0x0);
                                        unaff_r5 = (Enemy *)__this;
                                        unaff_r8 = str0;
                                        unaff_r10 = __this_23;
                                        if (pUVar20 == (UnityEngine_Transform *)0x0)
                                        goto LAB_000a9760;
                                        UVar33 = UnityEngine.Transform::get_position
                                                           (&UStack_1d4,pUVar20);
                                        pUVar15 = (UnityEngine_Texture *)0x0;
                                        b_03.y = (float)extraout_s4_03;
                                        b_03.x = (float)extraout_s3_05;
                                        b_03.z = extraout_s5_03;
                                        pvVar23 = pvStack_1c0;
                                        pAVar59 = UStack_1d4.klass;
                                        pEVar21 = UStack_1d4.monitor;
                                        pUVar61 = (UnityEngine_Texture *)
                                                  UStack_1d4.m_UnityRuntimeReferenceData.instanceID;
                                        UVar33 = UnityEngine.Vector3::op_Subtraction
                                                           (&UStack_1e0,UVar33,b_03,(void *)0x0);
                                        UStack_b0.z = UStack_1e0.z;
                                        UStack_b0.x = UStack_1e0.x;
                                        UStack_b0.y = UStack_1e0.y;
                                        UnityEngine.Vector3::get_sqrMagnitude(UVar33,&UStack_b0);
                                        uVar30 = extraout_r3_15;
                                        if (extraout_r0_00 < fVar57) {
                                          if ((Enemy *)pEVar16->enemyTransform <= str0) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                            uVar30 = extraout_r3_16;
                                          }
                                          auStack_8c[2] = *(ulonglong *)&__this_23->animation;
                                          uStack_68 = *(undefined8 *)&(__this_23->spawnCenter).y;
                                          auVar1._0_4_ = __this_23->klass;
                                          auVar1._4_4_ = __this_23->monitor;
                                          uVar2 = __this_23->enemyObject;
                                          uVar3 = __this_23->enemyTransform;
                                          auVar1._8_8_ = CONCAT44(uVar3,uVar2);
                                          auStack_8c[0] = auVar1._0_8_;
                                          pUStack_6c = (UnityEngine_GameObject *)
                                                       ((ulonglong)*(undefined8 *)&__this_23->target
                                                       >> 0x20);
                                          fStack_74 = (float)*(undefined8 *)
                                                              &__this_23->aimedTransform;
                                          pUStack_70 = (UnityEngine_GameObject *)
                                                       ((ulonglong)
                                                        *(undefined8 *)&__this_23->aimedTransform >>
                                                       0x20);
                                          fVar57 = extraout_r0_00;
                                          auStack_8c[1] = auVar1._8_8_;
                                        }
                                      }
                                    }
                                    __this_23 = (Enemy *)&__this_23->patrolTarget;
                                  }
                                  __this_02.m_Normal.z = (float)pAVar59;
                                  __this_02.m_Normal.y = (float)pvVar23;
                                  __this_02.m_FaceID = (int)pEVar21;
                                  __this_02.m_Distance = (float)pUVar61;
                                  __this_02.m_UV.x = (float)pUVar15;
                                  __this_02.m_UV.y = (float)pUVar62;
                                  __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffc98;
                                  __this_02.m_Point.y = (float)auStack_8c;
                                  __this_02.m_Point.x = (float)&uStack_1ec;
                                  __this_02.m_Point.z = (float)(int)((ulonglong)uVar30 << 0x20);
                                  __this_02.m_Normal.x =
                                       (float)(int)(((ulonglong)uVar30 << 0x20) >> 0x20);
                                  UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffc9c);
                                  (__this->aimTarget).z = (float)pPStack_1e4;
                                  (__this->aimTarget).x = (float)(AStarPathFinding *)uStack_1ec;
                                  (__this->aimTarget).y = (float)uStack_1ec._4_4_;
                                  unaff_r8 = (Enemy *)0x0;
                                  if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                                    unaff_r10 = (Enemy *)(__this->aimTarget).x;
                                    unaff_r5 = (Enemy *)(__this->aimTarget).y;
                                    UVar33 = UnityEngine.Transform::get_position
                                                       ((UnityEngine_Transform *)
                                                        (auStack_24c + 0x54),__this->gunfire);
                                    b_04.y = (float)extraout_s4_04;
                                    b_04.x = (float)extraout_s3_06;
                                    b_04.z = extraout_s5_04;
                                    UVar33 = UnityEngine.Vector3::op_Subtraction
                                                       (auStack_24c + 0x48,UVar33,b_04,(void *)0x0);
                                    pPStack_b4 = (Player *)auStack_24c._80_4_;
                                    uStack_bc._0_4_ = (float)auStack_24c._72_4_;
                                    uStack_bc._4_4_ = (float)auStack_24c._76_4_;
                                    UnityEngine.Vector3::get_normalized(UVar33,auStack_24c + 0x3c);
                                    pEVar21 = (Enemy *)UnityEngine.Random::Range
                                                                 ((void *)0x0,-6,6,(void *)0x0);
                                    UnityEngine.Vector3::get_zero(auStack_24c + 0x30,(void *)0x0);
                                    __this_23 = (Enemy *)__this;
                                    str0 = pEVar21;
                                    unaff_r8 = (Enemy *)__this;
                                    if ((UnityEngine_Component *)__this->gunfire !=
                                        (UnityEngine_Component *)0x0) {
                                      unaff_r5 = (Enemy *)0x0;
                                      __this_23 = (Enemy *)UnityEngine.Component::get_transform
                                                                     ((UnityEngine_Component *)
                                                                      __this->gunfire,(void *)0x0);
                                      if (((uint)pEVar21 & 1) == 0) {
                                        auVar40._0_12_ =
                                             UnityEngine.Vector3::get_left
                                                       (auStack_24c + 0x24,(void *)0x0);
                                        auVar40._12_4_ = d_03;
                                        auVar41._8_8_ = auVar40._8_8_;
                                        auVar41._0_8_ =
                                             FixedToFP(CONCAT44(pEVar21,pEVar21),0,0,0,0x20);
                                        UVar33 = UnityEngine.Vector3::op_Multiply
                                                           (auStack_24c + 0x18,auVar41._0_12_,d_03,
                                                            (void *)0x0);
                                        UVar33 = UnityEngine.Vector3::op_Multiply
                                                           (auStack_24c + 0xc,UVar33,d_04,
                                                            (void *)0x0);
                                        if (__this_23 != (Enemy *)0x0) {
                                          unaff_r5 = (Enemy *)auStack_24c;
                                          goto LAB_000a914a;
                                        }
                                      }
                                      else {
                                        auVar38._0_12_ =
                                             UnityEngine.Vector3::get_up(auStack_258,(void *)0x0);
                                        auVar38._12_4_ = d_01;
                                        auVar39._8_8_ = auVar38._8_8_;
                                        auVar39._0_8_ =
                                             FixedToFP(CONCAT44(pEVar21,pEVar21),0,0,0,0x20);
                                        UVar33 = UnityEngine.Vector3::op_Multiply
                                                           (auStack_264,auVar39._0_12_,d_01,
                                                            (void *)0x0);
                                        UVar33 = UnityEngine.Vector3::op_Multiply
                                                           (auStack_270,UVar33,d_02,(void *)0x0);
                                        if (__this_23 != (Enemy *)0x0) {
                                          unaff_r5 = (Enemy *)(auStack_288 + 0xc);
LAB_000a914a:
                                          UnityEngine.Transform::TransformPoint
                                                    ((UnityEngine_Transform *)unaff_r5,UVar33,
                                                     __this_23);
                                          if ((UnityEngine_Component *)__this->gunfire !=
                                              (UnityEngine_Component *)0x0) {
                                            unaff_r5 = (Enemy *)0x0;
                                            unaff_r10 = (Enemy *)(__this->aimTarget).x;
                                            unaff_r8 = (Enemy *)(__this->aimTarget).y;
                                            __this_23 = (Enemy *)(__this->aimTarget).z;
                                            pUVar20 = UnityEngine.Component::get_transform
                                                                ((UnityEngine_Component *)
                                                                 __this->gunfire,(void *)0x0);
                                            str0 = (Enemy *)__this;
                                            if (pUVar20 != (UnityEngine_Transform *)0x0) {
                                              UVar33 = UnityEngine.Transform::get_position
                                                                 ((UnityEngine_Transform *)
                                                                  auStack_288,pUVar20);
                                              b_05.y = (float)extraout_s4_05;
                                              b_05.x = (float)extraout_s3_07;
                                              b_05.z = extraout_s5_05;
                                              UVar33 = UnityEngine.Vector3::op_Subtraction
                                                                 (&UStack_294,UVar33,b_05,
                                                                  (void *)0x0);
                                              fStack_c0 = fStack_28c;
                                              UStack_c8 = UStack_294;
                                              auVar42._0_12_ =
                                                   UnityEngine.Vector3::get_normalized
                                                             (UVar33,&pEStack_2a0);
                                              auVar42._12_4_ = extraout_s3_08;
                                              __this_23 = (Enemy *)0x0;
                                              pOVar31 = __this->firelineObjectPool;
                                              iVar13 = UnityEngine.Mathf::Abs
                                                                 ((void *)0x0,(int)pEVar21,
                                                                  (void *)0x0);
                                              auVar43._8_8_ = auVar42._8_8_;
                                              auVar43._0_8_ =
                                                   FixedToFP(CONCAT44(iVar13 + 2,iVar13 + 2),0,0,0,
                                                             0x20);
                                              UVar33 = UnityEngine.Vector3::op_Multiply
                                                                 (auStack_2ac,auVar43._0_12_,
                                                                  auVar42._12_4_,(void *)0x0);
                                              b_06.y = (float)extraout_s4_06;
                                              b_06.x = (float)extraout_s3_09;
                                              b_06.z = extraout_s5_06;
                                              UnityEngine.Vector3::op_Addition
                                                        (apvStack_2b8,UVar33,b_06,(void *)0x0);
                                              UVar52 = UnityEngine.Quaternion::get_identity
                                                                 (&UStack_2d4.
                                                                   m_UnityRuntimeReferenceData.
                                                                   cachedPtr,(void *)0x0);
                                              unaff_r5 = (Enemy *)0x0;
                                              str0 = (Enemy *)(auStack_320 + -0x5c);
                                              unaff_r8 = pEStack_29c;
                                              unaff_r10 = pEStack_2a0;
                                              unaff_r11 = pAStack_298;
                                              if (pOVar31 != (ObjectPool *)0x0) {
                                                pUVar61 = (UnityEngine_Texture *)0x0;
                                                UVar33.x = UVar52.w;
                                                UVar33.y = (float)extraout_s4_07;
                                                UVar33.z = extraout_s5_07;
                                                rotation_00.y = (float)extraout_s7;
                                                rotation_00.x = (float)extraout_s6;
                                                rotation_00.w = (float)extraout_s9;
                                                rotation_00.z = (float)extraout_s8;
                                                pEVar21 = pEStack_29c;
                                                pAVar59 = pAStack_298;
                                                pEVar16 = pEStack_2c0;
                                                pEVar63 = pEStack_2bc;
                                                unaff_r5 = (Enemy *)ObjectPool::CreateObject
                                                                              (pOVar31,UVar52._0_12_
                                                                               ,UVar33,rotation_00,
                                                                               apvStack_2b8[0]);
                                                __this_23 = pEStack_2c0;
                                                str0 = pEStack_2bc;
                                                unaff_r8 = pEStack_29c;
                                                unaff_r11 = pAStack_298;
                                                if (unaff_r5 != (Enemy *)0x0) {
                                                  __this_23 = (Enemy *)0x0;
                                                  pUVar20 = UnityEngine.GameObject::get_transform
                                                                      ((UnityEngine_GameObject *)
                                                                       unaff_r5,(void *)0x0);
                                                  str0 = (Enemy *)__this;
                                                  unaff_r8 = pEStack_29c;
                                                  unaff_r11 = pAStack_298;
                                                  if (pUVar20 != (UnityEngine_Transform *)0x0) {
                                                    fVar57 = 0.0;
                                                    UnityEngine.Transform::Rotate
                                                              (pUVar20,UVar52.x,UVar52.y,UVar52.z,
                                                               (void *)0x43340000);
                                                    bVar10 = UnityEngine.Object::op_Equality
                                                                       ((void *)0x0,
                                                                        (UnityEngine_Object *)
                                                                        unaff_r5,(UnityEngine_Object
                                                                                  *)0x0,(void *)0x0)
                                                    ;
                                                    uVar11 = extraout_r2_08;
                                                    uVar58 = extraout_r3_17;
                                                    pUVar15 = UStack_2d4.m_UnityRuntimeReferenceData
                                                              .cachedPtr;
                                                    pUVar62 = pUStack_2c4;
                                                    if (bVar10) {
LAB_000a9308:
                                                      __this_23 = (Enemy *)0x0;
                                                      unaff_r10 = (Enemy *)0x0;
                                                      __this_04.m_Normal.z = (float)pEVar21;
                                                      __this_04.m_Normal.y = fVar57;
                                                      __this_04.m_FaceID = (int)pAVar59;
                                                      __this_04.m_Distance = (float)pUVar15;
                                                      __this_04.m_UV.x = (float)pUVar62;
                                                      __this_04.m_UV.y = (float)pEVar16;
                                                      __this_04.m_Collider =
                                                           (UnityEngine_Collider *)pEVar63;
                                                      __this_04.m_Point.y = 0.0;
                                                      __this_04.m_Point.x = (float)auStack_8c;
                                                      __this_04.m_Normal.x = (float)uVar58;
                                                      __this_04.m_Point.z = (float)uVar11;
                                                      pUVar17 = UnityEngine.RaycastHit::get_collider
                                                                          (__this_04,pUVar61);
                                                      bVar10 = UnityEngine.Object::op_Inequality
                                                                         ((void *)0x0,
                                                                          (UnityEngine_Object *)
                                                                          pUVar17,(
                                                  UnityEngine_Object *)0x0,(void *)0x0);
                                                  pvVar23 = extraout_r1;
                                                  if (!bVar10) goto LAB_000a972e;
                                                  unaff_r8 = pEStack_29c;
                                                  unaff_r11 = pAStack_298;
                                                  if (__this->gunfire !=
                                                      (UnityEngine_Transform *)0x0) {
                                                    fVar57 = (__this->aimTarget).z;
                                                    unaff_r11 = (AdvancedMachineGun *)0x0;
                                                    fVar32 = 0.0;
                                                    UnityEngine.Transform::InverseTransformPoint
                                                              ((UnityEngine_Transform *)auStack_2ec,
                                                               UVar52._0_12_,__this->gunfire);
                                                    pOVar31 = __this->sparksObjectPool;
                                                    __this_05.m_Normal.z = fVar32;
                                                    __this_05.m_Normal.y = fVar57;
                                                    __this_05.m_FaceID = (int)pAVar59;
                                                    __this_05.m_Distance = (float)pUVar15;
                                                    __this_05.m_UV.x = (float)pUVar62;
                                                    __this_05.m_UV.y = (float)pEVar16;
                                                    __this_05.m_Collider =
                                                         (UnityEngine_Collider *)pEVar63;
                                                    __this_05.m_Point.y = (float)auStack_8c;
                                                    __this_05.m_Point.x = (float)apvStack_2f8;
                                                    __this_05.m_Point.z =
                                                         (float)(int)((ulonglong)extraout_r3_20 <<
                                                                     0x20);
                                                    __this_05.m_Normal.x =
                                                         (float)(int)(((ulonglong)extraout_r3_20 <<
                                                                      0x20) >> 0x20);
                                                    UnityEngine.RaycastHit::get_point
                                                              (__this_05,pUVar61);
                                                    UnityEngine.Vector3::get_one
                                                              (&fStack_304,(void *)0x0);
                                                    UVar52 = UnityEngine.Quaternion::get_identity
                                                                       (&pPStack_314,(void *)0x0);
                                                    unaff_r10 = (Enemy *)0x0;
                                                    unaff_r8 = (Enemy *)__this;
                                                    if (pOVar31 != (ObjectPool *)0x0) {
                                                      method_01 = (UnityEngine_Texture *)0x0;
                                                      lookAtRotation.x = UVar52.w;
                                                      lookAtRotation.y = (float)extraout_s4_08;
                                                      lookAtRotation.z = extraout_s5_08;
                                                      rotation_01.y = (float)extraout_s7_00;
                                                      rotation_01.x = (float)extraout_s6_00;
                                                      rotation_01.w = (float)extraout_s9_00;
                                                      rotation_01.z = (float)extraout_s8_00;
                                                      ObjectPool::CreateObject
                                                                (pOVar31,UVar52._0_12_,
                                                                 lookAtRotation,rotation_01,
                                                                 apvStack_2f8[0]);
                                                      __this_06.m_Normal.z = fStack_300;
                                                      __this_06.m_Normal.y = fStack_304;
                                                      __this_06.m_FaceID = (int)pvStack_2fc;
                                                      __this_06.m_Distance = (float)pPStack_314;
                                                      __this_06.m_UV.x = (float)pUStack_310;
                                                      __this_06.m_UV.y = (float)pUStack_30c;
                                                      __this_06.m_Collider =
                                                           (UnityEngine_Collider *)pUStack_308;
                                                      __this_06.m_Point.y = 0.0;
                                                      __this_06.m_Point.x = (float)auStack_8c;
                                                      __this_06.m_Normal.x = (float)extraout_r3_21;
                                                      __this_06.m_Point.z = (float)extraout_r2_10;
                                                      __this_23 = (Enemy *)UnityEngine.RaycastHit::
                                                                           get_collider(__this_06,
                                                                                        method_01);
                                                      str0 = (Enemy *)PTR_DAT_0127cac4;
                                                      fVar57 = fStack_304;
                                                      fVar32 = fStack_300;
                                                      method_00 = pvStack_2fc;
                                                      pPVar60 = pPStack_314;
                                                      pUVar61 = pUStack_310;
                                                      pUVar15 = pUStack_30c;
                                                      pUVar62 = pUStack_308;
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                        fVar57 = fStack_304;
                                                        fVar32 = fStack_300;
                                                        method_00 = pvStack_2fc;
                                                        pPVar60 = pPStack_314;
                                                        pUVar61 = pUStack_310;
                                                        pUVar15 = pUStack_30c;
                                                        pUVar62 = pUStack_308;
                                                      }
                                                      unaff_r5 = (Enemy *)Enemy::GetEnemyByCollider
                                                                                    ((void *)0x0,
                                                                                     (
                                                  UnityEngine_Collider *)__this_23,(void *)0x0);
                                                  unaff_r10 = (Enemy *)0x0;
                                                  if (unaff_r5 != (Enemy *)0x0) {
                                                    pSVar14 = UnityEngine.Object::get_name
                                                                        ((UnityEngine_Object *)
                                                                         unaff_r5,(void *)0x0);
                                                    if (pSVar14 != (System_String *)0x0) {
                                                      bVar10 = System.String::StartsWith
                                                                         (pSVar14,*(System_String **
                                                                                   )PTR_DAT_0127cf98
                                                                          ,(void *)0x0);
                                                      if (bVar10) {
                                                        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1)
                                                             != 0) &&
                                                           (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                        }
                                                        pGVar26 = GameApp::GetInstance
                                                                            ((void *)0x0,(void *)0x0
                                                                            );
                                                        if (pGVar26 != (GameApp *)0x0) {
                                                          __this_23 = (Enemy *)GameApp::GetGameWorld
                                                                                         (pGVar26,(
                                                  void *)0x0);
                                                  pSVar14 = UnityEngine.Object::get_name
                                                                      ((UnityEngine_Object *)
                                                                       unaff_r5,(void *)0x0);
                                                  if (__this_23 != (Enemy *)0x0) {
                                                    unaff_r5 = GameWorld::GetEnemyByID
                                                                         ((GameWorld *)__this_23,
                                                                          pSVar14,(void *)0x0);
                                                    if (unaff_r5 != (Enemy *)0x0) {
                                                      pEVar22 = Enemy::GetState(unaff_r5,(void *)0x0
                                                                               );
                                                      iVar13 = *(int *)str0;
                                                      pvVar23 = (void *)(uint)*(byte *)(iVar13 + 
                                                  0xad);
                                                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                                     (pvVar23 = *(void **)(iVar13 + 0x60),
                                                     pvVar23 == (void *)0x0)) {
                                                    func_0x00e97f1c();
                                                    iVar13 = *(int *)str0;
                                                    pvVar23 = extraout_r1_00;
                                                  }
                                                  if (pEVar22 ==
                                                      *(EnemyState **)
                                                       (*(int *)(iVar13 + 0x50) + 0x14))
                                                  goto LAB_000a972e;
                                                  __this_22 = (DamageProperty *)
                                                              func_0x00e919f4(*(undefined4 *)
                                                                               PTR_DAT_0127ca9c);
                                                  DamageProperty::_ctor(__this_22,(void *)0x0);
                                                  __this_07.m_Direction.z = fVar32;
                                                  __this_07.m_Direction.y = fVar57;
                                                  __this_07.m_Origin.y = (float)&uStack_60;
                                                  __this_07.m_Origin.x = (float)auStack_320;
                                                  __this_07.m_Origin.z =
                                                       (float)(int)((ulonglong)extraout_r3_22 <<
                                                                   0x20);
                                                  __this_07.m_Direction.x =
                                                       (float)(int)(((ulonglong)extraout_r3_22 <<
                                                                    0x20) >> 0x20);
                                                  UVar33 = UnityEngine.Ray::get_direction
                                                                     (__this_07,method_00);
                                                  fVar57 = 2.0;
                                                  fVar32 = 0.0;
                                                  auVar44._0_12_ =
                                                       UnityEngine.Vector3::op_Multiply
                                                                 (&uStack_32c,UVar33,d_05,
                                                                  (void *)0x0);
                                                  auVar44._12_4_ = extraout_s3_11;
                                                  __this_23 = (Enemy *)__this;
                                                  str0 = (Enemy *)0x0;
                                                  unaff_r8 = (Enemy *)0x0;
                                                  if (__this_22 != (DamageProperty *)0x0) {
                                                    (__this_22->hitForce).z = fStack_324;
                                                    (__this_22->hitForce).x = (float)uStack_32c;
                                                    (__this_22->hitForce).y = uStack_32c._4_4_;
                                                    auVar45._4_12_ = auVar44._4_12_;
                                                    auVar45._0_4_ = __this->damage;
                                                    uVar56 = FPToFixed(auVar45._0_8_,0,0,3,0x20);
                                                    __this_22->damage = (int)uVar56;
                                                    iVar13 = UnityEngine.Random::Range
                                                                       ((void *)0x0,0,100,
                                                                        (void *)0x0);
                                                    __this_22->criticalAttack = iVar13 < 0x28;
                                                    __this_08.m_Normal.z = fVar57;
                                                    __this_08.m_Normal.y = fStack_318;
                                                    __this_08.m_FaceID = (int)fVar32;
                                                    __this_08.m_Distance = (float)pPVar60;
                                                    __this_08.m_UV.x = (float)pUVar61;
                                                    __this_08.m_UV.y = (float)pUVar15;
                                                    __this_08.m_Collider =
                                                         (UnityEngine_Collider *)pUVar62;
                                                    __this_08.m_Point.y = (float)auStack_8c;
                                                    __this_08.m_Point.x = (float)&uStack_338;
                                                    __this_08.m_Point.z =
                                                         (float)(int)((ulonglong)extraout_r3_23 <<
                                                                     0x20);
                                                    __this_08.m_Normal.x =
                                                         (float)(int)(((ulonglong)extraout_r3_23 <<
                                                                      0x20) >> 0x20);
                                                    UnityEngine.RaycastHit::get_point
                                                              (__this_08,method_01);
                                                    (__this_22->hitpoint).z = (float)pUStack_330;
                                                    (__this_22->hitpoint).x =
                                                         (float)(UnityEngine_Transform *)uStack_338;
                                                    (__this_22->hitpoint).y =
                                                         (float)uStack_338._4_4_;
                                                    __this_22->isLocal = true;
                                                    __this_22->wType = 0x15;
                                                    Enemy::HitEnemy(unaff_r5,__this_22,(void *)0x0);
                                                    pvVar23 = extraout_r1_01;
                                                    goto LAB_000a972e;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    __this_23 = (Enemy *)UnityEngine.GameObject::
                                                                         get_layer((
                                                  UnityEngine_GameObject *)unaff_r5,(void *)0x0);
                                                  iVar13 = *(int *)puVar7;
                                                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                                     (*(int *)(iVar13 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                    iVar13 = *(int *)puVar7;
                                                  }
                                                  if (__this_23 ==
                                                      *(Enemy **)(*(int *)(iVar13 + 0x50) + 0x24)) {
                                                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar6 + 0x60) == 0))
                                                    {
                                                      func_0x00e97f1c();
                                                    }
                                                    pGVar26 = GameApp::GetInstance
                                                                        ((void *)0x0,(void *)0x0);
                                                    str0 = (Enemy *)__this;
                                                    if (pGVar26 != (GameApp *)0x0) {
                                                      pGVar28 = GameApp::GetGameMode
                                                                          (pGVar26,(void *)0x0);
                                                      if (pGVar28 != (GameMode *)0x0) {
                                                        bVar10 = GameMode::IsVSMode(pGVar28,(void *)
                                                  0x0);
                                                  pvVar23 = extraout_r1_02;
                                                  if (!bVar10) goto LAB_000a972e;
                                                  fVar57 = __this->damage;
                                                  pSVar14 = UnityEngine.Object::get_name
                                                                      ((UnityEngine_Object *)
                                                                       unaff_r5,(void *)0x0);
                                                  __this_23 = (Enemy *)System.Int32::Parse((void *)
                                                  0x0,pSVar14,(void *)0x0);
                                                  func_0x00e97d5c(&fStack_48,6,__this);
                                                  str0 = (Enemy *)(*(code *)*puStack_44)(fStack_48);
                                                  unaff_d8 = FPToFixed(CONCAT44(0x40400000,fVar57),0
                                                                       ,0,3,0x20);
                                                  unaff_r5 = (Enemy *)func_0x00e919f4(*(undefined4 *
                                                                                       )
                                                  PTR_DAT_0127cc34);
                                                  PlayerHitPlayerRequest::_ctor
                                                            ((PlayerHitPlayerRequest *)unaff_r5,
                                                             (short)unaff_d8,(int)__this_23,false,
                                                             SUB41(str0,0),(void *)0x0);
                                                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0)
                                                     && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar26 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  unaff_r10 = (Enemy *)0x0;
                                                  unaff_r11 = (AdvancedMachineGun *)0x0;
                                                  if (pGVar26 != (GameApp *)0x0) {
                                                    pNVar29 = GameApp::GetNetworkManager
                                                                        (pGVar26,(void *)0x0);
                                                    if (pNVar29 == (NetworkManager *)0x0) {
                                                      func_0x00e899f0();
                                                      goto LAB_000a9634;
                                                    }
LAB_000a9726:
                                                    NetworkManager::SendRequest
                                                              (pNVar29,unaff_r5,(void *)0x0);
                                                    pvVar23 = extraout_r1_05;
LAB_000a972e:
                                                    LaunchRPG(__this,pvVar23);
                                                    __this->attacked = false;
                                                    UnityEngine.Time::get_time
                                                              ((void *)0x0,(void *)0x0);
                                                    __this->lastAttackTime = extraout_r0_01;
                                                    Weapon::SetLastAttackTimeShared
                                                              ((Weapon *)__this,(void *)0x0);
                                                    return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
LAB_000a9634:
                                                    unaff_r10 = (Enemy *)0x0;
                                                    __this_23 = (Enemy *)UnityEngine.GameObject::
                                                                         get_layer((
                                                  UnityEngine_GameObject *)unaff_r5,(void *)0x0);
                                                  iVar13 = *(int *)puVar7;
                                                  pvVar23 = (void *)(uint)*(byte *)(iVar13 + 0xad);
                                                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                                     (pvVar23 = *(void **)(iVar13 + 0x60),
                                                     pvVar23 == (void *)0x0)) {
                                                    func_0x00e97f1c();
                                                    iVar13 = *(int *)puVar7;
                                                    pvVar23 = extraout_r1_03;
                                                  }
                                                  if (__this_23 !=
                                                      *(Enemy **)(*(int *)(iVar13 + 0x50) + 0x40))
                                                  goto LAB_000a972e;
                                                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0)
                                                     && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar26 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  str0 = (Enemy *)__this;
                                                  unaff_r11 = (AdvancedMachineGun *)0x0;
                                                  if (pGVar26 != (GameApp *)0x0) {
                                                    pGVar28 = GameApp::GetGameMode
                                                                        (pGVar26,(void *)0x0);
                                                    if (pGVar28 != (GameMode *)0x0) {
                                                      iVar13 = GameMode::get_ModePlay
                                                                         (pGVar28,(void *)0x0);
                                                      pvVar23 = extraout_r1_04;
                                                      if (iVar13 != 9) goto LAB_000a972e;
                                                      pSVar14 = UnityEngine.Object::get_name
                                                                          ((UnityEngine_Object *)
                                                                           unaff_r5,(void *)0x0);
                                                      __this_23 = (Enemy *)CMIGift::GetIdByName
                                                                                     ((void *)0x0,
                                                                                      pSVar14,(void 
                                                  *)0x0);
                                                  fVar57 = __this->damage;
                                                  func_0x00e97d5c(&fStack_48,6,__this);
                                                  str0 = (Enemy *)(*(code *)*puStack_44)(fStack_48);
                                                  unaff_d8 = FPToFixed(CONCAT44(SUB84(unaff_d8,4),
                                                                                fVar57),0,0,3,0x20);
                                                  unaff_r5 = (Enemy *)func_0x00e919f4(*(undefined4 *
                                                                                       )
                                                  PTR_DAT_0127d374);
                                                  PlayerHitItemRequest::_ctor
                                                            ((PlayerHitItemRequest *)unaff_r5,
                                                             (short)unaff_d8,(int)__this_23,false,
                                                             SUB41(str0,0),(void *)0x0);
                                                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0)
                                                     && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                                    func_0x00e97f1c();
                                                  }
                                                  pGVar26 = GameApp::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  unaff_r10 = (Enemy *)0x0;
                                                  unaff_r11 = (AdvancedMachineGun *)0x0;
                                                  if (pGVar26 != (GameApp *)0x0) {
                                                    pNVar29 = GameApp::GetNetworkManager
                                                                        (pGVar26,(void *)0x0);
                                                    str0 = (Enemy *)__this;
                                                    if (pNVar29 != (NetworkManager *)0x0)
                                                    goto LAB_000a9726;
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
                                                  else {
                                                    unaff_r5 = (Enemy *)UnityEngine.GameObject::
                                                                        GetComponent<SpriteRenderer>
                                                                                  ((
                                                  UnityEngine_GameObject *)unaff_r5,
                                                  *(void **)PTR_DAT_0127d24c);
                                                  unaff_r8 = pEStack_29c;
                                                  unaff_r11 = pAStack_298;
                                                  if (unaff_r5 != (Enemy *)0x0) {
                                                    __this_23 = (Enemy *)0x0;
                                                    pUVar20 = UnityEngine.Component::get_transform
                                                                        ((UnityEngine_Component *)
                                                                         unaff_r5,(void *)0x0);
                                                    unaff_r8 = pEStack_29c;
                                                    unaff_r11 = pAStack_298;
                                                    if (pUVar20 != (UnityEngine_Transform *)0x0) {
                                                      fVar57 = 0.0;
                                                      UnityEngine.Transform::Rotate
                                                                (pUVar20,UVar52.x,UVar52.y,UVar52.z,
                                                                 (void *)0x42b40000);
                                                      unaff_r8 = pEStack_29c;
                                                      unaff_r11 = pAStack_298;
                                                      if (__this->gunfire !=
                                                          (UnityEngine_Transform *)0x0) {
                                                        UnityEngine.Transform::get_position
                                                                  (&UStack_2d4,__this->gunfire);
                                                        unaff_r5->aimedTransform =
                                                             (UnityEngine_Transform *)
                                                             UStack_2d4.m_UnityRuntimeReferenceData.
                                                             instanceID;
                                                        *(undefined8 *)&unaff_r5->animation =
                                                             UStack_2d4._0_8_;
                                                        __this_03.m_Normal.z = (float)pEVar21;
                                                        __this_03.m_Normal.y = fVar57;
                                                        __this_03.m_FaceID = (int)pAVar59;
                                                        __this_03.m_Distance =
                                                             (float)UStack_2d4.
                                                                    m_UnityRuntimeReferenceData.
                                                                    cachedPtr;
                                                        __this_03.m_UV.x = (float)pUStack_2c4;
                                                        __this_03.m_UV.y = (float)pEVar16;
                                                        __this_03.m_Collider =
                                                             (UnityEngine_Collider *)pEVar63;
                                                        __this_03.m_Point.y = (float)auStack_8c;
                                                        __this_03.m_Point.x =
                                                             (float)(auStack_2ec + 0xc);
                                                        __this_03.m_Point.z =
                                                             (float)(int)((ulonglong)extraout_r3_18
                                                                         << 0x20);
                                                        __this_03.m_Normal.x =
                                                             (float)(int)(((ulonglong)extraout_r3_18
                                                                          << 0x20) >> 0x20);
                                                        UVar52._0_12_ =
                                                             UnityEngine.RaycastHit::get_point
                                                                       (__this_03,pUVar61);
                                                        UVar52.w = extraout_s3_10;
                                                        (unaff_r5->spawnCenter).y =
                                                             (float)pUStack_2d8;
                                                        *(undefined8 *)&unaff_r5->target =
                                                             auStack_2ec._12_8_;
                                                        (unaff_r5->spawnCenter).z = 150.0;
                                                        uVar11 = extraout_r2_09;
                                                        uVar58 = extraout_r3_19;
                                                        pUVar15 = UStack_2d4.
                                                                  m_UnityRuntimeReferenceData.
                                                                  cachedPtr;
                                                        pUVar62 = pUStack_2c4;
                                                        goto LAB_000a9308;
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
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar14 = System.String::Concat
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127d454,
                                   (System_String *)str0,*(System_String **)PTR_DAT_0127d44c,
                                   (void *)0x0);
              __this_23 = extraout_r0;
              if (unaff_r5 != (Enemy *)0x0) {
                AudioManager::PlaySoundSingle((AudioManager *)unaff_r5,pSVar14,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_000a9760:
  w = (Weapon *)func_0x00e899f0();
  lVar4 = extraout_var._0_8_;
  fStack_384 = 9.72665e-40;
  uStack_3a8 = unaff_d8;
  pEStack_3a0 = unaff_r8;
  pEStack_39c = unaff_r10;
  pAStack_398 = unaff_r11;
  pEStack_394 = __this_23;
  pEStack_390 = unaff_r5;
  pEStack_38c = str0;
  fStack_388 = (float)((int)auStack_8c + 0x84);
  if (cRam0141c8bc == '\0') {
    uVar11 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar11;
    uVar11 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar11;
    uVar11 = func_0x00e8f1d0(0x46b);
    lVar4 = extraout_var_00._0_8_;
    *(undefined4 *)PTR_DAT_0127d3f4 = uVar11;
    cRam0141c8bc = '\x01';
  }
  auVar46._0_8_ = lVar4 << 0x20;
  UStack_3ec.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_3ec.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_3ec.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auVar46._8_8_ = 0x40a0000040a00000;
  fStack_3c0 = 0.0;
  fStack_3ac = 0.0;
  UStack_3ec.m_Normal.y = 0.0;
  uStack_3f8._0_4_ = 0.0;
  uStack_3f8._4_4_ = 0.0;
  UStack_404.instanceID = 0;
  UStack_404.cachedPtr = (void *)0x0;
  fStack_3b0 = 0.0;
  UStack_3ec.m_Point.x = 0.0;
  fStack_3f0 = 0.0;
  fStack_3fc = 0.0;
  auVar47._4_12_ = auVar46._4_12_;
  auVar47._0_4_ = w[1].cameraTransform;
  uVar56 = FloatVectorAdd(auVar47._0_8_,0x3f8000003f800000,2);
  w[1].cameraTransform = (UnityEngine_Transform *)uVar56;
  if (5.0 <= (float)(UnityEngine_Transform *)uVar56) {
    w[1].cameraTransform = (UnityEngine_Transform *)0x0;
    UStack_3ec.m_Normal.z = UStack_3ec.m_Point.y;
    UStack_3ec.m_FaceID = (int)UStack_3ec.m_Point.z;
    UStack_3ec.m_Distance = UStack_3ec.m_Normal.x;
    UStack_3ec.m_UV.x = UStack_3ec.m_Point.y;
    UStack_3ec.m_UV.y = UStack_3ec.m_Point.z;
    UStack_3ec.m_Collider = (UnityEngine_Collider *)UStack_3ec.m_Normal.x;
    fStack_3bc = UStack_3ec.m_Point.y;
    fStack_3b8 = UStack_3ec.m_Point.z;
    pUStack_3b4 = (UnityEngine_Collider *)UStack_3ec.m_Normal.x;
    iVar13 = UnityEngine.Random::Range((void *)0x0,0,10,(void *)0x0);
    if (6 < iVar13) {
      if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
        fStack_3c0 = 0.0;
      }
      else {
        _memset(&fStack_3c0,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
      }
      __this_24 = (PlayerFireRocketRequest *)0x141c8bc;
      if (w->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
        unaff_r8 = (Enemy *)w->cameraComponent;
        __this_24 = (PlayerFireRocketRequest *)0x0;
        ThirdPersonStandardCameraScript::get_ReticlePosition
                  ((ThirdPersonStandardCameraScript *)auStack_40c,w->gameCamera);
        str0 = (Enemy *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        if (w->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          auVar48._0_8_ =
               ThirdPersonStandardCameraScript::get_ReticlePosition
                         ((ThirdPersonStandardCameraScript *)auStack_414,w->gameCamera);
          auVar48._8_8_ = extraout_d1_00;
          auVar49._4_12_ = auVar48._4_12_;
          auVar49._0_4_ = pvStack_410;
          uVar56 = FixedToFP(CONCAT44(str0,str0),0,0,0,0x20);
          uStack_41c = 0;
          pvStack_420 = (void *)0x0;
          auVar50._0_8_ = FloatVectorSub(uVar56,auVar49._0_8_,2,0x20);
          auVar50._8_8_ = extraout_d1_00;
          uStack_418 = 0;
          UnityEngine.Vector3::_ctor
                    (auVar50._0_12_,(float)((ulonglong)extraout_d1_00 >> 0x20),y_00,z_00,
                     &pvStack_420);
          if (unaff_r8 != (Enemy *)0x0) {
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)(auStack_438 + 0xc),auVar50._0_12_,unaff_r8);
            if (w->cameraTransform != (UnityEngine_Transform *)0x0) {
              UVar33 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_438,w->cameraTransform);
              b_07.y = (float)extraout_s4_09;
              b_07.x = (float)extraout_s3_12;
              b_07.z = extraout_s5_09;
              UVar33 = UnityEngine.Vector3::op_Subtraction(&uStack_444,UVar33,b_07,(void *)0x0);
              fStack_3f0 = fStack_43c;
              uStack_3f8._0_4_ = (float)uStack_444;
              uStack_3f8._4_4_ = uStack_444._4_4_;
              UnityEngine.Vector3::get_normalized
                        (UVar33,&UStack_45c.m_UnityRuntimeReferenceData.cachedPtr);
              __this_24 = pPStack_424;
              str0 = pEStack_428;
              unaff_r8 = (Enemy *)auStack_438._12_4_;
              if (w->cameraTransform != (UnityEngine_Transform *)0x0) {
                UVar33 = UnityEngine.Transform::get_position(&UStack_45c,w->cameraTransform);
                UVar33 = UnityEngine.Vector3::op_Multiply(auStack_468,UVar33,d_06,(void *)0x0);
                b_08.y = (float)extraout_s4_10;
                b_08.x = (float)extraout_s3_13;
                b_08.z = extraout_s5_10;
                auVar51._0_12_ =
                     UnityEngine.Vector3::op_Addition
                               (&UStack_480.m_UnityRuntimeReferenceData.cachedPtr,UVar33,b_08,
                                (void *)0x0);
                __this_15.m_Direction.z = (float)uStack_44c;
                __this_15.m_Direction.y = (float)UStack_45c.m_UnityRuntimeReferenceData.cachedPtr;
                __this_15.m_Origin.y = (float)UStack_480.m_UnityRuntimeReferenceData.cachedPtr;
                __this_15.m_Origin.x = (float)&fStack_3c0;
                __this_15.m_Origin.z = (float)(undefined4)uStack_470;
                __this_15.m_Direction.x = (float)uStack_470._4_4_;
                direction_00.y = (float)b_08.y;
                direction_00.x = (float)extraout_s3_14;
                direction_00.z = b_08.z;
                auVar51._12_4_ = extraout_s3_14;
                UnityEngine.Ray::_ctor(__this_15,auVar51._0_12_,direction_00,pvStack_448);
                fVar32 = fStack_3ac;
                fVar57 = fStack_3b0;
                pUVar17 = pUStack_3b4;
                puVar6 = PTR_DAT_0127cc1c;
                iVar13 = *(int *)PTR_DAT_0127cc1c;
                ray_00.m_Origin.y = fStack_3bc;
                ray_00.m_Origin.x = fStack_3c0;
                ray_00.m_Origin.z = fStack_3b8;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  auVar51._0_4_ = func_0x00e97f1c();
                  auVar51._4_12_ = extraout_var_01;
                  iVar13 = *(int *)puVar6;
                }
                iVar13 = *(int *)(iVar13 + 0x50);
                unaff_r8 = (Enemy *)0x447a0000;
                hitInfo = &UStack_3ec;
                uVar11 = 0x447a0000;
                str0 = (Enemy *)0x1;
                uVar58 = 0;
                __this_23 = (Enemy *)(1 << (*(uint *)(iVar13 + 8) & 0x1f));
                __this_24 = (PlayerFireRocketRequest *)
                            (1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                             1 << (*(uint *)(iVar13 + 0xc) & 0x1f) |
                             1 << (*(uint *)(iVar13 + 0x10) & 0x1f) | (uint)__this_23);
                pvVar23 = (void *)(1 << (*(uint *)(iVar13 + 0x24) & 0x1f) | (uint)__this_24);
                ray_00.m_Direction.y = fVar57;
                ray_00.m_Direction.x = (float)pUVar17;
                ray_00.m_Direction.z = fVar32;
                bVar10 = UnityEngine.Physics::Raycast
                                   ((void *)0x0,ray_00,hitInfo,auVar51._0_4_,0x447a0000,pvVar23);
                if (bVar10) {
                  __this_16.m_Normal.z = fVar57;
                  __this_16.m_Normal.y = (float)pUVar17;
                  __this_16.m_FaceID = (int)fVar32;
                  __this_16.m_Distance = (float)hitInfo;
                  __this_16.m_UV.x = (float)uVar11;
                  __this_16.m_UV.y = (float)pvVar23;
                  __this_16.m_Collider = (UnityEngine_Collider *)uVar58;
                  __this_16.m_Point.y = (float)&UStack_3ec;
                  __this_16.m_Point.x = (float)&UStack_480;
                  __this_16.m_Point.z = (float)(int)((ulonglong)extraout_r3_24 << 0x20);
                  __this_16.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_24 << 0x20) >> 0x20);
                  UnityEngine.RaycastHit::get_point(__this_16,in_stack_fffffb1c);
                }
                else {
                  if (w->cameraTransform == (UnityEngine_Transform *)0x0) goto LAB_000a9d22;
                  UnityEngine.Transform::TransformPoint
                            ((UnityEngine_Transform *)(auStack_498 + 0xc),auVar51._0_4_,
                             auVar51._4_4_,auVar51._8_4_,w->cameraTransform);
                  UStack_480.m_UnityRuntimeReferenceData.instanceID = (int)fStack_484;
                  UStack_480._0_8_ = auStack_498._12_8_;
                }
                (w->aimTarget).z = (float)UStack_480.m_UnityRuntimeReferenceData.instanceID;
                (w->aimTarget).x = (float)UStack_480.klass;
                (w->aimTarget).y = (float)UStack_480.monitor;
                if (w->gunfire != (UnityEngine_Transform *)0x0) {
                  unaff_r8 = (Enemy *)(w->aimTarget).y;
                  UVar33 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_498,w->gunfire);
                  b_09.y = (float)extraout_s4_11;
                  b_09.x = (float)extraout_s3_15;
                  b_09.z = extraout_s5_11;
                  UVar33 = UnityEngine.Vector3::op_Subtraction(&UStack_4a4,UVar33,b_09,(void *)0x0);
                  fStack_3fc = fStack_49c;
                  UStack_404 = UStack_4a4;
                  UnityEngine.Vector3::get_normalized
                            (UVar33,&UStack_4bc.m_UnityRuntimeReferenceData.cachedPtr);
                  pUVar24 = UnityEngine.Resources::Load
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127d3f4,(void *)0x0);
                  pUVar25 = (UnityEngine_Object *)0x0;
                  if ((pUVar24 != (UnityEngine_Object *)0x0) &&
                     (pUVar24->klass == *(void **)PTR_DAT_0127c750)) {
                    pUVar25 = pUVar24;
                  }
                  __this_23 = UStack_4bc.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_24 = pPStack_4ac;
                  str0 = pEStack_4a8;
                  if (w->gunfire != (UnityEngine_Transform *)0x0) {
                    unaff_r8 = (Enemy *)0x0;
                    UVar33 = UnityEngine.Transform::get_position(&UStack_4bc,w->gunfire);
                    UVar52 = UnityEngine.Quaternion::LookRotation
                                       (&UStack_4d8.m_UnityRuntimeReferenceData.cachedPtr,UVar33,
                                        (void *)0x0);
                    rotation.x = UVar52.w;
                    rotation.y = (float)extraout_s4_12;
                    rotation.w = (float)extraout_s6_01;
                    rotation.z = (float)extraout_s5_12;
                    pUVar25 = UnityEngine.Object::Instantiate
                                        ((void *)0x0,pUVar25,UVar52._0_12_,rotation,UStack_4bc.klass
                                        );
                    __this_23 = (Enemy *)UStack_4bc.m_UnityRuntimeReferenceData.instanceID;
                    __this_24 = pPStack_4c0;
                    str0 = pEStack_4c4;
                    if (((pUVar25 != (UnityEngine_Object *)0x0) &&
                        (__this_23 = (Enemy *)UStack_4bc.m_UnityRuntimeReferenceData.instanceID,
                        pUVar25->klass == *(void **)PTR_DAT_0127c750)) &&
                       (__this_23 = (Enemy *)UStack_4bc.m_UnityRuntimeReferenceData.instanceID,
                       pUVar25 != (UnityEngine_Object *)0x0)) {
                      pEVar21 = UStack_4bc.m_UnityRuntimeReferenceData.cachedPtr;
                      __this_24 = (PlayerFireRocketRequest *)
                                  UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                            ((UnityEngine_GameObject *)pUVar25,
                                             *(void **)PTR_DAT_0127d25c);
                      __this_23 = (Enemy *)UStack_4bc.m_UnityRuntimeReferenceData.instanceID;
                      if (__this_24 != (PlayerFireRocketRequest *)0x0) {
                        ((UnityEngine_ReferenceData *)&__this_24[2].type)->instanceID = (int)pEVar21
                        ;
                        *(PlayerFireRocketRequest **)&__this_24[2].y = pPStack_4ac;
                        *(Enemy **)&__this_24[2].dx = pEStack_4a8;
                        __this_24[2].damage = 0x41800000;
                        __this_24[2].trackingID = 0x40400000;
                        *(float *)&__this_24[2].dz = w->hitForce;
                        *(void **)&__this_24[3].y = (void *)0x41000000;
                        str0 = (Enemy *)PTR_DAT_0127cb14;
                        auVar53._4_12_ = UVar52._4_12_;
                        auVar53._0_4_ = w->damage;
                        uVar56 = FloatVectorMult(auVar53._0_8_,0x4040000040400000,2,0x20);
                        uVar56 = FPToFixed(uVar56,0,0,3,0x20);
                        __this_24[3].dx = (short)uVar56;
                        __this_24[3].dy = (short)((ulonglong)uVar56 >> 0x10);
                        __this_24[2].monitor = (void *)0x15;
                        uVar56 = *(undefined8 *)&w->aimTarget;
                        *(void **)&__this_24[1].y = (void *)(w->aimTarget).z;
                        *(undefined8 *)&__this_24[1].monitor = uVar56;
                        if (((*(byte *)(*(int *)str0 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)str0 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        __this_23 = pEVar21;
                        if ((pGVar26 != (GameApp *)0x0) &&
                           (pUVar27 = GameApp::GetUserState(pGVar26,(void *)0x0),
                           pUVar27 != (UserState *)0x0)) {
                          iVar13 = UserState::GetWeaponBagIndex(pUVar27,w,(void *)0x0);
                          *(char *)((int)&__this_24[3].dz + 1) = (char)iVar13;
                          __this_24[6].monitor = w;
                          pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar26 != (GameApp *)0x0) &&
                             (pGVar28 = GameApp::GetGameMode(pGVar26,(void *)0x0),
                             pGVar28 != (GameMode *)0x0)) {
                            bVar10 = GameMode::IsMultiPlayer(pGVar28,(void *)0x0);
                            if (!bVar10) {
                              return;
                            }
                            if (w->gunfire != (UnityEngine_Transform *)0x0) {
                              unaff_r8 = (Enemy *)0x0;
                              UnityEngine.Transform::get_position(&UStack_4d8,w->gunfire);
                              __this_24 = (PlayerFireRocketRequest *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              auVar54._4_12_ = extraout_var_02;
                              auVar54._0_4_ = extraout_s0;
                              dir.x = extraout_var_02._8_4_;
                              dir.y = (float)extraout_s4_13;
                              dir.z = extraout_s5_13;
                              PlayerFireRocketRequest::_ctor
                                        (__this_24,0x15,auVar54._0_12_,dir,UStack_4d8.klass);
                              if (((*(byte *)(*(int *)str0 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)str0 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar26 != (GameApp *)0x0) &&
                                 (pNVar29 = GameApp::GetNetworkManager(pGVar26,(void *)0x0),
                                 pNVar29 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(pNVar29,__this_24,(void *)0x0);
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
LAB_000a9d22:
      func_0x00e899f0();
      uStackY_504 = 0xa9d27;
      uStackY_524 = 0;
      pvStackY_528 = (void *)0x0;
      uStackY_520 = 0;
      pEStackY_51c = unaff_r8;
      pWStackY_518 = w;
      pEStackY_514 = __this_23;
      pPStackY_510 = __this_24;
      pEStackY_50c = str0;
      pfStackY_508 = &fStack_388;
      bVar10 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
      if ((!bVar10) &&
         (bVar10 = UnityEngine.Object::op_Equality
                             ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0), !bVar10)) {
        if ((x_00 == (UnityEngine_Object *)0x0) ||
           (UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStackY_540 + 0xc),x_00),
           x == (UnityEngine_Object *)0x0)) {
          uVar56 = func_0x00e899f0();
          *(int *)((int)uVar56 + 0x44) = (int)((ulonglong)uVar56 >> 0x20);
          return;
        }
        UVar33 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_540,x);
        b_10.y = (float)extraout_s4_14;
        b_10.x = (float)extraout_s3_16;
        b_10.z = extraout_s5_14;
        UnityEngine.Vector3::op_Subtraction(apvStackY_54c,UVar33,b_10,(void *)0x0);
        UnityEngine.Transform::get_forward((UnityEngine_Transform *)(auStackY_564 + 0xc),x);
        auVar55._0_12_ = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStackY_564,x)
        ;
        auVar55._12_4_ = x_01;
        UnityEngine.Vector3::_ctor(auVar55._0_12_,x_01,y_01,z_01,&pvStackY_528);
        to.x = auVar55._12_4_;
        to.y = (float)extraout_s4_15;
        to.z = extraout_s5_15;
        UnityEngine.Vector3::Angle((void *)0x0,auVar55._0_12_,to,apvStackY_54c[0]);
      }
      return;
    }
  }
  return;
}
